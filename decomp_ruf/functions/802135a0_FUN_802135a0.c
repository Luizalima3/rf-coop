// ===== 802135a0 FUN_802135a0 =====

void FUN_802135a0(byte *param_1)

{
  int iVar1;
  
  if ((((DAT_8049b740 == 'S') && (DAT_8049b741 == 'K')) && (DAT_8049b742 == 'G')) &&
     (DAT_8049b743 == '1')) {
    *(undefined4 *)(param_1 + 0x58) = DAT_8049b744;
    *param_1 = (byte)((byte)((uint)-DAT_8049b748 >> 0x18) | (byte)((uint)DAT_8049b748 >> 0x18)) >> 7
    ;
    *(undefined4 *)(param_1 + 4) = DAT_8049b74c;
    *(undefined4 *)(param_1 + 8) = DAT_8049b750;
    *(undefined4 *)(param_1 + 0x2c) = DAT_8049b754;
    *(undefined4 *)(param_1 + 0x30) = DAT_8049b758;
    param_1[0x28] =
         ((byte)((uint)-(DAT_8049b75c >> 0x1f) >> 0x18) | (byte)(DAT_8049b75c >> 0x1f)) & 0x80 |
         param_1[0x28] & 0x7f;
    *(undefined4 *)(param_1 + 0x4c) = DAT_8049b760;
    *(undefined4 *)(param_1 + 0x50) = DAT_8049b764;
    *(undefined4 *)(param_1 + 0x54) = DAT_8049b768;
    *(undefined4 *)(param_1 + 0x34) = DAT_8049b76c;
    *(undefined4 *)(param_1 + 0x38) = DAT_8049b770;
    *(undefined4 *)(param_1 + 0x3c) = DAT_8049b774;
    *(undefined4 *)(param_1 + 0x40) = DAT_8049b778;
    *(undefined4 *)(param_1 + 0x44) = DAT_8049b77c;
    *(undefined4 *)(param_1 + 0x48) = DAT_8049b780;
    *(undefined4 *)(param_1 + 0x18) = DAT_8049b784;
    *(undefined4 *)(param_1 + 0x1c) = DAT_8049b788;
    *(undefined4 *)(param_1 + 0x20) = DAT_8049b78c;
    *(undefined4 *)(param_1 + 0x24) = DAT_8049b790;
    for (iVar1 = 1; iVar1 < **(int **)(param_1 + 0x4ec); iVar1 = iVar1 + 1) {
      FUN_8021955c();
    }
  }
  return;
}
