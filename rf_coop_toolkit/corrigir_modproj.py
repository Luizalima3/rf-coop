"""Reescreve rfcoop.modproj limpo: cave C (0x80408000) + cave do Raguna (0x80408A00).

O JSON atual esta corrompido (meu edit manual quebrou). Reconstroi a partir
da estrutura conhecida, gravando com indent=4.
"""
import json
import shutil

P = (r"E:\GAMES\mod\C-Game-Modding-Utility-master\C-Game-Modding-Utility-master"
     r"\projects\rfcoop\rfcoop.modproj")
shutil.copy(P, "00-comum/docs/backup_modproj_quebrado.txt")

j = {
    "version": "1.0",
    "project_name": "rfcoop",
    "project_folder": "./",
    "currently_selected_build_index": 0,
    "build_versions": [
        {
            "build_name": "NTSC-U",
            "platform": "Wii",
            "symbols_file": "NTSC-U.txt",
            "injection_files": ["main.dol", "01-engenharia-reversa/executavel/sys/main.dol"],
            "injection_file_offsets": {"main.dol": 0, "01-engenharia-reversa/executavel/sys/main.dol": "0x0"},
            "injection_file_types": {"01-engenharia-reversa/executavel/sys/main.dol": "disk", "main.dol": "disk"},
            "extracted_game_folder": "./.config/game_files/NTSC-U",
            "main_executable": "01-engenharia-reversa/executavel/sys/main.dol",
            "source_path": "./src",
            "compiler_flags": "-O2",
            "is_single_file_mode": False,
            "single_file_path": None,
            "section_maps": {},
            "code_caves": [
                {
                    "memory_address": "80408000",
                    "enabled": True,
                    "size": "2000",
                    "injection_file": None,
                    "injection_file_address": "0x0",
                    "name": "rf_hook",
                    "auto_calculate_injection_file_address": True,
                    "code_files": ["./src/main.c"],
                    "injection_type": "memory_only",
                },
                {
                    "memory_address": "80408A00",
                    "enabled": True,
                    "size": "200",
                    "injection_file": None,
                    "injection_file_address": "0x0",
                    "name": "rf_frame_hook",
                    "auto_calculate_injection_file_address": True,
                    "code_files": ["./asm/rf_frame_hook.s"],
                    "injection_type": "memory_only",
                },
            ],
            "hooks": [
                {
                    "size": "4",
                    "injection_file": None,
                    "injection_file_address": "0x0",
                    "name": "rf_hook",
                    "code_files": ["./src/main.c"],
                    "auto_calculate_injection_file_address": True,
                    "enabled": True,
                    "memory_address": "8003CE20",
                },
                {
                    "size": "4",
                    "injection_file": None,
                    "injection_file_address": "0x0",
                    "name": "rf_frame_hook",
                    "code_files": ["./asm/rf_frame_hook.s"],
                    "auto_calculate_injection_file_address": True,
                    "enabled": True,
                    "memory_address": "8006454C",
                },
            ],
            "binary_patches": [],
            "multi_patches": [],
        }
    ],
}
json.dump(j, open(P, "w", encoding="utf-8"), indent=4)
print("modproj reescrito com 2 caves e 2 hooks")
