import importlib.util
for m in ('unicorn','capstone','keystone'):
    print(m, bool(importlib.util.find_spec(m)))
