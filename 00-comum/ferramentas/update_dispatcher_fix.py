#!/usr/bin/env python3
"""Update dispatcher_fix_v2.py with correct binary arrays"""

import struct

# Read the correct binary data
with open('00-comum/evidencias/controller_hook.bin', 'rb') as f:
    controller_code = f.read()

with open('00-comum/evidencias/dispatcher.bin', 'rb') as f:
    dispatcher_code = f.read()

# Format as Python bytes array
def format_bytes(data, name):
    lines = [f"{name} = bytes(["]
    for i, b in enumerate(data):
        if i % 16 == 0:
            lines.append("  ")
        lines[-1] += f"0x{b:02X}, "
        if i % 16 == 15:
            lines.append("")
    if len(lines[-1].strip()) > 0:
        lines.append("")
    lines.append("])")
    return "\n".join(lines)

# Read the original file
with open('00-comum/ferramentas/dispatcher_fix_v2.py', 'r', encoding='utf-8', errors='replace') as f:
    content = f.read()

# Replace CONTROLLER_HOOK_CODE
import re
controller_pattern = r'CONTROLLER_HOOK_CODE = bytes\(\[[\s\S]*?\]\)'
new_controller = format_bytes(
    open('00-comum/evidencias/controller_hook.bin', 'rb').read(), 
    'CONTROLLER_HOOK_CODE'
)
content = re.sub(controller_pattern, new_controller, content, flags=re.DOTALL)

# Replace DISPATCHER_CODE
dispatcher_pattern = r'DISPATCHER_CODE = bytes\(\[[\s\S]*?\]\)'
new_dispatcher = format_bytes(
    open('00-comum/evidencias/dispatcher.bin', 'rb').read(), 
    'DISPATCHER_CODE'
)
content = re.sub(dispatcher_pattern, new_dispatcher, content, flags=re.DOTALL)

# Write back
with open('00-comum/ferramentas/dispatcher_fix_v2.py', 'w', encoding='utf-8') as f:
    f.write(content)

print("Updated dispatcher_fix_v2.py with correct binary arrays")