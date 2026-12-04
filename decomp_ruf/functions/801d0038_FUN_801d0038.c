// ===== 801d0038 FUN_801d0038 =====

undefined4 FUN_801d0038(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  
  bVar1 = true;
  if (*(int *)(param_1 + 0xd00) == DAT_80575f50) {
    bVar1 = false;
  }
  else if (*(int *)(param_1 + 0xd00) == DAT_80575f54) {
    bVar1 = false;
  }
  if (bVar1) {
    uVar2 = FUN_801cfdc0(param_1);
  }
  else {
    uVar2 = 0xb;
  }
  return uVar2;
}
