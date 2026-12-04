// ===== 801e30fc FUN_801e30fc =====

/* WARNING: Removing unreachable block (ram,0x801e3400) */
/* WARNING: Removing unreachable block (ram,0x801e33f8) */
/* WARNING: Removing unreachable block (ram,0x801e33f0) */
/* WARNING: Removing unreachable block (ram,0x801e33e8) */
/* WARNING: Removing unreachable block (ram,0x801e33e0) */
/* WARNING: Removing unreachable block (ram,0x801e33d8) */
/* WARNING: Removing unreachable block (ram,0x801e33d0) */
/* WARNING: Removing unreachable block (ram,0x801e33c8) */
/* WARNING: Removing unreachable block (ram,0x801e33c0) */
/* WARNING: Removing unreachable block (ram,0x801e33b8) */
/* WARNING: Removing unreachable block (ram,0x801e3154) */
/* WARNING: Removing unreachable block (ram,0x801e314c) */
/* WARNING: Removing unreachable block (ram,0x801e3144) */
/* WARNING: Removing unreachable block (ram,0x801e313c) */
/* WARNING: Removing unreachable block (ram,0x801e3134) */
/* WARNING: Removing unreachable block (ram,0x801e312c) */
/* WARNING: Removing unreachable block (ram,0x801e3124) */
/* WARNING: Removing unreachable block (ram,0x801e311c) */
/* WARNING: Removing unreachable block (ram,0x801e3114) */
/* WARNING: Removing unreachable block (ram,0x801e310c) */

void FUN_801e30fc(void)

{
  int *piVar1;
  float *pfVar2;
  uint uVar3;
  undefined *puVar4;
  uint uVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  double in_f22;
  double dVar9;
  double in_f23;
  double in_f24;
  double dVar10;
  double in_f25;
  double dVar11;
  double in_f26;
  double dVar12;
  double in_f27;
  double dVar13;
  double in_f28;
  double dVar14;
  double in_f29;
  double dVar15;
  double in_f30;
  double dVar16;
  double in_f31;
  double dVar17;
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
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  longlong local_e0;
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
  piVar1 = (int *)FUN_802559f4();
  FUN_801dd9ec((int)piVar1,0);
  pfVar2 = (float *)FUN_801ddae8(piVar1);
  FUN_801dc4b4(0x239a,pfVar2);
  *(float *)(piVar1[7] + 0x18) = FLOAT_80576280;
  pfVar2 = (float *)FUN_801dda68(piVar1);
  local_f0 = FLOAT_805761f0;
  local_f4 = FLOAT_805761f0;
  local_f8 = FLOAT_805761f0;
  FUN_802343e4(pfVar2,&local_f8);
  dVar7 = thunk_FUN_8025f2dc((double)local_f8,(double)local_f0);
  if ((float)dVar7 <= FLOAT_805761f4) {
    dVar7 = thunk_FUN_8025f2dc((double)local_f8,(double)local_f0);
    if (FLOAT_805761fc < (float)dVar7) {
      dVar7 = thunk_FUN_8025f2dc((double)local_f8,(double)local_f0);
      dVar7 = (double)(float)dVar7;
    }
    else {
      dVar7 = thunk_FUN_8025f2dc((double)local_f8,(double)local_f0);
      dVar7 = (double)(FLOAT_805761f8 + (float)dVar7);
    }
  }
  else {
    dVar7 = thunk_FUN_8025f2dc((double)local_f8,(double)local_f0);
    dVar7 = (double)((float)dVar7 - FLOAT_805761f8);
  }
  dVar17 = (double)FLOAT_80576200;
  uVar3 = FUN_8025bbd4();
  pfVar2 = (float *)FUN_801ddaf4(piVar1);
  local_ec = *pfVar2;
  local_e4 = pfVar2[2];
  iVar6 = 0;
  local_e8 = pfVar2[1] - FLOAT_8057623c;
  dVar9 = -(double)(float)(dVar17 * (double)FLOAT_80576218 - dVar7);
  dVar11 = (double)local_e8;
  dVar10 = (double)local_ec;
  dVar12 = (double)local_e4;
  dVar13 = (double)FLOAT_80576204;
  dVar14 = (double)FLOAT_805762fc;
  dVar15 = (double)FLOAT_805762f4;
  dVar16 = (double)FLOAT_80576228;
  dVar7 = DOUBLE_80576210;
  do {
    local_e0 = 0x433000008000000a;
    dVar9 = (double)(float)(dVar9 + (double)(float)(dVar17 / (double)(float)(4503601774854154.0 -
                                                                            dVar7)));
    puVar4 = FUN_8017748c((double)FLOAT_805761f0,-1,1);
    if (puVar4 == (undefined *)0x0) break;
    if ((uVar3 & 1 ^ uVar3 >> 0x1f) != uVar3 >> 0x1f) {
      uVar5 = FUN_80040b64();
      *(uint *)(puVar4 + 0x16c) = uVar5 % 0x14;
    }
    *(undefined4 *)(puVar4 + 0x124) = 0x1080c5;
    *(float *)(puVar4 + 0x100) = (float)dVar10;
    local_e0 = (longlong)(int)(dVar15 * dVar9);
    *(float *)(puVar4 + 0x104) = (float)dVar11;
    *(float *)(puVar4 + 0x108) = (float)dVar12;
    *(float *)(puVar4 + 8) = (float)dVar10;
    *(float *)(puVar4 + 0xc) = (float)dVar11;
    *(float *)(puVar4 + 0x10) = (float)dVar12;
    *(undefined4 *)(puVar4 + 0x14c) = 0x13;
    *(float *)(puVar4 + 0x144) = (float)dVar13;
    *(undefined4 *)(puVar4 + 0x160) = 0x1a;
    *(undefined4 *)(puVar4 + 0x154) = 0x1a;
    puVar4[0x1a4] = puVar4[0x1a4] | 0x60;
    *(float *)(puVar4 + 0x128) = (float)dVar14;
    *(short *)(puVar4 + 0x142) = (short)(int)(dVar15 * dVar9);
    *(float *)(puVar4 + 0x134) = (float)dVar16;
    *(undefined4 *)(puVar4 + 0x148) = 0xa0;
    FUN_8017975c((int)puVar4,0x23a3);
    FUN_80179718((int)puVar4,0x23a3);
    dVar8 = (double)FUN_801dc57c(0);
    *(float *)(puVar4 + 0x130) = (float)dVar8;
    *(float *)(puVar4 + 0x24) = (float)dVar8;
    FUN_80177d54((int)puVar4,(int *)*piVar1);
    iVar6 = iVar6 + 1;
  } while (iVar6 < 10);
  FUN_80255a40();
  return;
}
