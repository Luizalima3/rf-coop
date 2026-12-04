// ===== 802fac5c FUN_802fac5c =====

int FUN_802fac5c(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_8022c2b0();
  iVar2 = 0;
  for (puVar1 = (undefined4 *)*param_1; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)*puVar1)
  {
    iVar2 = iVar2 + 1;
  }
  FUN_8022c2d8();
  return iVar2;
}
