// ===== 8031c89c FUN_8031c89c =====

/* WARNING: Removing unreachable block (ram,0x8031d0f0) */
/* WARNING: Removing unreachable block (ram,0x8031ca7c) */
/* WARNING: Removing unreachable block (ram,0x8031ca74) */
/* WARNING: Removing unreachable block (ram,0x8031ca70) */
/* WARNING: Removing unreachable block (ram,0x8031ca6c) */
/* WARNING: Removing unreachable block (ram,0x8031ca64) */
/* WARNING: Removing unreachable block (ram,0x8031ca60) */
/* WARNING: Removing unreachable block (ram,0x8031c8ac) */

void FUN_8031c89c(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
                 int param_5,float *param_6,short *param_7,int param_8)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  ushort uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  double extraout_f1;
  double dVar21;
  double dVar22;
  double in_f31;
  double in_ps31_1;
  undefined8 uVar23;
  byte local_128;
  undefined1 local_127;
  undefined1 local_126;
  undefined1 local_125;
  byte local_124;
  undefined1 local_123;
  undefined1 local_122;
  byte local_121;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float fStack_104;
  float local_100;
  float afStack_f8 [3];
  float local_ec;
  float local_dc;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float afStack_98 [3];
  float local_8c;
  float local_7c;
  float local_6c;
  undefined4 local_68;
  uint uStack_64;
  undefined4 local_60;
  uint uStack_5c;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar23 = FUN_802559fc();
  iVar15 = (int)((ulonglong)uVar23 >> 0x20);
  iVar19 = (int)uVar23;
  local_68 = 0x43300000;
  local_60 = 0x43300000;
  *(undefined4 *)(iVar15 + 0x10) = 0;
  *(undefined4 *)(iVar15 + 0xc) = 1;
  if (iVar19 == 0) {
    iVar19 = 1;
  }
  *(int *)(iVar15 + 200) = param_5;
  *(int *)(param_5 + 0x10) = *(int *)(param_5 + 0x10) + 1;
  *(undefined4 *)(iVar15 + 0xd8) = 0;
  *(undefined2 *)(iVar15 + 0xe2) = 0;
  dVar22 = extraout_f1;
  FUN_8031f650();
  FUN_8031c584(iVar15 + 0x20,*(int *)(*(int *)(param_5 + 0x24) + 4) + *(int *)(param_5 + 0x24) + 0xc
               ,param_5);
  *(float *)(iVar15 + 0xc4) = (float)dVar22;
  uVar4 = *param_3;
  *(undefined2 *)(iVar15 + 0xdc) = 0;
  fVar10 = FLOAT_80577948;
  uVar5 = param_3[1];
  uVar6 = param_3[2];
  uVar7 = *param_4;
  uVar8 = param_4[1];
  uVar9 = param_4[2];
  iVar16 = *(int *)(*(int *)(param_5 + 0x20) + 0xec) * 0x343fd + 0x269ec3;
  *(int *)(*(int *)(param_5 + 0x20) + 0xec) = iVar16;
  *(short *)(iVar15 + 0xde) = (short)((uint)iVar16 >> 0x10);
  *(short *)(iVar15 + 0xe0) = (short)iVar19;
  uVar17 = *(int *)(*(int *)(param_5 + 0x20) + 0xec) * 0x343fd + 0x269ec3;
  *(uint *)(*(int *)(param_5 + 0x20) + 0xec) = uVar17;
  *(undefined4 *)(iVar15 + 0xac) = uVar4;
  *(undefined4 *)(iVar15 + 0xb0) = uVar5;
  *(undefined4 *)(iVar15 + 0xb4) = uVar6;
  *(undefined4 *)(iVar15 + 0xb8) = uVar4;
  *(undefined4 *)(iVar15 + 0xbc) = uVar5;
  *(undefined4 *)(iVar15 + 0xc0) = uVar6;
  *(undefined4 *)(iVar15 + 0xa0) = uVar7;
  *(char *)(iVar15 + 0x99) = (char)(uVar17 >> 0x10) + (char)(uVar17 / 0xfe0000) * '\x02' + -0x7e;
  *(undefined4 *)(iVar15 + 0xa4) = uVar8;
  *(undefined4 *)(iVar15 + 0xa8) = uVar9;
  iVar19 = *(int *)(*(int *)(param_5 + 0x20) + 0xbc);
  if (((fVar10 != *(float *)(iVar19 + 0x84)) || (fVar10 != *(float *)(iVar19 + 0x88))) ||
     (fVar10 != *(float *)(iVar19 + 0x8c))) {
    FUN_80313b9c(*(int *)(param_5 + 0x20),afStack_98);
    FUN_8023386c(afStack_98,afStack_98);
    local_6c = FLOAT_80577948;
    local_7c = FLOAT_80577948;
    local_8c = FLOAT_80577948;
    FUN_8023411c(afStack_98,(float *)(iVar19 + 0x84),&local_108);
    *(float *)(iVar15 + 0xa0) = *(float *)(iVar15 + 0xa0) + local_108;
    *(float *)(iVar15 + 0xa4) = *(float *)(iVar15 + 0xa4) + fStack_104;
    *(float *)(iVar15 + 0xa8) = *(float *)(iVar15 + 0xa8) + local_100;
  }
  if (param_6 != (float *)0x0) {
    FUN_8023411c(param_6,(float *)(iVar15 + 0xac),(float *)(iVar15 + 0xac));
    local_c8 = *param_6;
    local_c4 = param_6[1];
    local_c0 = param_6[2];
    local_b8 = param_6[4];
    local_b4 = param_6[5];
    local_b0 = param_6[6];
    local_a8 = param_6[8];
    local_a4 = param_6[9];
    local_a0 = param_6[10];
    local_9c = FLOAT_80577948;
    local_ac = FLOAT_80577948;
    local_bc = FLOAT_80577948;
    FUN_8023411c(&local_c8,(float *)(iVar15 + 0xa0),(float *)(iVar15 + 0xa0));
  }
  fVar10 = FLOAT_80577948;
  local_11c = FLOAT_80577948;
  local_120 = FLOAT_8057791c;
  local_118 = FLOAT_80577948;
  *(float *)(iVar15 + 0xcc) = FLOAT_8057791c;
  *(float *)(iVar15 + 0xd0) = fVar10;
  *(float *)(iVar15 + 0xd4) = fVar10;
  if ((param_8 == 0) || (param_7 == (short *)0x0)) goto LAB_8031d0ec;
  if (*param_7 != 0) {
    FUN_8031efa8(*(int *)(param_8 + 200),afStack_f8);
    local_cc = FLOAT_80577948;
    local_dc = FLOAT_80577948;
    local_ec = FLOAT_80577948;
    FUN_8023411c(afStack_f8,(float *)(param_8 + 0xa0),&local_114);
    FUN_8031efa8(*(int *)(iVar15 + 200),afStack_f8);
    local_cc = FLOAT_80577948;
    local_dc = FLOAT_80577948;
    local_ec = FLOAT_80577948;
    FUN_8023386c(afStack_f8,afStack_f8);
    FUN_8023411c(afStack_f8,&local_114,&local_114);
    dVar22 = DOUBLE_80577958;
    fVar10 = FLOAT_8057794c;
    *(float *)(iVar15 + 0xa0) =
         *(float *)(iVar15 + 0xa0) +
         FLOAT_8057794c *
         local_114 *
         (float)((double)(CONCAT44(local_68,(int)*param_7) ^ 0x80000000) - DOUBLE_80577958);
    uStack_5c = (int)*param_7 ^ 0x80000000;
    *(float *)(iVar15 + 0xa4) =
         *(float *)(iVar15 + 0xa4) +
         fVar10 * local_110 *
                  (float)((double)(CONCAT44(local_60,(int)*param_7) ^ 0x80000000) - dVar22);
    uStack_64 = (int)*param_7 ^ 0x80000000;
    *(float *)(iVar15 + 0xa8) =
         *(float *)(iVar15 + 0xa8) +
         fVar10 * local_10c *
                  (float)((double)(CONCAT44(local_68,(int)*param_7) ^ 0x80000000) - dVar22);
  }
  uVar17 = (uint)*(byte *)(param_7 + 1);
  if (uVar17 != 0) {
    *(float *)(iVar15 + 0x30) =
         FLOAT_8057794c *
         (float)((double)CONCAT44(local_60,uVar17) - DOUBLE_80577938) *
         *(float *)(param_8 + 0x30) * *(float *)(param_8 + 0x38) *
         *(float *)(*(int *)(param_8 + 200) + 0x58);
    uVar14 = *(ushort *)(*(int *)(*(int *)(param_8 + 200) + 0x24) + 0x9c) & 0x6000;
    if (uVar14 == 0x4000) {
      fVar10 = *(float *)(param_8 + 0x34) * *(float *)(param_8 + 0x38);
    }
    else if (uVar14 < 0x4000) {
      if (uVar14 == 0x2000) {
        fVar10 = *(float *)(param_8 + 0x30) * *(float *)(param_8 + 0x3c);
      }
      else {
LAB_8031ccec:
        fVar10 = *(float *)(param_8 + 0x34) * *(float *)(param_8 + 0x3c);
      }
    }
    else {
      if (uVar14 != 0x6000) goto LAB_8031ccec;
      fVar10 = *(float *)(param_8 + 0x30) * *(float *)(param_8 + 0x38);
    }
    uStack_64 = (uint)*(byte *)(param_7 + 1);
    *(float *)(iVar15 + 0x34) =
         FLOAT_8057794c *
         (float)((double)CONCAT44(local_68,uStack_64) - DOUBLE_80577938) *
         fVar10 * *(float *)(*(int *)(param_8 + 200) + 0x5c);
    uStack_5c = uVar17;
  }
  if (*(char *)((int)param_7 + 3) != '\0') {
    local_124 = DAT_80577940;
    local_123 = DAT_80577941;
    local_122 = DAT_80577942;
    local_121 = DAT_80577943;
    local_128 = DAT_80577944;
    local_127 = DAT_80577945;
    local_126 = DAT_80577946;
    local_125 = DAT_80577947;
    FUN_8031f22c(*(undefined4 *)(param_8 + 200),param_8,&local_124,&local_128);
    iVar20 = 0;
    iVar19 = iVar15;
    iVar16 = param_8;
    do {
      bVar2 = *(byte *)(param_7 + 4);
      if (bVar2 != 0) {
        uVar17 = 0xff;
        if ((bVar2 & 1) != 0) {
          uVar17 = (*(byte *)(iVar16 + 0x23) + 1) * 0xff >> 8;
        }
        if ((bVar2 & 2) != 0) {
          uVar17 = uVar17 * *(byte *)(iVar16 + 0x27) + 0xff >> 8;
        }
        if ((bVar2 & 4) != 0) {
          uVar18 = FUN_8031d110(param_8);
          uVar17 = (uVar17 * (uVar18 & 0xff) + 0xff) * (uint)local_121 + 0xff >> 0x10;
        }
        *(char *)(iVar19 + 0x23) = (char)((uVar17 * *(byte *)((int)param_7 + 3)) / 100);
      }
      bVar2 = *(byte *)((int)param_7 + 9);
      if (bVar2 != 0) {
        uVar17 = 0xff;
        if ((bVar2 & 1) != 0) {
          uVar17 = (*(byte *)(iVar16 + 0x23) + 1) * 0xff >> 8;
        }
        if ((bVar2 & 2) != 0) {
          uVar17 = uVar17 * *(byte *)(iVar16 + 0x27) + 0xff >> 8;
        }
        if ((bVar2 & 4) != 0) {
          uVar18 = FUN_8031d110(param_8);
          uVar17 = (uVar17 * (uVar18 & 0xff) + 0xff) * (uint)local_121 + 0xff >> 0x10;
        }
        *(char *)(iVar19 + 0x27) = (char)((uVar17 * *(byte *)((int)param_7 + 3)) / 100);
      }
      iVar20 = iVar20 + 1;
      iVar19 = iVar19 + 8;
      iVar16 = iVar16 + 8;
    } while (iVar20 < 2);
  }
  if (*(char *)(param_7 + 2) != '\0') {
    iVar20 = 2;
    iVar19 = param_8;
    iVar16 = iVar15;
    do {
      bVar2 = *(byte *)(iVar19 + 0x21);
      bVar3 = *(byte *)(iVar19 + 0x22);
      *(char *)(iVar16 + 0x20) =
           (char)(((uint)*(byte *)(iVar19 + 0x20) * (uint)*(byte *)(param_7 + 2)) / 100);
      *(char *)(iVar16 + 0x21) = (char)(((uint)bVar2 * (uint)*(byte *)(param_7 + 2)) / 100);
      *(char *)(iVar16 + 0x22) = (char)(((uint)bVar3 * (uint)*(byte *)(param_7 + 2)) / 100);
      pbVar1 = (byte *)(iVar19 + 0x24);
      bVar2 = *(byte *)(iVar19 + 0x25);
      bVar3 = *(byte *)(iVar19 + 0x26);
      iVar19 = iVar19 + 8;
      *(char *)(iVar16 + 0x24) = (char)(((uint)*pbVar1 * (uint)*(byte *)(param_7 + 2)) / 100);
      *(char *)(iVar16 + 0x25) = (char)(((uint)bVar2 * (uint)*(byte *)(param_7 + 2)) / 100);
      *(char *)(iVar16 + 0x26) = (char)(((uint)bVar3 * (uint)*(byte *)(param_7 + 2)) / 100);
      iVar16 = iVar16 + 8;
      iVar20 = iVar20 + -1;
    } while (iVar20 != 0);
  }
  if ((*(byte *)((int)param_7 + 7) & 2) != 0) {
    uStack_5c = (uint)*(byte *)(param_8 + 0x9a);
    dVar21 = FUN_80262598((double)(FLOAT_80577928 *
                                   ((*(float *)(param_8 + 0x40) +
                                    FLOAT_80577950 *
                                    (float)((double)CONCAT44(local_60,uStack_5c) - DOUBLE_80577938))
                                   / FLOAT_8057792c) - FLOAT_80577930));
    fVar13 = FLOAT_80577950;
    dVar22 = DOUBLE_80577938;
    fVar12 = FLOAT_80577930;
    fVar11 = FLOAT_8057792c;
    fVar10 = FLOAT_80577928;
    iVar19 = (int)dVar21;
    local_58 = (longlong)iVar19;
    *(char *)(iVar15 + 0x9a) =
         (char)((uint)(iVar19 * 0x1000000 + (iVar19 >> 0x1f)) >> 0x18) - (char)(iVar19 >> 0x1f);
    uStack_64 = (uint)*(byte *)(param_8 + 0x9b);
    dVar21 = FUN_80262598((double)(fVar10 * ((*(float *)(param_8 + 0x44) +
                                             fVar13 * (float)((double)CONCAT44(local_68,uStack_64) -
                                                             dVar22)) / fVar11) - fVar12));
    fVar13 = FLOAT_80577950;
    dVar22 = DOUBLE_80577938;
    fVar12 = FLOAT_80577930;
    fVar11 = FLOAT_8057792c;
    fVar10 = FLOAT_80577928;
    iVar19 = (int)dVar21;
    local_50 = (longlong)iVar19;
    *(char *)(iVar15 + 0x9b) =
         (char)((uint)(iVar19 * 0x1000000 + (iVar19 >> 0x1f)) >> 0x18) - (char)(iVar19 >> 0x1f);
    uStack_5c = (uint)*(byte *)(param_8 + 0x9c);
    dVar22 = FUN_80262598((double)(fVar10 * ((*(float *)(param_8 + 0x48) +
                                             fVar13 * (float)((double)CONCAT44(local_60,uStack_5c) -
                                                             dVar22)) / fVar11) - fVar12));
    iVar19 = (int)dVar22;
    local_48 = (longlong)iVar19;
    *(char *)(iVar15 + 0x9c) =
         (char)((uint)(iVar19 * 0x1000000 + (iVar19 >> 0x1f)) >> 0x18) - (char)(iVar19 >> 0x1f);
  }
LAB_8031d0ec:
  FUN_80255a48();
  return;
}
