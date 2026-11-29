"""CLI interativa do RF Coop Toolkit."""

from __future__ import annotations

import struct
from typing import Callable

from core.agenda import Agenda
from core.conexao import ConexaoDolphin
from core.coop import executar_prototipo
from core.estruturas import Dump, achar_ponteiros, comparar_dumps, criar_dump, exibir_dump, seguir_cadeia
from core.ferramentas import detector_escrita, freeze, teste_movimento, watch, escrever_valor
from core.input import comparar_canais, executar_assistente as assistente_input
from core.segundo_protagonista import executar_segundo_protagonista
from core.posicao import executar_assistente as assistente_posicao
from core.scanner import Scanner, TIPOS
from exportar.exportar_dolphin_map import exportar as exportar_map
from exportar.exportar_gecko import gerar_linha
from exportar.exportar_ghidra import exportar as exportar_ghidra


def perguntar_int(texto: str) -> int:
    """Lê inteiro decimal ou hexadecimal."""
    return int(input(texto).strip(), 0)


def conectar() -> ConexaoDolphin:
    """Conecta ao Dolphin ou informa como resolver."""
    conexao = ConexaoDolphin()
    if not conexao.conectar():
        raise ConnectionError("Abra o jogo no Dolphin primeiro e tente novamente.")
    print("Conectado ao Dolphin.")
    return conexao


def mostrar_resultados(scanner: Scanner) -> None:
    """Mostra a contagem e até 50 valores atuais."""
    print(f"\nResultados: {len(scanner.enderecos):,}")
    for endereco, valor in scanner.resultados():
        print(f"0x{endereco:08X} = {valor}")


def menu_scanner(scanner: Scanner) -> None:
    """Menu de primeira busca, filtros, desfazer e sessões."""
    while True:
        print("\n--- Scanner ---")
        print("1. Primeira busca")
        print("2. Filtrar resultados")
        print("3. Desfazer último filtro")
        print("4. Salvar sessão")
        print("5. Carregar sessão")
        print("6. Mostrar resultados")
        print("0. Voltar")
        opcao = input("> ").strip()
        if opcao == "0":
            return
        if opcao == "1":
            tipo = input("Tipo (u8/u16/u32/s32/float32): ").strip()
            regioes_texto = input("Regiões (1=MEM1, 2=MEM2, 3=ambas): ").strip()
            regioes = {"1": ["MEM1"], "2": ["MEM2"], "3": ["MEM1", "MEM2"]}.get(regioes_texto, [])
            valor = input("Valor exato ou 'desconhecido': ").strip()
            total = scanner.primeira_busca(tipo, regioes, None if valor.lower() == "desconhecido" else valor)
            print(f"Busca concluída: {total:,} resultados.")
            mostrar_resultados(scanner)
        elif opcao == "2":
            print("1=igual a X  2=mudou  3=não mudou  4=aumentou  5=diminuiu")
            print("6=aumentou pelo menos N  7=diminuiu pelo menos N")
            escolha = input("> ").strip()
            filtros = {
                "1": "igual", "2": "mudou", "3": "nao_mudou", "4": "aumentou",
                "5": "diminuiu", "6": "aumentou_min", "7": "diminuiu_min",
            }
            if escolha not in filtros:
                print("Escolha inválida.")
                continue
            precisa_valor = escolha in ("1", "6", "7")
            valor = input("Valor: ").strip() if precisa_valor else None
            total = scanner.filtrar(filtros[escolha], valor)
            print(f"Filtro concluído: {total:,} resultados.")
            mostrar_resultados(scanner)
        elif opcao == "3":
            print(f"Filtro desfeito. {scanner.desfazer():,} resultados restaurados.")
        elif opcao == "4":
            caminho = input("Arquivo JSON [sessao.json]: ").strip() or "sessao.json"
            scanner.salvar(caminho)
            print(f"Sessão salva em {caminho}.")
        elif opcao == "5":
            caminho = input("Arquivo JSON [sessao.json]: ").strip() or "sessao.json"
            print(f"Sessão carregada: {scanner.carregar(caminho):,} resultados.")
        elif opcao == "6":
            mostrar_resultados(scanner)
        else:
            print("Opção inválida. Digite um número do menu.")


def menu_ferramentas(memoria: ConexaoDolphin) -> None:
    """Menu para observar/testar endereços conhecidos."""
    while True:
        print("\n--- Ferramentas de endereço ---")
        print("1. Watch (acompanhar valor ao vivo)")
        print("2. Poke (escrever um valor uma vez)")
        print("3. Freeze (fixar valor; restaura ao sair)")
        print("4. Teste de movimento em X/Y/Z")
        print("5. Detector de mudanças por polling (não é breakpoint)")
        print("0. Voltar")
        opcao = input("> ").strip()
        if opcao == "0":
            return
        if opcao not in ("1", "2", "3", "4", "5"):
            print("Opção inválida.")
            continue
        tipos = list(TIPOS)
        if opcao == "4":
            grupo = tuple(perguntar_int(f"Endereço {eixo.upper()} (hex, ex. 0x80400000): ") for eixo in "xyz")
            eixo = input("Eixo para testar (x/y/z): ").strip().lower()
            incremento = float(input("Incremento N (ex. 1.0): "))
            teste_movimento(memoria, grupo, eixo, incremento)
            return
        if opcao == "5":
            lista: list[int] = []
            while True:
                endereco = perguntar_int("Endereço hexadecimal (0 para terminar): ")
                if endereco == 0:
                    break
                lista.append(endereco)
            tipo = input("Tipo (u8/u16/u32/s32/float32): ").strip()
            detector_escrita(memoria, lista, tipo)
            return
        endereco = perguntar_int("Endereço hexadecimal (ex. 0x80400000): ")
        tipo = input(f"Tipo ({'/'.join(tipos)}): ").strip()
        if tipo not in tipos:
            print("Tipo inválido.")
            continue
        if opcao == "1":
            watch(memoria, endereco, tipo)
        else:
            valor_texto = input("Valor: ").strip()
            valor = float(valor_texto) if tipo == "float32" else int(valor_texto, 0)
            if opcao == "2":
                escrever_valor(memoria, endereco, tipo, valor)
                print("Valor escrito.")
            else:
                freeze(memoria, endereco, tipo, valor)


def menu_estruturas(memoria: ConexaoDolphin, dumps: dict[str, Dump]) -> None:
    """Menu de dump, diff e ponteiros."""
    while True:
        print("\n--- Estruturas ---")
        print("1. Fazer dump de N bytes")
        print("2. Comparar dois dumps salvos nesta execução")
        print("3. Procurar ponteiros para uma região")
        print("4. Seguir cadeia de ponteiros (até 3 níveis)")
        print("0. Voltar")
        opcao = input("> ").strip()
        if opcao == "0":
            return
        if opcao == "1":
            nome = input("Nome para guardar este dump: ").strip()
            dump = criar_dump(memoria, perguntar_int("Endereço base (hex): "), perguntar_int("Quantidade de bytes: "))
            dumps[nome] = dump
            exibir_dump(dump)
        elif opcao == "2":
            nomes = list(dumps)
            if len(nomes) < 2:
                print("Faça pelo menos dois dumps primeiro.")
                continue
            print("Dumps: " + ", ".join(nomes))
            primeiro = dumps[input("Nome do primeiro dump: ").strip()]
            segundo = dumps[input("Nome do segundo dump: ").strip()]
            comparar_dumps(primeiro, segundo)
        elif opcao == "3":
            achar_ponteiros(memoria, perguntar_int("Endereço alvo (hex): "))
        elif opcao == "4":
            endereco = perguntar_int("Endereço que contém o primeiro ponteiro (hex): ")
            niveis = perguntar_int("Níveis (1 a 3): ")
            seguir_cadeia(memoria, endereco, niveis)


def menu_agenda(agenda: Agenda) -> None:
    """Menu do caderno de endereços."""
    while True:
        print("\n--- Caderno de endereços ---")
        print("1. Adicionar  2. Listar  3. Remover  4. Renomear  0. Voltar")
        opcao = input("> ").strip()
        if opcao == "0":
            return
        if opcao == "1":
            nome = input("Nome: ").strip()
            endereco = perguntar_int("Endereço hexadecimal (ex. 0x80400000): ")
            tipo = input("Tipo (u8/u16/u32/s32/float32/bytes): ").strip()
            notas = input("Notas: ").strip()
            agenda.adicionar(nome, endereco, tipo, notas)
            print("Endereço anotado.")
        elif opcao == "2":
            itens = agenda.listar()
            if not itens:
                print("O caderno ainda está vazio.")
            for item in itens:
                print(f"{item['nome']}: {item['endereco']} ({item['tipo']}) — {item['notas']} [{item['data']}]")
        elif opcao == "3":
            agenda.remover(input("Nome a remover: ").strip())
            print("Entrada removida.")
        elif opcao == "4":
            agenda.renomear(input("Nome atual: ").strip(), input("Novo nome: ").strip())
            print("Entrada renomeada.")


def menu_exportar() -> None:
    """Menu de exportação de símbolos e rascunhos."""
    while True:
        print("\n--- Exportar ---")
        print("1. Script de rótulos/comentários para Ghidra")
        print("2. Mapa simples do Dolphin")
        print("3. Rascunho Gecko para escrita de 32 bits")
        print("0. Voltar")
        opcao = input("> ").strip()
        if opcao == "0":
            return
        if opcao == "1":
            print(f"Script criado: {exportar_ghidra()}")
        elif opcao == "2":
            print(f"Mapa criado: {exportar_map()}")
        elif opcao == "3":
            endereco = perguntar_int("Endereço hexadecimal: ")
            valor = perguntar_int("Valor (decimal ou 0x...): ")
            print("Rascunho; revise antes de usar:")
            print(gerar_linha(endereco, valor))


def ajuda() -> None:
    """Explica conceitos essenciais em linguagem simples."""
    print(
        "\nGLOSSÁRIO\n"
        "Endereço: número que identifica uma posição na memória.\n"
        "Float: número com casas decimais, comum para coordenadas.\n"
        "Ponteiro: valor que guarda o endereço de outra informação.\n"
        "Struct: grupo de campos relacionados, como posição e estado de um personagem.\n"
        "MEM1: região de 24 MB do Wii, iniciando em 0x80000000.\n"
        "MEM2: região de 64 MB do Wii, iniciando em 0x90000000.\n"
        "Big-endian: bytes mais significativos vêm primeiro; é o formato do Wii.\n"
        "Polling: leitura repetida para perceber mudanças; não identifica a instrução que escreveu."
    )


def executar(comando: Callable[[], None]) -> None:
    """Executa uma opção e transforma falhas em instruções amigáveis."""
    try:
        comando()
    except KeyboardInterrupt:
        print("\nOperação cancelada.")
    except (ValueError, OSError, RuntimeError, ConnectionError, struct.error, KeyError) as erro:
        print(f"Não foi possível concluir: {erro}")
    except Exception as erro:
        print(f"Ocorreu um erro inesperado: {erro}. Verifique se os dados e o Dolphin estão corretos.")


def main() -> None:
    """Apresenta o menu principal."""
    scanner: Scanner | None = None
    dumps: dict[str, Dump] = {}
    agenda = Agenda()
    while True:
        print(
            "\n=== RF Coop Toolkit ===\n"
            "Ferramenta de pesquisa e documentação de endereços (não cria o mod).\n"
            "1. Scanner de valores — reduza candidatos comparando estados do jogo\n"
            "2. Assistente de posição — procure grupos de coordenadas X/Y/Z\n"
            "3. Ferramentas — watch, poke, freeze e teste de movimento\n"
            "4. Estruturas — dump, diff e ponteiros\n"
            "5. Assistente de input — procure bits dos botões do Wiimote\n"
            "6. Caderno de endereços\n"
            "7. Exportar para Ghidra / Dolphin / Gecko\n"
            "8. Ajuda / glossário\n"
            "9. Protótipo experimental de movimento X/Z\n"
            "A. Segundo protagonista — troca de corpo entre duas fichas\n"
            "0. Sair"
        )
        opcao = input("> ").strip()
        if opcao == "0":
            print("Até logo.")
            return
        if opcao == "1":
            def scanner_menu() -> None:
                nonlocal scanner
                memoria = conectar()
                if scanner is None:
                    scanner = Scanner(memoria)
                menu_scanner(scanner)
            executar(scanner_menu)
        elif opcao == "2":
            def posicao() -> None:
                nonlocal scanner
                memoria = conectar()
                scanner = Scanner(memoria)
                assistente_posicao(scanner)
            executar(posicao)
        elif opcao == "3":
            executar(lambda: menu_ferramentas(conectar()))
        elif opcao == "4":
            executar(lambda: menu_estruturas(conectar(), dumps))
        elif opcao == "5":
            executar(lambda: _executar_input(conectar()))
        elif opcao == "6":
            executar(lambda: menu_agenda(agenda))
        elif opcao == "7":
            executar(menu_exportar)
        elif opcao == "8":
            ajuda()
        elif opcao == "9":
            executar(lambda: executar_prototipo(conectar()))
        elif opcao in ("a", "A", "10"):
            executar(lambda: executar_segundo_protagonista(conectar()))
        else:
            print("Opção inválida. Digite um número do menu.")


def _executar_input(memoria: ConexaoDolphin) -> None:
    """Roda assistente de Wiimote e comparação opcional de canais."""
    layout = assistente_input(memoria)
    if input("Comparar candidatos com o canal 1 agora? (s/n): ").strip().lower() == "s":
        comparar_canais(memoria, list(layout))


if __name__ == "__main__":
    executar(main)
