// ===== 802ef88c FUN_802ef88c =====

void FUN_802ef88c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  
  uVar11 = FUN_80255a0c();
  pfVar6 = (float *)((ulonglong)uVar11 >> 0x20);
  pfVar7 = (float *)uVar11;
  FUN_80250b74(0x80,0,4);
  DAT_cc008000 = *pfVar6;
  DAT_cc008000 = pfVar6[1];
  if (param_5 != (undefined4 *)0x0) {
    DAT_cc008000 = *param_5;
  }
  iVar9 = 0;
  if (0 < param_3) {
    if (8 < param_3) {
      bVar4 = false;
      if ((-1 < param_3) && (param_3 < 0x7fffffff)) {
        bVar4 = true;
      }
      if ((bVar4) && (uVar10 = param_3 - 1U >> 3, puVar8 = param_4, 0 < param_3 + -8)) {
        do {
          iVar9 = iVar9 + 8;
          DAT_cc008000 = *puVar8;
          DAT_cc008000 = puVar8[1];
          DAT_cc008000 = puVar8[8];
          DAT_cc008000 = puVar8[9];
          DAT_cc008000 = puVar8[0x10];
          DAT_cc008000 = puVar8[0x11];
          DAT_cc008000 = puVar8[0x18];
          DAT_cc008000 = puVar8[0x19];
          DAT_cc008000 = puVar8[0x20];
          DAT_cc008000 = puVar8[0x21];
          DAT_cc008000 = puVar8[0x28];
          DAT_cc008000 = puVar8[0x29];
          DAT_cc008000 = puVar8[0x30];
          puVar1 = puVar8 + 0x38;
          DAT_cc008000 = puVar8[0x31];
          puVar2 = puVar8 + 0x39;
          puVar8 = puVar8 + 0x40;
          DAT_cc008000 = *puVar1;
          DAT_cc008000 = *puVar2;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
    }
    iVar5 = param_3 - iVar9;
    puVar8 = param_4 + iVar9 * 8;
    if (iVar9 < param_3) {
      do {
        uVar3 = *puVar8;
        puVar1 = puVar8 + 1;
        puVar8 = puVar8 + 8;
        DAT_cc008000 = uVar3;
        DAT_cc008000 = *puVar1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  DAT_cc008000 = *pfVar6 + *pfVar7;
  DAT_cc008000 = pfVar6[1];
  if (param_5 != (undefined4 *)0x0) {
    DAT_cc008000 = param_5[1];
  }
  iVar9 = 0;
  if (0 < param_3) {
    if (8 < param_3) {
      bVar4 = false;
      if ((-1 < param_3) && (param_3 < 0x7fffffff)) {
        bVar4 = true;
      }
      if ((bVar4) && (uVar10 = param_3 - 1U >> 3, puVar8 = param_4, 0 < param_3 + -8)) {
        do {
          iVar9 = iVar9 + 8;
          DAT_cc008000 = puVar8[2];
          DAT_cc008000 = puVar8[3];
          DAT_cc008000 = puVar8[10];
          DAT_cc008000 = puVar8[0xb];
          DAT_cc008000 = puVar8[0x12];
          DAT_cc008000 = puVar8[0x13];
          DAT_cc008000 = puVar8[0x1a];
          DAT_cc008000 = puVar8[0x1b];
          DAT_cc008000 = puVar8[0x22];
          DAT_cc008000 = puVar8[0x23];
          DAT_cc008000 = puVar8[0x2a];
          DAT_cc008000 = puVar8[0x2b];
          DAT_cc008000 = puVar8[0x32];
          puVar1 = puVar8 + 0x3a;
          DAT_cc008000 = puVar8[0x33];
          puVar2 = puVar8 + 0x3b;
          puVar8 = puVar8 + 0x40;
          DAT_cc008000 = *puVar1;
          DAT_cc008000 = *puVar2;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
    }
    iVar5 = param_3 - iVar9;
    puVar8 = param_4 + iVar9 * 8;
    if (iVar9 < param_3) {
      do {
        puVar1 = puVar8 + 2;
        puVar2 = puVar8 + 3;
        puVar8 = puVar8 + 8;
        DAT_cc008000 = *puVar1;
        DAT_cc008000 = *puVar2;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  DAT_cc008000 = *pfVar6 + *pfVar7;
  DAT_cc008000 = pfVar6[1] - pfVar7[1];
  if (param_5 != (undefined4 *)0x0) {
    DAT_cc008000 = param_5[3];
  }
  iVar9 = 0;
  if (0 < param_3) {
    if (8 < param_3) {
      bVar4 = false;
      if ((-1 < param_3) && (param_3 < 0x7fffffff)) {
        bVar4 = true;
      }
      if ((bVar4) && (uVar10 = param_3 - 1U >> 3, puVar8 = param_4, 0 < param_3 + -8)) {
        do {
          iVar9 = iVar9 + 8;
          DAT_cc008000 = puVar8[6];
          DAT_cc008000 = puVar8[7];
          DAT_cc008000 = puVar8[0xe];
          DAT_cc008000 = puVar8[0xf];
          DAT_cc008000 = puVar8[0x16];
          DAT_cc008000 = puVar8[0x17];
          DAT_cc008000 = puVar8[0x1e];
          DAT_cc008000 = puVar8[0x1f];
          DAT_cc008000 = puVar8[0x26];
          DAT_cc008000 = puVar8[0x27];
          DAT_cc008000 = puVar8[0x2e];
          DAT_cc008000 = puVar8[0x2f];
          DAT_cc008000 = puVar8[0x36];
          puVar1 = puVar8 + 0x3e;
          DAT_cc008000 = puVar8[0x37];
          puVar2 = puVar8 + 0x3f;
          puVar8 = puVar8 + 0x40;
          DAT_cc008000 = *puVar1;
          DAT_cc008000 = *puVar2;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
    }
    iVar5 = param_3 - iVar9;
    puVar8 = param_4 + iVar9 * 8;
    if (iVar9 < param_3) {
      do {
        puVar1 = puVar8 + 6;
        puVar2 = puVar8 + 7;
        puVar8 = puVar8 + 8;
        DAT_cc008000 = *puVar1;
        DAT_cc008000 = *puVar2;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  DAT_cc008000 = *pfVar6;
  DAT_cc008000 = pfVar6[1] - pfVar7[1];
  if (param_5 != (undefined4 *)0x0) {
    DAT_cc008000 = param_5[2];
  }
  iVar9 = 0;
  if (0 < param_3) {
    if (8 < param_3) {
      bVar4 = false;
      if ((-1 < param_3) && (param_3 < 0x7fffffff)) {
        bVar4 = true;
      }
      if ((bVar4) && (uVar10 = param_3 - 1U >> 3, puVar8 = param_4, 0 < param_3 + -8)) {
        do {
          iVar9 = iVar9 + 8;
          DAT_cc008000 = puVar8[4];
          DAT_cc008000 = puVar8[5];
          DAT_cc008000 = puVar8[0xc];
          DAT_cc008000 = puVar8[0xd];
          DAT_cc008000 = puVar8[0x14];
          DAT_cc008000 = puVar8[0x15];
          DAT_cc008000 = puVar8[0x1c];
          DAT_cc008000 = puVar8[0x1d];
          DAT_cc008000 = puVar8[0x24];
          DAT_cc008000 = puVar8[0x25];
          DAT_cc008000 = puVar8[0x2c];
          DAT_cc008000 = puVar8[0x2d];
          DAT_cc008000 = puVar8[0x34];
          puVar1 = puVar8 + 0x3c;
          DAT_cc008000 = puVar8[0x35];
          puVar2 = puVar8 + 0x3d;
          puVar8 = puVar8 + 0x40;
          DAT_cc008000 = *puVar1;
          DAT_cc008000 = *puVar2;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
    }
    iVar5 = param_3 - iVar9;
    puVar8 = param_4 + iVar9 * 8;
    if (iVar9 < param_3) {
      do {
        puVar1 = puVar8 + 4;
        puVar2 = puVar8 + 5;
        puVar8 = puVar8 + 8;
        DAT_cc008000 = *puVar1;
        DAT_cc008000 = *puVar2;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  FUN_80255a58();
  return;
}
