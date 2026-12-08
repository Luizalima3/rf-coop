#!/usr/bin/env python3
with open('00-comum/ferramentas/dispatcher_fix_v3.py', 'r', encoding='utf-8') as f:
    content = f.read()

# Replace all non-ASCII characters with ASCII equivalents
replacements = {
    '\u2014': ' -- ',  # em dash
    '\u00e7': 'c',      # c with cedilla
    '\u00e3': 'a',      # a with tilde
    '\u00ba': 'o',      # masculine ordinal
    '\u00cd': 'I',      # I with acute
    '\u00e1': 'a',      # a with acute
    '\u00e7': 'c',      # c with cedilla
    '\u00e3': 'a',      # a with tilde
    '\u00ed': 'i',      # i with acute
    '\u00e7': 'c',      # c with cedilla
    '\u00e3': 'a',      # a with tilde
    '\u00cd': 'I',      # I with acute
    '\u00e1': 'a',      # a with acute
    '\u00e7': 'c',      # c with cedilla
    '\u00e3': 'a',      # a with tilde
    '\u00e9': 'e',      # e with acute
    '\u00e3': 'a',      # a with tilde
    '\u00e7': 'c',      # c with cedilla
    '\u00f3': 'o',      # o with acute
    '\u00e7': 'c',      # c with cedilla
    '\u00e3': 'a',      # a with tilde
    '\u00ea': 'e',      # e with circumflex
    '\u00f3': 'o',      # o with acute
    '\u00e7': 'c',      # c with cedilla
    '\u00e3': 'a',      # a with tilde
    '\u00ea': 'e',      # e with circumflex
    '\u00f3': 'o',      # o with acute
    '\u00e7': 'c',      # c with cedilla
    '\u00e3': 'a',      # a with tilde
    '\u00ea': 'e',      # e with circumflex
    '\u00f3': 'o',      # o with acute
    '\u00e7': 'c',      # c with cedilla
    '\u00e3': 'a',      # a with tilde
    '\u00ea': 'e',      # e with circumflex
    '\u00f3': 'o',      # o with acute
    '\u00e7': 'c',      # c with cedilla
    '\u00e3': 'a',      # a with tilde
    '\u00ea': 'e',      # e with circumflex
    '\u00f3': 'o',      # o with acute
    '\u00e7': 'c',      # c with cedilla
    '\u00e3': 'a',      # a with tilde
    '\u00ea': 'e',      # e with circumflex
    '\u00f3': 'o',      # o with acute
    '\u00e7': 'c',      # c with cedilla
    '\u00e3': 'a',      # a with tilde
    '\u2192': '->',     # right arrow
    '\u2014': ' -- ',   # em dash
}

for old, new in replacements.items():
    content = content.replace(old, new)

# Also replace any remaining non-ASCII
import re
content = re.sub(r'[^\x00-\x7F]', '?', content)

with open('00-comum/ferramentas/dispatcher_fix_v3.py', 'w', encoding='ascii') as f:
    f.write(content)

print("Fixed!")