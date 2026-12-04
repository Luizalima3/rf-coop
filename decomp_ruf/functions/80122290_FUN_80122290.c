// ===== 80122290 FUN_80122290 =====

void FUN_80122290(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)FUN_801222f0(param_1);
  iVar2 = FUN_801894d8(piVar1,*(int *)(param_1 + 0x430));
  if (iVar2 != 0) {
    uVar3 = FUN_801894d8(piVar1,*(int *)(param_1 + 0x430));
    FUN_80119ffc(param_1 + 0x44,uVar3);
  }
  return;
}
