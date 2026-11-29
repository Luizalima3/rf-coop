PACOTE DE ANALISE DE main.dol
=============================

IDENTIFICACAO
- Arquivo original: main.dol
- Tamanho: 3803104 bytes
- SHA-256: 6257218c1bd7c86c648999d0510fed5c7b5ac341f9805fade5505013c99cae11
- Formato estrutural: DOL (executavel PowerPC usado em jogos/aplicacoes Nintendo GameCube/Wii), inferido pelo cabecalho padrao DOL e pelos enderecos.
- Endereco de entrada: 0x8000403C
- BSS: endereco 0x8039DE80, tamanho 0x1D9EC0 (1941184 bytes)

LIMITACAO IMPORTANTE
O DOL e codigo de maquina compilado. Nao existe uma conversao fiel e automatica para o codigo-fonte original. Este pacote contem as secoes binarias integrais, desassemblagem das secoes executaveis e strings ASCII localizadas. Nomes, comentarios, estruturas originais e parte da logica de alto nivel podem ter sido perdidos na compilacao.

MAPA DE SECOES
- TEXT0: arquivo=text0.bin; offset_arquivo=0x100; endereco_memoria=0x80004000; tamanho=0x24E0 (9440 bytes)
- TEXT1: arquivo=text1.bin; offset_arquivo=0x25E0; endereco_memoria=0x800308A0; tamanho=0x304FE0 (3166176 bytes)
- DATA0: arquivo=data0.bin; offset_arquivo=0x3075C0; endereco_memoria=0x800064E0; tamanho=0x14B80 (84864 bytes)
- DATA1: arquivo=data1.bin; offset_arquivo=0x31C140; endereco_memoria=0x8001B060; tamanho=0x15840 (88128 bytes)
- DATA2: arquivo=data2.bin; offset_arquivo=0x331980; endereco_memoria=0x80335880; tamanho=0x140 (320 bytes)
- DATA3: arquivo=data3.bin; offset_arquivo=0x331AC0; endereco_memoria=0x803359C0; tamanho=0x20 (32 bytes)
- DATA4: arquivo=data4.bin; offset_arquivo=0x331AE0; endereco_memoria=0x803359E0; tamanho=0x16A20 (92704 bytes)
- DATA5: arquivo=data5.bin; offset_arquivo=0x348500; endereco_memoria=0x8034C400; tamanho=0x51A80 (334464 bytes)
- DATA6: arquivo=data6.bin; offset_arquivo=0x399F80; endereco_memoria=0x80570640; tamanho=0x980 (2432 bytes)
- DATA7: arquivo=data7.bin; offset_arquivo=0x39A900; endereco_memoria=0x80571E40; tamanho=0x5EE0 (24288 bytes)

ARQUIVOS
- disassembly_powerpc.txt: instrucoes desassembladas das secoes TEXT.
- strings.txt: sequencias ASCII imprimiveis com 4 ou mais caracteres e seus offsets no arquivo original.
- text*.bin/data*.bin: conteudo binario integral de cada secao DOL, sem alteracao.
- main_dol_para_desassemblador.elf: invólucro ELF temporario com secoes de codigo para ferramentas de analise; nao substitui o DOL original.

INSTRUCAO PARA OUTRA IA
Analise primeiro este README_AI.txt. Depois leia disassembly_powerpc.txt para entender o fluxo de instrucoes, strings.txt para identificar mensagens/nomes/constantes textuais e consulte os arquivos .bin quando precisar dos bytes originais. Considere enderecos PowerPC big-endian. Nao invente codigo-fonte original quando a desassemblagem nao permitir concluir algo; marque inferencias como hipotese.
