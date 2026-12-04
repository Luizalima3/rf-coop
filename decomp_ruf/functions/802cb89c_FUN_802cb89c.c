// ===== 802cb89c FUN_802cb89c =====

void FUN_802cb89c(byte *param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  if (*param_1 < param_2) {
    return;
  }
  if (DAT_805474b8 == '\0') {
    DAT_805474c0 = DAT_80348a08;
    DAT_805474c4 = DAT_80348a08;
    DAT_805474c8 = DAT_80348a0c;
    DAT_805474cc = DAT_80348a08;
    DAT_805474d0 = DAT_80348a08;
    DAT_805474d4 = DAT_80348a0c;
    DAT_805474d8 = DAT_80348a0c;
    DAT_805474dc = DAT_80348a0c;
    DAT_805474b8 = '\x01';
  }
  uVar8 = DAT_805474dc;
  uVar7 = DAT_805474d8;
  uVar6 = DAT_805474d4;
  uVar5 = DAT_805474d0;
  uVar4 = DAT_805474cc;
  uVar3 = DAT_805474c8;
  uVar2 = DAT_805474c4;
  uVar1 = DAT_805474c0;
  uVar12 = (uint)param_1[1];
  iVar9 = param_2 - uVar12;
  iVar11 = uVar12 << 5;
  if ((int)uVar12 < (int)param_2) {
    do {
      iVar10 = *(int *)(param_1 + 4);
      *(undefined4 *)(iVar11 + iVar10) = uVar1;
      *(undefined4 *)(iVar10 + iVar11 + 4) = uVar2;
      iVar10 = *(int *)(param_1 + 4);
      *(undefined4 *)(iVar10 + iVar11 + 8) = uVar3;
      *(undefined4 *)(iVar10 + iVar11 + 0xc) = uVar4;
      iVar10 = *(int *)(param_1 + 4);
      *(undefined4 *)(iVar10 + iVar11 + 0x10) = uVar5;
      *(undefined4 *)(iVar10 + iVar11 + 0x14) = uVar6;
      iVar10 = *(int *)(param_1 + 4) + iVar11;
      iVar11 = iVar11 + 0x20;
      *(undefined4 *)(iVar10 + 0x18) = uVar7;
      *(undefined4 *)(iVar10 + 0x1c) = uVar8;
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  param_1[1] = (byte)param_2;
  return;
}
