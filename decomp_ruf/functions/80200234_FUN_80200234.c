// ===== 80200234 FUN_80200234 =====

void FUN_80200234(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x6c);
  if (iVar1 == 1) {
    return;
  }
  if (iVar1 < 1) {
    if (iVar1 < 0) {
      return;
    }
    FUN_80200294(param_1);
    return;
  }
  if (iVar1 < 3) {
    FUN_802004d8(param_1);
    return;
  }
  return;
}
