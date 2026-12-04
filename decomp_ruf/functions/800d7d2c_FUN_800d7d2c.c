// ===== 800d7d2c FUN_800d7d2c =====

/* WARNING: Removing unreachable block (ram,0x800d8124) */
/* WARNING: Removing unreachable block (ram,0x800d811c) */
/* WARNING: Removing unreachable block (ram,0x800d7d44) */
/* WARNING: Removing unreachable block (ram,0x800d7d3c) */

void FUN_800d7d2c(undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined4 param_9,
                 undefined4 param_10,int param_11)

{
  char *pcVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined *puVar10;
  float *pfVar11;
  float *pfVar12;
  char *pcVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  double dVar20;
  double in_f30;
  double dVar21;
  double in_f31;
  double dVar22;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar23;
  int iStackY_14c;
  uint in_stack_fffffeb8;
  uint local_144;
  uint local_140;
  uint local_13c;
  int iStack_138;
  uint local_134;
  undefined4 auStack_130 [2];
  float local_128;
  float local_124;
  int aiStack_120 [2];
  float local_118;
  float local_114;
  float local_110;
  undefined4 uStack_10c;
  undefined4 local_108 [10];
  undefined4 auStack_e0 [10];
  undefined4 auStack_b8 [10];
  undefined4 auStack_90 [10];
  undefined4 local_68;
  uint uStack_64;
  undefined8 local_60;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar23 = FUN_802559ec();
  pfVar12 = (float *)uVar23;
  puVar7 = &uStack_10c;
  pcVar13 = s_E025_04_9_80338b0c + 8;
  iVar19 = 0x14;
  do {
    pcVar1 = pcVar13 + 4;
    pcVar13 = pcVar13 + 8;
    uVar6 = *(undefined4 *)pcVar13;
    puVar7[1] = *(undefined4 *)pcVar1;
    puVar7 = puVar7 + 2;
    *puVar7 = uVar6;
    iVar19 = iVar19 + -1;
  } while (iVar19 != 0);
  uStack_64 = (uint)((ulonglong)uVar23 >> 0x20) ^ 0x80000000;
  iVar17 = 0;
  local_68 = 0x43300000;
  iVar19 = (int)ABS((float)((double)CONCAT44(0x43300000,uStack_64) - DOUBLE_805739d8));
  local_60 = (double)(longlong)iVar19;
  if (iVar19 == 0) {
    iVar17 = 1;
  }
  else {
    for (iVar9 = iVar19; 0 < iVar9; iVar9 = iVar9 - (iVar9 >> 0x1f)) {
      iVar17 = iVar17 + 1;
      iVar9 = iVar9 / 10 + (iVar9 >> 0x1f);
    }
  }
  dVar20 = DOUBLE_805739d8;
  puVar7 = FUN_80311554();
  local_134 = 0;
  dVar22 = (double)FLOAT_805739d4;
  dVar21 = DOUBLE_805739d8;
  for (uVar16 = 0; (int)uVar16 < iVar17; uVar16 = uVar16 + 1) {
    puVar8 = (undefined4 *)FUN_800d7c88();
    if (puVar8 != (undefined4 *)0x0) {
      iVar9 = iVar19 / 10 + (iVar19 >> 0x1f);
      iVar18 = iVar19 + (iVar9 - (iVar9 >> 0x1f)) * -10;
      iVar19 = iVar9 - (iVar9 >> 0x1f);
      if (((int)uVar16 < 0) || (3 < (int)uVar16)) break;
      if (param_11 == 2) {
        puVar10 = FUN_8031f650();
        dVar20 = (double)FUN_8031facc((int *)&local_144,(int)puVar10,auStack_b8[iVar18],0);
        local_134 = local_144;
      }
      else if (param_11 < 2) {
        if (param_11 == 0) {
          puVar10 = FUN_8031f650();
          dVar20 = (double)FUN_8031facc((int *)&local_13c,(int)puVar10,local_108[iVar18],0);
          local_134 = local_13c;
        }
        else if (-1 < param_11) {
          puVar10 = FUN_8031f650();
          dVar20 = (double)FUN_8031facc((int *)&local_140,(int)puVar10,auStack_e0[iVar18],0);
          local_134 = local_140;
        }
      }
      else if (param_11 < 4) {
        puVar10 = FUN_8031f650();
        dVar20 = (double)FUN_8031facc(auStack_130 + -6,(int)puVar10,auStack_90[iVar18],0);
        local_134 = in_stack_fffffeb8;
      }
      uVar5 = local_134;
      bVar4 = true;
      bVar3 = true;
      bVar2 = true;
      uVar15 = local_134 & 0xff000000;
      iVar9 = 1;
      iVar18 = 1;
      iVar14 = 1;
      if ((uVar15 != 0x80000000) && ((local_134 & 0xff800000) != 0x81000000)) {
        iVar14 = 0;
      }
      if ((iVar14 == 0) && ((local_134 & 0xf8000000) != 0x90000000)) {
        iVar18 = 0;
      }
      if ((iVar18 == 0) && (uVar15 != 0xc0000000)) {
        iVar9 = 0;
      }
      if ((iVar9 == 0) && ((local_134 & 0xff800000) != 0xc1000000)) {
        bVar2 = false;
      }
      if ((!bVar2) && ((local_134 & 0xf8000000) != 0xd0000000)) {
        bVar3 = false;
      }
      if ((!bVar3) && ((local_134 & 0xffffc000) != 0xe0000000)) {
        bVar4 = false;
      }
      if (!bVar4) {
        FUN_802e41c0(dVar20,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s_res_emitter_ac_h_803568fc,0x5f,s_NW4R_Pointer_Error_mData___p__is_803568c8,
                     local_134,iVar9,iVar18,iVar14,uVar15,in_stack_fffffeb8);
      }
      iVar9 = FUN_80311714(puVar7,uVar5,1,0);
      FUN_80320fa8(aiStack_120,iVar9);
      iVar9 = FUN_80321010(aiStack_120);
      if (iVar9 == 0) break;
      FUN_80335834(&iStack_138,(int *)&local_134);
      pfVar11 = (float *)FUN_8033584c(&iStack_138);
      local_128 = *pfVar11;
      local_124 = pfVar11[1];
      local_110 = pfVar12[2];
      param_4 = (double)local_110;
      local_114 = pfVar12[1];
      param_3 = (double)local_114;
      local_60 = (double)CONCAT44(0x43300000,uVar16 ^ 0x80000000);
      param_2 = (double)(float)(local_60 - dVar21);
      local_118 = -(float)(param_2 * (double)(float)(dVar22 + (double)local_128) - (double)*pfVar12)
      ;
      iVar9 = FUN_80321010(aiStack_120);
      iVar9 = FUN_803111f8(iVar9);
      *(float *)(iVar9 + 0x90) = local_118;
      *(float *)(iVar9 + 0x94) = local_114;
      *(float *)(iVar9 + 0x98) = local_110;
      FUN_80313cec();
      FUN_80320f94(auStack_130,aiStack_120);
      dVar20 = (double)FUN_800d83c0(puVar8,auStack_130,0x92,pfVar12);
      if (local_134 == 0) break;
    }
  }
  FUN_80255a38();
  return;
}
