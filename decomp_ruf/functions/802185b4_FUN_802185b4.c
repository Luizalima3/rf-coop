// ===== 802185b4 FUN_802185b4 =====

undefined4 FUN_802185b4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_80074e90(*(int *)(param_1 + 0x68));
  if ((iVar1 != 0) || (*(char *)(param_1 + 0x8c) != '\0')) {
    uVar2 = 1;
  }
  return uVar2;
}
