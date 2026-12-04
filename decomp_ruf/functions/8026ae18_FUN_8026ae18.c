// ===== 8026ae18 FUN_8026ae18 =====

undefined4
FUN_8026ae18(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 extraout_r4;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 in_r11;
  undefined4 in_r12;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  uint uVar33;
  uint in_MSR;
  undefined4 uVar34;
  
  uVar2 = *param_1;
  puVar3 = (undefined1 *)param_1[1];
  uVar4 = param_1[2];
  uVar1 = *(ushort *)((int)param_1 + 0x1a2);
  uVar12 = (uint)uVar1;
  uVar13 = uVar1 & 2;
  if ((uVar1 & 2) == 0) {
    uVar14 = param_1[0xd];
    uVar15 = param_1[0xe];
    uVar16 = param_1[0xf];
    uVar17 = param_1[0x10];
    uVar18 = param_1[0x11];
    uVar19 = param_1[0x12];
    uVar20 = param_1[0x13];
    uVar21 = param_1[0x14];
    uVar22 = param_1[0x15];
    uVar23 = param_1[0x16];
    uVar24 = param_1[0x17];
    uVar25 = param_1[0x18];
    uVar26 = param_1[0x19];
    uVar27 = param_1[0x1a];
    uVar28 = param_1[0x1b];
    uVar29 = param_1[0x1c];
    uVar30 = param_1[0x1d];
    uVar31 = param_1[0x1e];
  }
  else {
    *(ushort *)((int)param_1 + 0x1a2) = uVar1 & 0xfffd;
    uVar12 = param_1[5];
    uVar13 = param_1[6];
    param_5 = param_1[7];
    param_6 = param_1[8];
    param_7 = param_1[9];
    param_8 = param_1[10];
    in_r11 = param_1[0xb];
    in_r12 = param_1[0xc];
    uVar14 = param_1[0xd];
    uVar15 = param_1[0xe];
    uVar16 = param_1[0xf];
    uVar17 = param_1[0x10];
    uVar18 = param_1[0x11];
    uVar19 = param_1[0x12];
    uVar20 = param_1[0x13];
    uVar21 = param_1[0x14];
    uVar22 = param_1[0x15];
    uVar23 = param_1[0x16];
    uVar24 = param_1[0x17];
    uVar25 = param_1[0x18];
    uVar26 = param_1[0x19];
    uVar27 = param_1[0x1a];
    uVar28 = param_1[0x1b];
    uVar29 = param_1[0x1c];
    uVar30 = param_1[0x1d];
    uVar31 = param_1[0x1e];
  }
  uVar6 = param_1[0x20];
  uVar7 = param_1[0x22];
  uVar8 = param_1[0x23];
  uVar33 = in_MSR & 0x9000;
  uVar9 = param_1[3];
  uVar10 = param_1[4];
  uVar5 = param_1[0x66];
  uVar11 = param_1[0x67];
  uVar32 = param_1[0x1f];
  uVar6 = uVar6 & 0xf0000000 | (uint)((byte)(uVar6 >> 0x18) & 0xf) << 0x18 |
          (uint)((byte)(uVar6 >> 0x14) & 0xf) << 0x14 | (uint)((byte)(uVar6 >> 0x10) & 0xf) << 0x10
          | (uint)((byte)(uVar6 >> 0xc) & 0xf) << 0xc | (uint)((byte)(uVar6 >> 8) & 0xf) << 8 |
          (uint)((byte)(uVar6 >> 4) & 0xf) << 4 | (uint)((byte)uVar6 & 0xf);
  sync(0);
  sync(0);
  DAT_80502710 = (undefined2)param_2;
  uVar34 = param_1[0x21];
  if (param_2 == 0x500) {
    DAT_80502be4 = param_1[0x21];
    FUN_8026aea0();
    if ((*DAT_805027b4 == '\0') || (DAT_8038f460 == '\x01')) {
      returnFromInterrupt(uVar33,uVar11);
      return DAT_80502bf4;
    }
    DAT_805027b0 = 1;
    uVar10 = extraout_r4;
    uVar34 = DAT_80502be4;
  }
  if (DAT_8038f460 == '\0') {
    DAT_80502ab0._0_2_ = DAT_80502710;
    DAT_80502ab0._2_2_ = DAT_80502710;
    DAT_805027b8 = uVar2;
    DAT_805027bc = puVar3;
    DAT_805027c0 = uVar4;
    DAT_805027c4 = uVar9;
    DAT_805027c8 = uVar10;
    DAT_805027cc = uVar12;
    DAT_805027d0 = uVar13;
    DAT_805027d4 = param_5;
    DAT_805027d8 = param_6;
    DAT_805027dc = param_7;
    DAT_805027e0 = param_8;
    DAT_805027e4 = in_r11;
    DAT_805027e8 = in_r12;
    DAT_805027ec = uVar14;
    DAT_805027f0 = uVar15;
    DAT_805027f4 = uVar16;
    DAT_805027f8 = uVar17;
    DAT_805027fc = uVar18;
    DAT_80502800 = uVar19;
    DAT_80502804 = uVar20;
    DAT_80502808 = uVar21;
    DAT_8050280c = uVar22;
    DAT_80502810 = uVar23;
    DAT_80502814 = uVar24;
    DAT_80502818 = uVar25;
    DAT_8050281c = uVar26;
    DAT_80502820 = uVar27;
    DAT_80502824 = uVar28;
    DAT_80502828 = uVar29;
    DAT_8050282c = uVar30;
    DAT_80502830 = uVar31;
    DAT_80502834 = uVar32;
    DAT_80502838 = uVar5;
    DAT_8050283c = uVar34;
    DAT_80502840 = uVar6;
    DAT_80502844 = uVar7;
    DAT_80502848 = uVar8;
    FUN_8026a5d0();
    DAT_8038f460 = 1;
    sync(0);
    sync(0);
    uVar2 = FUN_80269518();
    return uVar2;
  }
  DAT_8038f45c._0_2_ = DAT_80502710;
  DAT_8038f454 = uVar5;
  DAT_8038f461 = 1;
  returnFromInterrupt(uVar33,uVar11);
  return uVar9;
}
