// ===== 802dcc44 FUN_802dcc44 =====

void FUN_802dcc44(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x30);
  if (iVar1 == 2) {
    return;
  }
  if (1 < iVar1) {
    if (3 < iVar1) {
      return;
    }
    if (*(int *)(param_1 + 0x34) < -0x2cfffff) {
      *(undefined4 *)(param_1 + 0x30) = 4;
      return;
    }
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x48);
    return;
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c);
    *(int *)(param_1 + 0x38) = iVar1;
    if (iVar1 < 0x630000) {
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(&DAT_8039c340 + (iVar1 >> 0x10) * 4);
    }
    else {
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
    if (*(int *)(param_1 + 0x34) == 0) {
      *(undefined4 *)(param_1 + 0x30) = 1;
      return;
    }
    return;
  }
  if (iVar1 < 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x34) + *(int *)(param_1 + 0x40);
  *(int *)(param_1 + 0x34) = iVar1;
  if (iVar1 <= *(int *)(param_1 + 0x44)) {
    *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x44);
    *(undefined4 *)(param_1 + 0x30) = 2;
  }
  if (*(int *)(param_1 + 0x34) < -0x2cfffff) {
    *(undefined4 *)(param_1 + 0x30) = 4;
    *(undefined4 *)
     (*(int *)(param_1 + 8) + (uint)*(byte *)(param_1 + 0xc) * 0x200 +
      (uint)*(byte *)(param_1 + 0xd) * 4 + 0x408) = 0;
    return;
  }
  return;
}
