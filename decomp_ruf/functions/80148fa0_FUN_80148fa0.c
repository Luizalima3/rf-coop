// ===== 80148fa0 FUN_80148fa0 =====

undefined4 FUN_80148fa0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_801471c8(param_1 + 0x150);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    if ((*(int *)(param_1 + 0x770) == 0) &&
       (iVar1 = *(int *)(param_1 + 0x76c) + -1, *(int *)(param_1 + 0x76c) = iVar1, iVar1 < 1)) {
      return 0;
    }
    uVar2 = 1;
  }
  return uVar2;
}
