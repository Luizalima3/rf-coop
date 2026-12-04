// ===== 8027c884 FUN_8027c884 =====

undefined4 FUN_8027c884(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (&DAT_8050b950)[param_1];
  FUN_8022c2b0();
  iVar2 = *(int *)(iVar3 + 0x8bc);
  iVar3 = *(int *)(iVar3 + 0x8dc);
  FUN_8022c2d8();
  if (((iVar2 == -1) || (iVar3 == 0)) || (iVar2 = FUN_8027c74c(), iVar2 != 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
