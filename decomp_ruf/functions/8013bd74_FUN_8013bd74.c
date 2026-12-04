// ===== 8013bd74 FUN_8013bd74 =====

undefined4 FUN_8013bd74(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if ((*(int *)(param_1 + 0xc) == 4) && (uVar1 = FUN_801f1144(*(int *)(param_1 + 4)), uVar1 != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}
