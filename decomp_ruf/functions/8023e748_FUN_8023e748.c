// ===== 8023e748 FUN_8023e748 =====

void FUN_8023e748(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint *puVar1;
  uint uVar2;
  byte *pbVar3;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  uint uVar4;
  int iVar5;
  undefined4 in_r6;
  uint uVar6;
  short sVar7;
  undefined4 in_r7;
  undefined4 in_r8;
  int iVar8;
  undefined4 in_r9;
  int iVar9;
  undefined4 in_r10;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  undefined8 extraout_f1;
  undefined8 uVar15;
  undefined4 in_stack_ffffffd8;
  
  puVar1 = (uint *)FUN_80255a04();
  uVar15 = extraout_f1;
  FUN_8022c2b0();
  uVar2 = DAT_800000cc;
  uVar4 = *puVar1;
  if (DAT_804e6254 != (uVar4 & 3)) {
    DAT_805716d0 = 1;
    DAT_804e6254 = uVar4 & 3;
  }
  uVar6 = *puVar1 >> 2;
  if ((uVar6 == 4) && (DAT_80571704 == 0)) {
    DAT_80571704 = 1;
    uVar15 = FUN_80228554(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s__________________________________80388c9c,&DAT_804e6230,uVar4,in_r6,
                          in_r7,in_r8,in_r9,in_r10,in_stack_ffffffd8);
    uVar15 = FUN_80228554(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_______C_A_U_T_I_O_N_______80388cc8,extraout_r4,uVar4,in_r6,in_r7,in_r8,
                          in_r9,in_r10,in_stack_ffffffd8);
    uVar15 = FUN_80228554(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_This_TV_format__DEBUG_PAL__is_on_80388cf4,extraout_r4_00,uVar4,in_r6,
                          in_r7,in_r8,in_r9,in_r10,in_stack_ffffffd8);
    uVar15 = FUN_80228554(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_temporary_solution_until_PAL_DAC_80388d20,extraout_r4_01,uVar4,in_r6,
                          in_r7,in_r8,in_r9,in_r10,in_stack_ffffffd8);
    uVar15 = FUN_80228554(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_is_available__Please_do_NOT_use_t_80388d4c,extraout_r4_02,uVar4,in_r6,
                          in_r7,in_r8,in_r9,in_r10,in_stack_ffffffd8);
    uVar15 = FUN_80228554(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_mode_in_real_games____80388d78,extraout_r4_03,uVar4,in_r6,in_r7,in_r8,
                          in_r9,in_r10,in_stack_ffffffd8);
    uVar15 = FUN_80228554(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s__________________________________80388c9c,extraout_r4_04,uVar4,in_r6,
                          in_r7,in_r8,in_r9,in_r10,in_stack_ffffffd8);
  }
  if ((((uVar2 != 1) && (uVar2 != 5)) && ((uVar6 == 1 || (uVar6 == 5)))) ||
     ((((uVar2 == 1 || (uVar2 == 5)) && (uVar6 != 1)) && (uVar6 != 5)))) {
    FUN_802285e4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80570b18,0xa57,
                 s_VIConfigure____Tried_to_change_m_80388da4,uVar2,uVar6,in_r8,in_r9,in_r10,
                 in_stack_ffffffd8);
  }
  if ((uVar6 == 0) || (uVar6 == 2)) {
    DAT_804e6258 = uVar2;
  }
  else {
    DAT_804e6258 = uVar6;
  }
  DAT_804e6230 = *(short *)((int)puVar1 + 10);
  if (DAT_804e6254 == 1) {
    DAT_804e6232 = *(short *)(puVar1 + 3) << 1;
  }
  else {
    DAT_804e6232 = *(ushort *)(puVar1 + 3);
  }
  DAT_804e6234 = *(ushort *)((int)puVar1 + 0xe);
  DAT_804e6242 = *(ushort *)(puVar1 + 1);
  DAT_804e6244 = *(short *)(puVar1 + 2);
  DAT_804e6250 = puVar1[5];
  DAT_804e6246 = 0;
  DAT_804e6248 = 0;
  DAT_804e6236 = DAT_804e6244;
  if (((DAT_804e6254 != 2) && (DAT_804e6254 != 3)) && (DAT_804e6250 == 0)) {
    DAT_804e6236 = DAT_804e6244 << 1;
  }
  uVar2 = countLeadingZeros(DAT_804e6254 - 3);
  DAT_804e6274 = uVar2 >> 5;
  DAT_804e624a = DAT_804e6242;
  DAT_804e624c = DAT_804e6244;
  pbVar3 = FUN_8023d958(DAT_804e6258 * 4 + DAT_804e6254);
  uVar4 = 0x2d0 - DAT_804e6234;
  uVar2 = (int)DAT_804e6230 + (int)DAT_805716cc;
  if ((int)uVar2 <= (int)uVar4) {
    uVar4 = uVar2 & ~((int)uVar2 >> 0x1f);
  }
  iVar9 = (int)DAT_805716ce;
  uVar6 = DAT_804e6232 & 1;
  DAT_804e6238 = (undefined2)uVar4;
  uVar2 = countLeadingZeros(DAT_804e6250);
  iVar5 = (uVar2 >> 5) + 1;
  uVar2 = uVar6;
  if ((int)uVar6 < (short)DAT_804e6232 + iVar9) {
    uVar2 = (short)DAT_804e6232 + iVar9;
  }
  iVar14 = *(short *)(pbVar3 + 2) * 2 - uVar6;
  iVar13 = iVar9 + (short)DAT_804e6232;
  iVar8 = (DAT_804e6236 + iVar13) - iVar14;
  uVar12 = ((short)DAT_804e6232 + iVar9) - uVar6;
  uVar11 = (DAT_804e6236 + iVar13) - iVar14;
  uVar6 = iVar13 - uVar6;
  DAT_804e623a = (ushort)uVar2;
  DAT_804e623c = (DAT_804e6236 + ((ushort)uVar6 & (ushort)((int)uVar6 >> 0x1f))) -
                 ((ushort)iVar8 &
                 (short)((ushort)((uint)-iVar8 >> 0x10) & ~(ushort)((uint)iVar8 >> 0x10)) >> 0xf);
  DAT_804e623e = DAT_804e6248 - (short)((int)(uVar12 & (int)uVar12 >> 0x1f) / iVar5);
  DAT_804e6240 = (DAT_804e624c + (short)((int)(uVar6 & (int)uVar6 >> 0x1f) / iVar5)) -
                 (short)((int)(uVar11 & (int)(-uVar11 & ~uVar11) >> 0x1f) / iVar5);
  if ((*(ushort *)(pbVar3 + 0x18) & 1) == 0) {
    sVar7 = 0;
  }
  else {
    sVar7 = *(short *)(pbVar3 + 0x1a);
  }
  DAT_804e61ea = sVar7 + 1;
  DAT_804e61e8 = (*(ushort *)(pbVar3 + 0x18) >> 1) + 1 | 0x1000;
  if (DAT_804e6254 - 2 < 2) {
    uVar10 = DAT_804e61ba & 0xfffb | 4;
    if (DAT_804e6258 == 8) {
      DAT_804e6224 = DAT_804e6224 & 0xfffe;
    }
    else {
      DAT_804e6224 = DAT_804e6224 & 0xfffe | 1;
    }
  }
  else {
    DAT_804e6224 = DAT_804e6224 & 0xfffe;
    uVar10 = (ushort)((DAT_804e6254 & 1) << 2) | DAT_804e61ba & 0xfffb;
  }
  DAT_804e61ba = (uVar10 & 0xfff7 | (ushort)(DAT_804e6274 << 3)) & 0xfcff;
  if (DAT_804e6258 - 1 < 3) {
    DAT_804e61ba = DAT_804e61ba | (ushort)(DAT_804e6258 << 8);
  }
  DAT_805716d8 = DAT_805716d8 | 0x400000c0;
  uVar2 = (uint)DAT_804e6234;
  uVar10 = DAT_804e624a;
  if (DAT_804e6274 != 0) {
    uVar10 = DAT_804e624a << 1;
  }
  if (uVar10 < uVar2) {
    DAT_804e6202 = (ushort)(((uVar2 + (uint)uVar10 * 0x100) - 1) / uVar2) | 0x1000;
    DAT_805716dc = DAT_805716dc | 0x4000280;
    DAT_804e6228 = uVar10;
  }
  else {
    DAT_805716dc = DAT_805716dc | 0x4000200;
    DAT_804e6202 = 0x100;
  }
  DAT_804e6284 = pbVar3;
  FUN_8023e4d4((int)pbVar3,uVar4 & 0xffff,uVar2);
  DAT_804e61ce = (ushort)pbVar3[0xc] | *(short *)(pbVar3 + 0x10) << 5;
  iVar5 = (int)(DAT_804e6242 + 0xf) >> 4;
  DAT_804e61cc = (ushort)pbVar3[0xe] | *(short *)(pbVar3 + 0x14) << 5;
  DAT_804e61d2 = (ushort)pbVar3[0xd] | *(short *)(pbVar3 + 0x12) << 5;
  DAT_805716d8 = DAT_805716d8 | 0x3c0000;
  DAT_804e61d0 = (ushort)pbVar3[0xf] | *(short *)(pbVar3 + 0x16) << 5;
  DAT_804e625c = (undefined1)iVar5;
  if (DAT_804e6250 == 0) {
    uVar10 = (ushort)iVar5 & 0xff;
  }
  else {
    uVar10 = (ushort)(iVar5 << 1) & 0xfe;
  }
  iVar5 = (int)((uint)DAT_804e624a + (DAT_804e6246 & 0xf) + 0xf) >> 4;
  DAT_805716dc = DAT_805716dc | 0x8000000;
  DAT_804e625d = (undefined1)uVar10;
  DAT_804e6200 = (ushort)(iVar5 << 8) | uVar10;
  DAT_804e626c = (byte)((uint)DAT_804e6246 * 0x10000000 >> 0x1c);
  DAT_804e625e = (undefined1)iVar5;
  if (DAT_805716f0 != 0) {
    FUN_8023e21c(-0x7fb19dd0,(uint *)&DAT_804e6264,(uint *)&DAT_804e6268,(uint *)&DAT_804e627c,
                 (uint *)&DAT_804e6280);
  }
  FUN_8023e5b4((uint)DAT_804e623a,(uint)DAT_804e623c,(ushort)*pbVar3,*(short *)(pbVar3 + 2),
               *(short *)(pbVar3 + 4),*(short *)(pbVar3 + 6),*(short *)(pbVar3 + 8),
               *(short *)(pbVar3 + 10),DAT_804e6270);
  FUN_8022c2d8();
  FUN_80255a50();
  return;
}
