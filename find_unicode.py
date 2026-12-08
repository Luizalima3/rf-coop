#!/usr/bin/env python3
with open('00-comum/ferramentas/dispatcher_fix_v3.py', 'r', encoding='utf-8') as f:
    content = f.read()

for i, ch in enumerate(content):
    if ord(ch) > 127:
        print(f'Position {i}: char={ch!r} (U+{ord(ch):04X}) context={content[max(0,i-20):i+20]!r}')