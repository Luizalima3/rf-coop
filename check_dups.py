with open('00-comum/ferramentas/dispatcher_fix.py', 'r', encoding='utf-8', errors='replace') as f:
    content = f.read()

print('Duplicated definitions:')
for name in ['CAVE_DISPATCHER', 'TRAMPOLINE_ADDR', 'CONTROLLER_HOOK', 'POOL5_3314', 
             'CTRL2_ADDR', 'POOL5_ENTITY', 'RAGUNA_VTABLE', 'MAILBOX_DISPATCHER',
             'MAILBOX_SPAWN', 'FRAME_HOOK', 'CAVE_SPAWN']:
    print(f'  {name}: {content.count(name)} times')

print()
for name in ['DISPATCHER_CODE', 'CONTROLLER_HOOK_CODE', 'TRAMPOLINE_PATCH', 'POOL5_3314_LINK']:
    print(f'  {name}: {content.count(name)} times')

print()
for name in ['def connect', 'def read_word', 'def write_word', 'def backup_region', 
             'def verify_cave', 'def init_controller_structure', 'def install',
             'def rollback', 'def test_dispatcher', 'def main']:
    print(f'  {name}: {content.count(name)} times')