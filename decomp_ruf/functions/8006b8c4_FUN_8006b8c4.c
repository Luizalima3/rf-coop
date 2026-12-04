// ===== 8006b8c4 FUN_8006b8c4 =====

undefined4 FUN_8006b8c4(int param_1)

{
  bool bVar1;
  int iVar2;
  
  if (FLOAT_805725d8 < *(float *)(param_1 + 0x948)) {
    return 1;
  }
  iVar2 = *(int *)(param_1 + 0x290);
  if (((iVar2 == 0x1b) || (iVar2 == 0x1c)) || (iVar2 == 0x1d)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    return 1;
  }
  if (DAT_8049908a == 0) {
    return 1;
  }
  if ((*(int *)(param_1 + 0x290) == 0x18) || (*(int *)(param_1 + 0x290) == 0x1a)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    return 1;
  }
  if (*(int *)(param_1 + 0x1648) == 0) {
    return 0;
  }
  return 1;
}
