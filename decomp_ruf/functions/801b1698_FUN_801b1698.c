// ===== 801b1698 FUN_801b1698 =====

undefined4 FUN_801b1698(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  iVar1 = FUN_80255850((int *)(param_1 + 0x38));
  if (iVar1 != 0) {
    uVar2 = FUN_802558bc(param_1);
  }
  return uVar2;
}
