// ===== 8027cb20 FUN_8027cb20 =====

undefined4 FUN_8027cb20(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (&DAT_8050b950)[param_1];
  FUN_8022c2b0();
  uVar2 = *(undefined4 *)(iVar1 + 0x838);
  FUN_8022c2d8();
  return uVar2;
}
