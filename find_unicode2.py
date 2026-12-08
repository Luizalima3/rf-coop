#!/usr/bin/env python3
with open('00-comum/ferramentas/dispatcher_fix_v3.py', 'r', encoding='utf-8') as f:
    content = f.read()

# Find the dispatcher assembly section
start = content.find('def assemble_dispatcher')
if start >= 0:
    end = content.find('def ', start + 1)
    if end == -1:
        end = len(content)
    asm_section = content[start:end]
    
    for i, ch in enumerate(asm_section):
        if ord(ch) > 127:
            print(f'Position {start + i}: char={ch!r} (U+{ord(ch):04X}) context={asm_section[max(0,i-20):i+20]!r}')