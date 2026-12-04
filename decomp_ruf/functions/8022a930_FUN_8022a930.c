// ===== 8022a930 FUN_8022a930 =====

void FUN_8022a930(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 uVar9;
  int iVar8;
  undefined1 *puVar10;
  byte *pbVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  char *pcVar14;
  int iVar15;
  double dVar16;
  undefined8 uVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  int local_44;
  int local_3c;
  byte local_38;
  byte local_37;
  byte local_36;
  undefined1 local_35;
  int local_34;
  undefined4 local_30;
  uint uStack_2c;
  undefined4 local_28;
  uint uStack_24;
  longlong local_20;
  
  local_30 = 0x43300000;
  local_28 = 0x43300000;
  FUN_8022c2c4();
  uVar5 = (uint)DAT_804e01f0;
  iVar3 = FUN_802550d4((int)DAT_804e01f0);
  uVar4 = FUN_80227210(iVar3 + 1U,0x20);
  DAT_804e01f0 = (char *)FUN_802591b4(uVar4,uVar5,iVar3 + 1U);
  uVar5 = FUN_80227210(0xa1004,0x20);
  uVar6 = FUN_802271d8();
  FUN_8022b5dc(uVar5,uVar6);
  puVar7 = (undefined1 *)FUN_80227210(0x96000,0x20);
  uStack_2c = (uint)DAT_804e01ee;
  uVar4 = (uint)DAT_804e01ec;
  uStack_24 = (uint)DAT_804e01ed;
  dVar23 = (double)(FLOAT_80576b14 * (float)((double)CONCAT44(local_30,uVar4) - DOUBLE_80576b30));
  dVar24 = (double)FLOAT_80576afc;
  dVar20 = (double)FLOAT_80576af8;
  dVar21 = (double)(float)(dVar24 + (double)(FLOAT_80576b00 *
                                             (float)((double)CONCAT44(local_30,uStack_2c) -
                                                    DOUBLE_80576b30) +
                                            FLOAT_80576b04 *
                                            (float)((double)CONCAT44(local_28,uVar4) -
                                                   DOUBLE_80576b30) +
                                            FLOAT_80576b08 *
                                            (float)((double)CONCAT44(local_30,uStack_24) -
                                                   DOUBLE_80576b30)));
  dVar19 = (double)(float)(dVar20 + dVar21);
  dVar22 = (double)FLOAT_80576b24;
  local_38 = DAT_804e01ec;
  dVar18 = (double)(float)(dVar20 + (double)(FLOAT_80576b0c +
                                            FLOAT_80576b10 *
                                            (float)((double)CONCAT44(local_28,uStack_2c) -
                                                   DOUBLE_80576b30) +
                                            (float)(dVar23 - (double)(FLOAT_80576b18 *
                                                                     (float)((double)CONCAT44(
                                                  local_28,uStack_24) - DOUBLE_80576b30)))));
  local_37 = DAT_804e01ed;
  dVar16 = (double)(float)(dVar20 + (double)(FLOAT_80576b0c +
                                            ((FLOAT_80576b10 *
                                              (float)((double)CONCAT44(local_30,uVar4) -
                                                     DOUBLE_80576b30) -
                                             FLOAT_80576b1c *
                                             (float)((double)CONCAT44(local_28,uStack_24) -
                                                    DOUBLE_80576b30)) -
                                            FLOAT_80576b20 *
                                            (float)((double)CONCAT44(local_30,uStack_2c) -
                                                   DOUBLE_80576b30))));
  local_36 = DAT_804e01ee;
  local_35 = DAT_804e01ef;
  if ((dVar19 <= dVar22) && (dVar22 = dVar24, dVar24 <= dVar19)) {
    dVar22 = dVar19;
  }
  dVar24 = (double)FLOAT_80576b28;
  uVar1 = (undefined1)(int)dVar22;
  if ((dVar18 <= dVar24) && (dVar24 = (double)FLOAT_80576afc, dVar24 <= dVar18)) {
    dVar24 = dVar18;
  }
  dVar18 = (double)FLOAT_80576b28;
  uVar2 = (undefined1)(int)dVar24;
  if ((dVar16 <= dVar18) && (dVar18 = (double)FLOAT_80576afc, dVar18 <= dVar16)) {
    dVar18 = dVar16;
  }
  local_20 = (longlong)(int)dVar18;
  iVar3 = 0;
  uVar9 = (undefined1)(int)dVar18;
  local_44 = (uint)CONCAT21(CONCAT11(uVar1,uVar2),uVar9) << 8;
  local_34 = local_44;
  puVar10 = puVar7;
  do {
    iVar15 = 0x14;
    do {
      *puVar10 = uVar1;
      puVar10[1] = uVar2;
      puVar10[2] = uVar1;
      puVar10[3] = uVar9;
      puVar10[4] = uVar1;
      puVar10[5] = uVar2;
      puVar10[6] = uVar1;
      puVar10[7] = uVar9;
      puVar10[8] = uVar1;
      puVar10[9] = uVar2;
      puVar10[10] = uVar1;
      puVar10[0xb] = uVar9;
      puVar10[0xc] = uVar1;
      puVar10[0xd] = uVar2;
      puVar10[0xe] = uVar1;
      puVar10[0xf] = uVar9;
      puVar10[0x10] = uVar1;
      puVar10[0x11] = uVar2;
      puVar10[0x12] = uVar1;
      puVar10[0x13] = uVar9;
      puVar10[0x14] = uVar1;
      puVar10[0x15] = uVar2;
      puVar10[0x16] = uVar1;
      puVar10[0x17] = uVar9;
      puVar10[0x18] = uVar1;
      puVar10[0x19] = uVar2;
      puVar10[0x1a] = uVar1;
      puVar10[0x1b] = uVar9;
      puVar10[0x1c] = uVar1;
      puVar10[0x1d] = uVar2;
      puVar10[0x1e] = uVar1;
      puVar10[0x1f] = uVar9;
      puVar10[0x20] = uVar1;
      puVar10[0x21] = uVar2;
      puVar10[0x22] = uVar1;
      puVar10[0x23] = uVar9;
      puVar10[0x24] = uVar1;
      puVar10[0x25] = uVar2;
      puVar10[0x26] = uVar1;
      puVar10[0x27] = uVar9;
      puVar10[0x28] = uVar1;
      puVar10[0x29] = uVar2;
      puVar10[0x2a] = uVar1;
      puVar10[0x2b] = uVar9;
      puVar10[0x2c] = uVar1;
      puVar10[0x2d] = uVar2;
      puVar10[0x2e] = uVar1;
      puVar10[0x2f] = uVar9;
      puVar10[0x30] = uVar1;
      puVar10[0x31] = uVar2;
      puVar10[0x32] = uVar1;
      puVar10[0x33] = uVar9;
      puVar10[0x34] = uVar1;
      puVar10[0x35] = uVar2;
      puVar10[0x36] = uVar1;
      puVar10[0x37] = uVar9;
      puVar10[0x38] = uVar1;
      puVar10[0x39] = uVar2;
      puVar10[0x3a] = uVar1;
      puVar10[0x3b] = uVar9;
      puVar10[0x3c] = uVar1;
      puVar10[0x3d] = uVar2;
      puVar10[0x3e] = uVar1;
      puVar10[0x3f] = uVar9;
      puVar10 = puVar10 + 0x40;
      iVar15 = iVar15 + -1;
    } while (iVar15 != 0);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 0x1e0);
  uVar17 = FUN_8023f294(puVar7);
  FUN_8022a61c(uVar17,dVar18,dVar24,dVar19,dVar20,dVar21,dVar22,dVar23);
  FUN_8023f180();
  iVar3 = FUN_8023f378();
  do {
    iVar15 = FUN_8023f378();
  } while (iVar15 - iVar3 < 2);
  uStack_24 = (uint)DAT_804e01ea;
  uVar4 = (uint)DAT_804e01e8;
  uStack_2c = (uint)DAT_804e01e9;
  dVar23 = (double)(FLOAT_80576b14 * (float)((double)CONCAT44(local_28,uVar4) - DOUBLE_80576b30));
  dVar24 = (double)FLOAT_80576afc;
  dVar20 = (double)FLOAT_80576af8;
  dVar21 = (double)(float)(dVar24 + (double)(FLOAT_80576b00 *
                                             (float)((double)CONCAT44(local_28,uStack_24) -
                                                    DOUBLE_80576b30) +
                                            FLOAT_80576b04 *
                                            (float)((double)CONCAT44(local_30,uVar4) -
                                                   DOUBLE_80576b30) +
                                            FLOAT_80576b08 *
                                            (float)((double)CONCAT44(local_28,uStack_2c) -
                                                   DOUBLE_80576b30)));
  dVar19 = (double)(float)(dVar20 + dVar21);
  dVar22 = (double)FLOAT_80576b24;
  dVar18 = (double)(float)(dVar20 + (double)(FLOAT_80576b0c +
                                            FLOAT_80576b10 *
                                            (float)((double)CONCAT44(local_30,uStack_24) -
                                                   DOUBLE_80576b30) +
                                            (float)(dVar23 - (double)(FLOAT_80576b18 *
                                                                     (float)((double)CONCAT44(
                                                  local_30,uStack_2c) - DOUBLE_80576b30)))));
  dVar16 = (double)(float)(dVar20 + (double)(FLOAT_80576b0c +
                                            ((FLOAT_80576b10 *
                                              (float)((double)CONCAT44(local_28,uVar4) -
                                                     DOUBLE_80576b30) -
                                             FLOAT_80576b1c *
                                             (float)((double)CONCAT44(local_30,uStack_2c) -
                                                    DOUBLE_80576b30)) -
                                            FLOAT_80576b20 *
                                            (float)((double)CONCAT44(local_28,uStack_24) -
                                                   DOUBLE_80576b30))));
  if ((dVar19 <= dVar22) && (dVar22 = dVar24, dVar24 <= dVar19)) {
    dVar22 = dVar19;
  }
  dVar24 = (double)FLOAT_80576b28;
  if ((dVar18 <= dVar24) && (dVar24 = (double)FLOAT_80576afc, dVar24 <= dVar18)) {
    dVar24 = dVar18;
  }
  dVar18 = (double)FLOAT_80576b28;
  if ((dVar16 <= dVar18) && (dVar18 = (double)FLOAT_80576afc, dVar18 <= dVar16)) {
    dVar18 = dVar16;
  }
  local_20 = (longlong)(int)dVar18;
  pbVar11 = (byte *)&local_3c;
  uVar6 = 0x1e0;
  uVar12 = 0x30;
  uVar13 = 100;
  iVar15 = (uint)CONCAT21(CONCAT11((char)(int)dVar22,(char)(int)dVar24),(char)(int)dVar18) << 8;
  uVar5 = (uint)*(ushort *)(uVar5 + 0xe);
  pcVar14 = DAT_804e01f0;
  local_3c = iVar15;
  FUN_8022a2f8(puVar7,0x280,0x1e0,pbVar11,0x30,100,uVar5,DAT_804e01f0);
  FUN_80227738((uint)puVar7,0x96000);
  FUN_8023f300(0);
  uVar17 = FUN_8023f180();
  iVar3 = FUN_8023f378();
  do {
    iVar8 = FUN_8023f378();
  } while (iVar8 - iVar3 < 1);
  FUN_8022c2b0();
  FUN_80228554(uVar17,dVar18,dVar24,dVar19,dVar20,dVar21,dVar22,dVar23,&DAT_80570a70,DAT_804e01f0,
               uVar6,pbVar11,uVar12,uVar13,uVar5,pcVar14,iVar15);
  FUN_802250a8();
  return;
}
