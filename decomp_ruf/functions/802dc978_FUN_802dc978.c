// ===== 802dc978 FUN_802dc978 =====

/* WARNING: Removing unreachable block (ram,0x802dc9f8) */

void FUN_802dc978(int param_1)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  
  iVar4 = *(int *)(param_1 + 0x14);
  uVar2 = *(uint *)(iVar4 + 0x18);
  if (uVar2 == 0x80000000) {
    *(undefined4 *)(param_1 + 0x30) = 1;
    *(undefined4 *)(param_1 + 0x34) = 0;
    if (*(int *)(iVar4 + 0x1c) == -0x80000000) {
      *(undefined4 *)(param_1 + 0x30) = 2;
      *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(iVar4 + 0x20);
    }
  }
  else {
    if (*(uint *)(iVar4 + 0x28) == 0x80000000) {
      dVar5 = thunk_FUN_8025fc44(DAT_80348b18,
                                 (double)((float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) -
                                                 DAT_80348b30) / DAT_80348b20));
      fVar1 = DAT_80348b24 * (float)dVar5;
    }
    else {
      dVar5 = thunk_FUN_8025fc44(DAT_80348b18,
                                 (double)(((float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) -
                                                  DAT_80348b30) +
                                          (float)((double)CONCAT44(0x43300000,
                                                                   *(uint *)(iVar4 + 0x28) ^
                                                                   0x80000000) - DAT_80348b30) *
                                          *(float *)(&DAT_8039bf40 +
                                                    (uint)*(byte *)(param_1 + 0xe) * 4)) /
                                         DAT_80348b28));
      fVar1 = DAT_80348b24 * (float)dVar5;
    }
    if ((int)fVar1 / 3 == 0) {
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x3c) = 0x640000;
      *(undefined4 *)(param_1 + 0x34) = 0xfc400000;
      *(undefined4 *)(param_1 + 0x30) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x38) = 0;
      *(undefined4 *)(param_1 + 0x34) = 0xfc400000;
      *(undefined4 *)(param_1 + 0x30) = 0;
      *(int *)(param_1 + 0x3c) = 0x640000 / ((int)fVar1 / 3);
    }
  }
  if (*(uint *)(param_1 + 0x30) < 2) {
    iVar4 = *(int *)(*(int *)(param_1 + 0x14) + 0x1c);
    iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 0x2c);
    if (iVar4 == -0x80000000) {
      iVar4 = 0;
    }
    else if (iVar3 == -0x80000000) {
      dVar5 = thunk_FUN_8025fc44(DAT_80348b18,
                                 (double)((float)((double)(CONCAT44(0x43300000,iVar4) ^ 0x80000000)
                                                 - DAT_80348b30) / DAT_80348b20));
      iVar4 = (int)(DAT_80348b24 * (float)dVar5);
    }
    else {
      dVar5 = thunk_FUN_8025fc44(DAT_80348b18,
                                 (double)(((float)((double)(CONCAT44(0x43300000,iVar4) ^ 0x80000000)
                                                  - DAT_80348b30) +
                                          (float)((double)(CONCAT44(0x43300000,iVar3) ^ 0x80000000)
                                                 - DAT_80348b30) *
                                          *(float *)(&DAT_8039bf40 +
                                                    (uint)*(byte *)(param_1 + 0xd) * 4)) /
                                         DAT_80348b28));
      iVar4 = (int)(DAT_80348b24 * (float)dVar5);
    }
    if (iVar4 / 3 == 0) {
      *(undefined4 *)(param_1 + 0x40) = 0xfc400000;
    }
    else {
      *(int *)(param_1 + 0x40) = -0x3c00000 / (iVar4 / 3);
    }
  }
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x20);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x24);
  return;
}
