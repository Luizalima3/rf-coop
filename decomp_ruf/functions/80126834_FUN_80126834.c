// ===== 80126834 FUN_80126834 =====

void FUN_80126834(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_8012542c(*(int *)(param_1 + 0x1c));
  if (piVar1 != (int *)0x0) {
    uVar2 = FUN_801894d8(piVar1,*(int *)(*(int *)(param_1 + 0x1c) + 0x430));
    FUN_80119ffc(*(int *)(param_1 + 0x1c) + 0x44,uVar2);
  }
  return;
}
