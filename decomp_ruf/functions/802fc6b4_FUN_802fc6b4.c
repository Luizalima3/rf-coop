// ===== 802fc6b4 FUN_802fc6b4 =====

void FUN_802fc6b4(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 5) != '\0') {
    return;
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x10);
  }
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (iVar1 == 2) {
    *(undefined1 *)(param_1 + 4) = 1;
    *(undefined1 *)(param_1 + 5) = 1;
    *(undefined4 *)(param_1 + 8) = 3;
    FUN_8027b0ac(*(undefined4 *)(param_1 + 0x34),4,FUN_802fcb98);
    return;
  }
  if (1 < iVar1) {
    if (iVar1 < 4) {
      *(undefined1 *)(param_1 + 4) = 1;
      *(undefined1 *)(param_1 + 5) = 1;
      *(undefined4 *)(param_1 + 8) = 5;
      FUN_8027b0ac(*(undefined4 *)(param_1 + 0x34),0,FUN_802fcc80);
      return;
    }
    return;
  }
  if (iVar1 == 0) {
    return;
  }
  if (iVar1 < 0) {
    return;
  }
  *(undefined1 *)(param_1 + 4) = 1;
  *(undefined1 *)(param_1 + 5) = 1;
  *(undefined4 *)(param_1 + 8) = 1;
  FUN_8027b0ac(*(undefined4 *)(param_1 + 0x34),1,FUN_802fca8c);
  return;
}
