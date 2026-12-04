// ===== 8028dd70 FUN_8028dd70 =====

void FUN_8028dd70(int param_1)

{
  undefined *puVar1;
  undefined4 auStack_18 [5];
  
  puVar1 = FUN_8029d58c(param_1 + 8);
  if (puVar1 == (undefined *)0x0) {
    FUN_8000443c((int)auStack_18,0,8);
  }
  else {
    FUN_80004338((uint)auStack_18,(uint)puVar1,8);
  }
  if (*(char *)(param_1 + 0xe) == '\0') {
    FUN_8029a9f0(param_1 + 8,0xb,0,(undefined1 *)0x0,auStack_18);
  }
  else {
    FUN_8029a9f0(param_1 + 8,0,(uint)*(byte *)(param_1 + 0xf),(undefined1 *)(param_1 + 0x10),
                 auStack_18);
  }
  return;
}
