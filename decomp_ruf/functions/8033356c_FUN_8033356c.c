// ===== 8033356c FUN_8033356c =====

/* WARNING: Removing unreachable block (ram,0x80333abc) */
/* WARNING: Removing unreachable block (ram,0x80333ab4) */
/* WARNING: Removing unreachable block (ram,0x80333aac) */
/* WARNING: Removing unreachable block (ram,0x80333aa4) */
/* WARNING: Removing unreachable block (ram,0x80333a14) */
/* WARNING: Removing unreachable block (ram,0x803339ec) */
/* WARNING: Removing unreachable block (ram,0x803339e4) */
/* WARNING: Removing unreachable block (ram,0x803339c0) */
/* WARNING: Removing unreachable block (ram,0x8033399c) */
/* WARNING: Removing unreachable block (ram,0x8033396c) */
/* WARNING: Removing unreachable block (ram,0x80333824) */
/* WARNING: Removing unreachable block (ram,0x803337f4) */
/* WARNING: Removing unreachable block (ram,0x803337d0) */
/* WARNING: Removing unreachable block (ram,0x803337c8) */
/* WARNING: Removing unreachable block (ram,0x803337b8) */
/* WARNING: Removing unreachable block (ram,0x803337ac) */
/* WARNING: Removing unreachable block (ram,0x803336cc) */
/* WARNING: Removing unreachable block (ram,0x803336c4) */
/* WARNING: Removing unreachable block (ram,0x803336b4) */
/* WARNING: Removing unreachable block (ram,0x803336b0) */
/* WARNING: Removing unreachable block (ram,0x803336a4) */
/* WARNING: Removing unreachable block (ram,0x803336a0) */
/* WARNING: Removing unreachable block (ram,0x80333594) */
/* WARNING: Removing unreachable block (ram,0x8033358c) */
/* WARNING: Removing unreachable block (ram,0x80333584) */
/* WARNING: Removing unreachable block (ram,0x8033357c) */

void FUN_8033356c(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  ushort uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  ulonglong uVar8;
  float fVar9;
  int *piVar10;
  undefined *puVar11;
  code *pcVar12;
  code *pcVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  uint uVar21;
  uint uVar22;
  float fVar23;
  uint uVar24;
  float fVar25;
  int iVar26;
  int iVar27;
  double dVar28;
  double in_f28;
  double in_f29;
  double dVar29;
  double in_f30;
  double dVar30;
  double in_f31;
  double dVar31;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar32;
  float local_110 [4];
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  float local_c4;
  undefined4 local_98;
  uint uStack_94;
  undefined4 local_90;
  uint uStack_8c;
  float local_38;
  float fStack_34;
  float local_28;
  float fStack_24;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_28 = (float)in_f29;
  fStack_24 = (float)in_ps29_1;
  local_38 = (float)in_f28;
  fStack_34 = (float)in_ps28_1;
  uVar32 = FUN_802559d8();
  piVar10 = (int *)((ulonglong)uVar32 >> 0x20);
  piVar17 = (int *)uVar32;
  iVar26 = *piVar17;
  local_98 = 0x43300000;
  iVar27 = *(int *)(iVar26 + 0x24);
  local_90 = 0x43300000;
  puVar11 = (undefined *)(**(code **)(*piVar10 + 0x18))(piVar10,iVar26);
  uVar2 = *(ushort *)(iVar27 + 0x9c);
  pcVar12 = (code *)(**(code **)(*piVar10 + 0x10))(piVar10,uVar2 & 0x800);
  pcVar13 = (code *)(**(code **)(*piVar10 + 0x14))(piVar10,uVar2 & 0x800);
  uStack_94 = (uint)*(char *)(iVar27 + 0x145);
  uStack_8c = (int)*(char *)(iVar27 + 0x146) ^ 0x80000000;
  iVar14 = *(int *)(*piVar17 + 0x3c);
  dVar31 = (double)(FLOAT_80577d10 *
                   (float)((double)(CONCAT44(local_98,uStack_94) ^ 0x80000000) - DOUBLE_80577d08));
  dVar30 = (double)(FLOAT_80577d10 *
                   (float)((double)(CONCAT44(local_90,(int)*(char *)(iVar27 + 0x146)) ^ 0x80000000)
                          - DOUBLE_80577d08));
  while ((iVar14 != 0 && (*(int *)(iVar14 + 0xc) != 1))) {
    uVar15 = (uint)*(ushort *)(*piVar17 + 0x42);
    for (iVar14 = *(int *)(iVar14 + uVar15); (iVar14 != 0 && (*(int *)(iVar14 + 0xc) != 1));
        iVar14 = *(int *)(iVar14 + uVar15)) {
    }
  }
  fVar5 = (float)piVar17[0x29] - *(float *)(iVar14 + 0xac);
  fVar6 = (float)piVar17[0x2a] - *(float *)(iVar14 + 0xb0);
  uVar15 = (uint)*(ushort *)(iVar26 + 0x50);
  fVar7 = (float)piVar17[0x2b] - *(float *)(iVar14 + 0xb4);
  if ((*(byte *)(iVar27 + 0x14e) & 0xc0) == 0x40) {
    dVar28 = (double)FLOAT_80577cf4;
  }
  else {
    dVar28 = (double)(float)((double)(CONCAT44(local_98,uVar15) ^ 0x80000000) - DOUBLE_80577d08);
    dVar29 = (double)(float)(1.0 / dVar28);
    dVar28 = -(dVar28 * dVar29 * dVar29 - (dVar29 + dVar29));
    uStack_94 = uVar15;
  }
  uStack_94 = uStack_94 ^ 0x80000000;
  iVar14 = 1;
  uVar24 = 0;
  if ((uVar2 & 0x800) != 0) {
    iVar14 = -1;
    uVar24 = uVar15;
  }
  iVar16 = (*pcVar12)(iVar26);
  uStack_8c = uVar24 ^ 0x80000000;
  FUN_80330f84(dVar31,dVar30,
               (double)(float)(dVar28 * (double)(float)((double)(CONCAT44(local_90,uVar24) ^
                                                                0x80000000) - DOUBLE_80577d08)),
               piVar10,local_110,(int)piVar17,param_4,iVar16,puVar11);
  bVar1 = (uVar2 & 0x800) == 0;
  uVar24 = uVar24 + iVar14;
  if (bVar1) {
    uStack_94 = uVar24 ^ 0x80000000;
    uVar8 = CONCAT44(local_98,uVar24);
    uVar24 = uVar24 + iVar14;
    local_c4 = (float)(dVar28 * (double)(float)((double)(uVar8 ^ 0x80000000) - DOUBLE_80577d08));
    local_e8 = local_110[0];
    local_e4 = local_110[1];
    local_e0 = local_110[2];
    local_dc = local_110[3];
    local_d8 = local_100;
    local_d4 = local_fc;
    local_d0 = local_f8;
    local_cc = local_f4;
    local_c8 = local_f0;
    local_110[0] = local_110[0] + fVar5;
    local_110[1] = local_110[1] + fVar6;
    local_110[2] = local_110[2] + fVar7;
    FUN_80331884(piVar10,param_3,(uint)*(byte *)(iVar27 + 0x14c),local_110,local_110,local_110 + 10,
                 param_4,(float *)piVar17[0x35]);
  }
  iVar16 = (*pcVar13)(iVar26,iVar16);
  uVar15 = (uint)bVar1;
  uVar22 = 0;
  dVar29 = DOUBLE_80577d08;
  while (uVar21 = uVar15, iVar16 != 0) {
    uStack_8c = uVar24 ^ 0x80000000;
    uVar15 = (int)(uVar21 + 1) % 3;
    FUN_80330f84(dVar31,dVar30,
                 (double)(float)(dVar28 * (double)(float)((double)(CONCAT44(local_90,uVar24) ^
                                                                  0x80000000) - dVar29)),piVar10,
                 local_110 + uVar15 * 10,(int)piVar17,param_4,iVar16,puVar11);
    FUN_80331884(piVar10,param_3,(uint)*(byte *)(iVar27 + 0x14c),local_110 + uVar22 * 10,
                 local_110 + uVar21 * 10,local_110 + uVar15 * 10,param_4,(float *)piVar17[0x35]);
    iVar16 = (*pcVar13)(iVar26,iVar16);
    uVar24 = uVar24 + iVar14;
    uVar22 = uVar21;
  }
  uVar15 = uVar21;
  if ((uVar2 & 0x800) != 0) {
    uStack_94 = uVar24 ^ 0x80000000;
    uVar8 = CONCAT44(local_98,uVar24);
    fVar4 = local_110[uVar21 * 10 + 1];
    fVar25 = local_110[uVar21 * 10 + 6];
    uVar15 = (int)(uVar21 + 1) % 3;
    fVar19 = local_110[uVar21 * 10 + 3];
    fVar18 = local_110[uVar21 * 10 + 4];
    fVar9 = local_110[uVar21 * 10 + 5];
    fVar23 = local_110[uVar21 * 10 + 7];
    fVar20 = local_110[uVar21 * 10 + 8];
    fVar3 = local_110[uVar21 * 10 + 2];
    local_110[uVar15 * 10] = local_110[uVar21 * 10] + fVar5;
    local_110[uVar15 * 10 + 1] = fVar4 + fVar6;
    local_110[uVar15 * 10 + 2] = fVar3 + fVar7;
    local_110[uVar15 * 10 + 3] = fVar19;
    local_110[uVar15 * 10 + 4] = fVar18;
    local_110[uVar15 * 10 + 5] = fVar9;
    local_110[uVar15 * 10 + 6] = fVar25;
    local_110[uVar15 * 10 + 7] = fVar23;
    local_110[uVar15 * 10 + 8] = fVar20;
    local_110[uVar15 * 10 + 9] =
         (float)(dVar28 * (double)(float)((double)(uVar8 ^ 0x80000000) - DOUBLE_80577d08));
    FUN_80331884(piVar10,param_3,(uint)*(byte *)(iVar27 + 0x14c),local_110 + uVar22 * 10,
                 local_110 + uVar21 * 10,local_110 + uVar15 * 10,param_4,(float *)piVar17[0x35]);
    uVar22 = uVar21;
  }
  FUN_80331884(piVar10,param_3,(uint)*(byte *)(iVar27 + 0x14c),local_110 + uVar22 * 10,
               local_110 + uVar15 * 10,local_110 + uVar15 * 10,param_4,(float *)piVar17[0x35]);
  FUN_80255a24();
  return;
}
