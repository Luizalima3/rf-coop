import sys, os, time
sys.path.insert(0, os.path.join(os.path.dirname(os.path.abspath(__file__)),
                                "..", "ferramentas", "dme_shim"))
import dolphin_memory_engine as dme

for i in range(10):
    dme.hook()
    st = dme.get_status()
    print(f"tentativa {i}: status={st.name} hooked={dme.is_hooked()}", flush=True)
    if dme.is_hooked():
        print("PID:", dme.get_pid())
        sys.exit(0)
    dme.un_hook()
    time.sleep(6)
sys.exit(1)
