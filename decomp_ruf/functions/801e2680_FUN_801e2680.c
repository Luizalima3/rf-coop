// ===== 801e2680 FUN_801e2680 =====

/* WARNING: Removing unreachable block (ram,0x801e2978) */
/* WARNING: Removing unreachable block (ram,0x801e2970) */
/* WARNING: Removing unreachable block (ram,0x801e2968) */
/* WARNING: Removing unreachable block (ram,0x801e2960) */
/* WARNING: Removing unreachable block (ram,0x801e2958) */
/* WARNING: Removing unreachable block (ram,0x801e2950) */
/* WARNING: Removing unreachable block (ram,0x801e2948) */
/* WARNING: Removing unreachable block (ram,0x801e2940) */
/* WARNING: Removing unreachable block (ram,0x801e2938) */
/* WARNING: Removing unreachable block (ram,0x801e2930) */
/* WARNING: Removing unreachable block (ram,0x801e2928) */
/* WARNING: Removing unreachable block (ram,0x801e26e0) */
/* WARNING: Removing unreachable block (ram,0x801e26d8) */
/* WARNING: Removing unreachable block (ram,0x801e26d0) */
/* WARNING: Removing unreachable block (ram,0x801e26c8) */
/* WARNING: Removing unreachable block (ram,0x801e26c0) */
/* WARNING: Removing unreachable block (ram,0x801e26b8) */
/* WARNING: Removing unreachable block (ram,0x801e26b0) */
/* WARNING: Removing unreachable block (ram,0x801e26a8) */
/* WARNING: Removing unreachable block (ram,0x801e26a0) */
/* WARNING: Removing unreachable block (ram,0x801e2698) */
/* WARNING: Removing unreachable block (ram,0x801e2690) */

void FUN_801e2680(void)

{
  int *piVar1;
  float *pfVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  double in_f21;
  double dVar8;
  double in_f22;
  double in_f23;
  double in_f24;
  double dVar9;
  double in_f25;
  double dVar10;
  double in_f26;
  double dVar11;
  double in_f27;
  double dVar12;
  double in_f28;
  double dVar13;
  double in_f29;
  double dVar14;
  double in_f30;
  double dVar15;
  double in_f31;
  double dVar16;
  double in_ps21_1;
  double in_ps22_1;
  double in_ps23_1;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  longlong local_f0;
  float local_a8;
  float fStack_a4;
  float local_98;
  float fStack_94;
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
  local_98 = (float)in_f22;
  fStack_94 = (float)in_ps22_1;
  local_a8 = (float)in_f21;
  fStack_a4 = (float)in_ps21_1;
  piVar1 = (int *)FUN_802559f4();
  FUN_801dd9ec((int)piVar1,0);
  pfVar2 = (float *)FUN_801ddae8(piVar1);
  FUN_801dc4b4(0x239a,pfVar2);
  *(float *)(piVar1[7] + 0x18) = FLOAT_80576280;
  pfVar2 = (float *)FUN_801dda68(piVar1);
  local_100 = FLOAT_805761f0;
  local_104 = FLOAT_805761f0;
  local_108 = FLOAT_805761f0;
  FUN_802343e4(pfVar2,&local_108);
  dVar6 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
  if ((float)dVar6 <= FLOAT_805761f4) {
    dVar6 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
    if (FLOAT_805761fc < (float)dVar6) {
      dVar6 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
      dVar6 = (double)(float)dVar6;
    }
    else {
      dVar6 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
      dVar6 = (double)(FLOAT_805761f8 + (float)dVar6);
    }
  }
  else {
    dVar6 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
    dVar6 = (double)((float)dVar6 - FLOAT_805761f8);
  }
  dVar16 = (double)FLOAT_805762f0;
  local_fc = *(float *)(*piVar1 + 0x1ec);
  local_f4 = *(float *)(*piVar1 + 500);
  dVar8 = -(double)(float)(dVar16 * (double)FLOAT_80576218 - dVar6);
  local_f8 = FLOAT_80576220;
  dVar7 = (double)FUN_801dc57c(3);
  dVar9 = (double)local_fc;
  dVar10 = (double)local_f8;
  dVar11 = (double)local_f4;
  iVar5 = 0;
  dVar12 = (double)FLOAT_80576200;
  dVar13 = (double)FLOAT_8057623c;
  dVar14 = (double)FLOAT_805762f4;
  dVar15 = (double)FLOAT_805762a8;
  dVar6 = DOUBLE_80576210;
  do {
    local_f0 = 0x4330000080000014;
    dVar8 = (double)(float)(dVar8 + (double)(float)(dVar16 / (double)(float)(4503601774854164.0 -
                                                                            dVar6)));
    puVar3 = FUN_8017748c((double)FLOAT_805761f0,-1,1);
    if (puVar3 == (undefined *)0x0) break;
    *(undefined4 *)(puVar3 + 0x124) = 0x80c5;
    *(float *)(puVar3 + 0x100) = (float)dVar9;
    *(float *)(puVar3 + 0x104) = (float)dVar10;
    *(float *)(puVar3 + 0x108) = (float)dVar11;
    *(float *)(puVar3 + 8) = (float)dVar9;
    *(float *)(puVar3 + 0xc) = (float)dVar10;
    *(float *)(puVar3 + 0x10) = (float)dVar11;
    *(undefined4 *)(puVar3 + 0x14c) = 0xb3;
    *(float *)(puVar3 + 0x144) = (float)dVar12;
    uVar4 = FUN_80040b64();
    local_f0 = (longlong)(int)(dVar14 * dVar8);
    *(uint *)(puVar3 + 0x16c) = uVar4 % 0x14;
    *(undefined4 *)(puVar3 + 0x160) = 0xcc;
    *(undefined4 *)(puVar3 + 0x154) = 0xcc;
    puVar3[0x1a4] = puVar3[0x1a4] | 0x60;
    *(float *)(puVar3 + 0x128) = (float)dVar13;
    *(short *)(puVar3 + 0x142) = (short)(int)(dVar14 * dVar8);
    *(undefined2 *)(puVar3 + 0x140) = 0xf3c7;
    *(float *)(puVar3 + 0x134) = (float)dVar15;
    *(undefined4 *)(puVar3 + 0x148) = 0xa0;
    FUN_8017975c((int)puVar3,0x23a4);
    FUN_80179718((int)puVar3,0x23a4);
    *(float *)(puVar3 + 0x130) = (float)dVar7;
    *(float *)(puVar3 + 0x24) = (float)dVar7;
    FUN_80177d54((int)puVar3,(int *)*piVar1);
    iVar5 = iVar5 + 1;
  } while (iVar5 < 0x14);
  FUN_80255a40();
  return;
}
