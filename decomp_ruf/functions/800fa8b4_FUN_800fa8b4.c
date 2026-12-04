// ===== 800fa8b4 FUN_800fa8b4 =====

void FUN_800fa8b4(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
  piVar1 = (int *)FUN_800fa768(param_1);
  if (piVar1 != (int *)0x0) {
    iVar3 = *(int *)(param_1 + 0x1c);
    uVar2 = FUN_801894d8(piVar1,*(int *)(iVar3 + 0x430));
    FUN_80119ffc(iVar3 + 0x44,uVar2);
  }
  return;
}
