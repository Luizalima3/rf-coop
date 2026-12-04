// ===== 80132d0c FUN_80132d0c =====

void FUN_80132d0c(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_80132d54(param_1);
  if (piVar1 != (int *)0x0) {
    uVar2 = FUN_801894d8(piVar1,*(int *)(param_1 + 0x434));
    FUN_80119ffc(param_1 + 0x48,uVar2);
  }
  return;
}
