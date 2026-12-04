// Exporta o pseudocódigo das FUNÇÕES CRÍTICAS das 5 áreas do RFF.
// Uso headless: -postScript ExportCriticas.java "<dir>"
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.Function;
import ghidra.program.model.address.Address;
import ghidra.util.task.ConsoleTaskMonitor;

import java.io.File;
import java.io.FileWriter;
import java.io.PrintWriter;

public class ExportCriticas extends GhidraScript {
    // Endereços das funções críticas (confirmados no projeto rf-coop)
    static final String[] ALVOS = {
        // Área 1: criação
        "0x800A4260",  // spawn (chamador de FUN_80072D2C)
        "0x80072D2C",  // criação de entidade
        "0x80072F78",  // completa estágio 2
        "0x800731EC",  // ativação de entidades
        "0x800731A8",  // verifica slot livre
        "0x800A4500",  // obtém entidade do slot
        "0x8010A964",  // construtor do ator
        "0x8010B7A8",  // init do jogador
        // Área 2: entidades
        "0x800317E0",  // despachante de desenho
        "0x8007C218",  // escolha de callback
        "0x8007C250",  // instala callback
        // Área 3: controle
        "0x80043290",  // ReadAllControllerChannels
        "0x80043C20",  // GetPlayerInputStruct
        "0x800A8474",  // RefreshPlayerInputPointers
        "0x800A86F0",  // conversor analógico->direção
        "0x802BA63C",  // KPADRead
        "0x8027A174",  // WPADProbe
        // Área 4: movimento
        "0x800625B8",  // transformação de vetores
        "0x800629E8",  // chamada interna
        "0x80067984",  // máquina de estados do herói
        "0x800F35D4",  // atualização por entidade
        // Área 5: renderização
        "0x8007C164",  // callback com modelo
        "0x8007BF90",  // callback simples
        "0x80031620",  // setup transform
        "0x8003A22C",  // GX submit
        "0x80089454",  // loop de desenho
        "0x8007B1A8",  // callback de entidade
        "0x80030D1C",  // instala callbacks (gerenciador)
        "0x80030DF0",  // camadas de desenho
    };

    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        String outDir = args.length > 0 ? args[0] : "reports/decompcriticas";
        File dir = new File(outDir);
        if (!dir.exists() && !dir.mkdirs()) {
            throw new RuntimeException("Nao criou diretorio: " + outDir);
        }

        DecompInterface di = new DecompInterface();
        di.openProgram(currentProgram);
        ConsoleTaskMonitor monitor = new ConsoleTaskMonitor();
        PrintWriter idx = new PrintWriter(new FileWriter(new File(dir, "index.tsv")));
        idx.println("address\tname\tsize\tstatus\tarquivo");

        for (String alvo : ALVOS) {
            Address addr = currentProgram.getAddressFactory().getAddress(alvo);
            Function f = currentProgram.getFunctionManager().getFunctionAt(addr);
            if (f == null) {
                println("NAO ENCONTRADA: " + alvo);
                idx.println(alvo + "\t?\t0\tNAO_ENCONTRADA\t-");
                continue;
            }
            DecompileResults res = di.decompileFunction(f, 120, monitor);
            String nome = f.getName();
            int tam = (int) f.getBody().getNumAddresses();
            if (!res.decompileCompleted()) {
                println("FALHA DECOMPILACAO: " + alvo + " " + nome);
                idx.println(alvo + "\t" + nome + "\t" + tam + "\tFALHA\t-");
                continue;
            }
            String arquivo = nome.replaceAll("[^A-Za-z0-9_]", "_") + "_" + alvo.substring(2) + ".c";
            PrintWriter pw = new PrintWriter(new FileWriter(new File(dir, arquivo)));
            pw.println("// " + nome + " @ " + alvo + " (" + tam + " bytes)");
            pw.println("// Descompilado por Ghidra - reconstrucao SEMANTICA (nao matching)");
            pw.println();
            pw.println(res.getDecompiledFunction().getC());
            pw.close();
            idx.println(alvo + "\t" + nome + "\t" + tam + "\tOK\t" + arquivo);
            println("OK: " + alvo + " " + nome);
        }
        idx.close();
        println("Exportacao concluida em " + outDir);
    }
}
