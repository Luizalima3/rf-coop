// ===== 801e29a8 FUN_801e29a8 =====

/* WARNING: Removing unreachable block (ram,0x801e2c4c) */
/* WARNING: Removing unreachable block (ram,0x801e2c44) */
/* WARNING: Removing unreachable block (ram,0x801e2c3c) */
/* WARNING: Removing unreachable block (ram,0x801e2c34) */
/* WARNING: Removing unreachable block (ram,0x801e2c2c) */
/* WARNING: Removing unreachable block (ram,0x801e2c24) */
/* WARNING: Removing unreachable block (ram,0x801e2c1c) */
/* WARNING: Removing unreachable block (ram,0x801e2c14) */
/* WARNING: Removing unreachable block (ram,0x801e2c0c) */
/* WARNING: Removing unreachable block (ram,0x801e29f8) */
/* WARNING: Removing unreachable block (ram,0x801e29f0) */
/* WARNING: Removing unreachable block (ram,0x801e29e8) */
/* WARNING: Removing unreachable block (ram,0x801e29e0) */
/* WARNING: Removing unreachable block (ram,0x801e29d8) */
/* WARNING: Removing unreachable block (ram,0x801e29d0) */
/* WARNING: Removing unreachable block (ram,0x801e29c8) */
/* WARNING: Removing unreachable block (ram,0x801e29c0) */
/* WARNING: Removing unreachable block (ram,0x801e29b8) */

void FUN_801e29a8(void)

{
  double dVar1;
  double dVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int *piVar7;
  undefined4 *puVar8;
  float *pfVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double in_f23;
  double dVar17;
  double in_f24;
  double dVar18;
  double in_f25;
  double dVar19;
  double in_f26;
  double dVar20;
  double in_f27;
  double dVar21;
  double in_f28;
  double dVar22;
  double in_f29;
  double dVar23;
  double in_f30;
  double in_f31;
  double in_ps23_1;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar24;
  float local_cc;
  float local_c8;
  float local_c4;
  undefined4 local_c0;
  uint uStack_bc;
  undefined4 local_b8;
  uint uStack_b4;
  float local_88;
  float fStack_84;
  float local_78;
  float fStack_74;
  float local_68;
  float fStack_64;
  float local_58;
  float fStack_54;
  float local_48;
  float fStack_44;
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
  local_48 = (float)in_f27;
  fStack_44 = (float)in_ps27_1;
  local_58 = (float)in_f26;
  fStack_54 = (float)in_ps26_1;
  local_68 = (float)in_f25;
  fStack_64 = (float)in_ps25_1;
  local_78 = (float)in_f24;
  fStack_74 = (float)in_ps24_1;
  local_88 = (float)in_f23;
  fStack_84 = (float)in_ps23_1;
  piVar7 = (int *)FUN_80255a00();
  local_c0 = 0x43300000;
  local_b8 = 0x43300000;
  FUN_801dd9ec((int)piVar7,0);
  *(float *)(piVar7[7] + 0x18) = FLOAT_80576200;
  puVar8 = (undefined4 *)FUN_801ddae8(piVar7);
  FUN_801dda74((double)FLOAT_80576200,(double)FLOAT_80576220,piVar7,0xe9,puVar8,&DAT_804890c8);
  pfVar9 = (float *)FUN_801dda54(piVar7);
  local_cc = *pfVar9;
  local_c8 = pfVar9[1];
  local_c4 = pfVar9[2];
  dVar13 = FUN_801dc33c(&local_cc);
  dVar23 = (double)FLOAT_805761f0;
  local_c8 = (float)((double)FLOAT_805762a8 + dVar13);
  dVar14 = (double)FUN_801dc57c(2);
  dVar17 = (double)FLOAT_80576204;
  dVar18 = (double)FLOAT_805761f4;
  dVar19 = (double)FLOAT_80576200;
  dVar20 = (double)FLOAT_8057621c;
  dVar21 = (double)FLOAT_805762f8;
  dVar22 = (double)FLOAT_80576298;
  dVar13 = DOUBLE_80576210;
  for (iVar12 = 0; fVar6 = local_c4, fVar5 = local_c8, fVar4 = local_cc, uVar11 = DAT_805709ac,
      iVar12 < (int)DAT_805709ac; iVar12 = iVar12 + 1) {
    dVar15 = FUN_80262b10(dVar23);
    uVar3 = DAT_805709b0;
    uStack_bc = DAT_805709b0 ^ 0x80000000;
    dVar1 = (double)(CONCAT44(local_c0,DAT_805709b0) ^ 0x80000000) - dVar13;
    dVar16 = FUN_80262704(dVar23);
    uStack_bc = uVar11 ^ 0x80000000;
    uStack_b4 = uVar3 ^ 0x80000000;
    dVar2 = (double)(CONCAT44(local_b8,uVar3) ^ 0x80000000) - dVar13;
    dVar23 = (double)(float)(dVar18 * (double)(float)(dVar17 / (double)(float)((double)(CONCAT44(
                                                  local_c0,uVar11) ^ 0x80000000) - dVar13)) + dVar23
                            );
    uVar24 = FUN_801e00fc(*piVar7);
    iVar10 = (int)((ulonglong)uVar24 >> 0x20);
    if (iVar10 != 0) {
      if ((*(int **)(iVar10 + 0xe4) != (int *)0x0) &&
         (uVar11 = FUN_80320fe4(*(int **)(iVar10 + 0xe4)), uVar11 != 0)) {
        FUN_80157f30(*(int **)(iVar10 + 0xe4));
      }
      *(undefined4 *)(iVar10 + 0xe4) = 0;
      uVar11 = DAT_805709b4;
      *(undefined4 *)(iVar10 + 0xe8) = 0xf7;
      uStack_b4 = uVar11 ^ 0x80000000;
      *(float *)(iVar10 + 0xec) = (float)dVar19;
      *(float *)(iVar10 + 0xf0) = (float)dVar20;
      *(undefined4 *)(iVar10 + 0xf8) = 0;
      *(float *)(iVar10 + 0xf4) = (float)dVar17;
      *(float *)(iVar10 + 8) = (float)dVar1 * (float)dVar15 + fVar4;
      *(float *)(iVar10 + 0xc) = fVar5;
      *(float *)(iVar10 + 0x10) = (float)dVar2 * (float)dVar16 + fVar6;
      *(float *)(iVar10 + 0x18c) =
           (float)((double)(CONCAT44(local_b8,uVar11) ^ 0x80000000) - dVar13);
      *(float *)(iVar10 + 400) = (float)dVar21;
      *(float *)(iVar10 + 0x20) = (float)dVar22;
      *(undefined4 *)(iVar10 + 0x1c0) = 0x239d;
      *(undefined4 *)(iVar10 + 0x30) = 0x8080c5;
      *(float *)(iVar10 + 0x24) = (float)dVar14;
      FUN_801dc5ac(iVar10,(int *)*piVar7);
    }
  }
  FUN_80255a4c();
  return;
}
