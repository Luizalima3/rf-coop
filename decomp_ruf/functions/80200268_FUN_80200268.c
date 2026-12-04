// ===== 80200268 FUN_80200268 =====

void FUN_80200268(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x6c);
  if (iVar1 == 1) {
    FUN_802003f0(param_1);
    return;
  }
  if (0 < iVar1) {
    return;
  }
  if (iVar1 < 0) {
    return;
  }
  FUN_80200308(param_1);
  return;
}
