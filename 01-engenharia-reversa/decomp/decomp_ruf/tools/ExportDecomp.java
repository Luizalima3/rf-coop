// Exporta todas as funcoes descompiladas do programa atual para arquivos .c
// Uso (headless): -postScript ExportDecomp.java "<dir>,<limite>"
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.Function;
import ghidra.util.task.ConsoleTaskMonitor;

import java.io.File;
import java.io.FileWriter;
import java.io.PrintWriter;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Comparator;
import java.util.List;

public class ExportDecomp extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        String outDir = args.length > 0 ? args[0] : "decomp/out";
        int limite = args.length > 1 ? Integer.parseInt(args[1]) : 0;

        File dir = new File(outDir);
        if (!dir.exists() && !dir.mkdirs()) {
            throw new RuntimeException("Nao criou diretorio: " + outDir);
        }

        DecompInterface di = new DecompInterface();
        di.openProgram(currentProgram);
        ConsoleTaskMonitor monitor = new ConsoleTaskMonitor();

        List<Function> funcs = new ArrayList<Function>();
        for (Function f : currentProgram.getFunctionManager().getFunctions(true)) {
            funcs.add(f);
        }
        Collections.sort(funcs, new Comparator<Function>() {
            public int compare(Function a, Function b) {
                return a.getEntryPoint().compareTo(b.getEntryPoint());
            }
        });
        if (limite > 0 && funcs.size() > limite) {
            funcs = funcs.subList(0, limite);
        }

        PrintWriter idx = new PrintWriter(new FileWriter(new File(dir, "index.tsv")));
        idx.println("address\tname\tprototype\tsize");

        PrintWriter out = null;
        int chunk = 0;
        int count = 0;
        for (Function f : funcs) {
            if (count % 500 == 0) {
                if (out != null) out.close();
                out = new PrintWriter(new FileWriter(
                        new File(dir, String.format("decomp_%03d.c", chunk++))));
            }
            DecompileResults res = di.decompileFunction(f, 60, monitor);
            String code = res.decompileCompleted()
                    ? res.getDecompiledFunction().getC()
                    : "// FALHOU AO DESCOMPILAR\n";
            out.println("// ===== " + f.getEntryPoint() + " " + f.getName() + " =====");
            out.println(code);
            out.println();
            idx.println(f.getEntryPoint() + "\t" + f.getName() + "\t"
                    + f.getSignature().getPrototypeString() + "\t"
                    + f.getBody().getNumAddresses());
            count++;
            if (count % 200 == 0) println("descompiladas: " + count);
        }
        if (out != null) out.close();
        idx.close();
        di.dispose();
        println("TOTAL: " + count);
    }
}
