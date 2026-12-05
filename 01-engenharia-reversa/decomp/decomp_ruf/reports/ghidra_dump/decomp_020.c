// ===== 802462c8 FUN_802462c8 =====

void FUN_802462c8(int param_1,uint param_2)

{
  FUN_8022c2b0();
  if (*(ushort *)(param_1 + 0x38) == param_2) {
    FUN_8022c2d8();
  }
  else {
    *(short *)(param_1 + 0x38) = (short)param_2;
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 4;
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x20) = 1;
    }
    FUN_8022c2d8();
  }
  return;
}



// ===== 80246338 FUN_80246338 =====

void FUN_80246338(int param_1,undefined4 *param_2)

{
  ushort uVar1;
  
  FUN_8022c2b0();
  *(undefined4 *)(param_1 + 0x96) = *param_2;
  *(undefined4 *)(param_1 + 0x9a) = param_2[1];
  *(undefined4 *)(param_1 + 0x9e) = param_2[2];
  *(undefined4 *)(param_1 + 0xa2) = param_2[3];
  uVar1 = *(ushort *)((int)param_2 + 2);
  if (uVar1 == 10) {
    *(undefined4 *)(param_1 + 0xa6) = 0;
    *(undefined4 *)(param_1 + 0xaa) = 0;
    *(undefined4 *)(param_1 + 0xae) = 0;
    *(undefined4 *)(param_1 + 0xb2) = 0;
    *(undefined4 *)(param_1 + 0xb6) = 0;
    *(undefined4 *)(param_1 + 0xba) = 0;
    *(undefined4 *)(param_1 + 0xbe) = 0;
    *(undefined4 *)(param_1 + 0xc2) = 0;
    *(undefined4 *)(param_1 + 0xc6) = 0x8000000;
    *(undefined4 *)(param_1 + 0xca) = 0;
  }
  else if ((9 < uVar1) && (uVar1 == 0x19)) {
    *(undefined4 *)(param_1 + 0xa6) = 0;
    *(undefined4 *)(param_1 + 0xaa) = 0;
    *(undefined4 *)(param_1 + 0xae) = 0;
    *(undefined4 *)(param_1 + 0xb2) = 0;
    *(undefined4 *)(param_1 + 0xb6) = 0;
    *(undefined4 *)(param_1 + 0xba) = 0;
    *(undefined4 *)(param_1 + 0xbe) = 0;
    *(undefined4 *)(param_1 + 0xc2) = 0;
    *(undefined4 *)(param_1 + 0xc6) = 0x1000000;
    *(undefined4 *)(param_1 + 0xca) = 0;
  }
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) & 0xffff87ff | 0x8400;
  FUN_8022c2d8();
  return;
}



// ===== 80246430 FUN_80246430 =====

void FUN_80246430(int param_1,undefined4 param_2)

{
  FUN_8022c2b0();
  *(undefined4 *)(param_1 + 0xa2) = param_2;
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x4000;
  FUN_8022c2d8();
  return;
}



// ===== 80246484 FUN_80246484 =====

/* WARNING: Removing unreachable block (ram,0x802464dc) */
/* WARNING: Removing unreachable block (ram,0x80246494) */

void FUN_80246484(double param_1,int param_2)

{
  int iVar1;
  
  FUN_8022c2b0();
  iVar1 = FUN_802558e4((double)(float)((double)FLOAT_80576b98 * param_1));
  *(short *)(param_2 + 0xd0) = (short)iVar1;
  *(short *)(param_2 + 0xce) = (short)((uint)iVar1 >> 0x10);
  *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) | 0x20000;
  FUN_8022c2d8();
  return;
}



// ===== 802464fc FUN_802464fc =====

/* WARNING: Removing unreachable block (ram,0x80246598) */
/* WARNING: Removing unreachable block (ram,0x8024650c) */

void FUN_802464fc(undefined4 param_1,short *param_2,short *param_3)

{
  short sVar1;
  double dVar2;
  double dVar3;
  
  dVar2 = FUN_80262704((double)((FLOAT_80576ba0 *
                                (float)((double)CONCAT44(0x43300000,param_1) - DOUBLE_80576bb0)) /
                               FLOAT_80576ba4));
  dVar3 = (double)(FLOAT_80576b9c - (float)dVar2);
  dVar2 = thunk_FUN_80262c78((double)((float)(dVar3 * dVar3) - FLOAT_80576ba8));
  sVar1 = (short)(int)(FLOAT_80576bac * -(float)((double)(float)dVar2 - dVar3));
  *param_3 = sVar1;
  *param_2 = 0x7fff - sVar1;
  return;
}



// ===== 802465b8 FUN_802465b8 =====

void FUN_802465b8(undefined4 param_1)

{
  DAT_80571900 = param_1;
  return;
}



// ===== 802465c0 FUN_802465c0 =====

undefined4 FUN_802465c0(void)

{
  return DAT_805718f4;
}



// ===== 802465c8 FUN_802465c8 =====

int FUN_802465c8(void)

{
  int iVar1;
  
  if (DAT_80571908 == 0) {
    return 0;
  }
  iVar1 = DAT_8057190c * 0x38;
  DAT_8057190c = (DAT_8057190c + 1U) - ((DAT_8057190c + 1U) / DAT_80571910) * DAT_80571910;
  return DAT_80571914 + iVar1;
}



// ===== 80246608 FUN_80246608 =====

void FUN_80246608(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_80576bbc;
  fVar1 = FLOAT_80576bb8;
  *(undefined4 *)(param_1 + 0x110) = 5;
  *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0x158);
  *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_1 + 0x158);
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x150);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x148);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x154);
  *(undefined4 *)(param_1 + 300) = *(undefined4 *)(param_1 + 0x15c);
  *(float *)(param_1 + 0x130) = fVar1;
  *(float *)(param_1 + 0x134) = fVar2;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_1 + 0x14c);
  *(float *)(param_1 + 0x144) = fVar1;
  FUN_80246694(param_1);
  return;
}



// ===== 8024666c FUN_8024666c =====

undefined4 FUN_8024666c(int param_1)

{
  FUN_80246830(param_1);
  return 1;
}



// ===== 80246694 FUN_80246694 =====

undefined4 FUN_80246694(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_8022c2b0();
  fVar1 = FLOAT_80576bc4;
  *(undefined4 *)(param_1 + 0x10c) = 1;
  if (fVar1 <= *(float *)(param_1 + 0x114)) {
    fVar1 = FLOAT_80576bc0 * *(float *)(param_1 + 0x114);
    *(undefined4 *)(param_1 + 0x1c) = DAT_8038c55c;
    iVar3 = FUN_802558e4((double)fVar1);
    *(int *)(param_1 + 0x40) = iVar3;
    *(undefined4 *)(param_1 + 0x80) = DAT_8038c680;
    *(undefined4 *)(param_1 + 0x84) = DAT_8038c684;
    *(undefined4 *)(param_1 + 0x88) = DAT_8038c688;
    *(undefined4 *)(param_1 + 0xc0) = DAT_8038c68c;
    *(undefined4 *)(param_1 + 0xc4) = DAT_8038c690;
    *(undefined4 *)(param_1 + 0xec) = DAT_8038c694;
    *(undefined4 *)(param_1 + 0xf0) = DAT_8038c698;
    *(undefined4 *)(param_1 + 0xf4) = DAT_8038c69c;
    iVar3 = FUN_80246da0();
    if (iVar3 == 0) {
      FUN_8022c2b0();
      *(uint *)(param_1 + 0x10c) = *(uint *)(param_1 + 0x10c) | 1;
      FUN_80247038();
      FUN_8022c2d8();
      FUN_8022c2d8();
      uVar2 = 0;
    }
    else {
      FUN_80246f14();
      iVar3 = FUN_8024714c();
      if (iVar3 == 0) {
        FUN_8022c2b0();
        *(uint *)(param_1 + 0x10c) = *(uint *)(param_1 + 0x10c) | 1;
        FUN_80247038();
        FUN_8022c2d8();
        FUN_8022c2d8();
        uVar2 = 0;
      }
      else {
        *(uint *)(param_1 + 0x10c) = *(uint *)(param_1 + 0x10c) & 0xfffffffe;
        FUN_8022c2d8();
        uVar2 = 1;
      }
    }
  }
  else {
    FUN_8022c2b0();
    *(uint *)(param_1 + 0x10c) = *(uint *)(param_1 + 0x10c) | 1;
    FUN_80247038();
    FUN_8022c2d8();
    FUN_8022c2d8();
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 80246830 FUN_80246830 =====

void FUN_80246830(int param_1)

{
  FUN_8022c2b0();
  *(uint *)(param_1 + 0x10c) = *(uint *)(param_1 + 0x10c) | 1;
  FUN_80247038();
  FUN_8022c2d8();
  return;
}



// ===== 80246884 FUN_80246884 =====

void FUN_80246884(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  double dVar16;
  int *piVar17;
  int *piVar18;
  int *piVar19;
  int *piVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  undefined4 *puVar24;
  int **ppiVar25;
  int **ppiVar26;
  int *piVar27;
  int *piVar28;
  int *piVar29;
  float *pfVar30;
  int iVar31;
  int iVar32;
  uint uVar33;
  uint uVar34;
  int iVar35;
  undefined8 uVar36;
  int *local_68 [3];
  float local_5c [4];
  float local_4c;
  float local_48;
  int *local_44 [3];
  double local_38;
  undefined8 local_30;
  longlong local_28;
  
  uVar36 = FUN_80255a04();
  dVar16 = DOUBLE_80576bd8;
  piVar20 = (int *)((ulonglong)uVar36 >> 0x20);
  piVar21 = (int *)uVar36;
  if (piVar21[0x43] == 0) {
    puVar24 = (undefined4 *)piVar21[0x4e];
    piVar23 = (int *)*piVar20;
    piVar22 = (int *)piVar20[1];
    local_44[0] = piVar23;
    local_44[1] = piVar22;
    local_44[2] = (int *)piVar20[2];
    if (puVar24 != (undefined4 *)0x0) {
      piVar22 = (int *)*puVar24;
      piVar20 = (int *)puVar24[1];
      local_68[0] = piVar22;
      local_68[1] = piVar20;
      local_68[2] = (int *)puVar24[2];
    }
    puVar24 = (undefined4 *)piVar21[0x4f];
    if (puVar24 != (undefined4 *)0x0) {
      piVar20 = (int *)*puVar24;
      piVar22 = (int *)puVar24[1];
      piVar23 = (int *)puVar24[2];
    }
    uVar34 = 0;
    fVar1 = (float)piVar21[0x42];
    fVar11 = FLOAT_80576bc8 - fVar1;
    fVar12 = FLOAT_80576bcc * (float)piVar21[0x4d];
    fVar2 = (float)piVar21[0x3e];
    fVar13 = FLOAT_80576bd0 * (float)piVar21[0x4b];
    do {
      ppiVar25 = local_68;
      ppiVar26 = local_44;
      pfVar30 = local_5c;
      iVar35 = 3;
      piVar27 = piVar21;
      piVar28 = piVar21;
      piVar29 = piVar21;
      do {
        if (piVar21[0x4e] == 0) {
          local_30 = (double)CONCAT44(0x43300000,**ppiVar26 ^ 0x80000000);
          local_38 = local_30;
        }
        else {
          iVar31 = **ppiVar25;
          iVar32 = **ppiVar26;
          local_38._0_4_ = 0x43300000;
          *ppiVar25 = *ppiVar25 + 1;
          local_38 = (double)(CONCAT44(local_38._0_4_,iVar32 + iVar31) ^ 0x80000000);
        }
        fVar14 = (float)(local_38 - dVar16);
        iVar31 = *piVar27;
        fVar3 = (float)piVar21[8];
        fVar6 = *(float *)(iVar31 + piVar21[3] * 4);
        fVar4 = (float)piVar21[9];
        fVar7 = *(float *)(iVar31 + piVar21[4] * 4);
        fVar5 = (float)piVar21[10];
        fVar8 = *(float *)(iVar31 + piVar21[5] * 4);
        *(float *)(iVar31 + piVar21[5] * 4) = fVar14;
        if (piVar21[0xf] != 0) {
          fVar9 = *(float *)(piVar27[0xb] + piVar21[0xe] * 4);
          *(float *)(piVar27[0xb] + piVar21[0xe] * 4) = fVar14;
          fVar14 = fVar9;
        }
        fVar9 = *(float *)(piVar28[0x11] + piVar21[0x1a] * 4);
        fVar15 = FLOAT_80576bc4 + fVar9;
        *(float *)(piVar28[0x11] + piVar21[0x1a] * 4) = fVar14 + fVar9 * (float)piVar21[0x23];
        fVar9 = *(float *)(piVar28[0x12] + piVar21[0x1b] * 4);
        *(float *)(piVar28[0x12] + piVar21[0x1b] * 4) = fVar14 + fVar9 * (float)piVar21[0x24];
        fVar10 = *(float *)(piVar28[0x13] + piVar21[0x1c] * 4);
        *(float *)(piVar28[0x13] + piVar21[0x1c] * 4) = fVar14 + fVar10 * (float)piVar21[0x25];
        fVar14 = *(float *)(piVar29[0x26] + piVar21[0x2c] * 4);
        fVar10 = fVar15 + fVar9 + fVar10 + fVar14 * fVar2;
        *(float *)(piVar29[0x26] + piVar21[0x2c] * 4) = fVar10;
        fVar9 = *(float *)(piVar29[0x27] + piVar21[0x2d] * 4);
        fVar14 = (fVar14 - fVar10 * fVar2) + fVar9 * fVar2;
        *(float *)(piVar29[0x27] + piVar21[0x2d] * 4) = fVar14;
        fVar9 = fVar11 * (fVar9 - fVar14 * fVar2) + fVar1 * (float)piVar27[0x3f];
        piVar27[0x3f] = (int)fVar9;
        fVar14 = *(float *)(piVar27[0x32] + piVar27[0x35] * 4);
        fVar9 = fVar9 + fVar14 * fVar2;
        *(float *)(piVar27[0x32] + piVar27[0x35] * 4) = fVar9;
        iVar31 = piVar27[0x35];
        piVar27[0x35] = iVar31 + 1U;
        uVar33 = piVar27[0x38];
        *pfVar30 = fVar14 - fVar9 * fVar2;
        if (uVar33 <= iVar31 + 1U) {
          piVar27[0x35] = 0;
        }
        ppiVar25 = ppiVar25 + 1;
        ppiVar26 = ppiVar26 + 1;
        piVar27 = piVar27 + 1;
        piVar28 = piVar28 + 3;
        piVar29 = piVar29 + 2;
        *pfVar30 = *pfVar30 * fVar12 + fVar5 * fVar8 + fVar3 * fVar6 + fVar4 * fVar7;
        piVar19 = local_44[2];
        piVar18 = local_44[1];
        piVar17 = local_44[0];
        pfVar30 = pfVar30 + 1;
        iVar35 = iVar35 + -1;
      } while (iVar35 != 0);
      local_5c[3] = local_5c[0] + (local_5c[1] + local_5c[2]) * fVar13;
      local_44[0] = local_44[0] + 1;
      local_4c = local_5c[1] + (local_5c[0] + local_5c[2]) * fVar13;
      local_44[2] = local_44[2] + 1;
      local_48 = local_5c[2] + (local_5c[0] + local_5c[1]) * fVar13;
      local_30 = (double)(longlong)(int)(local_5c[3] * (float)piVar21[0x50]);
      local_44[1] = local_44[1] + 1;
      *piVar17 = (int)(local_5c[3] * (float)piVar21[0x50]);
      local_38 = (double)(longlong)(int)(local_4c * (float)piVar21[0x50]);
      *piVar18 = (int)(local_4c * (float)piVar21[0x50]);
      local_28 = (longlong)(int)(local_48 * (float)piVar21[0x50]);
      *piVar19 = (int)(local_48 * (float)piVar21[0x50]);
      if (piVar21[0x4f] != 0) {
        local_28 = (longlong)(int)(local_5c[3] * (float)piVar21[0x51]);
        *piVar20 = (int)(local_5c[3] * (float)piVar21[0x51]);
        piVar20 = piVar20 + 1;
        local_30 = (double)(longlong)(int)(local_4c * (float)piVar21[0x51]);
        *piVar22 = (int)(local_4c * (float)piVar21[0x51]);
        piVar22 = piVar22 + 1;
        local_38 = (double)(longlong)(int)(local_48 * (float)piVar21[0x51]);
        *piVar23 = (int)(local_48 * (float)piVar21[0x51]);
        piVar23 = piVar23 + 1;
      }
      iVar35 = piVar21[3];
      piVar21[3] = iVar35 + 1U;
      if ((uint)piVar21[6] <= iVar35 + 1U) {
        piVar21[3] = 0;
      }
      iVar35 = piVar21[4];
      piVar21[4] = iVar35 + 1U;
      if ((uint)piVar21[6] <= iVar35 + 1U) {
        piVar21[4] = 0;
      }
      iVar35 = piVar21[5];
      piVar21[5] = iVar35 + 1U;
      if ((uint)piVar21[6] <= iVar35 + 1U) {
        piVar21[5] = 0;
      }
      if ((piVar21[0xf] != 0) &&
         (iVar35 = piVar21[0xe], piVar21[0xe] = iVar35 + 1U, (uint)piVar21[0xf] <= iVar35 + 1U)) {
        piVar21[0xe] = 0;
      }
      iVar35 = piVar21[0x1a];
      piVar21[0x1a] = iVar35 + 1U;
      if ((uint)piVar21[0x1d] <= iVar35 + 1U) {
        piVar21[0x1a] = 0;
      }
      iVar35 = piVar21[0x1b];
      piVar21[0x1b] = iVar35 + 1U;
      if ((uint)piVar21[0x1e] <= iVar35 + 1U) {
        piVar21[0x1b] = 0;
      }
      iVar35 = piVar21[0x1c];
      piVar21[0x1c] = iVar35 + 1U;
      if ((uint)piVar21[0x1f] <= iVar35 + 1U) {
        piVar21[0x1c] = 0;
      }
      iVar35 = piVar21[0x2c];
      piVar21[0x2c] = iVar35 + 1U;
      if ((uint)piVar21[0x2e] <= iVar35 + 1U) {
        piVar21[0x2c] = 0;
      }
      iVar35 = piVar21[0x2d];
      piVar21[0x2d] = iVar35 + 1U;
      if ((uint)piVar21[0x2f] <= iVar35 + 1U) {
        piVar21[0x2d] = 0;
      }
      uVar34 = uVar34 + 1;
    } while (uVar34 < 0x60);
  }
  else {
    piVar21[0x43] = piVar21[0x43] & 0xfffffffd;
  }
  FUN_80255a50();
  return;
}



// ===== 80246da0 FUN_80246da0 =====

void FUN_80246da0(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  
  piVar1 = (int *)FUN_802559fc();
  uVar3 = 0;
  piVar7 = piVar1;
  piVar8 = piVar1;
  piVar9 = piVar1;
  while( true ) {
    iVar2 = (*DAT_80570b78)(piVar1[7] << 2);
    *piVar9 = iVar2;
    if (iVar2 == 0) break;
    if (piVar1[0x10] == 0) {
      piVar9[0xb] = 0;
    }
    else {
      iVar2 = (*DAT_80570b78)(piVar1[0x10] << 2);
      piVar9[0xb] = iVar2;
      if (iVar2 == 0) break;
    }
    uVar4 = 0;
    piVar5 = piVar1;
    piVar6 = piVar8;
    do {
      iVar2 = (*DAT_80570b78)(piVar5[0x20] << 2);
      piVar6[0x11] = iVar2;
      if (iVar2 == 0) goto LAB_80246efc;
      uVar4 = uVar4 + 1;
      piVar6 = piVar6 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar4 < 3);
    uVar4 = 0;
    piVar5 = piVar7;
    piVar6 = piVar1;
    do {
      iVar2 = (*DAT_80570b78)(piVar6[0x30] << 2);
      piVar5[0x26] = iVar2;
      if (iVar2 == 0) goto LAB_80246efc;
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 1;
      piVar6 = piVar6 + 1;
    } while (uVar4 < 2);
    iVar2 = (*DAT_80570b78)(piVar9[0x3b] << 2);
    piVar9[0x32] = iVar2;
    if (iVar2 == 0) break;
    uVar3 = uVar3 + 1;
    piVar8 = piVar8 + 3;
    piVar7 = piVar7 + 2;
    piVar9 = piVar9 + 1;
    if (2 < uVar3) break;
  }
LAB_80246efc:
  FUN_80255a48();
  return;
}



// ===== 80246f14 FUN_80246f14 =====

void FUN_80246f14(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  
  piVar1 = (int *)FUN_80255a00();
  uVar2 = 0;
  piVar6 = piVar1;
  piVar7 = piVar1;
  piVar8 = piVar1;
  do {
    if (*piVar8 != 0) {
      FUN_8000443c(*piVar8,0,piVar1[7] << 2);
    }
    if (piVar8[0xb] != 0) {
      FUN_8000443c(piVar8[0xb],0,piVar1[0x10] << 2);
    }
    uVar3 = 0;
    piVar4 = piVar7;
    piVar5 = piVar1;
    do {
      if (piVar4[0x11] != 0) {
        FUN_8000443c(piVar4[0x11],0,piVar5[0x20] << 2);
      }
      uVar3 = uVar3 + 1;
      piVar5 = piVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar3 < 3);
    uVar3 = 0;
    piVar4 = piVar1;
    piVar5 = piVar6;
    do {
      if (piVar5[0x26] != 0) {
        FUN_8000443c(piVar5[0x26],0,piVar4[0x30] << 2);
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar3 < 2);
    if (piVar8[0x32] != 0) {
      FUN_8000443c(piVar8[0x32],0,piVar8[0x3b] << 2);
    }
    uVar2 = uVar2 + 1;
    piVar7 = piVar7 + 3;
    piVar6 = piVar6 + 2;
    piVar8 = piVar8 + 1;
  } while (uVar2 < 3);
  FUN_80255a4c();
  return;
}



// ===== 80247038 FUN_80247038 =====

void FUN_80247038(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  piVar1 = (int *)FUN_80255a04();
  uVar2 = 0;
  piVar5 = piVar1;
  piVar6 = piVar1;
  do {
    if (*piVar6 != 0) {
      (*DAT_80570b7c)();
      *piVar6 = 0;
    }
    if (piVar6[0xb] != 0) {
      (*DAT_80570b7c)();
      piVar6[0xb] = 0;
    }
    uVar3 = 0;
    piVar4 = piVar5;
    do {
      if (piVar4[0x11] != 0) {
        (*DAT_80570b7c)();
        piVar4[0x11] = 0;
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar3 < 3);
    uVar3 = 0;
    piVar4 = piVar1;
    do {
      if (piVar4[0x26] != 0) {
        (*DAT_80570b7c)();
        piVar4[0x26] = 0;
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar3 < 2);
    if (piVar6[0x32] != 0) {
      (*DAT_80570b7c)();
      piVar6[0x32] = 0;
    }
    uVar2 = uVar2 + 1;
    piVar5 = piVar5 + 3;
    piVar1 = piVar1 + 2;
    piVar6 = piVar6 + 1;
  } while (uVar2 < 3);
  FUN_80255a50();
  return;
}



// ===== 8024714c FUN_8024714c =====

/* WARNING: Removing unreachable block (ram,0x80247450) */
/* WARNING: Removing unreachable block (ram,0x80247448) */
/* WARNING: Removing unreachable block (ram,0x80247440) */
/* WARNING: Removing unreachable block (ram,0x8024716c) */
/* WARNING: Removing unreachable block (ram,0x80247164) */
/* WARNING: Removing unreachable block (ram,0x8024715c) */

void FUN_8024714c(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  iVar6 = FUN_80255a00();
  fVar4 = FLOAT_80576bcc;
  if (((((((*(uint *)(iVar6 + 0x110) < 8) &&
          (fVar1 = *(float *)(iVar6 + 0x118), FLOAT_80576bc4 <= fVar1)) &&
         (fVar1 <= *(float *)(iVar6 + 0x114))) &&
        ((*(uint *)(iVar6 + 0x11c) < 6 && (FLOAT_80576bc4 <= *(float *)(iVar6 + 0x120))))) &&
       ((FLOAT_80576bc4 <= *(float *)(iVar6 + 0x124) &&
        ((*(float *)(iVar6 + 0x124) <= FLOAT_80576bc8 &&
         (FLOAT_80576bc4 <= *(float *)(iVar6 + 0x128))))))) &&
      (*(float *)(iVar6 + 0x128) <= FLOAT_80576bc8)) &&
     (((((FLOAT_80576bc4 <= *(float *)(iVar6 + 300) && (*(float *)(iVar6 + 300) <= FLOAT_80576bc8))
        && (fVar2 = *(float *)(iVar6 + 0x130), FLOAT_80576bc4 <= fVar2)) &&
       (((fVar2 <= FLOAT_80576bc8 && (FLOAT_80576bc4 <= *(float *)(iVar6 + 0x134))) &&
        ((*(float *)(iVar6 + 0x134) <= FLOAT_80576bc8 &&
         ((FLOAT_80576bc4 <= *(float *)(iVar6 + 0x140) &&
          (*(float *)(iVar6 + 0x140) <= FLOAT_80576bc8)))))))) &&
      ((FLOAT_80576bc4 <= *(float *)(iVar6 + 0x144) && (*(float *)(iVar6 + 0x144) <= FLOAT_80576bc8)
       ))))) {
    iVar8 = *(uint *)(iVar6 + 0x110) * 0xc;
    fVar1 = FLOAT_80576bc0 * fVar1;
    iVar7 = *(int *)(&DAT_8038c508 + iVar8);
    *(int *)(iVar6 + 0x18) = iVar7;
    *(int *)(iVar6 + 0xc) = iVar7 - *(int *)(&DAT_8038c500 + iVar8);
    *(float *)(iVar6 + 0x20) = fVar4 * fVar2 * *(float *)(&DAT_8038c560 + iVar8);
    *(int *)(iVar6 + 0x10) = iVar7 - *(int *)(&DAT_8038c504 + iVar8);
    *(float *)(iVar6 + 0x24) = fVar4 * fVar2 * *(float *)(&DAT_8038c564 + iVar8);
    *(int *)(iVar6 + 0x14) = iVar7 - *(int *)(&DAT_8038c508 + iVar8);
    fVar3 = *(float *)(&DAT_8038c568 + iVar8);
    *(undefined4 *)(iVar6 + 0x38) = 0;
    *(float *)(iVar6 + 0x28) = fVar4 * fVar2 * fVar3;
    iVar7 = FUN_802558e4((double)fVar1);
    *(int *)(iVar6 + 0x3c) = iVar7;
    dVar12 = (double)FLOAT_80576be0;
    uVar9 = 0;
    dVar13 = (double)FLOAT_80576bc0;
    iVar8 = 0;
    iVar7 = iVar6;
    dVar11 = DOUBLE_80576bf8;
    do {
      *(undefined4 *)(iVar7 + 0x68) = 0;
      dVar10 = DOUBLE_80576be8;
      uVar5 = *(undefined4 *)(&DAT_8038c5c0 + iVar8 + *(int *)(iVar6 + 0x11c) * 0x20);
      *(undefined4 *)(iVar7 + 0x74) = uVar5;
      dVar10 = thunk_FUN_8025fc44(dVar10,(double)((float)(dVar12 * (double)(float)((double)CONCAT44(
                                                  0x43300000,uVar5) - dVar11)) /
                                                 (float)(dVar13 * (double)*(float *)(iVar6 + 0x120))
                                                 ));
      uVar9 = uVar9 + 1;
      iVar8 = iVar8 + 4;
      *(float *)(iVar7 + 0x8c) = (float)dVar10;
      iVar7 = iVar7 + 4;
    } while (uVar9 < 3);
    *(undefined4 *)(iVar6 + 0xb0) = 0;
    fVar1 = FLOAT_80576bf0;
    iVar7 = *(int *)(iVar6 + 0x11c) * 0x20;
    fVar4 = FLOAT_80576bc8 - *(float *)(iVar6 + 0x128);
    *(undefined4 *)(iVar6 + 0xb8) = *(undefined4 *)(&DAT_8038c5cc + iVar7);
    *(undefined4 *)(iVar6 + 0xb4) = 0;
    *(undefined4 *)(iVar6 + 0xbc) = *(undefined4 *)(&DAT_8038c5d0 + iVar7);
    *(undefined4 *)(iVar6 + 0xd4) = 0;
    *(undefined4 *)(iVar6 + 0xe0) = *(undefined4 *)(&DAT_8038c5d4 + iVar7);
    *(undefined4 *)(iVar6 + 0xd8) = 0;
    *(undefined4 *)(iVar6 + 0xe4) = *(undefined4 *)(&DAT_8038c5d8 + iVar7);
    *(undefined4 *)(iVar6 + 0xdc) = 0;
    *(undefined4 *)(iVar6 + 0xe8) = *(undefined4 *)(&DAT_8038c5dc + iVar7);
    *(undefined4 *)(iVar6 + 0xf8) = *(undefined4 *)(iVar6 + 0x124);
    *(float *)(iVar6 + 0x108) = fVar4;
    if (fVar1 < fVar4) {
      *(float *)(iVar6 + 0x108) = fVar1;
    }
    fVar4 = FLOAT_80576bc4;
    *(float *)(iVar6 + 0xfc) = FLOAT_80576bc4;
    *(float *)(iVar6 + 0x100) = fVar4;
    *(float *)(iVar6 + 0x104) = fVar4;
  }
  FUN_80255a4c();
  return;
}



// ===== 80247470 FUN_80247470 =====

int FUN_80247470(int param_1)

{
  return (int)(FLOAT_80576c00 * *(float *)(param_1 + 0x38)) * 0xc;
}



// ===== 80247498 FUN_80247498 =====

undefined4 FUN_80247498(int *param_1)

{
  float fVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  ulonglong uVar5;
  
  FUN_8022c2b0();
  fVar1 = FLOAT_80576c04;
  param_1[0xd] = 1;
  if (fVar1 < (float)param_1[0xe]) {
    iVar4 = FUN_802558e4((double)(FLOAT_80576c00 * (float)param_1[0xe]));
    param_1[5] = iVar4;
    if (iVar4 == 0) {
      param_1[5] = 1;
    }
    iVar4 = (*DAT_80570b78)(param_1[5] << 2);
    *param_1 = iVar4;
    if (iVar4 == 0) {
      uVar2 = 0;
    }
    else {
      iVar4 = (*DAT_80570b78)(param_1[5] << 2);
      param_1[1] = iVar4;
      if (iVar4 == 0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (*DAT_80570b78)(param_1[5] << 2);
        param_1[2] = uVar2;
        uVar2 = (-uVar2 | uVar2) >> 0x1f;
      }
    }
    if (uVar2 == 0) {
      uVar5 = FUN_8022c2b0();
      param_1[0xd] = param_1[0xd] | 1;
      if (*param_1 != 0) {
        (*DAT_80570b7c)(*param_1,(int)uVar5);
        *param_1 = 0;
      }
      if (param_1[1] != 0) {
        (*DAT_80570b7c)();
        param_1[1] = 0;
      }
      if (param_1[2] != 0) {
        (*DAT_80570b7c)();
        param_1[2] = 0;
      }
      FUN_8022c2d8();
      FUN_8022c2d8();
      uVar3 = 0;
    }
    else {
      iVar4 = FUN_80247d04(param_1);
      if (iVar4 == 0) {
        uVar5 = FUN_8022c2b0();
        param_1[0xd] = param_1[0xd] | 1;
        if (*param_1 != 0) {
          (*DAT_80570b7c)(*param_1,(int)uVar5);
          *param_1 = 0;
        }
        if (param_1[1] != 0) {
          (*DAT_80570b7c)();
          param_1[1] = 0;
        }
        if (param_1[2] != 0) {
          (*DAT_80570b7c)();
          param_1[2] = 0;
        }
        FUN_8022c2d8();
        FUN_8022c2d8();
        uVar3 = 0;
      }
      else {
        param_1[0xd] = param_1[0xd] & 0xfffffffeU | 2;
        FUN_8022c2d8();
        uVar3 = 1;
      }
    }
  }
  else {
    uVar5 = FUN_8022c2b0();
    param_1[0xd] = param_1[0xd] | 1;
    if (*param_1 != 0) {
      (*DAT_80570b7c)(*param_1,(int)uVar5);
      *param_1 = 0;
    }
    if (param_1[1] != 0) {
      (*DAT_80570b7c)();
      param_1[1] = 0;
    }
    if (param_1[2] != 0) {
      (*DAT_80570b7c)();
      param_1[2] = 0;
    }
    FUN_8022c2d8();
    FUN_8022c2d8();
    uVar3 = 0;
  }
  return uVar3;
}



// ===== 8024775c FUN_8024775c =====

undefined4 FUN_8024775c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  
  FUN_8022c2b0();
  param_1[0xd] = param_1[0xd] | 1;
  uVar3 = FUN_8022c2b0();
  param_1[0xd] = param_1[0xd] | 1;
  if (*param_1 != 0) {
    (*DAT_80570b7c)(*param_1,(int)uVar3);
    *param_1 = 0;
  }
  if (param_1[1] != 0) {
    (*DAT_80570b7c)();
    param_1[1] = 0;
  }
  if (param_1[2] != 0) {
    (*DAT_80570b7c)();
    param_1[2] = 0;
  }
  FUN_8022c2d8();
  iVar1 = FUN_80247498(param_1);
  if (iVar1 == 0) {
    uVar3 = FUN_8022c2b0();
    param_1[0xd] = param_1[0xd] | 1;
    if (*param_1 != 0) {
      (*DAT_80570b7c)(*param_1,(int)uVar3);
      *param_1 = 0;
    }
    if (param_1[1] != 0) {
      (*DAT_80570b7c)();
      param_1[1] = 0;
    }
    if (param_1[2] != 0) {
      (*DAT_80570b7c)();
      param_1[2] = 0;
    }
    FUN_8022c2d8();
    FUN_8022c2d8();
    uVar2 = 0;
  }
  else {
    param_1[0xd] = param_1[0xd] & 0xfffffffeU | 2;
    FUN_8022c2d8();
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 802478dc FUN_802478dc =====

undefined4 FUN_802478dc(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  
  FUN_8022c2b0();
  param_1[0xd] = param_1[0xd] | 1;
  iVar1 = FUN_80247d04(param_1);
  if (iVar1 == 0) {
    uVar3 = FUN_8022c2b0();
    param_1[0xd] = param_1[0xd] | 1;
    if (*param_1 != 0) {
      (*DAT_80570b7c)(*param_1,(int)uVar3);
      *param_1 = 0;
    }
    if (param_1[1] != 0) {
      (*DAT_80570b7c)();
      param_1[1] = 0;
    }
    if (param_1[2] != 0) {
      (*DAT_80570b7c)();
      param_1[2] = 0;
    }
    FUN_8022c2d8();
    FUN_8022c2d8();
    uVar2 = 0;
  }
  else {
    param_1[0xd] = param_1[0xd] & 0xfffffffeU | 2;
    FUN_8022c2d8();
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 802479e0 FUN_802479e0 =====

void FUN_802479e0(int *param_1)

{
  ulonglong uVar1;
  
  uVar1 = FUN_8022c2b0();
  param_1[0xd] = param_1[0xd] | 1;
  if (*param_1 != 0) {
    (*DAT_80570b7c)(*param_1,(int)uVar1);
    *param_1 = 0;
  }
  if (param_1[1] != 0) {
    (*DAT_80570b7c)();
    param_1[1] = 0;
  }
  if (param_1[2] != 0) {
    (*DAT_80570b7c)();
    param_1[2] = 0;
  }
  FUN_8022c2d8();
  return;
}



// ===== 80247a8c FUN_80247a8c =====

void FUN_80247a8c(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,int *param_5
                 ,int *param_6,int *param_7)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  undefined8 uVar20;
  
  uVar20 = FUN_802559f0();
  piVar1 = (int *)((ulonglong)uVar20 >> 0x20);
  piVar2 = (int *)uVar20;
  if (piVar2[0xd] == 0) {
    piVar3 = (int *)piVar2[0x12];
    iVar5 = piVar2[10];
    piVar6 = (int *)*piVar1;
    piVar7 = (int *)piVar1[1];
    iVar12 = 0x80 - iVar5;
    piVar18 = (int *)piVar1[2];
    piVar4 = (int *)0x0;
    if (piVar3 != (int *)0x0) {
      piVar1 = (int *)*piVar3;
      param_3 = (int *)piVar3[1];
      piVar4 = (int *)piVar3[2];
    }
    puVar8 = (undefined4 *)piVar2[0x13];
    if (puVar8 != (undefined4 *)0x0) {
      param_5 = (int *)*puVar8;
      param_6 = (int *)puVar8[1];
      param_7 = (int *)puVar8[2];
    }
    iVar19 = 0x60;
    do {
      iVar15 = piVar2[3] * 4;
      iVar17 = *(int *)(*piVar2 + iVar15);
      iVar16 = *(int *)(piVar2[1] + iVar15);
      iVar15 = *(int *)(piVar2[2] + iVar15);
      if (piVar2[0x12] == 0) {
        iVar13 = iVar12 * *piVar6 + iVar5 * piVar2[7];
        iVar10 = iVar12 * *piVar7 + iVar5 * piVar2[8];
        iVar9 = iVar12 * *piVar18 + iVar5 * piVar2[9];
      }
      else {
        iVar9 = *piVar1;
        piVar1 = piVar1 + 1;
        iVar11 = *piVar4;
        iVar10 = *param_3;
        param_3 = param_3 + 1;
        piVar4 = piVar4 + 1;
        iVar13 = iVar12 * (*piVar6 + iVar9) + iVar5 * piVar2[7];
        iVar10 = iVar12 * (*piVar7 + iVar10) + iVar5 * piVar2[8];
        iVar9 = iVar12 * (*piVar18 + iVar11) + iVar5 * piVar2[9];
      }
      piVar2[7] = iVar13 >> 7;
      piVar2[8] = iVar10 >> 7;
      piVar2[9] = iVar9 >> 7;
      *(int *)(*piVar2 + piVar2[3] * 4) = (iVar13 >> 7) + (iVar17 * piVar2[6] >> 7);
      *(int *)(piVar2[1] + piVar2[3] * 4) = (iVar10 >> 7) + (iVar16 * piVar2[6] >> 7);
      uVar14 = piVar2[3] + 1;
      *(int *)(piVar2[2] + piVar2[3] * 4) = (iVar9 >> 7) + (iVar15 * piVar2[6] >> 7);
      piVar2[3] = uVar14;
      if ((uint)piVar2[4] <= uVar14) {
        piVar2[3] = 0;
      }
      *piVar6 = iVar17 * piVar2[0xb] >> 7;
      piVar6 = piVar6 + 1;
      *piVar7 = iVar16 * piVar2[0xb] >> 7;
      piVar7 = piVar7 + 1;
      *piVar18 = iVar15 * piVar2[0xb] >> 7;
      piVar18 = piVar18 + 1;
      if (piVar2[0x13] != 0) {
        *param_5 = iVar17 * piVar2[0xc] >> 7;
        param_5 = param_5 + 1;
        *param_6 = iVar16 * piVar2[0xc] >> 7;
        param_6 = param_6 + 1;
        *param_7 = iVar15 * piVar2[0xc] >> 7;
        param_7 = param_7 + 1;
      }
      iVar19 = iVar19 + -1;
    } while (iVar19 != 0);
  }
  else {
    piVar2[0xd] = piVar2[0xd] & 0xfffffffd;
  }
  FUN_80255a3c();
  return;
}



// ===== 80247d04 FUN_80247d04 =====

undefined4 FUN_80247d04(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  
  if ((float)param_1[0xf] <= (float)param_1[0xe]) {
    if (((float)param_1[0x10] < FLOAT_80576c04) || (FLOAT_80576c08 <= (float)param_1[0x10])) {
      uVar4 = 0;
    }
    else if (((float)param_1[0x11] < FLOAT_80576c04) || (FLOAT_80576c08 < (float)param_1[0x11])) {
      uVar4 = 0;
    }
    else if (((float)param_1[0x14] < FLOAT_80576c04) || (FLOAT_80576c08 < (float)param_1[0x14])) {
      uVar4 = 0;
    }
    else if (((float)param_1[0x15] < FLOAT_80576c04) || (FLOAT_80576c08 < (float)param_1[0x15])) {
      uVar4 = 0;
    }
    else if (*param_1 == 0) {
      uVar4 = 0;
    }
    else if (param_1[1] == 0) {
      uVar4 = 0;
    }
    else if (param_1[2] == 0) {
      uVar4 = 0;
    }
    else {
      FUN_8000443c(*param_1,0,param_1[5] << 2);
      FUN_8000443c(param_1[1],0,param_1[5] << 2);
      FUN_8000443c(param_1[2],0,param_1[5] << 2);
      iVar5 = FUN_802558e4((double)(FLOAT_80576c00 * (float)param_1[0xf]));
      param_1[4] = iVar5;
      if (iVar5 == 0) {
        param_1[4] = 1;
      }
      fVar3 = FLOAT_80576c10;
      fVar1 = FLOAT_80576c0c * (float)param_1[0x10];
      fVar2 = FLOAT_80576c08 - (float)param_1[0x11];
      param_1[3] = 0;
      param_1[6] = (int)fVar1;
      fVar1 = FLOAT_80576c0c;
      if (fVar3 < fVar2) {
        fVar2 = fVar3;
      }
      uVar4 = 1;
      fVar2 = FLOAT_80576c0c * fVar2;
      fVar3 = FLOAT_80576c0c * (float)param_1[0x14];
      param_1[7] = 0;
      param_1[8] = 0;
      param_1[9] = 0;
      param_1[10] = (int)fVar2;
      param_1[0xb] = (int)fVar3;
      param_1[0xc] = (int)(fVar1 * (float)param_1[0x15]);
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}



// ===== 80247ef8 FUN_80247ef8 =====

int FUN_80247ef8(int param_1)

{
  return (DAT_8038c6bc + (int)(FLOAT_80576c18 * *(float *)(param_1 + 0xb8)) + DAT_8038c720 +
          DAT_8038c724 + DAT_8038c728 + DAT_8038c72c) * 0xc;
}



// ===== 80247f58 FUN_80247f58 =====

undefined4 FUN_80247f58(int param_1)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_8022c2b0();
  fVar1 = FLOAT_80576c1c;
  *(undefined4 *)(param_1 + 0xb0) = 1;
  if (fVar1 <= *(float *)(param_1 + 0xb8)) {
    fVar1 = FLOAT_80576c18 * *(float *)(param_1 + 0xb8);
    *(undefined4 *)(param_1 + 0x14) = DAT_8038c6bc;
    iVar3 = FUN_802558e4((double)fVar1);
    *(int *)(param_1 + 0x30) = iVar3;
    *(undefined4 *)(param_1 + 0x5c) = DAT_8038c720;
    *(undefined4 *)(param_1 + 0x60) = DAT_8038c724;
    *(undefined4 *)(param_1 + 0x94) = DAT_8038c728;
    *(undefined4 *)(param_1 + 0x98) = DAT_8038c72c;
    iVar3 = FUN_80248618();
    if (iVar3 == 0) {
      FUN_8022c2b0();
      *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) | 1;
      FUN_8024885c();
      FUN_8022c2d8();
      FUN_8022c2d8();
      uVar2 = 0;
    }
    else {
      FUN_8024875c();
      iVar3 = FUN_8024894c();
      if (iVar3 == 0) {
        FUN_8022c2b0();
        *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) | 1;
        FUN_8024885c();
        FUN_8022c2d8();
        FUN_8022c2d8();
        uVar2 = 0;
      }
      else {
        *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) & 0xfffffffe;
        FUN_8022c2d8();
        uVar2 = 1;
      }
    }
  }
  else {
    FUN_8022c2b0();
    *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) | 1;
    FUN_8024885c();
    FUN_8022c2d8();
    FUN_8022c2d8();
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 802480d4 FUN_802480d4 =====

bool FUN_802480d4(int param_1)

{
  int iVar1;
  
  FUN_8022c2b0();
  *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) | 1;
  FUN_8022c2b0();
  *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) | 1;
  FUN_8024885c();
  FUN_8022c2d8();
  iVar1 = FUN_80247f58(param_1);
  if (iVar1 != 0) {
    *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) & 0xfffffffe | 2;
    FUN_8022c2d8();
  }
  else {
    FUN_8022c2b0();
    *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) | 1;
    FUN_8024885c();
    FUN_8022c2d8();
    FUN_8022c2d8();
  }
  return iVar1 != 0;
}



// ===== 802481a4 FUN_802481a4 =====

bool FUN_802481a4(int param_1)

{
  int iVar1;
  
  FUN_8022c2b0();
  *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) | 1;
  FUN_8024875c();
  iVar1 = FUN_8024894c();
  if (iVar1 != 0) {
    *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) & 0xfffffffe | 2;
    FUN_8022c2d8();
  }
  else {
    FUN_8022c2b0();
    *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) | 1;
    FUN_8024885c();
    FUN_8022c2d8();
    FUN_8022c2d8();
  }
  return iVar1 != 0;
}



// ===== 80248258 FUN_80248258 =====

void FUN_80248258(int param_1)

{
  FUN_8022c2b0();
  *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) | 1;
  FUN_8024885c();
  FUN_8022c2d8();
  return;
}



// ===== 802482ac FUN_802482ac =====

void FUN_802482ac(void)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  double dVar13;
  int *piVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int *piVar17;
  int *piVar18;
  undefined4 *puVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int *piVar28;
  uint uVar29;
  int iVar30;
  undefined8 uVar31;
  undefined4 local_58 [10];
  undefined4 local_30;
  uint uStack_2c;
  undefined8 local_28;
  
  uVar31 = FUN_80255a00();
  dVar13 = DOUBLE_80576c28;
  puVar15 = (undefined4 *)((ulonglong)uVar31 >> 0x20);
  piVar14 = (int *)uVar31;
  if (piVar14[0x2c] == 0) {
    puVar16 = (undefined4 *)piVar14[0x36];
    local_58[6] = *puVar15;
    local_58[7] = puVar15[1];
    local_58[8] = puVar15[2];
    if (puVar16 != (undefined4 *)0x0) {
      local_58[3] = *puVar16;
      local_58[4] = puVar16[1];
      local_58[5] = puVar16[2];
    }
    puVar15 = (undefined4 *)piVar14[0x37];
    if (puVar15 != (undefined4 *)0x0) {
      local_58[0] = *puVar15;
      local_58[1] = puVar15[1];
      local_58[2] = puVar15[2];
    }
    uVar29 = 0;
    fVar1 = (float)piVar14[0x2b];
    fVar9 = FLOAT_80576c20 - fVar1;
    fVar10 = FLOAT_80576c24 * (float)piVar14[0x34];
    fVar2 = (float)piVar14[6];
    fVar11 = FLOAT_80576c24 * (float)piVar14[0x35];
    fVar3 = (float)piVar14[0x19];
    fVar4 = (float)piVar14[0x1a];
    fVar5 = (float)piVar14[0x27];
    do {
      iVar20 = piVar14[3];
      iVar21 = piVar14[10];
      iVar22 = piVar14[0x13];
      puVar15 = local_58 + 3;
      iVar27 = piVar14[0x14];
      puVar16 = local_58 + 6;
      iVar26 = piVar14[0x21];
      puVar19 = local_58;
      iVar23 = piVar14[0x22];
      iVar30 = 3;
      piVar17 = piVar14;
      piVar18 = piVar14;
      do {
        if (piVar14[0x36] == 0) {
          local_28 = (double)CONCAT44(0x43300000,*(uint *)*puVar16 ^ 0x80000000);
        }
        else {
          local_30 = 0x43300000;
          uVar24 = *(int *)*puVar16 + *(int *)*puVar15;
          *puVar15 = (int *)*puVar15 + 1;
          uStack_2c = uVar24 ^ 0x80000000;
          local_28 = (double)(CONCAT44(local_30,uVar24) ^ 0x80000000);
        }
        fVar12 = (float)(local_28 - dVar13);
        fVar6 = *(float *)(iVar20 * 4 + *piVar17);
        *(float *)(iVar20 * 4 + *piVar17) = fVar12 + fVar6 * fVar2;
        if (piVar14[0xb] != 0) {
          fVar7 = *(float *)(iVar21 * 4 + piVar17[7]);
          *(float *)(iVar21 * 4 + piVar17[7]) = fVar12;
          fVar12 = fVar7;
        }
        iVar25 = piVar18[0xd];
        piVar28 = (int *)*puVar16;
        fVar7 = *(float *)(iVar22 * 4 + iVar25);
        *puVar16 = piVar28 + 1;
        *(float *)(iVar22 * 4 + iVar25) = fVar12 + fVar7 * fVar3;
        fVar8 = *(float *)(iVar27 * 4 + piVar18[0xe]);
        *(float *)(iVar27 * 4 + piVar18[0xe]) = fVar12 + fVar8 * fVar4;
        fVar12 = *(float *)(iVar26 * 4 + piVar18[0x1b]);
        fVar7 = fVar7 + fVar8 + fVar12 * fVar5;
        *(float *)(iVar26 * 4 + piVar18[0x1b]) = fVar7;
        fVar7 = fVar9 * (fVar12 - fVar7 * fVar5) + fVar1 * (float)piVar17[0x28];
        piVar17[0x28] = (int)fVar7;
        fVar12 = *(float *)(iVar23 * 4 + piVar18[0x1c]);
        fVar7 = fVar7 + fVar12 * fVar5;
        *(float *)(iVar23 * 4 + piVar18[0x1c]) = fVar7;
        fVar6 = fVar6 * fVar10 + (fVar12 - fVar7 * fVar5) * fVar11;
        iVar25 = (int)(fVar6 * (float)piVar14[0x38]);
        local_28 = (double)(longlong)iVar25;
        *piVar28 = iVar25;
        if (piVar14[0x37] != 0) {
          fVar12 = (float)piVar14[0x39];
          piVar28 = (int *)*puVar19;
          *puVar19 = piVar28 + 1;
          iVar25 = (int)(fVar6 * fVar12);
          local_28 = (double)(longlong)iVar25;
          *piVar28 = iVar25;
        }
        puVar15 = puVar15 + 1;
        puVar16 = puVar16 + 1;
        piVar17 = piVar17 + 1;
        piVar18 = piVar18 + 2;
        puVar19 = puVar19 + 1;
        iVar30 = iVar30 + -1;
      } while (iVar30 != 0);
      iVar20 = piVar14[3];
      piVar14[3] = iVar20 + 1U;
      if ((uint)piVar14[4] <= iVar20 + 1U) {
        piVar14[3] = 0;
      }
      if ((piVar14[0xb] != 0) &&
         (iVar20 = piVar14[10], piVar14[10] = iVar20 + 1U, (uint)piVar14[0xb] <= iVar20 + 1U)) {
        piVar14[10] = 0;
      }
      iVar20 = piVar14[0x13];
      piVar14[0x13] = iVar20 + 1U;
      if ((uint)piVar14[0x15] <= iVar20 + 1U) {
        piVar14[0x13] = 0;
      }
      iVar20 = piVar14[0x14];
      piVar14[0x14] = iVar20 + 1U;
      if ((uint)piVar14[0x16] <= iVar20 + 1U) {
        piVar14[0x14] = 0;
      }
      iVar20 = piVar14[0x21];
      piVar14[0x21] = iVar20 + 1U;
      if ((uint)piVar14[0x23] <= iVar20 + 1U) {
        piVar14[0x21] = 0;
      }
      iVar20 = piVar14[0x22];
      piVar14[0x22] = iVar20 + 1U;
      if ((uint)piVar14[0x24] <= iVar20 + 1U) {
        piVar14[0x22] = 0;
      }
      uVar29 = uVar29 + 1;
    } while (uVar29 < 0x60);
  }
  else {
    piVar14[0x2c] = piVar14[0x2c] & 0xfffffffd;
  }
  FUN_80255a4c();
  return;
}



// ===== 80248618 FUN_80248618 =====

void FUN_80248618(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  
  piVar1 = (int *)FUN_80255a00();
  uVar3 = 0;
  piVar7 = piVar1;
  piVar8 = piVar1;
  while( true ) {
    iVar2 = (*DAT_80570b78)(piVar1[5] << 2);
    *piVar8 = iVar2;
    if (iVar2 == 0) break;
    if (piVar1[0xc] == 0) {
      piVar8[7] = 0;
    }
    else {
      iVar2 = (*DAT_80570b78)(piVar1[0xc] << 2);
      piVar8[7] = iVar2;
      if (iVar2 == 0) break;
    }
    uVar4 = 0;
    piVar5 = piVar1;
    piVar6 = piVar7;
    do {
      iVar2 = (*DAT_80570b78)(piVar5[0x17] << 2);
      piVar6[0xd] = iVar2;
      if (iVar2 == 0) goto LAB_80248744;
      uVar4 = uVar4 + 1;
      piVar6 = piVar6 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar4 < 2);
    uVar4 = 0;
    piVar5 = piVar7;
    piVar6 = piVar1;
    do {
      iVar2 = (*DAT_80570b78)(piVar6[0x25] << 2);
      piVar5[0x1b] = iVar2;
      if (iVar2 == 0) goto LAB_80248744;
      uVar4 = uVar4 + 1;
      piVar5 = piVar5 + 1;
      piVar6 = piVar6 + 1;
    } while (uVar4 < 2);
    uVar3 = uVar3 + 1;
    piVar7 = piVar7 + 2;
    piVar8 = piVar8 + 1;
    if (2 < uVar3) break;
  }
LAB_80248744:
  FUN_80255a4c();
  return;
}



// ===== 8024875c FUN_8024875c =====

void FUN_8024875c(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  piVar1 = (int *)FUN_80255a04();
  uVar2 = 0;
  piVar6 = piVar1;
  piVar7 = piVar1;
  do {
    if (*piVar7 != 0) {
      FUN_8000443c(*piVar7,0,piVar1[5] << 2);
    }
    if (piVar7[7] != 0) {
      FUN_8000443c(piVar7[7],0,piVar1[0xc] << 2);
    }
    uVar3 = 0;
    piVar4 = piVar6;
    piVar5 = piVar1;
    do {
      if (piVar4[0xd] != 0) {
        FUN_8000443c(piVar4[0xd],0,piVar5[0x17] << 2);
      }
      uVar3 = uVar3 + 1;
      piVar5 = piVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar3 < 2);
    uVar3 = 0;
    piVar4 = piVar1;
    piVar5 = piVar6;
    do {
      if (piVar5[0x1b] != 0) {
        FUN_8000443c(piVar5[0x1b],0,piVar4[0x25] << 2);
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar3 < 2);
    uVar2 = uVar2 + 1;
    piVar6 = piVar6 + 2;
    piVar7 = piVar7 + 1;
  } while (uVar2 < 3);
  FUN_80255a50();
  return;
}



// ===== 8024885c FUN_8024885c =====

void FUN_8024885c(void)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  
  piVar1 = (int *)FUN_80255a08();
  uVar2 = 0;
  piVar5 = piVar1;
  do {
    if (*piVar5 != 0) {
      (*DAT_80570b7c)();
      *piVar5 = 0;
    }
    if (piVar5[7] != 0) {
      (*DAT_80570b7c)();
      piVar5[7] = 0;
    }
    uVar3 = 0;
    piVar4 = piVar1;
    do {
      if (piVar4[0xd] != 0) {
        (*DAT_80570b7c)();
        piVar4[0xd] = 0;
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar3 < 2);
    uVar3 = 0;
    piVar4 = piVar1;
    do {
      if (piVar4[0x1b] != 0) {
        (*DAT_80570b7c)();
        piVar4[0x1b] = 0;
      }
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar3 < 2);
    uVar2 = uVar2 + 1;
    piVar1 = piVar1 + 2;
    piVar5 = piVar5 + 1;
  } while (uVar2 < 3);
  FUN_80255a54();
  return;
}



// ===== 8024894c FUN_8024894c =====

/* WARNING: Removing unreachable block (ram,0x80248bd8) */
/* WARNING: Removing unreachable block (ram,0x80248bd0) */
/* WARNING: Removing unreachable block (ram,0x80248bc8) */
/* WARNING: Removing unreachable block (ram,0x8024896c) */
/* WARNING: Removing unreachable block (ram,0x80248964) */
/* WARNING: Removing unreachable block (ram,0x8024895c) */

void FUN_8024894c(void)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  iVar4 = FUN_80255a04();
  uVar6 = *(uint *)(iVar4 + 0xb4);
  if (((((((uVar6 < 8) && (FLOAT_80576c1c <= *(float *)(iVar4 + 0xbc))) &&
         (*(float *)(iVar4 + 0xbc) <= *(float *)(iVar4 + 0xb8))) &&
        ((*(uint *)(iVar4 + 0xc0) < 6 && (FLOAT_80576c1c <= *(float *)(iVar4 + 0xc4))))) &&
       ((FLOAT_80576c1c <= *(float *)(iVar4 + 200) &&
        ((*(float *)(iVar4 + 200) <= FLOAT_80576c20 && (FLOAT_80576c1c <= *(float *)(iVar4 + 0xcc)))
        )))) && (*(float *)(iVar4 + 0xcc) <= FLOAT_80576c20)) &&
     ((((FLOAT_80576c1c <= *(float *)(iVar4 + 0xd0) && (*(float *)(iVar4 + 0xd0) <= FLOAT_80576c20))
       && (FLOAT_80576c1c <= *(float *)(iVar4 + 0xd4))) &&
      (((*(float *)(iVar4 + 0xd4) <= FLOAT_80576c20 && (FLOAT_80576c1c <= *(float *)(iVar4 + 0xe0)))
       && ((*(float *)(iVar4 + 0xe0) <= FLOAT_80576c20 &&
           ((FLOAT_80576c1c <= *(float *)(iVar4 + 0xe4) &&
            (*(float *)(iVar4 + 0xe4) <= FLOAT_80576c20)))))))))) {
    *(undefined4 *)(iVar4 + 0xc) = 0;
    *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(&DAT_8038c6a0 + uVar6 * 4);
    if (uVar6 < 4) {
      *(float *)(iVar4 + 0x18) = FLOAT_80576c30;
    }
    else {
      *(float *)(iVar4 + 0x18) = FLOAT_80576c34;
    }
    fVar1 = FLOAT_80576c18;
    *(undefined4 *)(iVar4 + 0x28) = 0;
    iVar5 = FUN_802558e4((double)(fVar1 * *(float *)(iVar4 + 0xbc)));
    *(int *)(iVar4 + 0x2c) = iVar5;
    dVar10 = (double)FLOAT_80576c38;
    dVar11 = (double)FLOAT_80576c18;
    uVar6 = 0;
    iVar7 = 0;
    iVar5 = iVar4;
    dVar9 = DOUBLE_80576c50;
    do {
      *(undefined4 *)(iVar5 + 0x4c) = 0;
      dVar8 = DOUBLE_80576c40;
      uVar3 = *(undefined4 *)(&DAT_8038c6c0 + iVar7 + *(int *)(iVar4 + 0xc0) * 0x10);
      *(undefined4 *)(iVar5 + 0x54) = uVar3;
      dVar8 = thunk_FUN_8025fc44(dVar8,(double)((float)(dVar10 * (double)(float)((double)CONCAT44(
                                                  0x43300000,uVar3) - dVar9)) /
                                               (float)(dVar11 * (double)*(float *)(iVar4 + 0xc4))));
      uVar6 = uVar6 + 1;
      iVar7 = iVar7 + 4;
      *(float *)(iVar5 + 100) = (float)dVar8;
      iVar5 = iVar5 + 4;
    } while (uVar6 < 2);
    *(undefined4 *)(iVar4 + 0x84) = 0;
    fVar1 = FLOAT_80576c20;
    iVar5 = *(int *)(iVar4 + 0xc0) * 0x10;
    *(undefined4 *)(iVar4 + 0x8c) = *(undefined4 *)(&DAT_8038c6c8 + iVar5);
    fVar2 = FLOAT_80576c48;
    fVar1 = fVar1 - *(float *)(iVar4 + 0xcc);
    *(undefined4 *)(iVar4 + 0x88) = 0;
    *(undefined4 *)(iVar4 + 0x90) = *(undefined4 *)(&DAT_8038c6cc + iVar5);
    *(undefined4 *)(iVar4 + 0x9c) = *(undefined4 *)(iVar4 + 200);
    *(float *)(iVar4 + 0xac) = fVar1;
    if (fVar2 < fVar1) {
      *(float *)(iVar4 + 0xac) = fVar2;
    }
    fVar1 = FLOAT_80576c1c;
    *(float *)(iVar4 + 0xa0) = FLOAT_80576c1c;
    *(float *)(iVar4 + 0xa4) = fVar1;
    *(float *)(iVar4 + 0xa8) = fVar1;
  }
  FUN_80255a50();
  return;
}



// ===== 80248bf8 FUN_80248bf8 =====

undefined4 FUN_80248bf8(void)

{
  return 0x9600;
}



// ===== 80248c04 FUN_80248c04 =====

void FUN_80248c04(void)

{
  bool bVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  int *piVar6;
  uint uVar7;
  ulonglong uVar8;
  
  piVar3 = (int *)FUN_80255a0c();
  FUN_8022c2b0();
  piVar3[7] = 0xc80;
  piVar3[0x1f] = piVar3[0x1f] | 1;
  uVar7 = 0;
  piVar6 = piVar3;
  do {
    iVar4 = (*DAT_80570b78)(piVar3[7] << 2);
    *piVar6 = iVar4;
    if (iVar4 == 0) {
      bVar1 = false;
      goto LAB_80248c7c;
    }
    uVar7 = uVar7 + 1;
    piVar6 = piVar6 + 1;
  } while (uVar7 < 3);
  bVar1 = true;
LAB_80248c7c:
  if (bVar1) {
    uVar7 = 0;
    piVar6 = piVar3;
    do {
      if (*piVar6 == 0) {
        bVar1 = false;
        goto LAB_80248d58;
      }
      FUN_8000443c(*piVar6,0,piVar3[7] << 2);
      fVar2 = FLOAT_80576c58;
      uVar7 = uVar7 + 1;
      piVar6 = piVar6 + 1;
    } while (uVar7 < 3);
    piVar3[3] = 0;
    iVar4 = FUN_802558e4((double)(fVar2 * (float)piVar3[0x20]));
    bVar1 = true;
    iVar4 = (piVar3[7] - iVar4) * 0x10000;
    piVar3[6] = piVar3[7] << 0x10;
    piVar3[4] = iVar4;
    piVar3[5] = iVar4;
LAB_80248d58:
    if (bVar1) {
      iVar4 = FUN_80249400((int)piVar3);
      if (iVar4 == 0) {
        uVar8 = FUN_8022c2b0();
        uVar5 = (undefined4)uVar8;
        uVar7 = 0;
        piVar3[0x1f] = piVar3[0x1f] | 1;
        do {
          if (*piVar3 != 0) {
            (*DAT_80570b7c)(*piVar3,uVar5);
            uVar5 = extraout_r4_01;
          }
          uVar7 = uVar7 + 1;
          *piVar3 = 0;
          piVar3 = piVar3 + 1;
        } while (uVar7 < 3);
        FUN_8022c2d8();
        FUN_8022c2d8();
      }
      else {
        piVar3[0x1f] = piVar3[0x1f] & 0xfffffffe;
        FUN_8022c2d8();
      }
    }
    else {
      uVar8 = FUN_8022c2b0();
      uVar5 = (undefined4)uVar8;
      uVar7 = 0;
      piVar3[0x1f] = piVar3[0x1f] | 1;
      do {
        if (*piVar3 != 0) {
          (*DAT_80570b7c)(*piVar3,uVar5);
          uVar5 = extraout_r4_00;
        }
        uVar7 = uVar7 + 1;
        *piVar3 = 0;
        piVar3 = piVar3 + 1;
      } while (uVar7 < 3);
      FUN_8022c2d8();
      FUN_8022c2d8();
    }
  }
  else {
    uVar8 = FUN_8022c2b0();
    uVar5 = (undefined4)uVar8;
    uVar7 = 0;
    piVar3[0x1f] = piVar3[0x1f] | 1;
    do {
      if (*piVar3 != 0) {
        (*DAT_80570b7c)(*piVar3,uVar5);
        uVar5 = extraout_r4;
      }
      uVar7 = uVar7 + 1;
      *piVar3 = 0;
      piVar3 = piVar3 + 1;
    } while (uVar7 < 3);
    FUN_8022c2d8();
    FUN_8022c2d8();
  }
  FUN_80255a58();
  return;
}



// ===== 80248e60 FUN_80248e60 =====

void FUN_80248e60(void)

{
  bool bVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  int *piVar6;
  uint uVar7;
  ulonglong uVar8;
  
  piVar3 = (int *)FUN_80255a0c();
  FUN_8022c2b0();
  uVar7 = 0;
  piVar3[0x1f] = piVar3[0x1f] | 1;
  piVar6 = piVar3;
  do {
    if (*piVar6 == 0) {
      bVar1 = false;
      goto LAB_80248f00;
    }
    FUN_8000443c(*piVar6,0,piVar3[7] << 2);
    fVar2 = FLOAT_80576c58;
    uVar7 = uVar7 + 1;
    piVar6 = piVar6 + 1;
  } while (uVar7 < 3);
  piVar3[3] = 0;
  iVar4 = FUN_802558e4((double)(fVar2 * (float)piVar3[0x20]));
  bVar1 = true;
  iVar4 = (piVar3[7] - iVar4) * 0x10000;
  piVar3[6] = piVar3[7] << 0x10;
  piVar3[4] = iVar4;
  piVar3[5] = iVar4;
LAB_80248f00:
  if (bVar1) {
    iVar4 = FUN_80249400((int)piVar3);
    if (iVar4 == 0) {
      uVar8 = FUN_8022c2b0();
      uVar5 = (undefined4)uVar8;
      uVar7 = 0;
      piVar3[0x1f] = piVar3[0x1f] | 1;
      do {
        if (*piVar3 != 0) {
          (*DAT_80570b7c)(*piVar3,uVar5);
          uVar5 = extraout_r4_00;
        }
        uVar7 = uVar7 + 1;
        *piVar3 = 0;
        piVar3 = piVar3 + 1;
      } while (uVar7 < 3);
      FUN_8022c2d8();
      FUN_8022c2d8();
    }
    else {
      piVar3[0x1f] = piVar3[0x1f] & 0xfffffffeU | 2;
      FUN_8022c2d8();
    }
  }
  else {
    uVar8 = FUN_8022c2b0();
    uVar5 = (undefined4)uVar8;
    uVar7 = 0;
    piVar3[0x1f] = piVar3[0x1f] | 1;
    do {
      if (*piVar3 != 0) {
        (*DAT_80570b7c)(*piVar3,uVar5);
        uVar5 = extraout_r4;
      }
      uVar7 = uVar7 + 1;
      *piVar3 = 0;
      piVar3 = piVar3 + 1;
    } while (uVar7 < 3);
    FUN_8022c2d8();
    FUN_8022c2d8();
  }
  FUN_80255a58();
  return;
}



// ===== 80249010 FUN_80249010 =====

void FUN_80249010(int *param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r4;
  uint uVar2;
  ulonglong uVar3;
  
  uVar3 = FUN_8022c2b0();
  uVar1 = (undefined4)uVar3;
  uVar2 = 0;
  param_1[0x1f] = param_1[0x1f] | 1;
  do {
    if (*param_1 != 0) {
      (*DAT_80570b7c)(*param_1,uVar1);
      uVar1 = extraout_r4;
    }
    uVar2 = uVar2 + 1;
    *param_1 = 0;
    param_1 = param_1 + 1;
  } while (uVar2 < 3);
  FUN_8022c2d8();
  return;
}



// ===== 802490a0 FUN_802490a0 =====

/* WARNING: Removing unreachable block (ram,0x802493e0) */
/* WARNING: Removing unreachable block (ram,0x802490b0) */

void FUN_802490a0(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  int *piVar12;
  undefined4 *puVar13;
  uint uVar14;
  int *piVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint *puVar19;
  uint uVar20;
  double dVar21;
  double in_f31;
  double dVar22;
  double in_ps31_1;
  undefined8 uVar23;
  undefined4 local_1f8 [10];
  uint local_1d0 [96];
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;
  longlong local_40;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar23 = FUN_80255a04();
  puVar9 = (undefined4 *)((ulonglong)uVar23 >> 0x20);
  piVar6 = (int *)uVar23;
  if (piVar6[0x1f] == 0) {
    puVar11 = (undefined4 *)piVar6[0x24];
    local_1f8[6] = *puVar9;
    local_1f8[7] = puVar9[1];
    local_1f8[8] = puVar9[2];
    if (puVar11 != (undefined4 *)0x0) {
      local_1f8[3] = *puVar11;
      local_1f8[4] = puVar11[1];
      local_1f8[5] = puVar11[2];
    }
    puVar9 = (undefined4 *)piVar6[0x25];
    if (puVar9 != (undefined4 *)0x0) {
      local_1f8[0] = *puVar9;
      local_1f8[1] = puVar9[1];
      local_1f8[2] = puVar9[2];
    }
    FUN_802495f8(local_1d0,piVar6 + 8);
    puVar19 = local_1d0;
    uVar18 = 0;
    dVar22 = DOUBLE_80576c60;
    do {
      iVar7 = piVar6[6];
      uVar10 = piVar6[4] + *puVar19;
      if ((int)uVar10 < iVar7) {
        if ((int)uVar10 < 0) {
          uVar10 = uVar10 + iVar7;
        }
      }
      else {
        uVar10 = uVar10 - iVar7;
      }
      uVar4 = uVar10 - piVar6[5];
      if ((int)uVar4 < 0) {
        uVar4 = uVar4 + iVar7;
      }
      uVar14 = (uint)piVar6[5] >> 0x10;
      uVar17 = piVar6[0x1e];
      for (uVar20 = uVar4 >> 0x10; uVar20 != 0; uVar20 = uVar20 - 1) {
        iVar7 = uVar14 * 4;
        uVar14 = uVar14 + 1;
        piVar6[uVar17 + 0x12] = *(int *)(*piVar6 + iVar7);
        piVar6[uVar17 + 0x16] = *(int *)(piVar6[1] + iVar7);
        piVar6[uVar17 + 0x1a] = *(int *)(piVar6[2] + iVar7);
        if ((uint)piVar6[7] <= uVar14) {
          uVar14 = 0;
        }
        uVar17 = uVar17 + 1 & 3;
      }
      piVar6[5] = uVar10 & 0xffff0000;
      pfVar5 = (float *)FUN_80249708((uVar4 & 0xffff) >> 9);
      puVar9 = local_1f8 + 3;
      puVar11 = local_1f8 + 6;
      puVar13 = local_1f8;
      iVar7 = 3;
      piVar8 = piVar6;
      piVar12 = piVar6;
      do {
        uVar10 = uVar17 + 1 & 3;
        iVar3 = uVar17 + 0x12;
        uVar4 = uVar10 + 1 & 3;
        uVar14 = uVar4 + 1 & 3;
        uVar17 = uVar14 + 1 & 3;
        fVar2 = FLOAT_80576c5c + *pfVar5 * (float)piVar8[iVar3] +
                pfVar5[1] * (float)piVar8[uVar10 + 0x12] + pfVar5[2] * (float)piVar8[uVar4 + 0x12] +
                pfVar5[3] * (float)piVar8[uVar14 + 0x12];
        if (piVar6[0x24] == 0) {
          local_48 = 0x43300000;
          uStack_44 = *(uint *)*puVar11 ^ 0x80000000;
          dVar21 = (double)CONCAT44(0x43300000,*(uint *)*puVar11 ^ 0x80000000);
        }
        else {
          local_50 = 0x43300000;
          uVar10 = *(int *)*puVar11 + *(int *)*puVar9;
          *puVar9 = (int *)*puVar9 + 1;
          uStack_4c = uVar10 ^ 0x80000000;
          dVar21 = (double)(CONCAT44(local_50,uVar10) ^ 0x80000000);
        }
        fVar1 = (float)piVar6[0x23];
        iVar3 = piVar6[3];
        iVar16 = *piVar12;
        piVar15 = (int *)*puVar11;
        *puVar11 = piVar15 + 1;
        *(float *)(iVar16 + iVar3 * 4) = (float)(dVar21 - dVar22) + fVar2 * fVar1;
        local_40 = (longlong)(int)(fVar2 * (float)piVar6[0x26]);
        *piVar15 = (int)(fVar2 * (float)piVar6[0x26]);
        if (piVar6[0x25] != 0) {
          fVar1 = (float)piVar6[0x27];
          piVar15 = (int *)*puVar13;
          *puVar13 = piVar15 + 1;
          local_40 = (longlong)(int)(fVar2 * fVar1);
          *piVar15 = (int)(fVar2 * fVar1);
        }
        piVar8 = piVar8 + 4;
        puVar9 = puVar9 + 1;
        puVar11 = puVar11 + 1;
        piVar12 = piVar12 + 1;
        puVar13 = puVar13 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      iVar7 = piVar6[3];
      piVar6[0x1e] = uVar17;
      piVar6[3] = iVar7 + 1U;
      if ((uint)piVar6[7] <= iVar7 + 1U) {
        piVar6[3] = 0;
      }
      iVar7 = piVar6[4];
      piVar6[4] = iVar7 + 0x10000U;
      if ((uint)piVar6[6] <= iVar7 + 0x10000U) {
        piVar6[4] = 0;
      }
      uVar18 = uVar18 + 1;
      puVar19 = puVar19 + 1;
    } while (uVar18 < 0x60);
  }
  else {
    piVar6[0x1f] = piVar6[0x1f] & 0xfffffffd;
  }
  FUN_80255a50();
  return;
}



// ===== 80249400 FUN_80249400 =====

undefined4 FUN_80249400(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined4 uVar8;
  undefined *puVar9;
  
  if ((*(float *)(param_1 + 0x80) < FLOAT_80576c68) || (FLOAT_80576c6c < *(float *)(param_1 + 0x80))
     ) {
    uVar8 = 0;
  }
  else if ((*(float *)(param_1 + 0x84) < FLOAT_80576c5c) ||
          (FLOAT_80576c70 < *(float *)(param_1 + 0x84))) {
    uVar8 = 0;
  }
  else if ((*(float *)(param_1 + 0x88) < FLOAT_80576c68) ||
          (FLOAT_80576c74 < *(float *)(param_1 + 0x88))) {
    uVar8 = 0;
  }
  else if ((*(float *)(param_1 + 0x8c) < FLOAT_80576c5c) ||
          (FLOAT_80576c70 <= *(float *)(param_1 + 0x8c))) {
    uVar8 = 0;
  }
  else if ((*(float *)(param_1 + 0x98) < FLOAT_80576c5c) ||
          (FLOAT_80576c70 < *(float *)(param_1 + 0x98))) {
    uVar8 = 0;
  }
  else if ((*(float *)(param_1 + 0x9c) < FLOAT_80576c5c) ||
          (FLOAT_80576c70 < *(float *)(param_1 + 0x9c))) {
    uVar8 = 0;
  }
  else {
    puVar9 = FUN_802496fc();
    fVar1 = FLOAT_80576c58 * *(float *)(param_1 + 0x80);
    *(undefined **)(param_1 + 0x20) = puVar9;
    fVar7 = FLOAT_80576c84;
    fVar6 = FLOAT_80576c80;
    fVar5 = FLOAT_80576c7c;
    fVar4 = FLOAT_80576c78;
    fVar2 = fVar1 * *(float *)(param_1 + 0x84);
    fVar3 = fVar2;
    if (fVar1 <= fVar2) {
      fVar3 = fVar2 - FLOAT_80576c70;
      if (fVar2 - FLOAT_80576c70 < FLOAT_80576c5c) {
        fVar3 = FLOAT_80576c5c;
      }
    }
    uVar8 = 1;
    fVar1 = FLOAT_80576c80 / *(float *)(param_1 + 0x88);
    *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    fVar2 = FLOAT_80576c5c;
    fVar1 = fVar1 * fVar7;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x40) = 0;
    *(int *)(param_1 + 0x2c) = (int)(fVar4 * fVar3);
    *(int *)(param_1 + 0x24) = (int)(fVar4 * ((fVar5 * *(float *)(param_1 + 0x88)) / fVar6));
    *(int *)(param_1 + 0x28) = (int)(fVar4 * fVar1);
    *(int *)(param_1 + 0x44) = (int)(fVar4 * (fVar3 / fVar1));
    *(float *)(param_1 + 0x48) = fVar2;
    *(float *)(param_1 + 0x4c) = fVar2;
    *(float *)(param_1 + 0x50) = fVar2;
    *(float *)(param_1 + 0x54) = fVar2;
    *(float *)(param_1 + 0x58) = fVar2;
    *(float *)(param_1 + 0x5c) = fVar2;
    *(float *)(param_1 + 0x60) = fVar2;
    *(float *)(param_1 + 100) = fVar2;
    *(float *)(param_1 + 0x68) = fVar2;
    *(float *)(param_1 + 0x6c) = fVar2;
    *(float *)(param_1 + 0x70) = fVar2;
    *(float *)(param_1 + 0x74) = fVar2;
    *(undefined4 *)(param_1 + 0x78) = 0;
  }
  return uVar8;
}



// ===== 802495f8 FUN_802495f8 =====

void FUN_802495f8(uint *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0x60;
  do {
    uVar1 = param_2[4] & 0xffff0000;
    if (uVar1 == param_2[6]) {
      uVar1 = param_2[7] + param_2[8];
    }
    else {
      param_2[6] = uVar1;
      uVar1 = (uint)param_2[4] >> 0x10;
      uVar2 = param_2[9];
      iVar4 = *(int *)(*param_2 + uVar1 * 4);
      uVar3 = *(int *)(*param_2 + ((uVar1 + 1) * 4 & 0x1fc)) - iVar4;
      uVar1 = (int)((ulonglong)((longlong)iVar4 * (longlong)param_2[3]) >> 0x20) << 8 |
              (uint)(iVar4 * param_2[3]) >> 0x18;
      param_2[8] = ((int)((ulonglong)uVar3 * (ulonglong)uVar2 >> 0x20) +
                    ((int)uVar3 >> 0x1f) * uVar2 + uVar3 * ((int)uVar2 >> 0x1f)) * 0x100 |
                   uVar3 * uVar2 >> 0x18;
    }
    param_2[7] = uVar1;
    if (param_2[5] != 0) {
      uVar1 = -uVar1;
    }
    uVar2 = param_2[4] + param_2[1];
    param_2[4] = uVar2;
    if ((uVar2 & 0xff800000) != 0) {
      param_2[4] = uVar2 & 0x7fffff;
      param_2[5] = param_2[5] ^ 1;
    }
    *param_1 = uVar1;
    param_1 = param_1 + 1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}



// ===== 802496fc FUN_802496fc =====

undefined * FUN_802496fc(void)

{
  return &DAT_8038c730;
}



// ===== 80249708 FUN_80249708 =====

int FUN_80249708(int param_1)

{
  return param_1 * 0x10 + -0x7fc736d0;
}



// ===== 80249734 FUN_80249734 =====

void FUN_80249734(undefined4 param_1,undefined4 param_2)

{
  DAT_80570b78 = param_1;
  DAT_80570b7c = param_2;
  return;
}



// ===== 80249740 FUN_80249740 =====

void FUN_80249740(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = DAT_80570b78;
  *param_2 = DAT_80570b7c;
  return;
}



// ===== 80249754 FUN_80249754 =====

void FUN_80249754(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x18);
  iVar3 = *(int *)(param_1 + 0x1c);
  if (DAT_80571924 == 3) {
    iVar1 = (0x7f - iVar2) * 2;
    *(int *)(param_1 + 0x24) = (int)*(short *)(&DAT_8038dac0 + iVar2 * 2);
    *(int *)(param_1 + 0x28) = (int)*(short *)(&DAT_8038dac0 + iVar1);
    *(int *)(param_1 + 0x2c) = (int)*(short *)(&DAT_8038dac0 + (0x7f - iVar3) * 2);
    *(int *)(param_1 + 0x30) = (int)*(short *)(&DAT_8038dac0 + iVar3 * 2);
    *(int *)(param_1 + 0x34) = (int)*(short *)(&DAT_8038dbc0 + iVar1);
    *(int *)(param_1 + 0x38) = (int)*(short *)(&DAT_8038dbc0 + iVar2 * 2);
    return;
  }
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(&DAT_8038d8c0 + iVar2 * 4);
  *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(&DAT_8038d8c0 + (0x7f - iVar2) * 4);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(&DAT_8038d8c0 + (0x7f - iVar3) * 4);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(&DAT_8038d8c0 + iVar3 * 4);
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  return;
}



// ===== 80249808 FUN_80249808 =====

undefined2 FUN_80249808(int param_1)

{
  if (param_1 < -0x387) {
    return 0;
  }
  if (param_1 < 0x3c) {
    return *(undefined2 *)(&DAT_8038d130 + (param_1 + 0x388) * 2);
  }
  return 0xff64;
}



// ===== 80249844 FUN_80249844 =====

void FUN_80249844(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  FUN_80255a04();
  iVar1 = FUN_802431e0();
  if ((iVar1 != 0) && (DAT_8057191c == 0)) {
    DAT_80571920 = FUN_802465c0();
    DAT_80571918 = &DAT_804fbc80;
    iVar1 = 0;
    DAT_80571928 = &DAT_804fe680;
    for (uVar3 = 0; uVar3 < DAT_80571920; uVar3 = uVar3 + 1) {
      *(undefined4 *)((int)DAT_80571918 + iVar1) = 0;
      iVar2 = (int)DAT_80571918 + iVar1;
      *(undefined4 *)(iVar2 + 4) = 0x50000000;
      *(undefined4 *)(iVar2 + 8) = 0;
      *(undefined4 *)(iVar2 + 0xc) = 0xfffffc40;
      *(undefined4 *)(iVar2 + 0x10) = 0xfffffc40;
      *(undefined4 *)(iVar2 + 0x14) = 0xfffffc40;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x18) = 0x40;
      *(undefined4 *)(iVar2 + 0x1c) = 0x7f;
      *(undefined2 *)(iVar2 + 0x6c) = 0;
      *(undefined2 *)(iVar2 + 0x68) = 0;
      *(undefined2 *)(iVar2 + 100) = 0;
      *(undefined2 *)(iVar2 + 0x60) = 0;
      *(undefined2 *)(iVar2 + 0x5c) = 0;
      *(undefined2 *)(iVar2 + 0x58) = 0;
      *(undefined2 *)(iVar2 + 0x54) = 0;
      *(undefined2 *)(iVar2 + 0x50) = 0;
      *(undefined2 *)(iVar2 + 0x4c) = 0;
      *(undefined2 *)(iVar2 + 0x48) = 0;
      *(undefined2 *)(iVar2 + 0x44) = 0;
      *(undefined2 *)(iVar2 + 0x40) = 0;
      *(undefined2 *)(iVar2 + 0x3c) = 0;
      FUN_80249754(iVar2);
      FUN_8024cb3c(uVar3);
      iVar1 = iVar1 + 0x70;
    }
    DAT_80571924 = 1;
    DAT_8057191c = 1;
  }
  FUN_80255a50();
  return;
}



// ===== 80249958 FUN_80249958 =====

void FUN_80249958(void)

{
  DAT_80571918 = 0;
  DAT_80571928 = 0;
  DAT_8057191c = 0;
  return;
}



// ===== 8024996c FUN_8024996c =====

void FUN_8024996c(undefined4 param_1)

{
  DAT_80571924 = param_1;
  return;
}



// ===== 80249974 FUN_80249974 =====

void FUN_80249974(int param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = DAT_80571918;
  iVar4 = *(int *)(param_1 + 0x18) * 0x70;
  *(int *)(DAT_80571918 + iVar4) = param_1;
  iVar6 = iVar6 + iVar4;
  *(uint *)(iVar6 + 4) = param_2 & 0xf;
  *(int *)(iVar6 + 8) = param_3;
  *(undefined4 *)(iVar6 + 0xc) = param_4;
  *(undefined4 *)(iVar6 + 0x10) = param_5;
  *(undefined4 *)(iVar6 + 0x14) = param_6;
  *(undefined4 *)(iVar6 + 0x18) = param_7;
  *(undefined4 *)(iVar6 + 0x1c) = param_8;
  *(undefined4 *)(iVar6 + 0x20) = param_9;
  FUN_80249754(iVar6);
  if ((*(uint *)(iVar6 + 4) & 8) == 0) {
    if (param_3 < -0x387) {
      uVar2 = 0;
    }
    else if (param_3 < 0x3c) {
      uVar2 = *(undefined2 *)(&DAT_8038d130 + (param_3 + 0x388) * 2);
    }
    else {
      uVar2 = 0xff64;
    }
    *(undefined2 *)(iVar6 + 0x3c) = uVar2;
  }
  else {
    *(undefined2 *)(iVar6 + 0x3c) = 0;
  }
  uVar5 = 0;
  if (DAT_80571924 == 3) {
    iVar4 = *(int *)(iVar6 + 0x24) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x20);
    if (iVar4 < -0x387) {
      uVar2 = 0;
    }
    else if (iVar4 < 0x3c) {
      uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
    }
    else {
      uVar2 = 0xff64;
    }
    *(undefined2 *)(iVar6 + 0x40) = uVar2;
    iVar4 = *(int *)(iVar6 + 0x28) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x20);
    if (iVar4 < -0x387) {
      uVar2 = 0;
    }
    else if (iVar4 < 0x3c) {
      uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
    }
    else {
      uVar2 = 0xff64;
    }
    *(undefined2 *)(iVar6 + 0x44) = uVar2;
    iVar4 = *(int *)(iVar6 + 0x34) + *(int *)(iVar6 + 0x30) + *(int *)(iVar6 + 0x20);
    if (iVar4 < -0x387) {
      uVar2 = 0;
    }
    else if (iVar4 < 0x3c) {
      uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
    }
    else {
      uVar2 = 0xff64;
    }
    *(undefined2 *)(iVar6 + 0x48) = uVar2;
    iVar4 = *(int *)(iVar6 + 0x38) + *(int *)(iVar6 + 0x30) + *(int *)(iVar6 + 0x20);
    if (iVar4 < -0x387) {
      uVar2 = 0;
    }
    else if (iVar4 < 0x3c) {
      uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
    }
    else {
      uVar2 = 0xff64;
    }
    *(undefined2 *)(iVar6 + 100) = uVar2;
    if ((*(uint *)(iVar6 + 4) & 1) == 0) {
      iVar4 = *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x24) +
              *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0xc);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x4c) = uVar2;
      iVar4 = *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x28) +
              *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0xc);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x50) = uVar2;
      iVar4 = *(int *)(iVar6 + 0x30) + *(int *)(iVar6 + 0x34) +
              *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0xc);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x54) = uVar2;
      iVar4 = *(int *)(iVar6 + 0x30) + *(int *)(iVar6 + 0x38) +
              *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0xc);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x68) = uVar2;
    }
    else {
      iVar4 = *(int *)(iVar6 + 0x24) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0xc);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x4c) = uVar2;
      iVar4 = *(int *)(iVar6 + 0x28) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0xc);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x50) = uVar2;
      iVar4 = *(int *)(iVar6 + 0x34) + *(int *)(iVar6 + 0x30) + *(int *)(iVar6 + 0xc);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x54) = uVar2;
      iVar4 = *(int *)(iVar6 + 0x38) + *(int *)(iVar6 + 0x30) + *(int *)(iVar6 + 0xc);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x68) = uVar2;
    }
    if ((*(uint *)(iVar6 + 4) & 2) == 0) {
      iVar4 = *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x24) +
              *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0x10);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x58) = uVar2;
      iVar4 = *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x28) +
              *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0x10);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x5c) = uVar2;
      iVar4 = *(int *)(iVar6 + 0x30) + *(int *)(iVar6 + 0x34) +
              *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0x10);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x60) = uVar2;
      iVar4 = *(int *)(iVar6 + 0x30) + *(int *)(iVar6 + 0x38) +
              *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0x10);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x6c) = uVar2;
    }
    else {
      iVar4 = *(int *)(iVar6 + 0x24) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x10);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x58) = uVar2;
      iVar4 = *(int *)(iVar6 + 0x28) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x10);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x5c) = uVar2;
      iVar4 = *(int *)(iVar6 + 0x34) + *(int *)(iVar6 + 0x30) + *(int *)(iVar6 + 0x10);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x60) = uVar2;
      iVar4 = *(int *)(iVar6 + 0x38) + *(int *)(iVar6 + 0x30) + *(int *)(iVar6 + 0x10);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x6c) = uVar2;
    }
    uVar5 = 0x80000000;
  }
  else if (DAT_80571924 < 3) {
    if (DAT_80571924 == 0) {
      iVar4 = *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0x2c);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x40) = uVar2;
      iVar4 = *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0x2c);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x44) = uVar2;
      iVar4 = *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0x30);
      iVar3 = iVar4 + -0x1e;
      if (iVar3 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar3 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x36a) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x48) = uVar2;
      if ((*(uint *)(iVar6 + 4) & 1) == 0) {
        iVar4 = *(int *)(iVar6 + 0xc) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x20);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x4c) = uVar2;
        iVar4 = *(int *)(iVar6 + 0xc) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x20);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x50) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0xc) + *(int *)(iVar6 + 0x30);
        iVar3 = iVar4 + -0x1e;
        if (iVar3 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar3 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x36a) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x54) = uVar2;
      }
      else {
        iVar4 = *(int *)(iVar6 + 0xc) + *(int *)(iVar6 + 0x2c);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x4c) = uVar2;
        iVar4 = *(int *)(iVar6 + 0xc) + *(int *)(iVar6 + 0x2c);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x50) = uVar2;
        iVar4 = *(int *)(iVar6 + 0xc) + *(int *)(iVar6 + 0x30);
        iVar3 = iVar4 + -0x1e;
        if (iVar3 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar3 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x36a) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x54) = uVar2;
      }
      if ((*(uint *)(iVar6 + 4) & 2) == 0) {
        iVar4 = *(int *)(iVar6 + 0x10) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x20);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x58) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x10) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x20);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x5c) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0x10) + *(int *)(iVar6 + 0x30);
        iVar3 = iVar4 + -0x1e;
        if (iVar3 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar3 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x36a) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x60) = uVar2;
      }
      else {
        iVar4 = *(int *)(iVar6 + 0x10) + *(int *)(iVar6 + 0x2c);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x58) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x10) + *(int *)(iVar6 + 0x2c);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x5c) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x10) + *(int *)(iVar6 + 0x30);
        iVar3 = iVar4 + -0x1e;
        if (iVar3 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar3 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x36a) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x60) = uVar2;
      }
      if ((*(uint *)(iVar6 + 4) & 4) == 0) {
        iVar4 = *(int *)(iVar6 + 0x14) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x20);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 100) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x14) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x20);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x68) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0x14) + *(int *)(iVar6 + 0x30);
        iVar3 = iVar4 + -0x1e;
        if (iVar3 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar3 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x36a) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x6c) = uVar2;
      }
      else {
        iVar4 = *(int *)(iVar6 + 0x14) + *(int *)(iVar6 + 0x2c);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 100) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x14) + *(int *)(iVar6 + 0x2c);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x68) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x14) + *(int *)(iVar6 + 0x30);
        iVar3 = iVar4 + -0x1e;
        if (iVar3 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar3 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x36a) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x6c) = uVar2;
      }
    }
    else if (-1 < DAT_80571924) {
      iVar4 = *(int *)(iVar6 + 0x24) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x20);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x40) = uVar2;
      iVar4 = *(int *)(iVar6 + 0x28) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x20);
      if (iVar4 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar4 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x44) = uVar2;
      iVar4 = *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0x30);
      iVar3 = iVar4 + -0x1e;
      if (iVar3 < -0x387) {
        uVar2 = 0;
      }
      else if (iVar3 < 0x3c) {
        uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x36a) * 2);
      }
      else {
        uVar2 = 0xff64;
      }
      *(undefined2 *)(iVar6 + 0x48) = uVar2;
      if ((*(uint *)(iVar6 + 4) & 1) == 0) {
        iVar4 = *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x24) +
                *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0xc);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x4c) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x28) +
                *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0xc);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x50) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0xc) + *(int *)(iVar6 + 0x30);
        iVar3 = iVar4 + -0x1e;
        if (iVar3 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar3 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x36a) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x54) = uVar2;
      }
      else {
        iVar4 = *(int *)(iVar6 + 0x24) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0xc);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x4c) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x28) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0xc);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x50) = uVar2;
        iVar4 = *(int *)(iVar6 + 0xc) + *(int *)(iVar6 + 0x30);
        iVar3 = iVar4 + -0x1e;
        if (iVar3 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar3 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x36a) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x54) = uVar2;
      }
      if ((*(uint *)(iVar6 + 4) & 2) == 0) {
        iVar4 = *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x24) +
                *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0x10);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x58) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x28) +
                *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0x10);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x5c) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0x10) + *(int *)(iVar6 + 0x30);
        iVar3 = iVar4 + -0x1e;
        if (iVar3 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar3 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x36a) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x60) = uVar2;
      }
      else {
        iVar4 = *(int *)(iVar6 + 0x24) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x10);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x58) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x28) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x10);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x5c) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x10) + *(int *)(iVar6 + 0x30);
        iVar3 = iVar4 + -0x1e;
        if (iVar3 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar3 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x36a) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x60) = uVar2;
      }
      if ((*(uint *)(iVar6 + 4) & 4) == 0) {
        iVar4 = *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x24) +
                *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0x14);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 100) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x28) +
                *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0x14);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x68) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x20) + *(int *)(iVar6 + 0x14) + *(int *)(iVar6 + 0x30);
        iVar3 = iVar4 + -0x1e;
        if (iVar3 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar3 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x36a) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x6c) = uVar2;
      }
      else {
        iVar4 = *(int *)(iVar6 + 0x24) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x14);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 100) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x28) + *(int *)(iVar6 + 0x2c) + *(int *)(iVar6 + 0x14);
        if (iVar4 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar4 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x388) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x68) = uVar2;
        iVar4 = *(int *)(iVar6 + 0x14) + *(int *)(iVar6 + 0x30);
        iVar3 = iVar4 + -0x1e;
        if (iVar3 < -0x387) {
          uVar2 = 0;
        }
        else if (iVar3 < 0x3c) {
          uVar2 = *(undefined2 *)(&DAT_8038d130 + (iVar4 + 0x36a) * 2);
        }
        else {
          uVar2 = 0xff64;
        }
        *(undefined2 *)(iVar6 + 0x6c) = uVar2;
      }
    }
  }
  FUN_8024cb3c(*(int *)(param_1 + 0x18));
  FUN_8022c2b0();
  *(undefined2 *)(param_1 + 0x92) = *(undefined2 *)(iVar6 + 0x3c);
  *(undefined2 *)(param_1 + 0x94) = 0;
  sVar1 = *(short *)(iVar6 + 0x40);
  *(short *)(param_1 + 0x3c) = sVar1;
  if (sVar1 != 0) {
    uVar5 = uVar5 | 1;
  }
  *(undefined2 *)(param_1 + 0x3e) = 0;
  sVar1 = *(short *)(iVar6 + 0x44);
  *(short *)(param_1 + 0x40) = sVar1;
  if (sVar1 != 0) {
    uVar5 = uVar5 | 2;
  }
  *(undefined2 *)(param_1 + 0x42) = 0;
  sVar1 = *(short *)(iVar6 + 0x4c);
  *(short *)(param_1 + 0x44) = sVar1;
  if (sVar1 != 0) {
    uVar5 = uVar5 | 0x10000;
  }
  *(undefined2 *)(param_1 + 0x46) = 0;
  sVar1 = *(short *)(iVar6 + 0x50);
  *(short *)(param_1 + 0x48) = sVar1;
  if (sVar1 != 0) {
    uVar5 = uVar5 | 0x20000;
  }
  *(undefined2 *)(param_1 + 0x4a) = 0;
  sVar1 = *(short *)(iVar6 + 0x58);
  *(short *)(param_1 + 0x4c) = sVar1;
  if (sVar1 != 0) {
    uVar5 = uVar5 | 0x200000;
  }
  *(undefined2 *)(param_1 + 0x4e) = 0;
  sVar1 = *(short *)(iVar6 + 0x5c);
  *(short *)(param_1 + 0x50) = sVar1;
  if (sVar1 != 0) {
    uVar5 = uVar5 | 0x400000;
  }
  *(undefined2 *)(param_1 + 0x52) = 0;
  sVar1 = *(short *)(iVar6 + 100);
  *(short *)(param_1 + 0x54) = sVar1;
  if (sVar1 != 0) {
    uVar5 = uVar5 | 0x4000000;
  }
  *(undefined2 *)(param_1 + 0x56) = 0;
  sVar1 = *(short *)(iVar6 + 0x68);
  *(short *)(param_1 + 0x58) = sVar1;
  if (sVar1 != 0) {
    uVar5 = uVar5 | 0x8000000;
  }
  *(undefined2 *)(param_1 + 0x5a) = 0;
  sVar1 = *(short *)(iVar6 + 0x48);
  *(short *)(param_1 + 0x5c) = sVar1;
  if (sVar1 != 0) {
    uVar5 = uVar5 | 8;
  }
  *(undefined2 *)(param_1 + 0x5e) = 0;
  sVar1 = *(short *)(iVar6 + 0x54);
  *(short *)(param_1 + 0x60) = sVar1;
  if (sVar1 != 0) {
    uVar5 = uVar5 | 0x80000;
  }
  *(undefined2 *)(param_1 + 0x62) = 0;
  sVar1 = *(short *)(iVar6 + 0x60);
  *(short *)(param_1 + 100) = sVar1;
  if (sVar1 != 0) {
    uVar5 = uVar5 | 0x1000000;
  }
  *(undefined2 *)(param_1 + 0x66) = 0;
  sVar1 = *(short *)(iVar6 + 0x6c);
  *(short *)(param_1 + 0x68) = sVar1;
  if (sVar1 != 0) {
    uVar5 = uVar5 | 0x20000000;
  }
  *(undefined2 *)(param_1 + 0x6a) = 0;
  *(uint *)(param_1 + 0x34) = uVar5;
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x112;
  FUN_8000443c(param_1 + 0x102,0,0x20);
  *(undefined2 *)(param_1 + 0x100) = 0;
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 0x3000000;
  FUN_8022c2d8();
  return;
}



// ===== 8024b034 FUN_8024b034 =====

void FUN_8024b034(int param_1)

{
  *(undefined4 *)(DAT_80571918 + *(int *)(param_1 + 0x18) * 0x70) = 0;
  return;
}



// ===== 8024b04c FUN_8024b04c =====

void FUN_8024b04c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = DAT_80571918 + *(int *)(param_1 + 0x18) * 0x70;
  *(undefined4 *)(iVar1 + 8) = param_2;
  *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | 0x10000000;
  return;
}



// ===== 8024b070 FUN_8024b070 =====

void FUN_8024b070(void)

{
  bool bVar1;
  bool bVar2;
  short sVar3;
  undefined2 uVar5;
  int iVar4;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  
  FUN_80255a08();
  if (DAT_8057191c != 0) {
    iVar11 = 0;
    for (uVar10 = 0; uVar10 < DAT_80571920; uVar10 = uVar10 + 1) {
      iVar7 = DAT_80571918 + iVar11;
      iVar6 = *(int *)(DAT_80571918 + iVar11);
      if (iVar6 != 0) {
        uVar8 = 0;
        bVar1 = (*(uint *)(iVar7 + 4) & 0x20000000) != 0;
        if (bVar1) {
          *(undefined2 *)(iVar7 + 0x3c) = *(undefined2 *)(iVar7 + 0x3e);
          *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) & 0xdfffffff;
        }
        if ((*(uint *)(iVar7 + 4) & 0x10000000) != 0) {
          if ((*(uint *)(iVar7 + 4) & 8) == 0) {
            iVar4 = *(int *)(iVar7 + 8);
            if (iVar4 < -0x387) {
              uVar5 = 0;
            }
            else if (iVar4 < 0x3c) {
              uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
            }
            else {
              uVar5 = 0xff64;
            }
            *(undefined2 *)(iVar7 + 0x3e) = uVar5;
          }
          else {
            *(undefined2 *)(iVar7 + 0x3e) = 0;
          }
          bVar1 = true;
          *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) & 0xefffffff | 0x20000000;
        }
        bVar2 = (*(uint *)(iVar7 + 4) & 0x80000000) != 0;
        if (bVar2) {
          *(undefined2 *)(iVar7 + 0x40) = *(undefined2 *)(iVar7 + 0x42);
          *(undefined2 *)(iVar7 + 0x44) = *(undefined2 *)(iVar7 + 0x46);
          *(undefined2 *)(iVar7 + 0x48) = *(undefined2 *)(iVar7 + 0x4a);
          *(undefined2 *)(iVar7 + 0x4c) = *(undefined2 *)(iVar7 + 0x4e);
          *(undefined2 *)(iVar7 + 0x50) = *(undefined2 *)(iVar7 + 0x52);
          *(undefined2 *)(iVar7 + 0x54) = *(undefined2 *)(iVar7 + 0x56);
          *(undefined2 *)(iVar7 + 0x58) = *(undefined2 *)(iVar7 + 0x5a);
          *(undefined2 *)(iVar7 + 0x5c) = *(undefined2 *)(iVar7 + 0x5e);
          *(undefined2 *)(iVar7 + 0x60) = *(undefined2 *)(iVar7 + 0x62);
          *(undefined2 *)(iVar7 + 100) = *(undefined2 *)(iVar7 + 0x66);
          *(undefined2 *)(iVar7 + 0x68) = *(undefined2 *)(iVar7 + 0x6a);
          *(undefined2 *)(iVar7 + 0x6c) = *(undefined2 *)(iVar7 + 0x6e);
          *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) & 0x7fffffff;
        }
        if ((*(uint *)(iVar7 + 4) & 0x40000000) != 0) {
          if (DAT_80571924 == 3) {
            iVar4 = *(int *)(iVar7 + 0x24) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x20);
            if (iVar4 < -0x387) {
              uVar5 = 0;
            }
            else if (iVar4 < 0x3c) {
              uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
            }
            else {
              uVar5 = 0xff64;
            }
            *(undefined2 *)(iVar7 + 0x42) = uVar5;
            iVar4 = *(int *)(iVar7 + 0x28) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x20);
            if (iVar4 < -0x387) {
              uVar5 = 0;
            }
            else if (iVar4 < 0x3c) {
              uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
            }
            else {
              uVar5 = 0xff64;
            }
            *(undefined2 *)(iVar7 + 0x46) = uVar5;
            iVar4 = *(int *)(iVar7 + 0x34) + *(int *)(iVar7 + 0x30) + *(int *)(iVar7 + 0x20);
            if (iVar4 < -0x387) {
              uVar5 = 0;
            }
            else if (iVar4 < 0x3c) {
              uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
            }
            else {
              uVar5 = 0xff64;
            }
            *(undefined2 *)(iVar7 + 0x4a) = uVar5;
            iVar4 = *(int *)(iVar7 + 0x38) + *(int *)(iVar7 + 0x30) + *(int *)(iVar7 + 0x20);
            if (iVar4 < -0x387) {
              uVar5 = 0;
            }
            else if (iVar4 < 0x3c) {
              uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
            }
            else {
              uVar5 = 0xff64;
            }
            *(undefined2 *)(iVar7 + 0x66) = uVar5;
            if ((*(uint *)(iVar7 + 4) & 1) == 0) {
              iVar4 = *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x24) +
                      *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0xc);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x4e) = uVar5;
              iVar4 = *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x28) +
                      *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0xc);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x52) = uVar5;
              iVar4 = *(int *)(iVar7 + 0x30) + *(int *)(iVar7 + 0x34) +
                      *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0xc);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x56) = uVar5;
              iVar4 = *(int *)(iVar7 + 0x30) + *(int *)(iVar7 + 0x38) +
                      *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0xc);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x6a) = uVar5;
            }
            else {
              iVar4 = *(int *)(iVar7 + 0x24) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0xc);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x4e) = uVar5;
              iVar4 = *(int *)(iVar7 + 0x28) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0xc);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x52) = uVar5;
              iVar4 = *(int *)(iVar7 + 0x34) + *(int *)(iVar7 + 0x30) + *(int *)(iVar7 + 0xc);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x56) = uVar5;
              iVar4 = *(int *)(iVar7 + 0x38) + *(int *)(iVar7 + 0x30) + *(int *)(iVar7 + 0xc);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x6a) = uVar5;
            }
            if ((*(uint *)(iVar7 + 4) & 2) == 0) {
              iVar4 = *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x24) +
                      *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x10);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x5a) = uVar5;
              iVar4 = *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x28) +
                      *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x10);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x5e) = uVar5;
              iVar4 = *(int *)(iVar7 + 0x30) + *(int *)(iVar7 + 0x34) +
                      *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x10);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x62) = uVar5;
              iVar4 = *(int *)(iVar7 + 0x30) + *(int *)(iVar7 + 0x38) +
                      *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x10);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x6e) = uVar5;
            }
            else {
              iVar4 = *(int *)(iVar7 + 0x24) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x10);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x5a) = uVar5;
              iVar4 = *(int *)(iVar7 + 0x28) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x10);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x5e) = uVar5;
              iVar4 = *(int *)(iVar7 + 0x34) + *(int *)(iVar7 + 0x30) + *(int *)(iVar7 + 0x10);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x62) = uVar5;
              iVar4 = *(int *)(iVar7 + 0x38) + *(int *)(iVar7 + 0x30) + *(int *)(iVar7 + 0x10);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x6e) = uVar5;
            }
            uVar8 = 0x80000000;
          }
          else if (DAT_80571924 < 3) {
            if (DAT_80571924 == 0) {
              iVar4 = *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x2c);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x42) = uVar5;
              iVar4 = *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x2c);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x46) = uVar5;
              iVar4 = *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x30) + -0x1e;
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x4a) = uVar5;
              if ((*(uint *)(iVar7 + 4) & 1) == 0) {
                iVar4 = *(int *)(iVar7 + 0xc) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x20);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x4e) = uVar5;
                iVar4 = *(int *)(iVar7 + 0xc) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x20);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x52) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0xc) + *(int *)(iVar7 + 0x30) +
                        -0x1e;
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x56) = uVar5;
              }
              else {
                iVar4 = *(int *)(iVar7 + 0xc) + *(int *)(iVar7 + 0x2c);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x4e) = uVar5;
                iVar4 = *(int *)(iVar7 + 0xc) + *(int *)(iVar7 + 0x2c);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x52) = uVar5;
                iVar4 = *(int *)(iVar7 + 0xc) + *(int *)(iVar7 + 0x30) + -0x1e;
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x56) = uVar5;
              }
              if ((*(uint *)(iVar7 + 4) & 2) == 0) {
                iVar4 = *(int *)(iVar7 + 0x10) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x20);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x5a) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x10) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x20);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x5e) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x10) + *(int *)(iVar7 + 0x30) +
                        -0x1e;
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x62) = uVar5;
              }
              else {
                iVar4 = *(int *)(iVar7 + 0x10) + *(int *)(iVar7 + 0x2c);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x5a) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x10) + *(int *)(iVar7 + 0x2c);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x5e) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x10) + *(int *)(iVar7 + 0x30) + -0x1e;
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x62) = uVar5;
              }
              if ((*(uint *)(iVar7 + 4) & 4) == 0) {
                iVar4 = *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x20);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x66) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x20);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x6a) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0x30) +
                        -0x1e;
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x6e) = uVar5;
              }
              else {
                iVar4 = *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0x2c);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x66) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0x2c);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x6a) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0x30) + -0x1e;
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x6e) = uVar5;
              }
            }
            else if (-1 < DAT_80571924) {
              iVar4 = *(int *)(iVar7 + 0x24) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x20);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x42) = uVar5;
              iVar4 = *(int *)(iVar7 + 0x28) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x20);
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x46) = uVar5;
              iVar4 = *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x30) + -0x1e;
              if (iVar4 < -0x387) {
                uVar5 = 0;
              }
              else if (iVar4 < 0x3c) {
                uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
              }
              else {
                uVar5 = 0xff64;
              }
              *(undefined2 *)(iVar7 + 0x4a) = uVar5;
              if ((*(uint *)(iVar7 + 4) & 1) == 0) {
                iVar4 = *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x24) +
                        *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0xc);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x4e) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x28) +
                        *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0xc);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x52) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0xc) + *(int *)(iVar7 + 0x30) +
                        -0x1e;
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x56) = uVar5;
              }
              else {
                iVar4 = *(int *)(iVar7 + 0x24) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0xc);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x4e) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x28) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0xc);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x52) = uVar5;
                iVar4 = *(int *)(iVar7 + 0xc) + *(int *)(iVar7 + 0x30) + -0x1e;
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x56) = uVar5;
              }
              if ((*(uint *)(iVar7 + 4) & 2) == 0) {
                iVar4 = *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x24) +
                        *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x10);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x5a) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x28) +
                        *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x10);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x5e) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x10) + *(int *)(iVar7 + 0x30) +
                        -0x1e;
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x62) = uVar5;
              }
              else {
                iVar4 = *(int *)(iVar7 + 0x24) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x10);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x5a) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x28) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x10);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x5e) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x10) + *(int *)(iVar7 + 0x30) + -0x1e;
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x62) = uVar5;
              }
              if ((*(uint *)(iVar7 + 4) & 4) == 0) {
                iVar4 = *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x24) +
                        *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x14);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x66) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x28) +
                        *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x14);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x6a) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0x30) +
                        -0x1e;
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x6e) = uVar5;
              }
              else {
                iVar4 = *(int *)(iVar7 + 0x24) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x14);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x66) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x28) + *(int *)(iVar7 + 0x2c) + *(int *)(iVar7 + 0x14);
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x6a) = uVar5;
                iVar4 = *(int *)(iVar7 + 0x14) + *(int *)(iVar7 + 0x30) + -0x1e;
                if (iVar4 < -0x387) {
                  uVar5 = 0;
                }
                else if (iVar4 < 0x3c) {
                  uVar5 = *(undefined2 *)(&DAT_8038d840 + iVar4 * 2);
                }
                else {
                  uVar5 = 0xff64;
                }
                *(undefined2 *)(iVar7 + 0x6e) = uVar5;
              }
            }
          }
          bVar2 = true;
          *(uint *)(iVar7 + 4) = *(uint *)(iVar7 + 4) & 0xbfffffff | 0x80000000;
        }
        if (bVar1) {
          *(undefined2 *)(iVar6 + 0x92) = *(undefined2 *)(iVar7 + 0x3c);
          iVar4 = (uint)*(ushort *)(iVar7 + 0x3e) - (uint)*(ushort *)(iVar7 + 0x3c);
          iVar4 = iVar4 / 0x60 + (iVar4 >> 0x1f);
          *(short *)(iVar6 + 0x94) = (short)iVar4 - (short)(iVar4 >> 0x1f);
          *(uint *)(iVar6 + 0x1c) = *(uint *)(iVar6 + 0x1c) | 0x100;
        }
        if (bVar2) {
          sVar3 = *(short *)(iVar7 + 0x40);
          *(short *)(iVar6 + 0x3c) = sVar3;
          if (sVar3 != 0) {
            uVar8 = uVar8 | 1;
          }
          iVar4 = (uint)*(ushort *)(iVar7 + 0x42) - (uint)*(ushort *)(iVar7 + 0x40);
          iVar4 = iVar4 / 0x60 + (iVar4 >> 0x1f);
          uVar9 = iVar4 - (iVar4 >> 0x1f);
          *(short *)(iVar6 + 0x3e) = (short)uVar9;
          if ((uVar9 & 0xffff) != 0) {
            uVar8 = uVar8 | 4;
          }
          sVar3 = *(short *)(iVar7 + 0x44);
          *(short *)(iVar6 + 0x40) = sVar3;
          if (sVar3 != 0) {
            uVar8 = uVar8 | 2;
          }
          iVar4 = (uint)*(ushort *)(iVar7 + 0x46) - (uint)*(ushort *)(iVar7 + 0x44);
          iVar4 = iVar4 / 0x60 + (iVar4 >> 0x1f);
          uVar9 = iVar4 - (iVar4 >> 0x1f);
          *(short *)(iVar6 + 0x42) = (short)uVar9;
          if ((uVar9 & 0xffff) != 0) {
            uVar8 = uVar8 | 4;
          }
          sVar3 = *(short *)(iVar7 + 0x4c);
          *(short *)(iVar6 + 0x44) = sVar3;
          if (sVar3 != 0) {
            uVar8 = uVar8 | 0x10000;
          }
          iVar4 = (uint)*(ushort *)(iVar7 + 0x4e) - (uint)*(ushort *)(iVar7 + 0x4c);
          iVar4 = iVar4 / 0x60 + (iVar4 >> 0x1f);
          uVar9 = iVar4 - (iVar4 >> 0x1f);
          *(short *)(iVar6 + 0x46) = (short)uVar9;
          if ((uVar9 & 0xffff) != 0) {
            uVar8 = uVar8 | 0x40000;
          }
          sVar3 = *(short *)(iVar7 + 0x50);
          *(short *)(iVar6 + 0x48) = sVar3;
          if (sVar3 != 0) {
            uVar8 = uVar8 | 0x20000;
          }
          iVar4 = (uint)*(ushort *)(iVar7 + 0x52) - (uint)*(ushort *)(iVar7 + 0x50);
          iVar4 = iVar4 / 0x60 + (iVar4 >> 0x1f);
          uVar9 = iVar4 - (iVar4 >> 0x1f);
          *(short *)(iVar6 + 0x4a) = (short)uVar9;
          if ((uVar9 & 0xffff) != 0) {
            uVar8 = uVar8 | 0x40000;
          }
          sVar3 = *(short *)(iVar7 + 0x58);
          *(short *)(iVar6 + 0x4c) = sVar3;
          if (sVar3 != 0) {
            uVar8 = uVar8 | 0x200000;
          }
          iVar4 = (uint)*(ushort *)(iVar7 + 0x5a) - (uint)*(ushort *)(iVar7 + 0x58);
          iVar4 = iVar4 / 0x60 + (iVar4 >> 0x1f);
          uVar9 = iVar4 - (iVar4 >> 0x1f);
          *(short *)(iVar6 + 0x4e) = (short)uVar9;
          if ((uVar9 & 0xffff) != 0) {
            uVar8 = uVar8 | 0x800000;
          }
          sVar3 = *(short *)(iVar7 + 0x5c);
          *(short *)(iVar6 + 0x50) = sVar3;
          if (sVar3 != 0) {
            uVar8 = uVar8 | 0x400000;
          }
          iVar4 = (uint)*(ushort *)(iVar7 + 0x5e) - (uint)*(ushort *)(iVar7 + 0x5c);
          iVar4 = iVar4 / 0x60 + (iVar4 >> 0x1f);
          uVar9 = iVar4 - (iVar4 >> 0x1f);
          *(short *)(iVar6 + 0x52) = (short)uVar9;
          if ((uVar9 & 0xffff) != 0) {
            uVar8 = uVar8 | 0x800000;
          }
          sVar3 = *(short *)(iVar7 + 100);
          *(short *)(iVar6 + 0x54) = sVar3;
          if (sVar3 != 0) {
            uVar8 = uVar8 | 0x4000000;
          }
          iVar4 = (uint)*(ushort *)(iVar7 + 0x66) - (uint)*(ushort *)(iVar7 + 100);
          iVar4 = iVar4 / 0x60 + (iVar4 >> 0x1f);
          uVar9 = iVar4 - (iVar4 >> 0x1f);
          *(short *)(iVar6 + 0x56) = (short)uVar9;
          if ((uVar9 & 0xffff) != 0) {
            uVar8 = uVar8 | 0x10000000;
          }
          sVar3 = *(short *)(iVar7 + 0x68);
          *(short *)(iVar6 + 0x58) = sVar3;
          if (sVar3 != 0) {
            uVar8 = uVar8 | 0x8000000;
          }
          iVar4 = (uint)*(ushort *)(iVar7 + 0x6a) - (uint)*(ushort *)(iVar7 + 0x68);
          iVar4 = iVar4 / 0x60 + (iVar4 >> 0x1f);
          uVar9 = iVar4 - (iVar4 >> 0x1f);
          *(short *)(iVar6 + 0x5a) = (short)uVar9;
          if ((uVar9 & 0xffff) != 0) {
            uVar8 = uVar8 | 0x10000000;
          }
          sVar3 = *(short *)(iVar7 + 0x48);
          *(short *)(iVar6 + 0x5c) = sVar3;
          if (sVar3 != 0) {
            uVar8 = uVar8 | 8;
          }
          iVar4 = (uint)*(ushort *)(iVar7 + 0x4a) - (uint)*(ushort *)(iVar7 + 0x48);
          iVar4 = iVar4 / 0x60 + (iVar4 >> 0x1f);
          uVar9 = iVar4 - (iVar4 >> 0x1f);
          *(short *)(iVar6 + 0x5e) = (short)uVar9;
          if ((uVar9 & 0xffff) != 0) {
            uVar8 = uVar8 | 0x10;
          }
          sVar3 = *(short *)(iVar7 + 0x54);
          *(short *)(iVar6 + 0x60) = sVar3;
          if (sVar3 != 0) {
            uVar8 = uVar8 | 0x80000;
          }
          iVar4 = (uint)*(ushort *)(iVar7 + 0x56) - (uint)*(ushort *)(iVar7 + 0x54);
          iVar4 = iVar4 / 0x60 + (iVar4 >> 0x1f);
          uVar9 = iVar4 - (iVar4 >> 0x1f);
          *(short *)(iVar6 + 0x62) = (short)uVar9;
          if ((uVar9 & 0xffff) != 0) {
            uVar8 = uVar8 | 0x100000;
          }
          sVar3 = *(short *)(iVar7 + 0x60);
          *(short *)(iVar6 + 100) = sVar3;
          if (sVar3 != 0) {
            uVar8 = uVar8 | 0x1000000;
          }
          iVar4 = (uint)*(ushort *)(iVar7 + 0x62) - (uint)*(ushort *)(iVar7 + 0x60);
          iVar4 = iVar4 / 0x60 + (iVar4 >> 0x1f);
          uVar9 = iVar4 - (iVar4 >> 0x1f);
          *(short *)(iVar6 + 0x66) = (short)uVar9;
          if ((uVar9 & 0xffff) != 0) {
            uVar8 = uVar8 | 0x2000000;
          }
          sVar3 = *(short *)(iVar7 + 0x6c);
          *(short *)(iVar6 + 0x68) = sVar3;
          if (sVar3 != 0) {
            uVar8 = uVar8 | 0x20000000;
          }
          iVar7 = (uint)*(ushort *)(iVar7 + 0x6e) - (uint)*(ushort *)(iVar7 + 0x6c);
          iVar7 = iVar7 / 0x60 + (iVar7 >> 0x1f);
          uVar9 = iVar7 - (iVar7 >> 0x1f);
          *(short *)(iVar6 + 0x6a) = (short)uVar9;
          if ((uVar9 & 0xffff) != 0) {
            uVar8 = uVar8 | 0x40000000;
          }
          *(uint *)(iVar6 + 0x34) = uVar8;
          *(uint *)(iVar6 + 0x1c) = *(uint *)(iVar6 + 0x1c) | 0x12;
        }
        FUN_8024c700(uVar10,iVar6);
      }
      iVar11 = iVar11 + 0x70;
    }
  }
  FUN_80255a54();
  return;
}



// ===== 8024c700 FUN_8024c700 =====

void FUN_8024c700(int param_1,int param_2)

{
  short sVar1;
  ushort uVar2;
  uint uVar3;
  undefined2 uVar4;
  int iVar5;
  uint *puVar6;
  
  puVar6 = (uint *)(DAT_80571928 + param_1 * 0x44);
  uVar3 = *(uint *)(DAT_80571928 + param_1 * 0x44);
  if ((uVar3 & 0xc0000000) != 0) {
    if ((uVar3 & 0x80000000) != 0) {
      *(undefined2 *)(puVar6 + 9) = *(undefined2 *)((int)puVar6 + 0x26);
      *(undefined2 *)(puVar6 + 10) = *(undefined2 *)((int)puVar6 + 0x2a);
      *(undefined2 *)(puVar6 + 0xb) = *(undefined2 *)((int)puVar6 + 0x2e);
      *(undefined2 *)(puVar6 + 0xc) = *(undefined2 *)((int)puVar6 + 0x32);
      *(undefined2 *)(puVar6 + 0xd) = *(undefined2 *)((int)puVar6 + 0x36);
      *(undefined2 *)(puVar6 + 0xe) = *(undefined2 *)((int)puVar6 + 0x3a);
      *(undefined2 *)(puVar6 + 0xf) = *(undefined2 *)((int)puVar6 + 0x3e);
      *(undefined2 *)(puVar6 + 0x10) = *(undefined2 *)((int)puVar6 + 0x42);
      *puVar6 = *puVar6 & 0x7fffffff;
    }
    if ((*puVar6 & 0x40000000) != 0) {
      uVar4 = FUN_80249808(puVar6[1]);
      *(undefined2 *)((int)puVar6 + 0x26) = uVar4;
      uVar4 = FUN_80249808(puVar6[2]);
      *(undefined2 *)((int)puVar6 + 0x2e) = uVar4;
      uVar4 = FUN_80249808(puVar6[3]);
      *(undefined2 *)((int)puVar6 + 0x36) = uVar4;
      uVar4 = FUN_80249808(puVar6[4]);
      *(undefined2 *)((int)puVar6 + 0x3e) = uVar4;
      if ((*puVar6 & 1) == 0) {
        uVar4 = FUN_80249808(puVar6[1] + puVar6[5]);
        *(undefined2 *)((int)puVar6 + 0x2a) = uVar4;
      }
      else {
        uVar4 = FUN_80249808(puVar6[5]);
        *(undefined2 *)((int)puVar6 + 0x2a) = uVar4;
      }
      if ((*puVar6 & 2) == 0) {
        uVar4 = FUN_80249808(puVar6[2] + puVar6[6]);
        *(undefined2 *)((int)puVar6 + 0x32) = uVar4;
      }
      else {
        uVar4 = FUN_80249808(puVar6[6]);
        *(undefined2 *)((int)puVar6 + 0x32) = uVar4;
      }
      if ((*puVar6 & 4) == 0) {
        uVar4 = FUN_80249808(puVar6[3] + puVar6[7]);
        *(undefined2 *)((int)puVar6 + 0x3a) = uVar4;
      }
      else {
        uVar4 = FUN_80249808(puVar6[7]);
        *(undefined2 *)((int)puVar6 + 0x3a) = uVar4;
      }
      if ((*puVar6 & 8) == 0) {
        uVar4 = FUN_80249808(puVar6[4] + puVar6[8]);
        *(undefined2 *)((int)puVar6 + 0x42) = uVar4;
      }
      else {
        uVar4 = FUN_80249808(puVar6[8]);
        *(undefined2 *)((int)puVar6 + 0x42) = uVar4;
      }
      *puVar6 = *puVar6 & 0xbfffffff | 0x80000000;
    }
    sVar1 = *(short *)(puVar6 + 9);
    *(short *)(param_2 + 0x102) = sVar1;
    uVar2 = (ushort)(sVar1 != 0);
    iVar5 = (uint)*(ushort *)((int)puVar6 + 0x26) - (uint)*(ushort *)(puVar6 + 9);
    iVar5 = iVar5 / 0x12 + (iVar5 >> 0x1f);
    uVar3 = iVar5 - (iVar5 >> 0x1f);
    *(short *)(param_2 + 0x104) = (short)uVar3;
    if ((uVar3 & 0xffff) != 0) {
      uVar2 = uVar2 | 2;
    }
    sVar1 = *(short *)(puVar6 + 10);
    *(short *)(param_2 + 0x106) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 4;
    }
    iVar5 = (uint)*(ushort *)((int)puVar6 + 0x2a) - (uint)*(ushort *)(puVar6 + 10);
    iVar5 = iVar5 / 0x12 + (iVar5 >> 0x1f);
    uVar3 = iVar5 - (iVar5 >> 0x1f);
    *(short *)(param_2 + 0x108) = (short)uVar3;
    if ((uVar3 & 0xffff) != 0) {
      uVar2 = uVar2 | 8;
    }
    sVar1 = *(short *)(puVar6 + 0xb);
    *(short *)(param_2 + 0x10a) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x10;
    }
    iVar5 = (uint)*(ushort *)((int)puVar6 + 0x2e) - (uint)*(ushort *)(puVar6 + 0xb);
    iVar5 = iVar5 / 0x12 + (iVar5 >> 0x1f);
    uVar3 = iVar5 - (iVar5 >> 0x1f);
    *(short *)(param_2 + 0x10c) = (short)uVar3;
    if ((uVar3 & 0xffff) != 0) {
      uVar2 = uVar2 | 0x20;
    }
    sVar1 = *(short *)(puVar6 + 0xc);
    *(short *)(param_2 + 0x10e) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x40;
    }
    iVar5 = (uint)*(ushort *)((int)puVar6 + 0x32) - (uint)*(ushort *)(puVar6 + 0xc);
    iVar5 = iVar5 / 0x12 + (iVar5 >> 0x1f);
    uVar3 = iVar5 - (iVar5 >> 0x1f);
    *(short *)(param_2 + 0x110) = (short)uVar3;
    if ((uVar3 & 0xffff) != 0) {
      uVar2 = uVar2 | 0x80;
    }
    sVar1 = *(short *)(puVar6 + 0xd);
    *(short *)(param_2 + 0x112) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x100;
    }
    iVar5 = (uint)*(ushort *)((int)puVar6 + 0x36) - (uint)*(ushort *)(puVar6 + 0xd);
    iVar5 = iVar5 / 0x12 + (iVar5 >> 0x1f);
    uVar3 = iVar5 - (iVar5 >> 0x1f);
    *(short *)(param_2 + 0x114) = (short)uVar3;
    if ((uVar3 & 0xffff) != 0) {
      uVar2 = uVar2 | 0x200;
    }
    sVar1 = *(short *)(puVar6 + 0xe);
    *(short *)(param_2 + 0x116) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x400;
    }
    iVar5 = (uint)*(ushort *)((int)puVar6 + 0x3a) - (uint)*(ushort *)(puVar6 + 0xe);
    iVar5 = iVar5 / 0x12 + (iVar5 >> 0x1f);
    uVar3 = iVar5 - (iVar5 >> 0x1f);
    *(short *)(param_2 + 0x118) = (short)uVar3;
    if ((uVar3 & 0xffff) != 0) {
      uVar2 = uVar2 | 0x800;
    }
    sVar1 = *(short *)(puVar6 + 0xf);
    *(short *)(param_2 + 0x11a) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x1000;
    }
    iVar5 = (uint)*(ushort *)((int)puVar6 + 0x3e) - (uint)*(ushort *)(puVar6 + 0xf);
    iVar5 = iVar5 / 0x12 + (iVar5 >> 0x1f);
    uVar3 = iVar5 - (iVar5 >> 0x1f);
    *(short *)(param_2 + 0x11c) = (short)uVar3;
    if ((uVar3 & 0xffff) != 0) {
      uVar2 = uVar2 | 0x2000;
    }
    sVar1 = *(short *)(puVar6 + 0x10);
    *(short *)(param_2 + 0x11e) = sVar1;
    if (sVar1 != 0) {
      uVar2 = uVar2 | 0x4000;
    }
    iVar5 = (uint)*(ushort *)((int)puVar6 + 0x42) - (uint)*(ushort *)(puVar6 + 0x10);
    iVar5 = iVar5 / 0x12 + (iVar5 >> 0x1f);
    uVar3 = iVar5 - (iVar5 >> 0x1f);
    *(short *)(param_2 + 0x120) = (short)uVar3;
    if ((uVar3 & 0xffff) != 0) {
      uVar2 = uVar2 | 0x8000;
    }
    *(ushort *)(param_2 + 0x100) = uVar2;
    *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) | 0x3000000;
  }
  return;
}



// ===== 8024cb3c FUN_8024cb3c =====

void FUN_8024cb3c(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 * 0x44 + DAT_80571928);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = 0;
  puVar1[5] = 0xfffffc40;
  puVar1[6] = 0xfffffc40;
  puVar1[7] = 0xfffffc40;
  puVar1[8] = 0xfffffc40;
  *(undefined2 *)(puVar1 + 0x10) = 0;
  *(undefined2 *)(puVar1 + 0xf) = 0;
  *(undefined2 *)(puVar1 + 0xe) = 0;
  *(undefined2 *)(puVar1 + 0xd) = 0;
  *(undefined2 *)(puVar1 + 0xc) = 0;
  *(undefined2 *)(puVar1 + 0xb) = 0;
  *(undefined2 *)(puVar1 + 10) = 0;
  *(undefined2 *)(puVar1 + 9) = 0;
  return;
}



// ===== 8024cb94 FUN_8024cb94 =====

ushort FUN_8024cb94(void)

{
  ushort uVar1;
  
  uVar1 = DAT_cc005000;
  return uVar1 >> 0xf;
}



// ===== 8024cba4 FUN_8024cba4 =====

ushort FUN_8024cba4(void)

{
  ushort uVar1;
  
  uVar1 = DAT_cc005004;
  return uVar1 >> 0xf;
}



// ===== 8024cbb4 FUN_8024cbb4 =====

undefined4 FUN_8024cbb4(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  uVar1 = DAT_cc005004;
  uVar2 = DAT_cc005006;
  return CONCAT22(uVar1,uVar2);
}



// ===== 8024cbc8 FUN_8024cbc8 =====

void FUN_8024cbc8(undefined4 param_1)

{
  DAT_cc005000 = (short)((uint)param_1 >> 0x10);
  DAT_cc005002 = (short)param_1;
  return;
}



// ===== 8024cbdc FUN_8024cbdc =====

void FUN_8024cbdc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  ushort uVar1;
  undefined4 extraout_r4;
  char *pcVar2;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar3;
  undefined4 in_stack_fffffff8;
  
  pcVar2 = s_01_59_06_8038dd34;
  uVar3 = FUN_8024ce10();
  if (DAT_80571930 != 1) {
    FUN_80226610(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80570b80,
                 extraout_r4,pcVar2,in_r6,in_r7,in_r8,in_r9,in_r10,in_stack_fffffff8);
    FUN_8022c2b0();
    FUN_8022c2fc(7,FUN_8024ce60);
    FUN_8022c6c0(0x1000000);
    uVar1 = DAT_cc00500a;
    DAT_cc00500a = uVar1 & 0xff57 | 0x800;
    uVar1 = DAT_cc00500a;
    DAT_cc00500a = uVar1 & 0xff53;
    DAT_80571940 = 0;
    DAT_8057194c = 0;
    DAT_80571944 = 0;
    DAT_80571948 = 0;
    DAT_80571930 = 1;
    FUN_8022c2d8();
  }
  return;
}



// ===== 8024cc9c FUN_8024cc9c =====

undefined4 FUN_8024cc9c(void)

{
  return DAT_80571930;
}



// ===== 8024cca4 FUN_8024cca4 =====

undefined4 * FUN_8024cca4(undefined4 *param_1)

{
  FUN_8022c2b0();
  FUN_8024d5c4((int)param_1);
  *param_1 = 0;
  param_1[2] = 1;
  FUN_8022c2d8();
  if (param_1 == DAT_80571948) {
    FUN_8024d438((int)param_1);
  }
  return param_1;
}



// ===== 8024cd14 FUN_8024cd14 =====

int FUN_8024cd14(int param_1)

{
  FUN_8022c2b0();
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 2;
  FUN_8022c2d8();
  return param_1;
}



// ===== 8024cd54 FUN_8024cd54 =====

int * FUN_8024cd54(int *param_1)

{
  ushort uVar1;
  
  FUN_8022c2b0();
  if (DAT_8057194c == param_1) {
    DAT_80571938 = 1;
    DAT_8057193c = param_1;
    FUN_8022c2d8();
  }
  else if ((uint)param_1[1] < (uint)DAT_8057194c[1]) {
    DAT_80571938 = 1;
    DAT_8057193c = param_1;
    if (*DAT_8057194c == 1) {
      FUN_8022c2b0();
      uVar1 = DAT_cc00500a;
      DAT_cc00500a = uVar1 & 0xff57 | 2;
      FUN_8022c2d8();
    }
    FUN_8022c2d8();
  }
  else {
    FUN_8022c2d8();
    param_1 = (int *)0x0;
  }
  return param_1;
}



// ===== 8024ce10 FUN_8024ce10 =====

void FUN_8024ce10(void)

{
  return;
}



// ===== 8024ce60 FUN_8024ce60 =====

void FUN_8024ce60(undefined4 param_1,uint param_2)

{
  ushort uVar2;
  int iVar1;
  undefined1 auStack_2d8 [724];
  
  uVar2 = DAT_cc00500a;
  DAT_cc00500a = uVar2 & 0xffd7 | 0x80;
  FUN_80228148((int)auStack_2d8);
  FUN_80227f20((uint)auStack_2d8);
  do {
    uVar2 = FUN_8024cba4();
  } while (uVar2 == 0);
  iVar1 = FUN_8024cbb4();
  if (((DAT_8057194c[2] & 2U) != 0) && (iVar1 == -0x232efffe)) {
    iVar1 = -0x232efffd;
  }
  if (iVar1 == -0x232efffe) {
    if (DAT_80571938 == 0) {
      if (DAT_8057194c[0xe] == 0) {
        if (DAT_8057194c == DAT_80571948) {
          FUN_8024cbc8(0xcdd10003);
          do {
            uVar2 = FUN_8024cb94();
          } while (uVar2 != 0);
          if ((code *)DAT_8057194c[0xb] != (code *)0x0) {
            (*(code *)DAT_8057194c[0xb])();
          }
        }
        else {
          FUN_8024cbc8(0xcdd10001);
          do {
            uVar2 = FUN_8024cb94();
          } while (uVar2 != 0);
          FUN_8024d294((int)DAT_8057194c,DAT_80571948);
          *DAT_8057194c = 2;
          DAT_8057194c = DAT_80571948;
        }
      }
      else {
        FUN_8024cbc8(0xcdd10001);
        do {
          uVar2 = FUN_8024cb94();
        } while (uVar2 != 0);
        FUN_8024d294((int)DAT_8057194c,(int *)DAT_8057194c[0xe]);
        *DAT_8057194c = 2;
        DAT_8057194c = (int *)DAT_8057194c[0xe];
      }
    }
    else if (DAT_8057194c == DAT_8057193c) {
      FUN_8024cbc8(0xcdd10003);
      do {
        uVar2 = FUN_8024cb94();
      } while (uVar2 != 0);
      DAT_8057193c = (int *)0x0;
      DAT_80571938 = 0;
      if ((code *)DAT_8057194c[0xb] != (code *)0x0) {
        (*(code *)DAT_8057194c[0xb])();
      }
    }
    else {
      FUN_8024cbc8(0xcdd10001);
      do {
        uVar2 = FUN_8024cb94();
      } while (uVar2 != 0);
      FUN_8024d294((int)DAT_8057194c,DAT_8057193c);
      *DAT_8057194c = 2;
      DAT_80571938 = 0;
      DAT_8057194c = DAT_8057193c;
      DAT_8057193c = (int *)0x0;
    }
  }
  else if (iVar1 < -0x232efffe) {
    if (iVar1 == -0x232f0000) {
      *DAT_8057194c = 1;
      if ((code *)DAT_8057194c[10] != (code *)0x0) {
        (*(code *)DAT_8057194c[10])();
      }
    }
    else if (-0x232f0001 < iVar1) {
      *DAT_8057194c = 1;
      if ((code *)DAT_8057194c[0xb] != (code *)0x0) {
        (*(code *)DAT_8057194c[0xb])();
      }
    }
  }
  else if (iVar1 == -0x232efffc) {
    if ((code *)DAT_8057194c[0xd] != (code *)0x0) {
      (*(code *)DAT_8057194c[0xd])(DAT_8057194c);
    }
  }
  else if (iVar1 < -0x232efffc) {
    if (DAT_80571938 != 0) {
      if (DAT_8057194c != DAT_8057193c) {
        if ((code *)DAT_8057194c[0xc] != (code *)0x0) {
          (*(code *)DAT_8057194c[0xc])(DAT_8057194c);
        }
        FUN_8024cbc8(0xcdd10001);
        do {
          uVar2 = FUN_8024cb94();
        } while (uVar2 != 0);
        FUN_8024d294(0,DAT_8057193c);
        FUN_8024d660(DAT_8057194c);
        DAT_80571938 = 0;
        DAT_8057194c = DAT_8057193c;
        DAT_8057193c = (int *)0x0;
        goto LAB_8024d270;
      }
      DAT_8057193c = (int *)0x0;
      DAT_80571938 = 0;
    }
    if (DAT_8057194c[0xe] == 0) {
      if (DAT_8057194c == DAT_80571948) {
        if ((code *)DAT_8057194c[0xc] != (code *)0x0) {
          (*(code *)DAT_8057194c[0xc])(DAT_8057194c);
        }
        FUN_8024cbc8(0xcdd10002);
        do {
          uVar2 = FUN_8024cb94();
        } while (uVar2 != 0);
        *DAT_8057194c = 3;
        FUN_8024d660(DAT_8057194c);
      }
      else {
        if ((code *)DAT_8057194c[0xc] != (code *)0x0) {
          (*(code *)DAT_8057194c[0xc])(DAT_8057194c);
        }
        FUN_8024cbc8(0xcdd10001);
        do {
          uVar2 = FUN_8024cb94();
        } while (uVar2 != 0);
        *DAT_8057194c = 3;
        FUN_8024d294(0,DAT_80571948);
        DAT_8057194c = DAT_80571948;
        FUN_8024d660(DAT_80571944);
      }
    }
    else {
      if ((code *)DAT_8057194c[0xc] != (code *)0x0) {
        (*(code *)DAT_8057194c[0xc])(DAT_8057194c);
      }
      FUN_8024cbc8(0xcdd10001);
      do {
        uVar2 = FUN_8024cb94();
      } while (uVar2 != 0);
      *DAT_8057194c = 3;
      FUN_8024d294(0,(int *)DAT_8057194c[0xe]);
      DAT_8057194c = (int *)DAT_8057194c[0xe];
      FUN_8024d660((undefined4 *)DAT_8057194c[0xf]);
    }
  }
LAB_8024d270:
  FUN_80228148((int)auStack_2d8);
  FUN_80227f20(param_2);
  return;
}



// ===== 8024d294 FUN_8024d294 =====

void FUN_8024d294(int param_1,int *param_2)

{
  ushort uVar1;
  
  if (param_1 == 0) {
    FUN_8024cbc8(0);
    do {
      uVar1 = FUN_8024cb94();
    } while (uVar1 != 0);
    FUN_8024cbc8(0);
    do {
      uVar1 = FUN_8024cb94();
    } while (uVar1 != 0);
    FUN_8024cbc8(0);
    do {
      uVar1 = FUN_8024cb94();
    } while (uVar1 != 0);
  }
  else {
    FUN_8024cbc8(*(undefined4 *)(param_1 + 0x18));
    do {
      uVar1 = FUN_8024cb94();
    } while (uVar1 != 0);
    FUN_8024cbc8(*(undefined4 *)(param_1 + 0x1c));
    do {
      uVar1 = FUN_8024cb94();
    } while (uVar1 != 0);
    FUN_8024cbc8(*(undefined4 *)(param_1 + 0x20));
    do {
      uVar1 = FUN_8024cb94();
    } while (uVar1 != 0);
  }
  FUN_8024cbc8(param_2[3]);
  do {
    uVar1 = FUN_8024cb94();
  } while (uVar1 != 0);
  FUN_8024cbc8(param_2[4]);
  do {
    uVar1 = FUN_8024cb94();
  } while (uVar1 != 0);
  FUN_8024cbc8(param_2[5]);
  do {
    uVar1 = FUN_8024cb94();
  } while (uVar1 != 0);
  if (*param_2 == 0) {
    FUN_8024cbc8((uint)*(ushort *)(param_2 + 9));
    do {
      uVar1 = FUN_8024cb94();
    } while (uVar1 != 0);
    FUN_8024cbc8(0);
    do {
      uVar1 = FUN_8024cb94();
    } while (uVar1 != 0);
    FUN_8024cbc8(0);
    do {
      uVar1 = FUN_8024cb94();
    } while (uVar1 != 0);
    FUN_8024cbc8(0);
    do {
      uVar1 = FUN_8024cb94();
    } while (uVar1 != 0);
  }
  else {
    FUN_8024cbc8((uint)*(ushort *)((int)param_2 + 0x26));
    do {
      uVar1 = FUN_8024cb94();
    } while (uVar1 != 0);
    FUN_8024cbc8(param_2[6]);
    do {
      uVar1 = FUN_8024cb94();
    } while (uVar1 != 0);
    FUN_8024cbc8(param_2[7]);
    do {
      uVar1 = FUN_8024cb94();
    } while (uVar1 != 0);
    FUN_8024cbc8(param_2[8]);
    do {
      uVar1 = FUN_8024cb94();
    } while (uVar1 != 0);
  }
  return;
}



// ===== 8024d438 FUN_8024d438 =====

void FUN_8024d438(int param_1)

{
  ushort uVar1;
  
  do {
    uVar1 = FUN_8024cba4();
  } while (uVar1 == 0);
  FUN_8024cbb4();
  FUN_8024cbc8(0x80f3a001);
  do {
    uVar1 = FUN_8024cb94();
  } while (uVar1 != 0);
  FUN_8024cbc8(*(undefined4 *)(param_1 + 0xc));
  do {
    uVar1 = FUN_8024cb94();
  } while (uVar1 != 0);
  FUN_8024cbc8(0x80f3c002);
  do {
    uVar1 = FUN_8024cb94();
  } while (uVar1 != 0);
  FUN_8024cbc8(*(uint *)(param_1 + 0x14) & 0xffff);
  do {
    uVar1 = FUN_8024cb94();
  } while (uVar1 != 0);
  FUN_8024cbc8(0x80f3a002);
  do {
    uVar1 = FUN_8024cb94();
  } while (uVar1 != 0);
  FUN_8024cbc8(*(undefined4 *)(param_1 + 0x10));
  do {
    uVar1 = FUN_8024cb94();
  } while (uVar1 != 0);
  FUN_8024cbc8(0x80f3b002);
  do {
    uVar1 = FUN_8024cb94();
  } while (uVar1 != 0);
  FUN_8024cbc8(0);
  do {
    uVar1 = FUN_8024cb94();
  } while (uVar1 != 0);
  FUN_8024cbc8(0x80f3d001);
  do {
    uVar1 = FUN_8024cb94();
  } while (uVar1 != 0);
  FUN_8024cbc8((uint)*(ushort *)(param_1 + 0x24));
  do {
    uVar1 = FUN_8024cb94();
  } while (uVar1 != 0);
  FUN_8024ce10();
  FUN_8024ce10();
  FUN_8024ce10();
  FUN_8024ce10();
  FUN_8024ce10();
  FUN_8024ce10();
  return;
}



// ===== 8024d5c4 FUN_8024d5c4 =====

void FUN_8024d5c4(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_80571948;
  if (DAT_80571948 == 0) {
    DAT_80571944 = param_1;
    DAT_80571948 = param_1;
    DAT_8057194c = param_1;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    return;
  }
  do {
    if (iVar1 == 0) {
LAB_8024d638:
      if (iVar1 == 0) {
        *(int *)(DAT_80571944 + 0x38) = param_1;
        *(undefined4 *)(param_1 + 0x38) = 0;
        *(int *)(param_1 + 0x3c) = DAT_80571944;
        DAT_80571944 = param_1;
        return;
      }
      return;
    }
    if (*(uint *)(param_1 + 4) < *(uint *)(iVar1 + 4)) {
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(iVar1 + 0x3c);
      *(int *)(iVar1 + 0x3c) = param_1;
      *(int *)(param_1 + 0x38) = iVar1;
      if (*(int *)(param_1 + 0x3c) == 0) {
        DAT_80571948 = param_1;
      }
      else {
        *(int *)(*(int *)(param_1 + 0x3c) + 0x38) = param_1;
      }
      goto LAB_8024d638;
    }
    iVar1 = *(int *)(iVar1 + 0x38);
  } while( true );
}



// ===== 8024d660 FUN_8024d660 =====

void FUN_8024d660(undefined4 *param_1)

{
  param_1[2] = 0;
  *param_1 = 3;
  if (DAT_80571948 != param_1) {
    if (DAT_80571944 == param_1) {
      DAT_80571944 = (undefined4 *)param_1[0xf];
      *(undefined4 *)(param_1[0xf] + 0x38) = 0;
      DAT_8057194c = DAT_80571948;
      return;
    }
    DAT_8057194c = (undefined4 *)param_1[0xe];
    *(undefined4 *)(param_1[0xf] + 0x38) = param_1[0xe];
    *(undefined4 *)(param_1[0xe] + 0x3c) = param_1[0xf];
    return;
  }
  DAT_80571948 = (undefined4 *)param_1[0xe];
  if (DAT_80571948 == (undefined4 *)0x0) {
    DAT_8057194c = (undefined4 *)0x0;
    DAT_80571944 = (undefined4 *)0x0;
    DAT_80571948 = (undefined4 *)0x0;
    return;
  }
  *(undefined4 *)(param_1[0xe] + 0x3c) = 0;
  return;
}



// ===== 8024d6f4 FUN_8024d6f4 =====

int FUN_8024d6f4(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  
  iVar1 = FUN_80252588(param_1);
  bVar2 = FUN_802525a8(param_1);
  iVar3 = param_2 >> 0x1f;
  iVar3 = (iVar3 * 8 | (uint)(param_2 * 0x20000000 + iVar3) >> 0x1d) - iVar3;
  if (iVar1 != 7) {
    if (iVar1 < 7) {
      if (5 < iVar1) {
        if (bVar2 == 0) {
          return DAT_80576c88 + iVar3 * 0x10 + 0x2d8;
        }
        return DAT_80576c88 + iVar3 * 0x10 + 0x358;
      }
    }
    else if (iVar1 < 0xb) {
      return DAT_80576c88 + iVar3 * 0x10 + 600;
    }
  }
  if (bVar2 == 0) {
    iVar3 = DAT_80576c88 + iVar3 * 0x10 + 600;
  }
  else {
    iVar3 = DAT_80576c88 + iVar3 * 0x10 + 0x2d8;
  }
  return iVar3;
}



// ===== 8024d80c FUN_8024d80c =====

undefined4 FUN_8024d80c(int param_1)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short sVar6;
  uint uVar5;
  undefined8 uVar7;
  
  if (param_1 == 0) {
    if (DAT_80571970 == 0) {
      sVar6 = *(short *)(DAT_8057195c + 0x4e);
      do {
        sVar2 = *(short *)(DAT_8057195c + 0x4e);
        DAT_80571960 = *(int *)(DAT_8057195c + 0x4e);
        bVar1 = sVar2 != sVar6;
        sVar6 = sVar2;
      } while (bVar1);
      uVar7 = FUN_8023029c();
      DAT_80571968 = (int)((ulonglong)uVar7 >> 0x20);
      DAT_8057196c = (int)uVar7;
      DAT_80571970 = 1;
      return 0;
    }
    uVar7 = FUN_8023029c();
    iVar4 = (int)((ulonglong)uVar7 >> 0x20);
    uVar5 = (uint)uVar7;
    sVar6 = *(short *)(DAT_8057195c + 0x4e);
    do {
      sVar2 = *(short *)(DAT_8057195c + 0x4e);
      iVar3 = *(int *)(DAT_8057195c + 0x4e);
      bVar1 = sVar2 != sVar6;
      sVar6 = sVar2;
    } while (bVar1);
    if ((iVar4 - ((uint)(uVar5 < DAT_8057196c) + DAT_80571968) ^ 0x80000000) <
        (uVar5 - DAT_8057196c < 10) + 0x80000000) {
      return 0;
    }
    if (iVar3 != DAT_80571960) {
      DAT_80571960 = iVar3;
      DAT_80571968 = iVar4;
      DAT_8057196c = uVar5;
      return 0;
    }
  }
  else {
    FUN_8024f01c(0);
    FUN_8025070c(0);
    FUN_802507d4(0);
    DAT_cc008000 = 0;
    DAT_cc008000 = 0;
    DAT_cc008000 = 0;
    DAT_cc008000 = 0;
    DAT_cc008000 = 0;
    DAT_cc008000 = 0;
    DAT_cc008000 = 0;
    DAT_cc008000 = 0;
    FUN_802250a0();
    iVar4 = DAT_80576c88;
    *(undefined2 *)(DAT_80571954 + 2) = 0;
    *(undefined2 *)(DAT_80571954 + 4) = 3;
    *(undefined1 *)(iVar4 + 0x5fa) = 1;
    FUN_8025021c();
  }
  return 1;
}



// ===== 8024d978 FUN_8024d978 =====

void FUN_8024d978(void)

{
  undefined4 *puVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  
  bVar3 = 0;
  iVar5 = 2;
  iVar2 = DAT_80576c88;
  do {
    *(uint *)(iVar2 + 0x1c) = *(uint *)(iVar2 + 0x1c) | 0x40000000;
    *(uint *)(iVar2 + 0x3c) = *(uint *)(iVar2 + 0x3c) | 0x80000000;
    DAT_cc008000._0_1_ = 8;
    DAT_cc008000._0_1_ = bVar3 | 0x80;
    DAT_cc008000 = *(undefined4 *)(iVar2 + 0x3c);
    *(uint *)(iVar2 + 0x20) = *(uint *)(iVar2 + 0x20) | 0x40000000;
    *(uint *)(iVar2 + 0x40) = *(uint *)(iVar2 + 0x40) | 0x80000000;
    DAT_cc008000._0_1_ = 8;
    DAT_cc008000._0_1_ = bVar3 + 1 | 0x80;
    bVar4 = bVar3 + 3;
    DAT_cc008000 = *(undefined4 *)(iVar2 + 0x40);
    *(uint *)(iVar2 + 0x24) = *(uint *)(iVar2 + 0x24) | 0x40000000;
    *(uint *)(iVar2 + 0x44) = *(uint *)(iVar2 + 0x44) | 0x80000000;
    DAT_cc008000._0_1_ = 8;
    DAT_cc008000._0_1_ = bVar3 + 2 | 0x80;
    bVar3 = bVar3 + 4;
    DAT_cc008000 = *(undefined4 *)(iVar2 + 0x44);
    *(uint *)(iVar2 + 0x28) = *(uint *)(iVar2 + 0x28) | 0x40000000;
    *(uint *)(iVar2 + 0x48) = *(uint *)(iVar2 + 0x48) | 0x80000000;
    DAT_cc008000._0_1_ = 8;
    DAT_cc008000._0_1_ = bVar4 | 0x80;
    puVar1 = (undefined4 *)(iVar2 + 0x48);
    iVar2 = iVar2 + 0x10;
    DAT_cc008000 = *puVar1;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  DAT_cc008000._0_1_ = 0x10;
  DAT_cc008000 = 0x1000;
  DAT_cc008000 = 0x3f;
  DAT_cc008000._0_1_ = 0x10;
  DAT_cc008000 = 0x1012;
  DAT_cc008000 = 1;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = 0x5800000f;
  return;
}



// ===== 8024daa8 FUN_8024daa8 =====

void FUN_8024daa8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  uint *puVar17;
  int iVar18;
  undefined8 extraout_f1;
  undefined8 uVar19;
  undefined4 in_stack_ffffffe8;
  
  uVar19 = FUN_80255a08();
  FUN_80226610(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80570b88,
               (uint)uVar19,param_11,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffe8)
  ;
  iVar3 = DAT_80576c88;
  *(undefined1 *)(DAT_80576c88 + 0x5f8) = 0;
  *(undefined1 *)(iVar3 + 0x5f9) = 1;
  *(undefined1 *)(iVar3 + 0x5fa) = 1;
  *(undefined4 *)(iVar3 + 0x5e4) = 0;
  *(undefined4 *)(iVar3 + 0x5e8) = 0;
  FUN_80250190(1,0);
  DAT_80571954 = &DAT_cc000000;
  DAT_80571950 = &DAT_cc003000;
  DAT_80571958 = &DAT_cc001000;
  DAT_8057195c = &DAT_cc004000;
  FUN_8024f060();
  uVar19 = FUN_8024ea20((int *)&DAT_80500000,(int)((ulonglong)uVar19 >> 0x20),(uint)uVar19);
  uVar19 = FUN_8024eba4(uVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_8024ed84(uVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (DAT_80571974 == 0) {
    FUN_8022d8b8(-0x7fc71f50);
    DAT_80571974 = 1;
  }
  FUN_80250898();
  FUN_80225134();
  FUN_80225144();
  FUN_8022513c();
  iVar6 = DAT_80576c88;
  *(undefined4 *)(DAT_80576c88 + 0x254) = 0;
  *(undefined4 *)(iVar6 + 0x174) = 0xf0000ff;
  *(undefined4 *)(iVar6 + 0x7c) = 0x22000000;
  uVar11 = 0;
  iVar8 = 0xc0;
  iVar18 = 8;
  iVar7 = iVar6;
  do {
    *(undefined4 *)(iVar7 + 0x180) = 0;
    uVar1 = uVar11 >> 1;
    *(undefined4 *)(iVar7 + 0x1c0) = 0;
    iVar13 = iVar6 + uVar11 * 2;
    uVar12 = uVar11 + 1;
    *(undefined4 *)(iVar13 + 0x150) = 0;
    uVar2 = uVar12 >> 1;
    *(undefined4 *)(iVar7 + 0x5a4) = 0xff;
    uVar11 = uVar11 + 2;
    *(uint *)(iVar7 + 0x180) = iVar8 << 0x18 | *(uint *)(iVar7 + 0x180) & 0xffffff;
    iVar10 = iVar8 + 3;
    iVar9 = iVar8 + 2;
    *(uint *)(iVar7 + 0x1c0) = (iVar8 + 1) * 0x1000000 | *(uint *)(iVar7 + 0x1c0) & 0xffffff;
    *(uint *)(iVar13 + 0x200) = (uVar1 + 0xf6) * 0x1000000 | *(uint *)(iVar13 + 0x200) & 0xffffff;
    *(uint *)(iVar13 + 0x150) = (uVar1 + 0x28) * 0x1000000 | *(uint *)(iVar13 + 0x150) & 0xffffff;
    iVar13 = iVar6 + (uVar12 * 2 & 0xfffffffc);
    *(undefined4 *)(iVar7 + 0x184) = 0;
    *(undefined4 *)(iVar7 + 0x1c4) = 0;
    *(undefined4 *)(iVar13 + 0x150) = 0;
    *(undefined4 *)(iVar7 + 0x5a8) = 0xff;
    iVar8 = iVar8 + 4;
    *(uint *)(iVar7 + 0x184) = iVar9 * 0x1000000 | *(uint *)(iVar7 + 0x184) & 0xffffff;
    *(uint *)(iVar7 + 0x1c4) = iVar10 * 0x1000000 | *(uint *)(iVar7 + 0x1c4) & 0xffffff;
    iVar7 = iVar7 + 8;
    *(uint *)(iVar13 + 0x200) = (uVar2 + 0xf6) * 0x1000000 | *(uint *)(iVar13 + 0x200) & 0xffffff;
    *(uint *)(iVar13 + 0x150) = (uVar2 + 0x28) * 0x1000000 | *(uint *)(iVar13 + 0x150) & 0xffffff;
    iVar18 = iVar18 + -1;
  } while (iVar18 != 0);
  iVar7 = 0x30;
  *(undefined4 *)(iVar3 + 0x170) = 0x27000000;
  iVar8 = 2;
  do {
    *(int *)(iVar6 + 0x108) = iVar7 << 0x18;
    *(int *)(iVar6 + 0x128) = (iVar7 + 1) * 0x1000000;
    *(int *)(iVar6 + 0x10c) = (iVar7 + 2) * 0x1000000;
    *(int *)(iVar6 + 300) = (iVar7 + 3) * 0x1000000;
    *(int *)(iVar6 + 0x110) = (iVar7 + 4) * 0x1000000;
    iVar18 = iVar7 + 7;
    *(int *)(iVar6 + 0x130) = (iVar7 + 5) * 0x1000000;
    *(int *)(iVar6 + 0x114) = (iVar7 + 6) * 0x1000000;
    iVar7 = iVar7 + 8;
    *(int *)(iVar6 + 0x134) = iVar18 * 0x1000000;
    iVar18 = DAT_80576c88;
    iVar6 = iVar6 + 0x10;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  *(uint *)(DAT_80576c88 + 0x148) = *(uint *)(DAT_80576c88 + 0x148) & 0xffffff | 0x20000000;
  fVar5 = FLOAT_80576c90;
  fVar4 = FLOAT_80576c8c;
  *(uint *)(iVar18 + 0x14c) = *(uint *)(iVar18 + 0x14c) & 0xffffff | 0x21000000;
  *(uint *)(iVar18 + 0x220) = *(uint *)(iVar18 + 0x220) & 0xffffff | 0x41000000;
  *(uint *)(iVar18 + 0x224) = *(uint *)(iVar18 + 0x224) & 0xffffff | 0x42000000;
  *(uint *)(iVar18 + 0x228) = *(uint *)(iVar18 + 0x228) & 0xffffff | 0x40000000;
  *(uint *)(iVar18 + 0x22c) = *(uint *)(iVar18 + 0x22c) & 0xffffff | 0x43000000;
  *(uint *)(iVar18 + 0x24c) = *(uint *)(iVar18 + 0x24c) & 0xfffffe7f;
  *(float *)(iVar18 + 0x560) = fVar4;
  *(float *)(iVar18 + 0x55c) = fVar5;
  *(undefined4 *)(iVar18 + 0x5fc) = 0;
  *(undefined1 *)(iVar18 + 0x5fb) = 0;
  uVar11 = DAT_800000f8 / 500;
  FUN_8025333c();
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = uVar11 >> 0xb | 0x69000400;
  FUN_8025333c();
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = uVar11 / 0x1080 | 0x46000200;
  FUN_8024d978();
  puVar16 = (uint *)(iVar18 + 600);
  puVar14 = (uint *)(iVar18 + 0x2d8);
  puVar17 = (uint *)(iVar18 + 0x358);
  puVar15 = &DAT_8038dff0;
  uVar11 = 0;
  do {
    FUN_80252830(puVar16,0,*puVar15,0,puVar15[8],0);
    FUN_80252830(puVar14,0,puVar15[0x10],0,puVar15[0x18],0);
    FUN_80252830(puVar17,1,puVar15[0x20],0,puVar15[0x28],0);
    uVar11 = uVar11 + 1;
    puVar16 = puVar16 + 4;
    puVar14 = puVar14 + 4;
    puVar17 = puVar17 + 4;
    puVar15 = puVar15 + 1;
  } while (uVar11 < 8);
  puVar14 = (uint *)(iVar3 + 0x3d8);
  uVar11 = 0;
  iVar6 = 0xc0000;
  do {
    FUN_802528e4(puVar14,iVar6,0x10);
    uVar11 = uVar11 + 1;
    puVar14 = puVar14 + 4;
    iVar6 = iVar6 + 0x2000;
  } while (uVar11 < 0x10);
  uVar11 = 0;
  iVar6 = 0xe0000;
  do {
    FUN_802528e4((uint *)(iVar3 + 0x3d8 + (uVar11 + 0x10) * 0x10),iVar6,0x40);
    uVar11 = uVar11 + 1;
    iVar6 = iVar6 + 0x8000;
  } while (uVar11 < 4);
  *(undefined2 *)(DAT_80571954 + 6) = 0;
  *(uint *)(iVar3 + 0x5f4) = *(uint *)(iVar3 + 0x5f4) & 0xffffff0f;
  DAT_cc008000._0_1_ = 8;
  DAT_cc008000._0_1_ = 0x20;
  DAT_cc008000 = *(undefined4 *)(iVar3 + 0x5f4);
  DAT_cc008000._0_1_ = 0x10;
  DAT_cc008000 = 0x1006;
  DAT_cc008000 = 0;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = 0x23000000;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = 0x24000000;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = 0x67000000;
  FUN_8025330c(0);
  FUN_80252b6c(2);
  FUN_8024dfac();
  FUN_80255a54();
  return;
}



// ===== 8024dfac FUN_8024dfac =====

void FUN_8024dfac(void)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  double dVar4;
  uint local_98;
  uint local_94 [3];
  uint local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  uint auStack_78 [8];
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  uint uStack_24;
  undefined4 local_20;
  uint uStack_1c;
  
  local_28 = 0x43300000;
  local_20 = 0x43300000;
  local_7c = CONCAT31(CONCAT21(CONCAT11(DAT_80576c94,DAT_80576c95),DAT_80576c96),DAT_80576c97);
  local_80 = CONCAT31(CONCAT21(CONCAT11(DAT_80576c98,DAT_80576c99),DAT_80576c9a),DAT_80576c9b);
  iVar1 = FUN_8023f4ac();
  if (iVar1 == 2) {
    puVar3 = &DAT_8038e378;
    goto LAB_8024e084;
  }
  if (iVar1 < 2) {
    if (iVar1 == 0) {
      puVar3 = &DAT_8038e300;
      goto LAB_8024e084;
    }
    if (-1 < iVar1) {
      puVar3 = &DAT_8038e3b4;
      goto LAB_8024e084;
    }
  }
  else if (iVar1 == 5) {
    puVar3 = &DAT_8038e3f0;
    goto LAB_8024e084;
  }
  puVar3 = &DAT_8038e300;
LAB_8024e084:
  local_84 = local_7c;
  FUN_802514f8((undefined1 *)&local_84,0xffffff);
  FUN_8024ff44(0,1,4,0x3c,0,0x7d);
  FUN_8024ff44(1,1,5,0x3c,0,0x7d);
  FUN_8024ff44(2,1,6,0x3c,0,0x7d);
  FUN_8024ff44(3,1,7,0x3c,0,0x7d);
  FUN_8024ff44(4,1,8,0x3c,0,0x7d);
  FUN_8024ff44(5,1,9,0x3c,0,0x7d);
  FUN_8024ff44(6,1,10,0x3c,0,0x7d);
  FUN_8024ff44(7,1,0xb,0x3c,0,0x7d);
  FUN_8025016c(1);
  FUN_8024f870();
  FUN_8024ff34();
  uVar2 = 9;
  do {
    FUN_8024fef4(uVar2,DAT_80576c88,0);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x19);
  uVar2 = 0;
  do {
    FUN_8024fa44(uVar2,(int *)&DAT_8038df00);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 8);
  FUN_80250d98(6,0);
  FUN_80250dcc(6,0);
  FUN_80250e00(0,0,0);
  FUN_80250e00(1,0,0);
  FUN_80250e00(2,0,0);
  FUN_80250e00(3,0,0);
  FUN_80250e00(4,0,0);
  FUN_80250e00(5,0,0);
  FUN_80250e00(6,0,0);
  FUN_80250e00(7,0,0);
  local_54 = FLOAT_80576c90;
  local_58 = FLOAT_80576c9c;
  local_50 = FLOAT_80576c90;
  local_4c = FLOAT_80576c90;
  local_48 = FLOAT_80576c90;
  local_44 = FLOAT_80576c9c;
  local_40 = FLOAT_80576c90;
  local_3c = FLOAT_80576c90;
  local_38 = FLOAT_80576c90;
  local_34 = FLOAT_80576c90;
  local_30 = FLOAT_80576c9c;
  local_2c = FLOAT_80576c90;
  FUN_802544a0(&local_58,0);
  FUN_802544f0(&local_58,0);
  FUN_80254548(0);
  FUN_80254568(&local_58,0x3c,0);
  FUN_80254568(&local_58,0x7d,0);
  uStack_24 = (uint)*(ushort *)(puVar3 + 4);
  uStack_1c = (uint)*(ushort *)(puVar3 + 8);
  dVar4 = (double)FLOAT_80576c90;
  FUN_802546e8(dVar4,dVar4,(double)(float)((double)CONCAT44(local_28,uStack_24) - DOUBLE_80576ca8),
               (double)(float)((double)CONCAT44(local_20,uStack_1c) - DOUBLE_80576ca8),dVar4,
               (double)FLOAT_80576c9c);
  FUN_80254414((float *)&DAT_8038dfd0);
  FUN_80250e98();
  FUN_80250e64(0);
  FUN_80250e3c(2);
  FUN_802547e8(0);
  FUN_80254744(0,0,(uint)*(ushort *)(puVar3 + 4),(uint)*(ushort *)(puVar3 + 6));
  FUN_802547ac(0,0);
  FUN_80251e90(0);
  FUN_80251eb4(4,0,0,1,0,0,2);
  local_88 = 0;
  FUN_80251ce0(4,&local_88);
  local_94[2] = local_80;
  FUN_80251db8(4,local_94 + 2);
  FUN_80251eb4(5,0,0,1,0,0,2);
  local_94[1] = 0;
  FUN_80251ce0(5,local_94 + 1);
  local_94[0] = local_80;
  FUN_80251db8(5,local_94);
  FUN_80252904();
  FUN_8025294c(FUN_8024d6f4);
  FUN_80252960(&LAB_8024d7e8);
  FUN_8025213c(auStack_78,&DAT_8038dee0,4,4,3,0,0,0);
  FUN_80252720(auStack_78,0);
  FUN_80252720(auStack_78,1);
  FUN_80252720(auStack_78,2);
  FUN_80252720(auStack_78,3);
  FUN_80252720(auStack_78,4);
  FUN_80252720(auStack_78,5);
  FUN_80252720(auStack_78,6);
  FUN_80252720(auStack_78,7);
  FUN_80253860(0,0,0,4);
  FUN_80253860(1,1,1,4);
  FUN_80253860(2,2,2,4);
  FUN_80253860(3,3,3,4);
  FUN_80253860(4,4,4,4);
  FUN_80253860(5,5,5,4);
  FUN_80253860(6,6,6,4);
  FUN_80253860(7,7,7,4);
  FUN_80253860(8,0xff,0xff,0xff);
  FUN_80253860(9,0xff,0xff,0xff);
  FUN_80253860(10,0xff,0xff,0xff);
  FUN_80253860(0xb,0xff,0xff,0xff);
  FUN_80253860(0xc,0xff,0xff,0xff);
  FUN_80253860(0xd,0xff,0xff,0xff);
  FUN_80253860(0xe,0xff,0xff,0xff);
  FUN_80253860(0xf,0xff,0xff,0xff);
  FUN_802539bc(1);
  FUN_80253360(0,3);
  FUN_8025379c(7,0,0,7,0);
  FUN_802537d4(0,0x11,0);
  uVar2 = 0;
  do {
    FUN_80253644(uVar2,6);
    FUN_80253694(uVar2,0);
    FUN_802536e4(uVar2,0,0);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x10);
  FUN_80253720(0,0,1,2,3);
  FUN_80253720(1,0,0,0,3);
  FUN_80253720(2,1,1,1,3);
  FUN_80253720(3,2,2,2,3);
  uVar2 = 0;
  do {
    FUN_8025326c(uVar2);
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x10);
  FUN_8025324c(0);
  FUN_8025307c(0,0,0);
  FUN_8025307c(1,0,0);
  FUN_8025307c(2,0,0);
  FUN_8025307c(3,0,0);
  local_98 = 0;
  FUN_802539e0((double)FLOAT_80576c90,(double)FLOAT_80576c9c,(double)FLOAT_80576ca0,
               (double)FLOAT_80576c9c,0,&local_98);
  FUN_80253d98(0,0,(ushort *)0x0);
  FUN_80253ebc(0,4,5,0);
  FUN_80253f0c(1);
  FUN_80253f38(1);
  FUN_80253f64(1,3,1);
  FUN_80253f98(1);
  FUN_80254070(1);
  FUN_8025409c(0,0);
  FUN_80253fc8(0,0);
  FUN_802540cc(1,1);
  FUN_80254100((uint)(byte)puVar3[0x18],
               (uint)((uint)*(ushort *)(puVar3 + 0x10) == (uint)*(ushort *)(puVar3 + 8) << 1));
  FUN_80250ff4(0,0,(uint)*(ushort *)(puVar3 + 4),(uint)*(ushort *)(puVar3 + 6));
  FUN_80251074((uint)*(ushort *)(puVar3 + 4));
  uStack_24 = (uint)*(ushort *)(puVar3 + 8);
  uStack_1c = (uint)*(ushort *)(puVar3 + 6);
  FUN_8025142c((double)((float)((double)CONCAT44(local_28,uStack_24) - DOUBLE_80576ca8) /
                       (float)((double)CONCAT44(local_20,uStack_1c) - DOUBLE_80576ca8)));
  FUN_802511d4(3);
  FUN_80251570((uint)(byte)puVar3[0x19],puVar3 + 0x1a,1,puVar3 + 0x32);
  FUN_80251754(0);
  FUN_802511b4(0);
  FUN_802519fc();
  FUN_802506b0(1);
  FUN_80250640(1);
  FUN_802506dc(0);
  FUN_80250654(0,0,1,0xf);
  FUN_80250618(7,0);
  FUN_80250628(1);
  FUN_802506c4(0,0);
  FUN_802506f0(1,7,1);
  FUN_80254898(0x23,0x16);
  FUN_802550c4();
  return;
}



// ===== 8024e8c0 FUN_8024e8c0 =====

void FUN_8024e8c0(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_2d8 [720];
  
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0xc) = (uint)*DAT_80571954;
  if (((*(uint *)(iVar1 + 8) >> 3 & 1) != 0) && ((*(uint *)(iVar1 + 0xc) >> 1 & 1) != 0)) {
    FUN_8022fbb8(DAT_8057198c);
    DAT_80571988 = 0;
    uVar3 = *(uint *)(DAT_80576c88 + 0x10) | 3;
    *(uint *)(DAT_80576c88 + 0x10) = uVar3;
    DAT_80571954[2] = (ushort)uVar3;
    uVar3 = *(uint *)(iVar1 + 8) & 0xfffffff7 | 4;
    *(uint *)(iVar1 + 8) = uVar3;
    DAT_80571954[1] = (ushort)uVar3;
  }
  iVar2 = DAT_80576c88;
  if (((*(uint *)(iVar1 + 8) >> 2 & 1) != 0) && ((*(uint *)(iVar1 + 0xc) & 1) != 0)) {
    DAT_8057197c = DAT_8057197c + 1;
    uVar3 = *(uint *)(iVar1 + 8) & 0xfffffffb | 8;
    *(uint *)(iVar1 + 8) = uVar3;
    DAT_80571954[1] = (ushort)uVar3;
    uVar3 = *(uint *)(iVar2 + 0x10) & 0xfffffffd | 1;
    *(uint *)(iVar2 + 0x10) = uVar3;
    DAT_80571954[2] = (ushort)uVar3;
    DAT_80571988 = 1;
    FUN_8022fe50(DAT_8057198c);
  }
  if (((*(uint *)(iVar1 + 8) >> 5 & 1) != 0) && ((*(uint *)(iVar1 + 0xc) >> 4 & 1) != 0)) {
    uVar3 = *(uint *)(iVar1 + 8) & 0xffffffdf;
    *(uint *)(iVar1 + 8) = uVar3;
    DAT_80571954[1] = (ushort)uVar3;
    if (DAT_80571984 != (code *)0x0) {
      FUN_80228148((int)auStack_2d8);
      FUN_80227f20((uint)auStack_2d8);
      (*DAT_80571984)();
      FUN_80228148((int)auStack_2d8);
      FUN_80227f20(param_2);
    }
  }
  return;
}



// ===== 8024ea20 FUN_8024ea20 =====

/* WARNING: Removing unreachable block (ram,0x8024ea84) */

void FUN_8024ea20(int *param_1,int param_2,uint param_3)

{
  *param_1 = param_2;
  param_1[1] = param_2 + param_3 + -4;
  param_1[2] = param_3;
  param_1[7] = 0;
  param_1[3] = param_3 - 0x4000;
  param_1[4] = param_3 >> 1 & 0x7fffffe0;
  FUN_8022c2b0();
  param_1[5] = param_2;
  param_1[6] = param_2;
  param_1[7] = 0;
  FUN_8022c2d8();
  return;
}



// ===== 8024eaac FUN_8024eaac =====

undefined4
FUN_8024eaac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar5;
  undefined4 in_stack_fffffff8;
  
  if ((DAT_80571978 == '\0') || (DAT_80571979 == '\0')) {
    uVar2 = 0;
  }
  else {
    uVar4 = (uint)(DAT_805006a4 == DAT_80500680);
    if (DAT_805006a8 == DAT_80500684) {
      uVar4 = uVar4 + 1;
    }
    if (uVar4 == 2) {
      uVar2 = 1;
    }
    else {
      iVar3 = DAT_80500684 - DAT_805006a4;
      bVar1 = false;
      if (((0 < DAT_805006a8 - DAT_80500680) && (0 < iVar3)) ||
         ((DAT_805006a8 - DAT_80500680 < 0 && (iVar3 < 0)))) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar5 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_CPUFifo___08X____08X_8038e0c0,DAT_805006a4,DAT_805006a8,iVar3,uVar4,
                             in_r8,in_r9,in_r10,in_stack_fffffff8);
        FUN_80228554(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s_GP_Fifo___08X____08X_8038e0d8,DAT_80500680,DAT_80500684,iVar3,uVar4,in_r8,
                     in_r9,in_r10,in_stack_fffffff8);
      }
      uVar2 = 0;
    }
  }
  return uVar2;
}



// ===== 8024eba4 FUN_8024eba4 =====

void FUN_8024eba4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  undefined8 extraout_f1;
  undefined8 uVar4;
  
  puVar2 = (uint *)FUN_80255a0c();
  uVar4 = extraout_f1;
  FUN_8022c2b0();
  if (puVar2 == (uint *)0x0) {
    DAT_80571978 = 0;
    DAT_80571990 = '\0';
    DAT_805006c4._1_3_ = (uint3)(byte)DAT_805006c4;
    FUN_8022c2d8();
  }
  else {
    DAT_805006a4 = *puVar2;
    DAT_805006a8 = puVar2[1];
    DAT_805006ac = puVar2[2];
    DAT_805006b0 = puVar2[3];
    DAT_805006b4 = puVar2[4];
    DAT_805006b8 = puVar2[5];
    DAT_805006bc = puVar2[6];
    DAT_805006c0 = puVar2[7];
    DAT_80571978 = 1;
    DAT_805006c4._0_1_ = (undefined1)(puVar2[8] >> 0x18);
    DAT_805006c4._2_2_ = (ushort)puVar2[8];
    DAT_805006c4._1_3_ = CONCAT12(1,DAT_805006c4._2_2_);
    uVar3 = FUN_8024eaac(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    iVar1 = DAT_80576c88;
    if ((uVar3 & 0xff) == 0) {
      DAT_805006c4._2_2_ = (ushort)(byte)DAT_805006c4;
      if (DAT_80571990 != '\0') {
        uVar3 = *(uint *)(DAT_80576c88 + 8) & 0xffffffef;
        *(uint *)(DAT_80576c88 + 8) = uVar3;
        *(short *)(DAT_80571954 + 2) = (short)uVar3;
        DAT_80571990 = '\0';
      }
      uVar3 = *(uint *)(DAT_80576c88 + 8) & 0xfffffff3;
      *(uint *)(DAT_80576c88 + 8) = uVar3;
      *(short *)(DAT_80571954 + 2) = (short)uVar3;
      *(uint *)(DAT_80571950 + 0xc) = DAT_805006a4 & 0x3fffffff;
      *(uint *)(DAT_80571950 + 0x10) = DAT_805006a8 & 0x3fffffff;
      *(uint *)(DAT_80571950 + 0x14) = DAT_805006bc & 0x1fffffe0;
    }
    else {
      DAT_80571990 = '\x01';
      DAT_805006c4._2_2_ = CONCAT11(1,(byte)DAT_805006c4);
      *(uint *)(DAT_80571950 + 0xc) = DAT_805006a4 & 0x3fffffff;
      *(uint *)(DAT_80571950 + 0x10) = DAT_805006a8 & 0x3fffffff;
      *(uint *)(DAT_80571950 + 0x14) = DAT_805006bc & 0x1fffffe0;
      uVar3 = *(uint *)(iVar1 + 0x10) | 3;
      *(uint *)(iVar1 + 0x10) = uVar3;
      *(short *)(DAT_80571954 + 4) = (short)uVar3;
      uVar3 = *(uint *)(iVar1 + 8) & 0xfffffff7 | 4;
      *(uint *)(iVar1 + 8) = uVar3;
      *(short *)(DAT_80571954 + 2) = (short)uVar3;
      uVar3 = *(uint *)(iVar1 + 8) | 0x10;
      *(uint *)(iVar1 + 8) = uVar3;
      *(short *)(DAT_80571954 + 2) = (short)uVar3;
    }
    FUN_802250a0();
    FUN_8022c2d8();
  }
  FUN_80255a58();
  return;
}



// ===== 8024ed84 FUN_8024ed84 =====

void FUN_8024ed84(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  puVar4 = (undefined4 *)FUN_80255a0c();
  FUN_8022c2b0();
  iVar1 = DAT_80576c88;
  uVar3 = *(uint *)(DAT_80576c88 + 8) & 0xfffffffe;
  *(uint *)(DAT_80576c88 + 8) = uVar3;
  *(short *)(DAT_80571954 + 2) = (short)uVar3;
  uVar3 = *(uint *)(iVar1 + 8) & 0xfffffff3;
  *(uint *)(iVar1 + 8) = uVar3;
  *(short *)(DAT_80571954 + 2) = (short)uVar3;
  if (puVar4 == (undefined4 *)0x0) {
    DAT_80571979 = 0;
    DAT_80571990 = 0;
    uVar3 = *(uint *)(iVar1 + 8) & 0xffffffef;
    *(uint *)(iVar1 + 8) = uVar3;
    *(short *)(DAT_80571954 + 2) = (short)uVar3;
    DAT_805006a0 = DAT_805006a0 & 0xff0000ff;
    FUN_8022c2d8();
  }
  else {
    DAT_80500680 = *puVar4;
    DAT_80500684 = puVar4[1];
    DAT_80500688 = puVar4[2];
    DAT_8050068c = puVar4[3];
    DAT_80500690 = puVar4[4];
    DAT_80500694 = puVar4[5];
    DAT_80500698 = puVar4[6];
    DAT_8050069c = puVar4[7];
    DAT_80571979 = 1;
    DAT_805006a0._0_2_ = (undefined2)((uint)puVar4[8] >> 0x10);
    DAT_805006a0._2_2_ = CONCAT11(1,(char)puVar4[8]);
    *(short *)(DAT_80571954 + 0x20) = (short)DAT_80500680;
    *(short *)(DAT_80571954 + 0x24) = (short)DAT_80500684;
    *(short *)(DAT_80571954 + 0x30) = (short)DAT_8050069c;
    *(short *)(DAT_80571954 + 0x34) = (short)DAT_80500698;
    *(short *)(DAT_80571954 + 0x38) = (short)DAT_80500694;
    *(short *)(DAT_80571954 + 0x28) = (short)DAT_8050068c;
    *(short *)(DAT_80571954 + 0x2c) = (short)DAT_80500690;
    *(ushort *)(DAT_80571954 + 0x22) = (ushort)((uint)DAT_80500680 >> 0x10) & 0x3fff;
    *(ushort *)(DAT_80571954 + 0x26) = (ushort)((uint)DAT_80500684 >> 0x10) & 0x3fff;
    *(short *)(DAT_80571954 + 0x32) = (short)((uint)DAT_8050069c >> 0x10);
    *(ushort *)(DAT_80571954 + 0x36) = (ushort)((uint)DAT_80500698 >> 0x10) & 0x3fff;
    *(ushort *)(DAT_80571954 + 0x3a) = (ushort)((uint)DAT_80500694 >> 0x10) & 0x3fff;
    *(short *)(DAT_80571954 + 0x2a) = (short)((uint)DAT_8050068c >> 0x10);
    *(short *)(DAT_80571954 + 0x2e) = (short)((uint)DAT_80500690 >> 0x10);
    uVar5 = FUN_802250a0();
    uVar3 = FUN_8024eaac(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if ((uVar3 & 0xff) == 0) {
      DAT_80571990 = 0;
      DAT_805006a0._1_3_ = (uint3)DAT_805006a0._2_2_;
      uVar3 = *(uint *)(iVar1 + 8) & 0xfffffff3;
      *(uint *)(iVar1 + 8) = uVar3;
      *(short *)(DAT_80571954 + 2) = (short)uVar3;
      uVar3 = *(uint *)(iVar1 + 8) & 0xffffffef;
      *(uint *)(iVar1 + 8) = uVar3;
      *(short *)(DAT_80571954 + 2) = (short)uVar3;
    }
    else {
      DAT_80571990 = 1;
      DAT_805006a0._1_3_ = CONCAT12(1,DAT_805006a0._2_2_);
      uVar3 = *(uint *)(iVar1 + 8) & 0xfffffff7 | 4;
      *(uint *)(iVar1 + 8) = uVar3;
      *(short *)(DAT_80571954 + 2) = (short)uVar3;
      uVar3 = *(uint *)(iVar1 + 8) | 0x10;
      *(uint *)(iVar1 + 8) = uVar3;
      *(short *)(DAT_80571954 + 2) = (short)uVar3;
    }
    iVar2 = DAT_80576c88;
    *(ushort *)(DAT_80571954 + 2) = (ushort)*(undefined4 *)(iVar1 + 8) & 0xffdd;
    *(short *)(DAT_80571954 + 2) = (short)*(undefined4 *)(iVar1 + 8);
    uVar3 = *(uint *)(iVar2 + 0x10) | 3;
    *(uint *)(iVar2 + 0x10) = uVar3;
    *(short *)(DAT_80571954 + 4) = (short)uVar3;
    uVar3 = *(uint *)(iVar1 + 8) | 1;
    *(uint *)(iVar1 + 8) = uVar3;
    *(short *)(DAT_80571954 + 2) = (short)uVar3;
    FUN_8022c2d8();
  }
  FUN_80255a58();
  return;
}



// ===== 8024f014 FUN_8024f014 =====

undefined1 FUN_8024f014(void)

{
  return DAT_80571979;
}



// ===== 8024f01c FUN_8024f01c =====

undefined4 FUN_8024f01c(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_80571984;
  FUN_8022c2b0();
  DAT_80571984 = param_1;
  FUN_8022c2d8();
  return uVar1;
}



// ===== 8024f060 FUN_8024f060 =====

void FUN_8024f060(void)

{
  FUN_8022c2fc(0x11,FUN_8024e8c0);
  FUN_8022c6c0(0x4000);
  DAT_8057198c = FUN_8022efe4();
  DAT_80571988 = 0;
  FUN_8000443c(-0x7faff95c,0,0x24);
  FUN_8000443c(-0x7faff980,0,0x24);
  DAT_80571978 = 0;
  DAT_80571979 = 0;
  return;
}



// ===== 8024f0dc FUN_8024f0dc =====

void FUN_8024f0dc(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (DAT_80571979 != '\0') {
    FUN_8022c2b0();
    iVar1 = DAT_80576c88;
    uVar3 = *(uint *)(DAT_80576c88 + 8) & 0xfffffffe;
    *(uint *)(DAT_80576c88 + 8) = uVar3;
    *(short *)(DAT_80571954 + 2) = (short)uVar3;
    uVar3 = *(uint *)(iVar1 + 8) & 0xfffffff3;
    *(uint *)(iVar1 + 8) = uVar3;
    *(short *)(DAT_80571954 + 2) = (short)uVar3;
    DAT_8050069c = 0;
    DAT_80500694 = DAT_80500698;
    *(undefined2 *)(DAT_80571954 + 0x30) = 0;
    *(short *)(DAT_80571954 + 0x34) = (short)DAT_80500698;
    *(short *)(DAT_80571954 + 0x38) = (short)DAT_80500694;
    *(short *)(DAT_80571954 + 0x32) = (short)((uint)DAT_8050069c >> 0x10);
    *(ushort *)(DAT_80571954 + 0x36) = (ushort)(DAT_80500698 >> 0x10) & 0x3fff;
    *(ushort *)(DAT_80571954 + 0x3a) = (ushort)(DAT_80500694 >> 0x10) & 0x3fff;
    FUN_802250a0();
    if (DAT_80571990 != '\0') {
      DAT_805006b8 = DAT_80500694;
      DAT_805006bc = DAT_80500698;
      DAT_805006c0 = DAT_8050069c;
      *(uint *)(DAT_80571950 + 0x14) = DAT_80500698 & 0x1fffffe0;
      uVar3 = *(uint *)(iVar1 + 8) & 0xfffffff7 | 4;
      *(uint *)(iVar1 + 8) = uVar3;
      *(short *)(DAT_80571954 + 2) = (short)uVar3;
      uVar3 = *(uint *)(iVar1 + 8) | 0x10;
      *(uint *)(iVar1 + 8) = uVar3;
      *(short *)(DAT_80571954 + 2) = (short)uVar3;
    }
    iVar2 = DAT_80576c88;
    uVar3 = *(uint *)(iVar1 + 8) & 0xffffffdd;
    *(uint *)(iVar1 + 8) = uVar3;
    *(short *)(DAT_80571954 + 2) = (short)uVar3;
    DAT_80571980 = 0;
    uVar3 = *(uint *)(iVar2 + 0x10) | 3;
    *(uint *)(iVar2 + 0x10) = uVar3;
    *(short *)(DAT_80571954 + 4) = (short)uVar3;
    uVar3 = *(uint *)(iVar1 + 8) | 1;
    *(uint *)(iVar1 + 8) = uVar3;
    *(short *)(DAT_80571954 + 2) = (short)uVar3;
    FUN_8022c2d8();
  }
  return;
}



// ===== 8024f27c FUN_8024f27c =====

void FUN_8024f27c(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  switch(param_1) {
  case 0:
    *(uint *)(DAT_80576c88 + 0x14) = param_2 & 1 | *(uint *)(DAT_80576c88 + 0x14) & 0xfffffffe;
    break;
  case 1:
    *(uint *)(DAT_80576c88 + 0x14) =
         (param_2 & 1) << 1 | *(uint *)(DAT_80576c88 + 0x14) & 0xfffffffd;
    break;
  case 2:
    *(uint *)(DAT_80576c88 + 0x14) =
         (param_2 & 1) << 2 | *(uint *)(DAT_80576c88 + 0x14) & 0xfffffffb;
    break;
  case 3:
    *(uint *)(DAT_80576c88 + 0x14) =
         (param_2 & 1) << 3 | *(uint *)(DAT_80576c88 + 0x14) & 0xfffffff7;
    break;
  case 4:
    *(uint *)(DAT_80576c88 + 0x14) =
         (param_2 & 1) << 4 | *(uint *)(DAT_80576c88 + 0x14) & 0xffffffef;
    break;
  case 5:
    *(uint *)(DAT_80576c88 + 0x14) =
         (param_2 & 1) << 5 | *(uint *)(DAT_80576c88 + 0x14) & 0xffffffdf;
    break;
  case 6:
    *(uint *)(DAT_80576c88 + 0x14) =
         (param_2 & 1) << 6 | *(uint *)(DAT_80576c88 + 0x14) & 0xffffffbf;
    break;
  case 7:
    *(uint *)(DAT_80576c88 + 0x14) =
         (param_2 & 1) << 7 | *(uint *)(DAT_80576c88 + 0x14) & 0xffffff7f;
    break;
  case 8:
    *(uint *)(DAT_80576c88 + 0x14) =
         (param_2 & 1) << 8 | *(uint *)(DAT_80576c88 + 0x14) & 0xfffffeff;
    break;
  case 9:
    *(uint *)(DAT_80576c88 + 0x14) =
         (param_2 & 3) << 9 | *(uint *)(DAT_80576c88 + 0x14) & 0xfffff9ff;
    break;
  case 10:
    if (param_2 == 0) {
      *(undefined1 *)(DAT_80576c88 + 0x524) = 0;
    }
    else {
      *(undefined1 *)(DAT_80576c88 + 0x524) = 1;
      *(undefined1 *)(iVar1 + 0x525) = 0;
      *(uint *)(iVar1 + 0x520) = param_2;
    }
    break;
  case 0xb:
    *(uint *)(DAT_80576c88 + 0x14) =
         (param_2 & 3) << 0xd | *(uint *)(DAT_80576c88 + 0x14) & 0xffff9fff;
    break;
  case 0xc:
    *(uint *)(DAT_80576c88 + 0x14) =
         (param_2 & 3) << 0xf | *(uint *)(DAT_80576c88 + 0x14) & 0xfffe7fff;
    break;
  case 0xd:
    *(uint *)(DAT_80576c88 + 0x18) = param_2 & 3 | *(uint *)(DAT_80576c88 + 0x18) & 0xfffffffc;
    break;
  case 0xe:
    *(uint *)(DAT_80576c88 + 0x18) =
         (param_2 & 3) << 2 | *(uint *)(DAT_80576c88 + 0x18) & 0xfffffff3;
    break;
  case 0xf:
    *(uint *)(DAT_80576c88 + 0x18) =
         (param_2 & 3) << 4 | *(uint *)(DAT_80576c88 + 0x18) & 0xffffffcf;
    break;
  case 0x10:
    *(uint *)(DAT_80576c88 + 0x18) =
         (param_2 & 3) << 6 | *(uint *)(DAT_80576c88 + 0x18) & 0xffffff3f;
    break;
  case 0x11:
    *(uint *)(DAT_80576c88 + 0x18) =
         (param_2 & 3) << 8 | *(uint *)(DAT_80576c88 + 0x18) & 0xfffffcff;
    break;
  case 0x12:
    *(uint *)(DAT_80576c88 + 0x18) =
         (param_2 & 3) << 10 | *(uint *)(DAT_80576c88 + 0x18) & 0xfffff3ff;
    break;
  case 0x13:
    *(uint *)(DAT_80576c88 + 0x18) =
         (param_2 & 3) << 0xc | *(uint *)(DAT_80576c88 + 0x18) & 0xffffcfff;
    break;
  case 0x14:
    *(uint *)(DAT_80576c88 + 0x18) =
         (param_2 & 3) << 0xe | *(uint *)(DAT_80576c88 + 0x18) & 0xffff3fff;
    break;
  case 0x19:
    if (param_2 == 0) {
      *(undefined1 *)(DAT_80576c88 + 0x525) = 0;
    }
    else {
      *(undefined1 *)(DAT_80576c88 + 0x525) = 1;
      *(undefined1 *)(iVar1 + 0x524) = 0;
      *(uint *)(iVar1 + 0x520) = param_2;
    }
  }
  iVar1 = DAT_80576c88;
  if ((*(char *)(DAT_80576c88 + 0x524) == '\0') && (*(char *)(DAT_80576c88 + 0x525) == '\0')) {
    *(uint *)(DAT_80576c88 + 0x14) = *(uint *)(DAT_80576c88 + 0x14) & 0xffffe7ff;
  }
  else {
    *(uint *)(DAT_80576c88 + 0x14) =
         (*(uint *)(DAT_80576c88 + 0x520) & 3) << 0xb | *(uint *)(DAT_80576c88 + 0x14) & 0xffffe7ff;
  }
  *(uint *)(iVar1 + 0x5fc) = *(uint *)(iVar1 + 0x5fc) | 8;
  return;
}



// ===== 8024f4e0 FUN_8024f4e0 =====

void FUN_8024f4e0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  DAT_cc008000._0_1_ = 8;
  DAT_cc008000._0_1_ = 0x50;
  DAT_cc008000 = *(undefined4 *)(DAT_80576c88 + 0x14);
  DAT_cc008000._0_1_ = 8;
  DAT_cc008000._0_1_ = 0x60;
  DAT_cc008000 = *(undefined4 *)(DAT_80576c88 + 0x18);
  if (*(char *)(DAT_80576c88 + 0x525) == '\0') {
    uVar3 = -(uint)*(byte *)(DAT_80576c88 + 0x524) >> 0x1f;
  }
  else {
    uVar3 = 2;
  }
  iVar2 = countLeadingZeros(*(uint *)(DAT_80576c88 + 0x14) >> 0xd & 0xf);
  DAT_cc008000._0_1_ = 0x10;
  iVar1 = countLeadingZeros(*(uint *)(DAT_80576c88 + 0x18) & 0xffff);
  DAT_cc008000 = 0x1008;
  DAT_cc008000 = (0x21 - iVar1) * 8 & 0xfffffff0U | 0x21U - iVar2 >> 1 | uVar3 << 2;
  *(undefined2 *)(DAT_80576c88 + 2) = 1;
  return;
}



// ===== 8024f590 FUN_8024f590 =====

void FUN_8024f590(void)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  
  if (*(short *)(DAT_80576c88 + 4) != 0) {
    uVar2 = *(uint *)(DAT_80576c88 + 0x14);
    uVar3 = *(uint *)(DAT_80576c88 + 0x18);
    sVar1 = 1;
    if ((*(uint *)(DAT_80576c88 + 0x1c) >> 9 & 1) == 1) {
      sVar1 = 3;
    }
    *(ushort *)(DAT_80576c88 + 6) =
         ((ushort)uVar2 & 1) + ((ushort)(uVar2 >> 1) & 1) + ((ushort)(uVar2 >> 2) & 1) +
         ((ushort)(uVar2 >> 3) & 1) + ((ushort)(uVar2 >> 4) & 1) + ((ushort)(uVar2 >> 5) & 1) +
         ((ushort)(uVar2 >> 6) & 1) + ((ushort)(uVar2 >> 7) & 1) + ((ushort)(uVar2 >> 8) & 1) +
         (ushort)(byte)(&DAT_80570b98)[uVar2 >> 9 & 3] +
         (ushort)(byte)(&DAT_80570b98)[uVar2 >> 0xb & 3] * sVar1 +
         (ushort)(byte)(&DAT_80570b90)[uVar2 >> 0xd & 3] +
         (ushort)(byte)(&DAT_80570b90)[uVar2 >> 0xf & 3] + (ushort)(byte)(&DAT_80570b94)[uVar3 & 3]
         + (ushort)(byte)(&DAT_80570b94)[uVar3 >> 2 & 3] +
         (ushort)(byte)(&DAT_80570b94)[uVar3 >> 4 & 3] +
         (ushort)(byte)(&DAT_80570b94)[uVar3 >> 6 & 3] +
         (ushort)(byte)(&DAT_80570b94)[uVar3 >> 8 & 3] +
         (ushort)(byte)(&DAT_80570b94)[uVar3 >> 10 & 3] +
         (ushort)(byte)(&DAT_80570b94)[uVar3 >> 0xc & 3] +
         (ushort)(byte)(&DAT_80570b94)[uVar3 >> 0xe & 3];
  }
  return;
}



// ===== 8024f6bc FUN_8024f6bc =====

void FUN_8024f6bc(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  
  switch(param_1) {
  case 0:
    uVar1 = *(uint *)(DAT_80576c88 + 0x14) & 1;
    break;
  case 1:
    uVar1 = *(uint *)(DAT_80576c88 + 0x14) >> 1 & 1;
    break;
  case 2:
    uVar1 = *(uint *)(DAT_80576c88 + 0x14) >> 2 & 1;
    break;
  case 3:
    uVar1 = *(uint *)(DAT_80576c88 + 0x14) >> 3 & 1;
    break;
  case 4:
    uVar1 = *(uint *)(DAT_80576c88 + 0x14) >> 4 & 1;
    break;
  case 5:
    uVar1 = *(uint *)(DAT_80576c88 + 0x14) >> 5 & 1;
    break;
  case 6:
    uVar1 = *(uint *)(DAT_80576c88 + 0x14) >> 6 & 1;
    break;
  case 7:
    uVar1 = *(uint *)(DAT_80576c88 + 0x14) >> 7 & 1;
    break;
  case 8:
    uVar1 = *(uint *)(DAT_80576c88 + 0x14) >> 8 & 1;
    break;
  case 9:
    uVar1 = *(uint *)(DAT_80576c88 + 0x14) >> 9 & 3;
    break;
  case 10:
    if (*(char *)(DAT_80576c88 + 0x524) == '\0') {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)(DAT_80576c88 + 0x14) >> 0xb & 3;
    }
    break;
  case 0xb:
    uVar1 = *(uint *)(DAT_80576c88 + 0x14) >> 0xd & 3;
    break;
  case 0xc:
    uVar1 = *(uint *)(DAT_80576c88 + 0x14) >> 0xf & 3;
    break;
  case 0xd:
    uVar1 = *(uint *)(DAT_80576c88 + 0x18) & 3;
    break;
  case 0xe:
    uVar1 = *(uint *)(DAT_80576c88 + 0x18) >> 2 & 3;
    break;
  case 0xf:
    uVar1 = *(uint *)(DAT_80576c88 + 0x18) >> 4 & 3;
    break;
  case 0x10:
    uVar1 = *(uint *)(DAT_80576c88 + 0x18) >> 6 & 3;
    break;
  case 0x11:
    uVar1 = *(uint *)(DAT_80576c88 + 0x18) >> 8 & 3;
    break;
  case 0x12:
    uVar1 = *(uint *)(DAT_80576c88 + 0x18) >> 10 & 3;
    break;
  case 0x13:
    uVar1 = *(uint *)(DAT_80576c88 + 0x18) >> 0xc & 3;
    break;
  case 0x14:
    uVar1 = *(uint *)(DAT_80576c88 + 0x18) >> 0xe & 3;
    break;
  default:
    uVar1 = 0;
    break;
  case 0x19:
    if (*(char *)(DAT_80576c88 + 0x525) == '\0') {
      uVar1 = 0;
    }
    else {
      uVar1 = *(uint *)(DAT_80576c88 + 0x14) >> 0xb & 3;
    }
  }
  *param_2 = uVar1;
  return;
}



// ===== 8024f870 FUN_8024f870 =====

void FUN_8024f870(void)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(undefined4 *)(DAT_80576c88 + 0x14) = 0x200;
  *(undefined4 *)(iVar1 + 0x18) = 0;
  *(undefined1 *)(iVar1 + 0x524) = 0;
  *(undefined1 *)(iVar1 + 0x525) = 0;
  *(uint *)(iVar1 + 0x5fc) = *(uint *)(iVar1 + 0x5fc) | 8;
  return;
}



// ===== 8024f8a4 FUN_8024f8a4 =====

void FUN_8024f8a4(uint param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  
  iVar1 = DAT_80576c88 + param_1 * 4;
  switch(param_2) {
  case 9:
    *(uint *)(iVar1 + 0x1c) =
         (param_5 & 0x1f) << 4 |
         (param_4 & 7) << 1 | param_3 & 1 | *(uint *)(iVar1 + 0x1c) & 0xfffffe00;
    break;
  case 10:
  case 0x19:
    *(uint *)(iVar1 + 0x1c) = (param_4 & 7) << 10 | *(uint *)(iVar1 + 0x1c) & 0xffffe3ff;
    if (param_3 == 2) {
      *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | 0x80000200;
    }
    else {
      *(uint *)(iVar1 + 0x1c) = (param_3 & 1) << 9 | *(uint *)(iVar1 + 0x1c) & 0x7ffffdff;
    }
    break;
  case 0xb:
    *(uint *)(iVar1 + 0x1c) =
         (param_4 & 7) << 0xe | (param_3 & 1) << 0xd | *(uint *)(iVar1 + 0x1c) & 0xfffe1fff;
    break;
  case 0xc:
    *(uint *)(iVar1 + 0x1c) =
         (param_4 & 7) << 0x12 | (param_3 & 1) << 0x11 | *(uint *)(iVar1 + 0x1c) & 0xffe1ffff;
    break;
  case 0xd:
    *(uint *)(iVar1 + 0x1c) =
         (param_5 & 0x1f) << 0x19 |
         (param_4 & 7) << 0x16 | (param_3 & 1) << 0x15 | *(uint *)(iVar1 + 0x1c) & 0xc01fffff;
    break;
  case 0xe:
    *(uint *)(iVar1 + 0x3c) =
         (param_5 & 0x1f) << 4 |
         (param_4 & 7) << 1 | param_3 & 1 | *(uint *)(iVar1 + 0x3c) & 0xfffffe00;
    break;
  case 0xf:
    *(uint *)(iVar1 + 0x3c) =
         (param_5 & 0x1f) << 0xd |
         (param_4 & 7) << 10 | (param_3 & 1) << 9 | *(uint *)(iVar1 + 0x3c) & 0xfffc01ff;
    break;
  case 0x10:
    *(uint *)(iVar1 + 0x3c) =
         (param_5 & 0x1f) << 0x16 |
         (param_4 & 7) << 0x13 | (param_3 & 1) << 0x12 | *(uint *)(iVar1 + 0x3c) & 0xf803ffff;
    break;
  case 0x11:
    *(uint *)(iVar1 + 0x3c) =
         (param_4 & 7) << 0x1c | (param_3 & 1) << 0x1b | *(uint *)(iVar1 + 0x3c) & 0x87ffffff;
    *(uint *)(iVar1 + 0x5c) = param_5 & 0x1f | *(uint *)(iVar1 + 0x5c) & 0xffffffe0;
    break;
  case 0x12:
    *(uint *)(iVar1 + 0x5c) =
         (param_5 & 0x1f) << 9 |
         (param_4 & 7) << 6 | (param_3 & 1) << 5 | *(uint *)(iVar1 + 0x5c) & 0xffffc01f;
    break;
  case 0x13:
    *(uint *)(iVar1 + 0x5c) =
         (param_5 & 0x1f) << 0x12 |
         (param_4 & 7) << 0xf | (param_3 & 1) << 0xe | *(uint *)(iVar1 + 0x5c) & 0xff803fff;
    break;
  case 0x14:
    *(uint *)(iVar1 + 0x5c) =
         param_5 << 0x1b |
         (param_4 & 7) << 0x18 | (param_3 & 1) << 0x17 | *(uint *)(iVar1 + 0x5c) & 0x7fffff;
  }
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x5fc) = *(uint *)(DAT_80576c88 + 0x5fc) | 0x10;
  *(byte *)(iVar1 + 0x5fb) = *(byte *)(iVar1 + 0x5fb) | (byte)(1 << (param_1 & 0xff));
  return;
}



// ===== 8024fa44 FUN_8024fa44 =====

void FUN_8024fa44(uint param_1,int *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar4 = DAT_80576c88 + param_1 * 4;
  for (; iVar2 = DAT_80576c88, *param_2 != 0xff; param_2 = param_2 + 4) {
    bVar1 = *(byte *)(param_2 + 3);
    uVar3 = (uint)bVar1;
    uVar6 = param_2[2];
    uVar5 = param_2[1];
    switch(*param_2) {
    case 9:
      *(uint *)(iVar4 + 0x1c) =
           (uVar3 & 0x1f) << 4 | (uVar6 & 7) << 1 | uVar5 & 1 | *(uint *)(iVar4 + 0x1c) & 0xfffffe00
      ;
      break;
    case 10:
    case 0x19:
      *(uint *)(iVar4 + 0x1c) = (uVar6 & 7) << 10 | *(uint *)(iVar4 + 0x1c) & 0xffffe3ff;
      if (uVar5 == 2) {
        *(uint *)(iVar4 + 0x1c) = *(uint *)(iVar4 + 0x1c) | 0x80000200;
      }
      else {
        *(uint *)(iVar4 + 0x1c) = (uVar5 & 1) << 9 | *(uint *)(iVar4 + 0x1c) & 0x7ffffdff;
      }
      break;
    case 0xb:
      *(uint *)(iVar4 + 0x1c) =
           (uVar6 & 7) << 0xe | (uVar5 & 1) << 0xd | *(uint *)(iVar4 + 0x1c) & 0xfffe1fff;
      break;
    case 0xc:
      *(uint *)(iVar4 + 0x1c) =
           (uVar6 & 7) << 0x12 | (uVar5 & 1) << 0x11 | *(uint *)(iVar4 + 0x1c) & 0xffe1ffff;
      break;
    case 0xd:
      *(uint *)(iVar4 + 0x1c) =
           (uVar3 & 0x1f) << 0x19 |
           (uVar6 & 7) << 0x16 | (uVar5 & 1) << 0x15 | *(uint *)(iVar4 + 0x1c) & 0xc01fffff;
      break;
    case 0xe:
      *(uint *)(iVar4 + 0x3c) =
           (uVar3 & 0x1f) << 4 | (uVar6 & 7) << 1 | uVar5 & 1 | *(uint *)(iVar4 + 0x3c) & 0xfffffe00
      ;
      break;
    case 0xf:
      *(uint *)(iVar4 + 0x3c) =
           (uVar3 & 0x1f) << 0xd |
           (uVar6 & 7) << 10 | (uVar5 & 1) << 9 | *(uint *)(iVar4 + 0x3c) & 0xfffc01ff;
      break;
    case 0x10:
      *(uint *)(iVar4 + 0x3c) =
           (uVar3 & 0x1f) << 0x16 |
           (uVar6 & 7) << 0x13 | (uVar5 & 1) << 0x12 | *(uint *)(iVar4 + 0x3c) & 0xf803ffff;
      break;
    case 0x11:
      *(uint *)(iVar4 + 0x3c) =
           (uVar6 & 7) << 0x1c | (uVar5 & 1) << 0x1b | *(uint *)(iVar4 + 0x3c) & 0x87ffffff;
      *(uint *)(iVar4 + 0x5c) = bVar1 & 0x1f | *(uint *)(iVar4 + 0x5c) & 0xffffffe0;
      break;
    case 0x12:
      *(uint *)(iVar4 + 0x5c) =
           (uVar3 & 0x1f) << 9 |
           (uVar6 & 7) << 6 | (uVar5 & 1) << 5 | *(uint *)(iVar4 + 0x5c) & 0xffffc01f;
      break;
    case 0x13:
      *(uint *)(iVar4 + 0x5c) =
           (uVar3 & 0x1f) << 0x12 |
           (uVar6 & 7) << 0xf | (uVar5 & 1) << 0xe | *(uint *)(iVar4 + 0x5c) & 0xff803fff;
      break;
    case 0x14:
      *(uint *)(iVar4 + 0x5c) =
           uVar3 << 0x1b |
           (uVar6 & 7) << 0x18 | (uVar5 & 1) << 0x17 | *(uint *)(iVar4 + 0x5c) & 0x7fffff;
    }
  }
  *(uint *)(DAT_80576c88 + 0x5fc) = *(uint *)(DAT_80576c88 + 0x5fc) | 0x10;
  *(byte *)(iVar2 + 0x5fb) = *(byte *)(iVar2 + 0x5fb) | (byte)(1 << (param_1 & 0xff));
  return;
}



// ===== 8024fc08 FUN_8024fc08 =====

void FUN_8024fc08(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  
  bVar2 = 0;
  uVar3 = (uint)*(byte *)(DAT_80576c88 + 0x5fb);
  iVar1 = DAT_80576c88;
  do {
    if ((uVar3 & 1) != 0) {
      DAT_cc008000._0_1_ = 8;
      DAT_cc008000._0_1_ = bVar2 | 0x70;
      DAT_cc008000 = *(undefined4 *)(iVar1 + 0x1c);
      DAT_cc008000._0_1_ = 8;
      DAT_cc008000._0_1_ = bVar2 | 0x80;
      DAT_cc008000 = *(undefined4 *)(iVar1 + 0x3c);
      DAT_cc008000._0_1_ = 8;
      DAT_cc008000._0_1_ = bVar2 | 0x90;
      DAT_cc008000 = *(undefined4 *)(iVar1 + 0x5c);
    }
    uVar3 = uVar3 >> 1;
    bVar2 = bVar2 + 1;
    iVar1 = iVar1 + 4;
  } while (uVar3 != 0);
  DAT_cc008000._0_1_ = 0;
  *(undefined1 *)(DAT_80576c88 + 0x5fb) = 0;
  return;
}



// ===== 8024fc88 FUN_8024fc88 =====

void FUN_8024fc88(int param_1,undefined4 param_2,uint *param_3,uint *param_4,byte *param_5)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  
  iVar3 = DAT_80576c88 + param_1 * 4;
  switch(param_2) {
  case 9:
    *param_3 = *(uint *)(iVar3 + 0x1c) & 1;
    *param_4 = *(uint *)(iVar3 + 0x1c) >> 1 & 7;
    *param_5 = (byte)(*(uint *)(iVar3 + 0x1c) >> 4) & 0x1f;
    return;
  case 10:
  case 0x19:
    break;
  case 0xb:
    *param_3 = *(uint *)(iVar3 + 0x1c) >> 0xd & 1;
    *param_4 = *(uint *)(iVar3 + 0x1c) >> 0xe & 7;
    *param_5 = 0;
    return;
  case 0xc:
    *param_3 = *(uint *)(iVar3 + 0x1c) >> 0x11 & 1;
    *param_4 = *(uint *)(iVar3 + 0x1c) >> 0x12 & 7;
    *param_5 = 0;
    return;
  case 0xd:
    *param_3 = *(uint *)(iVar3 + 0x1c) >> 0x15 & 1;
    *param_4 = *(uint *)(iVar3 + 0x1c) >> 0x16 & 7;
    *param_5 = (byte)((uint)*(undefined4 *)(iVar3 + 0x1c) >> 0x19) & 0x1f;
    return;
  case 0xe:
    *param_3 = *(uint *)(iVar3 + 0x3c) & 1;
    *param_4 = *(uint *)(iVar3 + 0x3c) >> 1 & 7;
    *param_5 = (byte)(*(uint *)(iVar3 + 0x3c) >> 4) & 0x1f;
    return;
  case 0xf:
    *param_3 = *(uint *)(iVar3 + 0x3c) >> 9 & 1;
    *param_4 = *(uint *)(iVar3 + 0x3c) >> 10 & 7;
    *param_5 = (byte)(*(uint *)(iVar3 + 0x3c) >> 0xd) & 0x1f;
    return;
  case 0x10:
    *param_3 = *(uint *)(iVar3 + 0x3c) >> 0x12 & 1;
    *param_4 = *(uint *)(iVar3 + 0x3c) >> 0x13 & 7;
    *param_5 = (byte)(*(uint *)(iVar3 + 0x3c) >> 0x16) & 0x1f;
    return;
  case 0x11:
    *param_3 = *(uint *)(iVar3 + 0x3c) >> 0x1b & 1;
    *param_4 = *(uint *)(iVar3 + 0x3c) >> 0x1c & 7;
    *param_5 = (byte)*(undefined4 *)(iVar3 + 0x5c) & 0x1f;
    return;
  case 0x12:
    *param_3 = *(uint *)(iVar3 + 0x5c) >> 5 & 1;
    *param_4 = *(uint *)(iVar3 + 0x5c) >> 6 & 7;
    *param_5 = (byte)(*(uint *)(iVar3 + 0x5c) >> 9) & 0x1f;
    return;
  case 0x13:
    *param_3 = *(uint *)(iVar3 + 0x5c) >> 0xe & 1;
    *param_4 = *(uint *)(iVar3 + 0x5c) >> 0xf & 7;
    *param_5 = (byte)(*(uint *)(iVar3 + 0x5c) >> 0x12) & 0x1f;
    return;
  case 0x14:
    *param_3 = *(uint *)(iVar3 + 0x5c) >> 0x17 & 1;
    *param_4 = *(uint *)(iVar3 + 0x5c) >> 0x18 & 7;
    *param_5 = (byte)((uint)*(undefined4 *)(iVar3 + 0x5c) >> 0x1b);
    return;
  default:
    *param_3 = 1;
    *param_4 = 0;
    *param_5 = 0;
    return;
  }
  uVar1 = *(uint *)(iVar3 + 0x1c) >> 9 & 1;
  *param_3 = uVar1;
  if ((uVar1 == 1) && (*(int *)(iVar3 + 0x1c) < 0)) {
    *param_3 = 2;
  }
  uVar1 = *(uint *)(iVar3 + 0x1c) >> 10 & 7;
  *param_4 = uVar1;
  if (uVar1 != 2) {
    if (uVar1 < 2) {
      if (uVar1 != 0) {
        bVar2 = 6;
        goto LAB_8024fd4c;
      }
    }
    else if (uVar1 < 4) {
      bVar2 = 0xe;
      goto LAB_8024fd4c;
    }
  }
  bVar2 = 0;
LAB_8024fd4c:
  *param_5 = bVar2;
  return;
}



// ===== 8024fef4 FUN_8024fef4 =====

void FUN_8024fef4(int param_1,uint param_2,undefined4 param_3)

{
  byte bVar1;
  
  if (param_1 == 0x19) {
    param_1 = 10;
  }
  bVar1 = (char)param_1 - 9;
  DAT_cc008000._0_1_ = 8;
  DAT_cc008000._0_1_ = bVar1 | 0xa0;
  DAT_cc008000 = param_2 & 0x3fffffff;
  DAT_cc008000._0_1_ = 8;
  DAT_cc008000._0_1_ = bVar1 | 0xb0;
  DAT_cc008000 = param_3;
  return;
}



// ===== 8024ff34 FUN_8024ff34 =====

void FUN_8024ff34(void)

{
  DAT_cc008000._0_1_ = 0x48;
  return;
}



// ===== 8024ff44 FUN_8024ff44 =====

void FUN_8024ff44(int param_1,int param_2,int param_3,uint param_4,uint param_5,int param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = DAT_80576c88;
  uVar3 = 0;
  iVar4 = 0;
  iVar2 = 5;
  switch(param_3) {
  case 0:
    iVar2 = 0;
    iVar4 = 1;
    break;
  case 1:
    iVar2 = 1;
    iVar4 = 1;
    break;
  case 2:
    iVar2 = 3;
    iVar4 = 1;
    break;
  case 3:
    iVar2 = 4;
    iVar4 = 1;
    break;
  case 4:
    iVar2 = 5;
    break;
  case 5:
    iVar2 = 6;
    break;
  case 6:
    iVar2 = 7;
    break;
  case 7:
    iVar2 = 8;
    break;
  case 8:
    iVar2 = 9;
    break;
  case 9:
    iVar2 = 10;
    break;
  case 10:
    iVar2 = 0xb;
    break;
  case 0xb:
    iVar2 = 0xc;
    break;
  case 0x13:
    iVar2 = 2;
    break;
  case 0x14:
    iVar2 = 2;
  }
  if (param_2 == 1) {
    uVar3 = iVar2 << 7 | iVar4 << 2;
  }
  else if (param_2 < 1) {
    if (-1 < param_2) {
      uVar3 = iVar2 << 7 | iVar4 << 2 | 2U;
    }
  }
  else if (param_2 == 10) {
    if (param_3 == 0x13) {
      uVar3 = 0x20;
    }
    else {
      uVar3 = 0x30;
    }
    uVar3 = uVar3 | iVar4 << 2 | 0x100;
  }
  else if (param_2 < 10) {
    uVar3 = (param_2 + -2) * 0x8000 & 0x38000U |
            (param_3 + -0xc) * 0x1000 & 0x7000U | iVar2 << 7 | iVar4 << 2 | 0x10U;
  }
  iVar2 = DAT_80576c88 + param_1 * 4;
  *(uint *)(iVar2 + 200) = uVar3;
  *(uint *)(iVar1 + 0x5fc) = *(uint *)(iVar1 + 0x5fc) | 0x10000 << param_1;
  *(uint *)(iVar2 + 0xe8) = (param_5 & 1) << 8 | param_6 - 0x40U & 0x3f;
  switch(param_1) {
  case 0:
    *(uint *)(iVar1 + 0x80) = (param_4 & 0x3f) << 6 | *(uint *)(iVar1 + 0x80) & 0xfffff03f;
    break;
  case 1:
    *(uint *)(iVar1 + 0x80) = (param_4 & 0x3f) << 0xc | *(uint *)(iVar1 + 0x80) & 0xfffc0fff;
    break;
  case 2:
    *(uint *)(iVar1 + 0x80) = (param_4 & 0x3f) << 0x12 | *(uint *)(iVar1 + 0x80) & 0xff03ffff;
    break;
  case 3:
    *(uint *)(iVar1 + 0x80) = (param_4 & 0x3f) << 0x18 | *(uint *)(iVar1 + 0x80) & 0xc0ffffff;
    break;
  case 4:
    *(uint *)(iVar1 + 0x84) = param_4 & 0x3f | *(uint *)(iVar1 + 0x84) & 0xffffffc0;
    break;
  case 5:
    *(uint *)(iVar1 + 0x84) = (param_4 & 0x3f) << 6 | *(uint *)(iVar1 + 0x84) & 0xfffff03f;
    break;
  case 6:
    *(uint *)(iVar1 + 0x84) = (param_4 & 0x3f) << 0xc | *(uint *)(iVar1 + 0x84) & 0xfffc0fff;
    break;
  default:
    *(uint *)(iVar1 + 0x84) = (param_4 & 0x3f) << 0x12 | *(uint *)(iVar1 + 0x84) & 0xff03ffff;
  }
  *(uint *)(iVar1 + 0x5fc) = *(uint *)(iVar1 + 0x5fc) | 0x4000000;
  return;
}



// ===== 8025016c FUN_8025016c =====

void FUN_8025016c(uint param_1)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x254) = param_1 & 0xf | *(uint *)(DAT_80576c88 + 0x254) & 0xfffffff0;
  *(uint *)(iVar1 + 0x5fc) = *(uint *)(iVar1 + 0x5fc) | 0x2000004;
  return;
}



// ===== 80250190 FUN_80250190 =====

void FUN_80250190(int param_1,uint param_2)

{
  byte bVar1;
  undefined2 *puVar2;
  uint uVar3;
  
  puVar2 = DAT_80576c88;
  bVar1 = (byte)(param_2 >> 0x18);
  if (param_1 == 2) {
    *(byte *)((int)DAT_80576c88 + 0x5f9) = (byte)((byte)(-param_2 >> 0x18) | bVar1) >> 7;
    return;
  }
  if (1 < param_1) {
    if (param_1 < 4) {
      *(byte *)(DAT_80576c88 + 0x2fd) = (byte)((byte)(-param_2 >> 0x18) | bVar1) >> 7;
      return;
    }
    return;
  }
  if (param_1 == 0) {
    return;
  }
  if (param_1 < 0) {
    return;
  }
  DAT_80576c88[2] = (short)param_2;
  uVar3 = countLeadingZeros(param_2 & 0xffff);
  *puVar2 = (short)(uVar3 >> 5);
  puVar2[1] = 1;
  if ((param_2 & 0xffff) == 0) {
    return;
  }
  *(uint *)(puVar2 + 0x2fe) = *(uint *)(puVar2 + 0x2fe) | 8;
  return;
}



// ===== 8025021c FUN_8025021c =====

void FUN_8025021c(void)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  FUN_80255a0c();
  if (*(char *)(DAT_80576c88 + 0x5fa) != '\0') {
    cVar5 = FUN_8024f014();
    if (cVar5 != '\0') {
      sVar4 = *(short *)(DAT_8057195c + 0x4e);
      do {
        sVar2 = *(short *)(DAT_8057195c + 0x4e);
        bVar1 = sVar2 != sVar4;
        sVar4 = sVar2;
      } while (bVar1);
      iVar6 = *(int *)(DAT_8057195c + 0x4e);
      do {
        uVar7 = FUN_8023029c();
        do {
          uVar8 = FUN_8023029c();
        } while ((uint)(8 < (uint)uVar8 - (uint)uVar7) +
                 ((int)((ulonglong)uVar8 >> 0x20) -
                  ((uint)((uint)uVar8 < (uint)uVar7) + (int)((ulonglong)uVar7 >> 0x20)) ^ 0x80000000
                 ) < 0x80000001);
        sVar4 = *(short *)(DAT_8057195c + 0x4e);
        do {
          sVar2 = *(short *)(DAT_8057195c + 0x4e);
          iVar3 = *(int *)(DAT_8057195c + 0x4e);
          bVar1 = sVar2 != sVar4;
          sVar4 = sVar2;
        } while (bVar1);
        bVar1 = iVar3 != iVar6;
        iVar6 = iVar3;
      } while (bVar1);
    }
  }
  DAT_cc003018 = 1;
  uVar7 = FUN_8023029c();
  do {
    uVar8 = FUN_8023029c();
  } while ((uint)(0x32 < (uint)uVar8 - (uint)uVar7) +
           ((int)((ulonglong)uVar8 >> 0x20) -
            ((uint)((uint)uVar8 < (uint)uVar7) + (int)((ulonglong)uVar7 >> 0x20)) ^ 0x80000000) <
           0x80000001);
  DAT_cc003018 = 0;
  uVar7 = FUN_8023029c();
  do {
    uVar8 = FUN_8023029c();
  } while ((uint)(5 < (uint)uVar8 - (uint)uVar7) +
           ((int)((ulonglong)uVar8 >> 0x20) -
            ((uint)((uint)uVar8 < (uint)uVar7) + (int)((ulonglong)uVar7 >> 0x20)) ^ 0x80000000) <
           0x80000001);
  FUN_80255a58();
  return;
}



// ===== 80250380 FUN_80250380 =====

void FUN_80250380(void)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  char cVar6;
  short sVar5;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  FUN_80255a08();
  iVar4 = DAT_80576c88;
  if (*(char *)(DAT_80576c88 + 0x5fa) != '\0') {
    cVar6 = FUN_8024f014();
    if (cVar6 != '\0') {
      sVar5 = *(short *)(DAT_8057195c + 0x4e);
      do {
        sVar2 = *(short *)(DAT_8057195c + 0x4e);
        bVar1 = sVar2 != sVar5;
        sVar5 = sVar2;
      } while (bVar1);
      iVar7 = *(int *)(DAT_8057195c + 0x4e);
      do {
        uVar8 = FUN_8023029c();
        do {
          uVar9 = FUN_8023029c();
        } while ((uint)(8 < (uint)uVar9 - (uint)uVar8) +
                 ((int)((ulonglong)uVar9 >> 0x20) -
                  ((uint)((uint)uVar9 < (uint)uVar8) + (int)((ulonglong)uVar8 >> 0x20)) ^ 0x80000000
                 ) < 0x80000001);
        sVar5 = *(short *)(DAT_8057195c + 0x4e);
        do {
          sVar2 = *(short *)(DAT_8057195c + 0x4e);
          iVar3 = *(int *)(DAT_8057195c + 0x4e);
          bVar1 = sVar2 != sVar5;
          sVar5 = sVar2;
        } while (bVar1);
        bVar1 = iVar3 != iVar7;
        iVar7 = iVar3;
      } while (bVar1);
    }
  }
  DAT_cc003018 = 1;
  uVar8 = FUN_8023029c();
  do {
    uVar9 = FUN_8023029c();
  } while ((uint)(0x32 < (uint)uVar9 - (uint)uVar8) +
           ((int)((ulonglong)uVar9 >> 0x20) -
            ((uint)((uint)uVar9 < (uint)uVar8) + (int)((ulonglong)uVar8 >> 0x20)) ^ 0x80000000) <
           0x80000001);
  DAT_cc003018 = 0;
  uVar8 = FUN_8023029c();
  do {
    uVar9 = FUN_8023029c();
  } while ((uint)(5 < (uint)uVar9 - (uint)uVar8) +
           ((int)((ulonglong)uVar9 >> 0x20) -
            ((uint)((uint)uVar9 < (uint)uVar8) + (int)((ulonglong)uVar8 >> 0x20)) ^ 0x80000000) <
           0x80000001);
  cVar6 = FUN_8024f014();
  if (cVar6 != '\0') {
    FUN_8024f0dc();
    FUN_8024d978();
    *(undefined4 *)(iVar4 + 0x5fc) = 0;
    DAT_cc008000 = 0;
    DAT_cc008000 = 0;
    DAT_cc008000 = 0;
    DAT_cc008000 = 0;
    DAT_cc008000 = 0;
    DAT_cc008000 = 0;
    DAT_cc008000 = 0;
    DAT_cc008000 = 0;
    FUN_802250a0();
  }
  FUN_80255a54();
  return;
}



// ===== 80250534 FUN_80250534 =====

void FUN_80250534(void)

{
  FUN_8022c2b0();
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = 0x45000002;
  if (*(int *)(DAT_80576c88 + 0x5fc) != 0) {
    FUN_802508fc();
  }
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  FUN_802250a0();
  DAT_805719a0 = '\0';
  FUN_8022c2d8();
  FUN_8022c2b0();
  while (DAT_805719a0 == '\0') {
    FUN_8022ffe4((int *)&DAT_80571998);
  }
  FUN_8022c2d8();
  return;
}



// ===== 802505f4 FUN_802505f4 =====

void FUN_802505f4(void)

{
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(DAT_80576c88 + 0x22c);
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  return;
}



// ===== 80250618 FUN_80250618 =====

void FUN_80250618(short param_1,ushort param_2)

{
  *(ushort *)(DAT_80571958 + 6) = param_1 << 8 | param_2 & 0xff;
  return;
}



// ===== 80250628 FUN_80250628 =====

void FUN_80250628(ushort param_1)

{
  *(ushort *)(DAT_80571958 + 8) = param_1 & 3 | 4;
  return;
}



// ===== 80250640 FUN_80250640 =====

void FUN_80250640(ushort param_1)

{
  *(ushort *)(DAT_80571958 + 2) = (param_1 & 1) << 4 | *(ushort *)(DAT_80571958 + 2) & 0xffef;
  return;
}



// ===== 80250654 FUN_80250654 =====

void FUN_80250654(int param_1,ushort param_2,ushort param_3,short param_4)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = 0;
  if ((param_1 == 1) || (param_1 == 3)) {
    uVar1 = 1;
  }
  iVar3 = countLeadingZeros(param_1 + -3);
  uVar2 = countLeadingZeros(param_1 + -2);
  *(ushort *)(DAT_80571958 + 2) =
       (param_3 & 7) << 5 |
       (param_2 & 7) << 8 |
       param_4 << 0xc |
       (ushort)(uVar2 >> 4) & 2 |
       (ushort)(iVar3 << 6) & 0x800 | uVar1 | *(ushort *)(DAT_80571958 + 2) & 0x1c;
  return;
}



// ===== 802506b0 FUN_802506b0 =====

void FUN_802506b0(ushort param_1)

{
  *(ushort *)(DAT_80571958 + 2) = (param_1 & 1) << 3 | *(ushort *)(DAT_80571958 + 2) & 0xfff7;
  return;
}



// ===== 802506c4 FUN_802506c4 =====

void FUN_802506c4(ushort param_1,ushort param_2)

{
  *(ushort *)(DAT_80571958 + 4) = (param_1 & 1) << 8 | param_2 & 0xff;
  return;
}



// ===== 802506dc FUN_802506dc =====

void FUN_802506dc(ushort param_1)

{
  *(ushort *)(DAT_80571958 + 2) = (param_1 & 1) << 2 | *(ushort *)(DAT_80571958 + 2) & 0xfffb;
  return;
}



// ===== 802506f0 FUN_802506f0 =====

void FUN_802506f0(ushort param_1,ushort param_2,ushort param_3)

{
  *DAT_80571958 = (param_3 & 1) << 4 | (param_2 & 7) << 1 | param_1 & 1;
  return;
}



// ===== 8025070c FUN_8025070c =====

undefined4 FUN_8025070c(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_805719a8;
  FUN_8022c2b0();
  DAT_805719a8 = param_1;
  FUN_8022c2d8();
  return uVar1;
}



// ===== 80250750 FUN_80250750 =====

void FUN_80250750(undefined4 param_1,uint param_2)

{
  undefined2 uVar1;
  undefined1 auStack_2d8 [720];
  
  uVar1 = *(undefined2 *)(DAT_80571958 + 0xe);
  if (DAT_805719a8 != (code *)0x0) {
    FUN_80228148((int)auStack_2d8);
    FUN_80227f20((uint)auStack_2d8);
    (*DAT_805719a8)(uVar1);
    FUN_80228148((int)auStack_2d8);
    FUN_80227f20(param_2);
  }
  *(ushort *)(DAT_80571958 + 10) = *(ushort *)(DAT_80571958 + 10) | 4;
  return;
}



// ===== 802507d4 FUN_802507d4 =====

undefined4 FUN_802507d4(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = DAT_805719a4;
  FUN_8022c2b0();
  DAT_805719a4 = param_1;
  FUN_8022c2d8();
  return uVar1;
}



// ===== 80250818 FUN_80250818 =====

void FUN_80250818(undefined4 param_1,uint param_2)

{
  undefined1 auStack_2d8 [724];
  
  *(ushort *)(DAT_80571958 + 10) = *(ushort *)(DAT_80571958 + 10) | 8;
  DAT_805719a0 = 1;
  if (DAT_805719a4 != (code *)0x0) {
    FUN_80228148((int)auStack_2d8);
    FUN_80227f20((uint)auStack_2d8);
    (*DAT_805719a4)();
    FUN_80228148((int)auStack_2d8);
    FUN_80227f20(param_2);
  }
  FUN_802300d0((int *)&DAT_80571998);
  return;
}



// ===== 80250898 FUN_80250898 =====

void FUN_80250898(void)

{
  FUN_8022c2fc(0x12,FUN_80250750);
  FUN_8022c2fc(0x13,FUN_80250818);
  FUN_8022efd4((undefined4 *)&DAT_80571998);
  FUN_8022c6c0(0x2000);
  FUN_8022c6c0(0x1000);
  *(ushort *)(DAT_80571958 + 10) = *(ushort *)(DAT_80571958 + 10) | 0xf;
  return;
}



// ===== 802508fc FUN_802508fc =====

void FUN_802508fc(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = DAT_80576c88;
  uVar5 = *(uint *)(DAT_80576c88 + 0x5fc);
  if ((uVar5 & 1) != 0) {
    FUN_80252a04();
  }
  if ((uVar5 & 2) != 0) {
    FUN_80253308();
  }
  if ((uVar5 & 4) != 0) {
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = *(undefined4 *)(DAT_80576c88 + 0x254);
    *(undefined2 *)(DAT_80576c88 + 2) = 0;
  }
  if ((uVar5 & 8) != 0) {
    FUN_8024f4e0();
  }
  if ((uVar5 & 0x10) != 0) {
    FUN_8024fc08();
  }
  if ((uVar5 & 0x18) != 0) {
    FUN_8024f590();
  }
  if ((uVar5 & 0xffffff00) != 0) {
    if ((uVar5 & 0xf00) != 0) {
      if ((uVar5 & 0x100) != 0) {
        DAT_cc008000._0_1_ = 0x10;
        DAT_cc008000 = 0x100a;
        DAT_cc008000 = *(undefined4 *)(iVar1 + 0xa8);
      }
      if ((uVar5 & 0x200) != 0) {
        DAT_cc008000._0_1_ = 0x10;
        DAT_cc008000 = 0x100b;
        DAT_cc008000 = *(undefined4 *)(iVar1 + 0xac);
      }
      if ((uVar5 & 0x400) != 0) {
        DAT_cc008000._0_1_ = 0x10;
        DAT_cc008000 = 0x100c;
        DAT_cc008000 = *(undefined4 *)(iVar1 + 0xb0);
      }
      if ((uVar5 & 0x800) != 0) {
        DAT_cc008000._0_1_ = 0x10;
        DAT_cc008000 = 0x100d;
        DAT_cc008000 = *(undefined4 *)(iVar1 + 0xb4);
      }
    }
    if ((uVar5 & 0x100f000) != 0) {
      iVar2 = 0x100e;
      if ((uVar5 & 0x1000000) != 0) {
        DAT_cc008000._0_1_ = 0x10;
        DAT_cc008000 = 0x1009;
        DAT_cc008000 = *(uint *)(iVar1 + 0x254) >> 4 & 7;
      }
      uVar3 = (uVar5 & 0x100f000) >> 0xc & 0xf;
      iVar4 = iVar1;
      while( true ) {
        if (uVar3 == 0) break;
        if ((uVar3 & 1) != 0) {
          DAT_cc008000._0_1_ = 0x10;
          DAT_cc008000 = iVar2;
          DAT_cc008000 = *(undefined4 *)(iVar4 + 0xb8);
        }
        uVar3 = uVar3 >> 1;
        iVar4 = iVar4 + 4;
        iVar2 = iVar2 + 1;
      }
    }
    if ((uVar5 & 0x2ff0000) != 0) {
      iVar2 = 0x1040;
      if ((uVar5 & 0x2000000) != 0) {
        DAT_cc008000._0_1_ = 0x10;
        DAT_cc008000 = 0x103f;
        DAT_cc008000 = *(uint *)(iVar1 + 0x254) & 0xf;
      }
      uVar3 = (uVar5 & 0x2ff0000) >> 0x10 & 0xff;
      iVar4 = iVar1;
      while( true ) {
        if (uVar3 == 0) break;
        if ((uVar3 & 1) != 0) {
          DAT_cc008000._0_1_ = 0x10;
          DAT_cc008000 = iVar2;
          DAT_cc008000 = *(undefined4 *)(iVar4 + 200);
          DAT_cc008000._0_1_ = 0x10;
          DAT_cc008000 = iVar2 + 0x10;
          DAT_cc008000 = *(undefined4 *)(iVar4 + 0xe8);
        }
        uVar3 = uVar3 >> 1;
        iVar2 = iVar2 + 1;
        iVar4 = iVar4 + 4;
      }
    }
    if ((uVar5 & 0x4000000) != 0) {
      FUN_80254810(0);
      FUN_80254810(5);
    }
    if ((uVar5 & 0x10000000) != 0) {
      FUN_8025461c();
    }
    if ((uVar5 & 0x8000000) != 0) {
      FUN_8025436c();
    }
    *(undefined2 *)(iVar1 + 2) = 1;
  }
  *(undefined4 *)(iVar1 + 0x5fc) = 0;
  return;
}



// ===== 80250b74 FUN_80250b74 =====

void FUN_80250b74(byte param_1,byte param_2,undefined2 param_3)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  piVar2 = DAT_80576c88;
  if (DAT_80576c88[0x17f] != 0) {
    FUN_802508fc();
  }
  if (*piVar2 == 0) {
    uVar5 = 0;
    DAT_cc008000._0_1_ = 0x98;
    uVar4 = (uint)*(ushort *)(DAT_80576c88 + 1) * (uint)*(ushort *)((int)DAT_80576c88 + 6);
    DAT_cc008000._0_2_ = *(undefined2 *)(DAT_80576c88 + 1);
    if (uVar4 != 0) {
      uVar3 = uVar4 + 3;
      if (8 < uVar3 >> 2) {
        bVar1 = false;
        if ((2 < uVar3) && (uVar4 <= uVar3)) {
          bVar1 = true;
        }
        if ((bVar1) && (uVar3 = uVar4 - 1 >> 5, uVar4 != 0x20)) {
          do {
            DAT_cc008000 = 0;
            uVar5 = uVar5 + 0x20;
            DAT_cc008000 = 0;
            DAT_cc008000 = 0;
            DAT_cc008000 = 0;
            DAT_cc008000 = 0;
            DAT_cc008000 = 0;
            DAT_cc008000 = 0;
            DAT_cc008000 = 0;
            uVar3 = uVar3 - 1;
          } while (uVar3 != 0);
        }
      }
      uVar3 = (uVar4 + 3) - uVar5 >> 2;
      if (uVar5 < uVar4) {
        do {
          DAT_cc008000 = 0;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
      }
    }
    *(undefined2 *)((int)piVar2 + 2) = 1;
  }
  DAT_cc008000._0_1_ = param_2 | param_1;
  DAT_cc008000._0_2_ = param_3;
  return;
}



// ===== 80250cc0 FUN_80250cc0 =====

void FUN_80250cc0(void)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar3 = 0;
  DAT_cc008000._0_1_ = 0x98;
  uVar4 = (uint)*(ushort *)(DAT_80576c88 + 4) * (uint)*(ushort *)(DAT_80576c88 + 6);
  DAT_cc008000._0_2_ = *(undefined2 *)(DAT_80576c88 + 4);
  if (uVar4 != 0) {
    uVar2 = uVar4 + 3;
    if (8 < uVar2 >> 2) {
      bVar1 = false;
      if ((2 < uVar2) && (uVar4 <= uVar2)) {
        bVar1 = true;
      }
      if ((bVar1) && (uVar2 = uVar4 - 1 >> 5, uVar4 != 0x20)) {
        do {
          DAT_cc008000 = 0;
          uVar3 = uVar3 + 0x20;
          DAT_cc008000 = 0;
          DAT_cc008000 = 0;
          DAT_cc008000 = 0;
          DAT_cc008000 = 0;
          DAT_cc008000 = 0;
          DAT_cc008000 = 0;
          DAT_cc008000 = 0;
          uVar2 = uVar2 - 1;
        } while (uVar2 != 0);
      }
    }
    uVar2 = (uVar4 + 3) - uVar3 >> 2;
    if (uVar3 < uVar4) {
      do {
        DAT_cc008000 = 0;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
  }
  *(undefined2 *)(DAT_80576c88 + 2) = 1;
  return;
}



// ===== 80250d98 FUN_80250d98 =====

void FUN_80250d98(uint param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x7c) =
       (param_2 & 7) << 0x10 | param_1 & 0xff | *(uint *)(DAT_80576c88 + 0x7c) & 0xfff8ff00;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(iVar1 + 0x7c);
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}



// ===== 80250dcc FUN_80250dcc =====

void FUN_80250dcc(uint param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x7c) =
       (param_2 & 7) << 0x13 | (param_1 & 0xff) << 8 | *(uint *)(DAT_80576c88 + 0x7c) & 0xffc700ff;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(iVar1 + 0x7c);
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}



// ===== 80250e00 FUN_80250e00 =====

void FUN_80250e00(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_80576c88;
  iVar2 = DAT_80576c88 + param_1 * 4;
  *(uint *)(iVar2 + 0x108) =
       (param_3 & 1) << 0x13 | (param_2 & 1) << 0x12 | *(uint *)(iVar2 + 0x108) & 0xfff3ffff;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(iVar2 + 0x108);
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}



// ===== 80250e3c FUN_80250e3c =====

void FUN_80250e3c(uint param_1)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x254) =
       ((param_1 & 1) << 1 | param_1 >> 1 & 1) << 0xe | *(uint *)(DAT_80576c88 + 0x254) & 0xffff3fff
  ;
  *(uint *)(iVar1 + 0x5fc) = *(uint *)(iVar1 + 0x5fc) | 4;
  return;
}



// ===== 80250e64 FUN_80250e64 =====

void FUN_80250e64(uint param_1)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x254) =
       (param_1 & 1) << 0x13 | *(uint *)(DAT_80576c88 + 0x254) & 0xfff7ffff;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = 0xfe080000;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(iVar1 + 0x254);
  return;
}



// ===== 80250e98 FUN_80250e98 =====

void FUN_80250e98(void)

{
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(DAT_80576c88 + 0x254);
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  return;
}



// ===== 80250ebc FUN_80250ebc =====

void FUN_80250ebc(uint *param_1,uint *param_2,ushort param_3,uint param_4)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = (param_4 & 0x7fff) * 2;
  if (param_1 != param_2) {
    uVar3 = param_1[1];
    *param_2 = *param_1;
    param_2[1] = uVar3;
    uVar3 = param_1[3];
    param_2[2] = param_1[2];
    param_2[3] = uVar3;
    uVar3 = param_1[5];
    param_2[4] = param_1[4];
    param_2[5] = uVar3;
    uVar3 = param_1[7];
    param_2[6] = param_1[6];
    param_2[7] = uVar3;
    uVar3 = param_1[9];
    param_2[8] = param_1[8];
    param_2[9] = uVar3;
    uVar3 = param_1[0xb];
    param_2[10] = param_1[10];
    param_2[0xb] = uVar3;
    uVar3 = param_1[0xd];
    param_2[0xc] = param_1[0xc];
    param_2[0xd] = uVar3;
    param_2[0xe] = param_1[0xe];
  }
  uVar3 = *param_1;
  *(ushort *)(param_2 + 1) = *(short *)(param_1 + 1) + (param_3 & 0x7fff) * -2;
  *(ushort *)((int)param_2 + 6) =
       *(ushort *)((int)param_1 + 6) -
       (short)((iVar2 * (uint)*(ushort *)((int)param_1 + 6)) / (uint)*(ushort *)(param_1 + 2));
  sVar1 = (short)iVar2;
  if ((param_1[5] == 0) && ((uVar3 & 3) == 0)) {
    *(ushort *)(param_2 + 2) = *(short *)(param_1 + 2) - ((ushort)param_4 & 0x7fff);
  }
  else {
    *(short *)(param_2 + 2) = *(short *)(param_1 + 2) - sVar1;
  }
  *(ushort *)((int)param_2 + 0xe) = *(short *)((int)param_1 + 0xe) + (param_3 & 0x7fff) * -2;
  if ((uVar3 & 3) == 1) {
    *(short *)(param_2 + 4) = *(short *)(param_1 + 4) - (short)((param_4 & 0x7fff) << 2);
  }
  else {
    *(short *)(param_2 + 4) = *(short *)(param_1 + 4) - sVar1;
  }
  *(ushort *)((int)param_2 + 10) = *(short *)((int)param_1 + 10) + param_3;
  *(ushort *)(param_2 + 3) = *(short *)(param_1 + 3) + (ushort)param_4;
  return;
}



// ===== 80250ff4 FUN_80250ff4 =====

void FUN_80250ff4(uint param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x230) = (param_2 & 0x3ff) << 10 | param_1 & 0x3ff | 0x49000000;
  *(uint *)(iVar1 + 0x234) = (param_4 + -1) * 0x400 & 0xffc00U | param_3 - 1U & 0x3ff | 0x4a000000;
  return;
}



// ===== 80251034 FUN_80251034 =====

void FUN_80251034(uint param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x240) = (param_2 & 0x3ff) << 10 | param_1 & 0x3ff | 0x49000000;
  *(uint *)(iVar1 + 0x244) = (param_4 + -1) * 0x400 & 0xffc00U | param_3 - 1U & 0x3ff | 0x4a000000;
  return;
}



// ===== 80251074 FUN_80251074 =====

void FUN_80251074(uint param_1)

{
  *(uint *)(DAT_80576c88 + 0x238) = (int)((param_1 & 0x7fff) << 1) >> 5 & 0x3ffU | 0x4d000000;
  return;
}



// ===== 80251098 FUN_80251098 =====

void FUN_80251098(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  int local_28;
  int iStack_24;
  int local_20 [4];
  
  iVar1 = DAT_80576c88;
  uVar3 = param_3 & 0xf;
  *(undefined1 *)(DAT_80576c88 + 0x250) = 0;
  if (param_3 == 0x13) {
    uVar3 = 0xb;
  }
  if ((param_3 == 0x26) || ((((int)param_3 < 0x26 && ((int)param_3 < 4)) && (-1 < (int)param_3)))) {
    *(uint *)(iVar1 + 0x24c) = *(uint *)(iVar1 + 0x24c) & 0xfffe7fff | 0x18000;
  }
  else {
    *(uint *)(iVar1 + 0x24c) = *(uint *)(iVar1 + 0x24c) & 0xfffe7fff | 0x10000;
  }
  puVar2 = (uint *)(iVar1 + 0x24c);
  *(byte *)(iVar1 + 0x250) = (byte)(param_3 >> 4) & 1;
  iVar1 = DAT_80576c88;
  *puVar2 = uVar3 & 8 | *puVar2 & 0xfffffff7;
  FUN_8025207c(param_3,param_1,param_2,local_20,&iStack_24,&local_28);
  *(undefined4 *)(iVar1 + 0x248) = 0;
  *(uint *)(iVar1 + 0x248) = local_20[0] * local_28 & 0x3ffU | 0x4d000000;
  *puVar2 = (uVar3 & 7) << 4 | (param_4 & 1) << 9 | *puVar2 & 0xfffffd8f;
  return;
}



// ===== 802511b4 FUN_802511b4 =====

void FUN_802511b4(uint param_1)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x23c) =
       (param_1 & 3) << 0xc | *(uint *)(DAT_80576c88 + 0x23c) & 0xffffcfff;
  *(uint *)(iVar1 + 0x24c) = *(uint *)(iVar1 + 0x24c) & 0xffffcfff;
  return;
}



// ===== 802511d4 FUN_802511d4 =====

void FUN_802511d4(uint param_1)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x23c) =
       param_1 & 2 | param_1 & 1 | *(uint *)(DAT_80576c88 + 0x23c) & 0xfffffffc;
  *(uint *)(iVar1 + 0x24c) = param_1 & 2 | param_1 & 1 | *(uint *)(iVar1 + 0x24c) & 0xfffffffc;
  return;
}



// ===== 802511fc FUN_802511fc =====

/* WARNING: Removing unreachable block (ram,0x80251404) */
/* WARNING: Removing unreachable block (ram,0x802513fc) */
/* WARNING: Removing unreachable block (ram,0x802513f4) */
/* WARNING: Removing unreachable block (ram,0x802513ec) */
/* WARNING: Removing unreachable block (ram,0x80251224) */
/* WARNING: Removing unreachable block (ram,0x8025121c) */
/* WARNING: Removing unreachable block (ram,0x80251214) */
/* WARNING: Removing unreachable block (ram,0x8025120c) */

double FUN_802511fc(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  dVar6 = (double)((float)((double)CONCAT44(0x43300000,param_2) - DOUBLE_80576cb8) /
                  (float)((double)CONCAT44(0x43300000,param_1) - DOUBLE_80576cb8));
  uVar2 = FUN_802558e4((double)(float)((double)FLOAT_80576cb0 / dVar6));
  uVar2 = uVar2 & 0x1ff;
  uVar1 = (param_1 - 1) * 0x100;
  uVar3 = uVar1 / uVar2;
  uVar4 = uVar3 + 1;
  if ((0x80 < uVar2) && (uVar2 < 0x100)) {
    for (; (uVar2 & 1) == 0; uVar2 = uVar2 >> 1) {
    }
    if (param_1 == (param_1 / uVar2) * uVar2) {
      uVar4 = uVar3 + 2;
    }
  }
  if (0x400 < uVar4) {
    uVar4 = 0x400;
  }
  dVar9 = (double)FLOAT_80576cb0;
  uVar2 = param_2;
  dVar8 = DOUBLE_80576cb8;
  while (param_2 < uVar4) {
    uVar2 = uVar2 - 1;
    dVar6 = (double)((float)((double)CONCAT44(0x43300000,uVar2) - dVar8) /
                    (float)((double)CONCAT44(0x43300000,param_1) - dVar8));
    uVar3 = FUN_802558e4((double)(float)(dVar9 / dVar6));
    uVar3 = uVar3 & 0x1ff;
    uVar5 = uVar1 / uVar3;
    uVar4 = uVar5 + 1;
    if ((0x80 < uVar3) && (uVar3 < 0x100)) {
      for (; (uVar3 & 1) == 0; uVar3 = uVar3 >> 1) {
      }
      if (param_1 == (param_1 / uVar3) * uVar3) {
        uVar4 = uVar5 + 2;
      }
    }
    if (0x400 < uVar4) {
      uVar4 = 0x400;
    }
  }
  dVar10 = (double)FLOAT_80576cb0;
  dVar8 = dVar6;
  dVar9 = DOUBLE_80576cb8;
  while (uVar4 < param_2) {
    uVar2 = uVar2 + 1;
    dVar7 = (double)((float)((double)CONCAT44(0x43300000,uVar2) - dVar9) /
                    (float)((double)CONCAT44(0x43300000,param_1) - dVar9));
    dVar6 = dVar8;
    uVar3 = FUN_802558e4((double)(float)(dVar10 / dVar7));
    uVar3 = uVar3 & 0x1ff;
    uVar5 = uVar1 / uVar3;
    uVar4 = uVar5 + 1;
    if ((0x80 < uVar3) && (uVar3 < 0x100)) {
      for (; (uVar3 & 1) == 0; uVar3 = uVar3 >> 1) {
      }
      if (param_1 == (param_1 / uVar3) * uVar3) {
        uVar4 = uVar5 + 2;
      }
    }
    dVar8 = dVar7;
    if (0x400 < uVar4) {
      uVar4 = 0x400;
    }
  }
  return dVar6;
}



// ===== 8025142c FUN_8025142c =====

uint FUN_8025142c(double param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar2 = FUN_802558e4((double)(float)((double)FLOAT_80576cb0 / param_1));
  iVar1 = DAT_80576c88;
  DAT_cc008000._0_1_ = 0x61;
  uVar5 = uVar2 & 0x1ff;
  DAT_cc008000 = uVar2 & 0x1ff | 0x4e000000;
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  *(uint *)(iVar1 + 0x23c) =
       (0x100 - uVar5 | uVar5 - 0x100) >> 0x15 & 0x400 | *(uint *)(iVar1 + 0x23c) & 0xfffffbff;
  uVar2 = *(uint *)(iVar1 + 0x234) >> 10 & 0x3ff;
  uVar4 = uVar2 + 1;
  uVar2 = (uVar2 << 8) / uVar5;
  uVar3 = uVar2 + 1;
  if ((0x80 < uVar5) && (uVar5 < 0x100)) {
    for (; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1) {
    }
    if (uVar4 == (uVar4 / uVar5) * uVar5) {
      uVar3 = uVar2 + 2;
    }
  }
  if (0x400 < uVar3) {
    uVar3 = 0x400;
  }
  return uVar3;
}



// ===== 802514f8 FUN_802514f8 =====

void FUN_802514f8(undefined1 *param_1,uint param_2)

{
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = CONCAT11(param_1[3],*param_1) | 0x4f000000;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = CONCAT11(param_1[1],param_1[2]) | 0x50000000;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = param_2 & 0xffffff | 0x51000000;
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  return;
}



// ===== 80251570 FUN_80251570 =====

void FUN_80251570(int param_1,byte *param_2,int param_3,byte *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 == 0) {
    uVar1 = 0x1666666;
    uVar2 = 0x2666666;
    uVar3 = 0x3666666;
    uVar4 = 0x4666666;
  }
  else {
    uVar1 = (param_2[5] & 0xf) << 0x14 |
            (param_2[4] & 0xf) << 0x10 |
            (param_2[3] & 0xf) << 0xc |
            (param_2[2] & 0xf) << 8 | (param_2[1] & 0xf) << 4 | *param_2 & 0xf | 0x1000000;
    uVar2 = (param_2[0xb] & 0xf) << 0x14 |
            (param_2[10] & 0xf) << 0x10 |
            (param_2[9] & 0xf) << 0xc |
            (param_2[8] & 0xf) << 8 | (param_2[7] & 0xf) << 4 | param_2[6] & 0xf | 0x2000000;
    uVar3 = (param_2[0x11] & 0xf) << 0x14 |
            (param_2[0x10] & 0xf) << 0x10 |
            (param_2[0xf] & 0xf) << 0xc |
            (param_2[0xe] & 0xf) << 8 | (param_2[0xd] & 0xf) << 4 | param_2[0xc] & 0xf | 0x3000000;
    uVar4 = (param_2[0x17] & 0xf) << 0x14 |
            (param_2[0x16] & 0xf) << 0x10 |
            (param_2[0x15] & 0xf) << 0xc |
            (param_2[0x14] & 0xf) << 8 | (param_2[0x13] & 0xf) << 4 | param_2[0x12] & 0xf |
            0x4000000;
  }
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = uVar1;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = uVar2;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = uVar3;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = uVar4;
  if (param_3 == 0) {
    uVar1 = 0x53595000;
    uVar2 = 0x54000015;
  }
  else {
    uVar1 = (param_4[3] & 0x3f) << 0x12 |
            (param_4[2] & 0x3f) << 0xc | (param_4[1] & 0x3f) << 6 | *param_4 & 0x3f | 0x53000000;
    uVar2 = (param_4[6] & 0x3f) << 0xc | (param_4[5] & 0x3f) << 6 | param_4[4] & 0x3f | 0x54000000;
  }
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = uVar1;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = uVar2;
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  return;
}



// ===== 80251754 FUN_80251754 =====

void FUN_80251754(uint param_1)

{
  *(uint *)(DAT_80576c88 + 0x23c) =
       (param_1 & 3) << 7 | *(uint *)(DAT_80576c88 + 0x23c) & 0xfffffe7f;
  return;
}



// ===== 80251768 FUN_80251768 =====

void FUN_80251768(uint param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = DAT_80576c88;
  if (param_2 != 0) {
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = *(uint *)(DAT_80576c88 + 0x228) | 0xf;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = *(uint *)(DAT_80576c88 + 0x220) & 0xfffffffc;
  }
  bVar1 = false;
  if (param_2 == 0) {
    if ((*(uint *)(DAT_80576c88 + 0x22c) & 7) != 3) goto LAB_802517f0;
  }
  if ((*(uint *)(DAT_80576c88 + 0x22c) >> 6 & 1) == 1) {
    DAT_cc008000._0_1_ = 0x61;
    bVar1 = true;
    DAT_cc008000 = *(uint *)(DAT_80576c88 + 0x22c) & 0xffffffbf;
  }
LAB_802517f0:
  puVar3 = (undefined4 *)(DAT_80576c88 + 0x22c);
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(DAT_80576c88 + 0x230);
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(DAT_80576c88 + 0x234);
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(DAT_80576c88 + 0x238);
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = param_1 >> 5 & 0xffffff | 0x4b000000;
  *(uint *)(DAT_80576c88 + 0x23c) =
       (param_2 & 1) << 0xb | *(uint *)(DAT_80576c88 + 0x23c) & 0xfff7ff | 0x52004000;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(iVar2 + 0x23c);
  if (param_2 != 0) {
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = *(undefined4 *)(iVar2 + 0x228);
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = *(undefined4 *)(iVar2 + 0x220);
  }
  if (bVar1) {
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = *puVar3;
  }
  *(undefined2 *)(iVar2 + 2) = 0;
  return;
}



// ===== 802518a4 FUN_802518a4 =====

void FUN_802518a4(uint param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = DAT_80576c88;
  if (param_2 != 0) {
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = *(uint *)(DAT_80576c88 + 0x228) | 0xf;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = *(uint *)(DAT_80576c88 + 0x220) & 0xfffffffc;
  }
  bVar1 = false;
  uVar3 = *(uint *)(DAT_80576c88 + 0x22c);
  if ((*(char *)(DAT_80576c88 + 0x250) != '\0') && ((uVar3 & 7) != 3)) {
    bVar1 = true;
    uVar3 = uVar3 & 0xfffffff8 | 3;
  }
  if (((param_2 != 0) || ((uVar3 & 7) == 3)) && ((uVar3 >> 6 & 1) == 1)) {
    bVar1 = true;
    uVar3 = uVar3 & 0xffffffbf;
  }
  if (bVar1) {
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = uVar3;
  }
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(DAT_80576c88 + 0x240);
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(DAT_80576c88 + 0x244);
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(DAT_80576c88 + 0x248);
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = param_1 >> 5 & 0xffffff | 0x4b000000;
  *(uint *)(DAT_80576c88 + 0x24c) =
       (param_2 & 1) << 0xb | *(uint *)(DAT_80576c88 + 0x24c) & 0xffb7ff | 0x52000000;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(iVar2 + 0x24c);
  if (param_2 != 0) {
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = *(undefined4 *)(iVar2 + 0x228);
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = *(undefined4 *)(iVar2 + 0x220);
  }
  if (bVar1) {
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = *(undefined4 *)(iVar2 + 0x22c);
  }
  *(undefined2 *)(iVar2 + 2) = 0;
  return;
}



// ===== 802519fc FUN_802519fc =====

void FUN_802519fc(void)

{
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = 0x550003ff;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = 0x560003ff;
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  return;
}



// ===== 80251a34 FUN_80251a34 =====

void FUN_80251a34(double param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,int param_7)

{
  *(float *)(param_7 + 0x10) = (float)param_1;
  *(float *)(param_7 + 0x14) = (float)param_2;
  *(float *)(param_7 + 0x18) = (float)param_3;
  *(float *)(param_7 + 0x1c) = (float)param_4;
  *(float *)(param_7 + 0x20) = (float)param_5;
  *(float *)(param_7 + 0x24) = (float)param_6;
  return;
}



// ===== 80251a50 FUN_80251a50 =====

void FUN_80251a50(double param_1,double param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  double dVar3;
  
  if (param_1 < (double)FLOAT_80576cc0) {
    param_4 = 0;
  }
  if ((param_2 <= (double)FLOAT_80576cc0) || ((double)FLOAT_80576cc4 <= param_2)) {
    param_4 = 0;
  }
  if (param_4 == 2) {
    dVar3 = (double)(FLOAT_80576cc8 * (float)((double)FLOAT_80576cc4 - param_2));
    fVar1 = (float)(dVar3 / (double)(float)(param_2 * param_1));
    fVar2 = (float)(dVar3 / (double)(float)(param_1 * (double)(float)(param_2 * param_1)));
  }
  else {
    fVar2 = FLOAT_80576cc0;
    fVar1 = FLOAT_80576cc0;
    if (param_4 < 2) {
      if ((param_4 != 0) && (-1 < param_4)) {
        fVar1 = (float)((double)FLOAT_80576cc4 - param_2) / (float)(param_2 * param_1);
      }
    }
    else if (param_4 < 4) {
      fVar2 = (float)((double)FLOAT_80576cc4 - param_2) /
              (float)(param_1 * (double)(float)(param_2 * param_1));
    }
  }
  *(float *)(param_3 + 0x1c) = FLOAT_80576cc4;
  *(float *)(param_3 + 0x20) = fVar1;
  *(float *)(param_3 + 0x24) = fVar2;
  return;
}



// ===== 80251b20 FUN_80251b20 =====

void FUN_80251b20(double param_1,double param_2,double param_3,int param_4)

{
  *(float *)(param_4 + 0x28) = (float)param_1;
  *(float *)(param_4 + 0x2c) = (float)param_2;
  *(float *)(param_4 + 0x30) = (float)param_3;
  return;
}



// ===== 80251b30 FUN_80251b30 =====

void FUN_80251b30(double param_1,double param_2,double param_3,int param_4)

{
  *(float *)(param_4 + 0x34) = (float)-param_1;
  *(float *)(param_4 + 0x38) = (float)-param_2;
  *(float *)(param_4 + 0x3c) = (float)-param_3;
  return;
}



// ===== 80251b4c FUN_80251b4c =====

/* WARNING: Removing unreachable block (ram,0x80251c3c) */
/* WARNING: Removing unreachable block (ram,0x80251c34) */
/* WARNING: Removing unreachable block (ram,0x80251c2c) */
/* WARNING: Removing unreachable block (ram,0x80251c24) */
/* WARNING: Removing unreachable block (ram,0x80251c1c) */
/* WARNING: Removing unreachable block (ram,0x80251c14) */
/* WARNING: Removing unreachable block (ram,0x80251b84) */
/* WARNING: Removing unreachable block (ram,0x80251b7c) */
/* WARNING: Removing unreachable block (ram,0x80251b74) */
/* WARNING: Removing unreachable block (ram,0x80251b6c) */
/* WARNING: Removing unreachable block (ram,0x80251b64) */
/* WARNING: Removing unreachable block (ram,0x80251b5c) */

void FUN_80251b4c(double param_1,double param_2,double param_3,int param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar5 = -param_1;
  dVar4 = -param_2;
  dVar3 = (double)(float)((double)FLOAT_80576cc4 + -param_3);
  dVar2 = (double)((float)(dVar3 * dVar3) + (float)(dVar5 * dVar5) + (float)(dVar4 * dVar4));
  if ((double)FLOAT_80576cc0 != dVar2) {
    dVar2 = thunk_FUN_80262c78(dVar2);
    dVar2 = (double)(FLOAT_80576cc4 / (float)dVar2);
  }
  dVar1 = (double)FLOAT_80576ccc;
  *(float *)(param_4 + 0x34) = (float)(dVar5 * dVar2);
  *(float *)(param_4 + 0x38) = (float)(dVar4 * dVar2);
  *(float *)(param_4 + 0x3c) = (float)(dVar3 * dVar2);
  *(float *)(param_4 + 0x28) = (float)(dVar1 * param_1);
  *(float *)(param_4 + 0x2c) = (float)(dVar1 * param_2);
  *(float *)(param_4 + 0x30) = (float)(dVar1 * param_3);
  return;
}



// ===== 80251c58 FUN_80251c58 =====

void FUN_80251c58(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0xc) = *param_2;
  return;
}



// ===== 80251c64 FUN_80251c64 =====

/* WARNING: Removing unreachable block (ram,0x80251ccc) */
/* WARNING: Removing unreachable block (ram,0x80251cc8) */
/* WARNING: Removing unreachable block (ram,0x80251cc4) */
/* WARNING: Removing unreachable block (ram,0x80251cc0) */
/* WARNING: Removing unreachable block (ram,0x80251cbc) */
/* WARNING: Removing unreachable block (ram,0x80251cb8) */
/* WARNING: Removing unreachable block (ram,0x80251ca4) */
/* WARNING: Removing unreachable block (ram,0x80251ca0) */
/* WARNING: Removing unreachable block (ram,0x80251c9c) */
/* WARNING: Removing unreachable block (ram,0x80251c98) */
/* WARNING: Removing unreachable block (ram,0x80251c94) */
/* WARNING: Removing unreachable block (ram,0x80251c90) */

void FUN_80251c64(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = countLeadingZeros(param_2);
  DAT_cc008000._0_1_ = 0x10;
  DAT_cc008000 = ((0x1f - iVar1) * 0x10 & 0x70U) + 0x600 | 0xf0000;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = 0;
  DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
  DAT_cc008000 = *(undefined4 *)(param_1 + 0x10);
  DAT_cc008004 = *(undefined4 *)(param_1 + 0x14);
  DAT_cc008000 = *(undefined4 *)(param_1 + 0x18);
  DAT_cc008004 = *(undefined4 *)(param_1 + 0x1c);
  DAT_cc008000 = *(undefined4 *)(param_1 + 0x20);
  DAT_cc008004 = *(undefined4 *)(param_1 + 0x24);
  DAT_cc008000 = *(undefined4 *)(param_1 + 0x28);
  DAT_cc008004 = *(undefined4 *)(param_1 + 0x2c);
  DAT_cc008000 = *(undefined4 *)(param_1 + 0x30);
  DAT_cc008004 = *(undefined4 *)(param_1 + 0x34);
  DAT_cc008000 = *(undefined4 *)(param_1 + 0x38);
  DAT_cc008004 = *(undefined4 *)(param_1 + 0x3c);
  *(undefined2 *)(DAT_80576c88 + 2) = 1;
  return;
}



// ===== 80251ce0 FUN_80251ce0 =====

void FUN_80251ce0(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 == 3) {
    iVar3 = 1;
    uVar2 = (uint)(byte)*param_2 | *(uint *)(DAT_80576c88 + 0xac) & 0xffffff00;
  }
  else if (param_1 < 3) {
    if (param_1 == 1) {
      iVar3 = 1;
      uVar2 = *param_2 & 0xffffff00 | *(uint *)(DAT_80576c88 + 0xac) & 0xff;
    }
    else if (param_1 < 1) {
      if (param_1 < 0) {
        return;
      }
      iVar3 = 0;
      uVar2 = *param_2 & 0xffffff00 | *(uint *)(DAT_80576c88 + 0xa8) & 0xff;
    }
    else {
      iVar3 = 0;
      uVar2 = (uint)(byte)*param_2 | *(uint *)(DAT_80576c88 + 0xa8) & 0xffffff00;
    }
  }
  else if (param_1 == 5) {
    uVar2 = *param_2;
    iVar3 = 1;
  }
  else {
    if (4 < param_1) {
      return;
    }
    uVar2 = *param_2;
    iVar3 = 0;
  }
  iVar1 = DAT_80576c88 + iVar3 * 4;
  *(uint *)(DAT_80576c88 + 0x5fc) = *(uint *)(DAT_80576c88 + 0x5fc) | 0x100 << iVar3;
  *(uint *)(iVar1 + 0xa8) = uVar2;
  return;
}



// ===== 80251db8 FUN_80251db8 =====

void FUN_80251db8(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (param_1 == 3) {
    iVar3 = 1;
    uVar2 = (uint)(byte)*param_2 | *(uint *)(DAT_80576c88 + 0xb4) & 0xffffff00;
  }
  else if (param_1 < 3) {
    if (param_1 == 1) {
      iVar3 = 1;
      uVar2 = *param_2 & 0xffffff00 | *(uint *)(DAT_80576c88 + 0xb4) & 0xff;
    }
    else if (param_1 < 1) {
      if (param_1 < 0) {
        return;
      }
      iVar3 = 0;
      uVar2 = *param_2 & 0xffffff00 | *(uint *)(DAT_80576c88 + 0xb0) & 0xff;
    }
    else {
      iVar3 = 0;
      uVar2 = (uint)(byte)*param_2 | *(uint *)(DAT_80576c88 + 0xb0) & 0xffffff00;
    }
  }
  else if (param_1 == 5) {
    uVar2 = *param_2;
    iVar3 = 1;
  }
  else {
    if (4 < param_1) {
      return;
    }
    uVar2 = *param_2;
    iVar3 = 0;
  }
  iVar1 = DAT_80576c88 + iVar3 * 4;
  *(uint *)(DAT_80576c88 + 0x5fc) = *(uint *)(DAT_80576c88 + 0x5fc) | 0x400 << iVar3;
  *(uint *)(iVar1 + 0xb0) = uVar2;
  return;
}



// ===== 80251e90 FUN_80251e90 =====

void FUN_80251e90(uint param_1)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x254) =
       (param_1 & 7) << 4 | *(uint *)(DAT_80576c88 + 0x254) & 0xffffff8f;
  *(uint *)(iVar1 + 0x5fc) = *(uint *)(iVar1 + 0x5fc) | 0x1000004;
  return;
}



// ===== 80251eb4 FUN_80251eb4 =====

void FUN_80251eb4(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                 uint param_7)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = DAT_80576c88;
  if (param_7 == 0) {
    param_6 = 0;
  }
  uVar2 = (param_5 & 0xf0) << 7 |
          (param_5 & 0xf) << 2 |
          (-param_7 | param_7) >> 0x15 & 0x400 |
          (2 - param_7 | param_7 - 2) >> 0x16 & 0x200 |
          (param_6 & 3) << 7 | (param_3 & 1) << 6 | param_4 & 1 | (param_2 & 1) << 1;
  *(uint *)(DAT_80576c88 + (param_1 & 3) * 4 + 0xb8) = uVar2;
  *(uint *)(iVar1 + 0x5fc) = *(uint *)(iVar1 + 0x5fc) | 0x1000 << (param_1 & 3);
  if (param_1 == 4) {
    *(uint *)(iVar1 + 0xc0) = uVar2;
    *(uint *)(iVar1 + 0x5fc) = *(uint *)(iVar1 + 0x5fc) | 0x5000;
    return;
  }
  if (param_1 == 5) {
    *(uint *)(iVar1 + 0xc4) = uVar2;
    *(uint *)(iVar1 + 0x5fc) = *(uint *)(iVar1 + 0x5fc) | 0xa000;
    return;
  }
  return;
}



// ===== 80251f58 FUN_80251f58 =====

int FUN_80251f58(uint param_1,uint param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  switch(param_3) {
  case 0:
  case 8:
  case 0xe:
  case 0x20:
  case 0x30:
    iVar4 = 3;
    iVar1 = 3;
    break;
  case 1:
  case 2:
  case 9:
  case 0x11:
  case 0x22:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x39:
  case 0x3a:
    iVar4 = 3;
    iVar1 = 2;
    break;
  case 3:
  case 4:
  case 5:
  case 6:
  case 10:
  case 0x13:
  case 0x16:
  case 0x23:
  case 0x2b:
  case 0x2c:
  case 0x3c:
    iVar4 = 2;
    iVar1 = 2;
    break;
  default:
    iVar1 = 0;
    iVar4 = 0;
  }
  if ((param_3 == 6) || (param_3 == 0x16)) {
    iVar5 = 0x40;
  }
  else {
    iVar5 = 0x20;
  }
  if (param_4 == 1) {
    iVar6 = 0;
    while ((param_5 != 0 &&
           ((iVar6 = iVar6 + iVar5 * ((int)(param_1 + (1 << iVar4) + -1) >> iVar4) *
                             ((int)(param_2 + (1 << iVar1) + -1) >> iVar1), param_1 != 1 ||
            (param_2 != 1))))) {
      uVar2 = 1;
      if (1 < param_1) {
        uVar2 = param_1 >> 1 & 0x7fff;
      }
      uVar3 = 1;
      if (1 < param_2) {
        uVar3 = param_2 >> 1 & 0x7fff;
      }
      param_5 = param_5 + -1;
      param_1 = uVar2;
      param_2 = uVar3;
    }
  }
  else {
    iVar6 = iVar5 * ((int)(param_1 + (1 << iVar4) + -1) >> iVar4) *
            ((int)(param_2 + (1 << iVar1) + -1) >> iVar1);
  }
  return iVar6;
}



// ===== 8025207c FUN_8025207c =====

void FUN_8025207c(int param_1,int param_2,int param_3,int *param_4,int *param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  switch(param_1) {
  case 0:
  case 8:
  case 0xe:
  case 0x20:
  case 0x30:
    iVar2 = 3;
    iVar3 = 3;
    break;
  case 1:
  case 2:
  case 9:
  case 0x11:
  case 0x22:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x39:
  case 0x3a:
    iVar2 = 3;
    iVar3 = 2;
    break;
  case 3:
  case 4:
  case 5:
  case 6:
  case 10:
  case 0x13:
  case 0x16:
  case 0x23:
  case 0x2b:
  case 0x2c:
  case 0x3c:
    iVar2 = 2;
    iVar3 = 2;
    break;
  default:
    iVar3 = 0;
    iVar2 = 0;
  }
  if (param_2 == 0) {
    param_2 = 1;
  }
  if (param_3 == 0) {
    param_3 = 1;
  }
  iVar1 = 0;
  *param_4 = param_2 + (1 << iVar2) + -1 >> iVar2;
  *param_5 = param_3 + (1 << iVar3) + -1 >> iVar3;
  if ((param_1 == 6) || (param_1 == 0x16)) {
    iVar1 = 1;
  }
  *param_6 = 1 - (-iVar1 >> 0x1f);
  return;
}



// ===== 8025213c FUN_8025213c =====

void FUN_8025213c(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,
                 uint param_6,uint param_7,int param_8)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a00();
  puVar5 = (uint *)((ulonglong)uVar7 >> 0x20);
  FUN_8000443c((int)puVar5,0,0x20);
  uVar3 = *puVar5;
  uVar1 = param_6 & 3;
  uVar2 = (param_7 & 3) << 2;
  *puVar5 = uVar2 | uVar1 | uVar3 & 0xfffffff0 | 0x10;
  if (param_8 == 0) {
    *puVar5 = uVar2 | uVar1 | uVar3 & 0xffffff10 | 0x90;
  }
  else {
    *(byte *)((int)puVar5 + 0x1f) = *(byte *)((int)puVar5 + 0x1f) | 1;
    if (param_5 - 8 < 3) {
      *puVar5 = uVar2 | uVar1 | uVar3 & 0xffffff10 | 0xb0;
    }
    else {
      *puVar5 = uVar2 | uVar1 | uVar3 & 0xffffff10 | 0xd0;
    }
    if (param_4 < param_3) {
      iVar4 = countLeadingZeros(param_3);
    }
    else {
      iVar4 = countLeadingZeros(param_4);
    }
    puVar5[1] = ((int)(FLOAT_80576cd0 *
                      (float)((double)CONCAT44(0x43300000,0x1f - iVar4) - DOUBLE_80576cd8)) & 0xffU)
                << 8 | puVar5[1] & 0xffff00ff;
  }
  puVar5[5] = param_5;
  puVar5[3] = (uint)uVar7 >> 5 & 0xffffff | puVar5[3] & 0xff000000;
  puVar5[2] = (param_5 & 0xf) << 0x14 |
              (param_4 - 1) * 0x400 & 0xffc00 | param_3 - 1 & 0x3ff | puVar5[2] & 0xff000000;
  switch(param_5 & 0xf) {
  case 0:
  case 8:
    iVar4 = 3;
    *(undefined1 *)((int)puVar5 + 0x1e) = 1;
    iVar6 = 3;
    break;
  case 1:
  case 2:
  case 9:
    iVar4 = 3;
    *(undefined1 *)((int)puVar5 + 0x1e) = 2;
    iVar6 = 2;
    break;
  case 3:
  case 4:
  case 5:
  case 10:
    iVar4 = 2;
    *(undefined1 *)((int)puVar5 + 0x1e) = 2;
    iVar6 = 2;
    break;
  case 6:
    iVar4 = 2;
    *(undefined1 *)((int)puVar5 + 0x1e) = 3;
    iVar6 = 2;
    break;
  default:
    iVar4 = 2;
    *(undefined1 *)((int)puVar5 + 0x1e) = 2;
    iVar6 = 2;
    break;
  case 0xe:
    iVar4 = 3;
    *(undefined1 *)((int)puVar5 + 0x1e) = 0;
    iVar6 = 3;
  }
  *(byte *)((int)puVar5 + 0x1f) = *(byte *)((int)puVar5 + 0x1f) | 2;
  *(ushort *)(puVar5 + 7) =
       (short)((int)(param_3 + (1 << iVar4) + -1) >> iVar4) *
       (short)((int)(param_4 + (1 << iVar6) + -1) >> iVar6) & 0x7fff;
  FUN_80255a4c();
  return;
}



// ===== 80252348 FUN_80252348 =====

void FUN_80252348(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6
                 ,uint param_7,int param_8,undefined4 param_9)

{
  FUN_8025213c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  *(undefined4 *)(param_1 + 0x18) = param_9;
  *(byte *)(param_1 + 0x1f) = *(byte *)(param_1 + 0x1f) & 0xfd;
  return;
}



// ===== 80252390 FUN_80252390 =====

void FUN_80252390(double param_1,double param_2,double param_3,uint *param_4,int param_5,int param_6
                 ,uint param_7,undefined4 param_8,uint param_9)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  double dVar5;
  
  if ((double)FLOAT_80576ce0 <= param_3) {
    if ((double)FLOAT_80576ce8 <= param_3) {
      param_3 = (double)FLOAT_80576ce4;
    }
  }
  else {
    param_3 = (double)FLOAT_80576ce0;
  }
  uVar3 = countLeadingZeros(param_6 + -1);
  dVar5 = (double)FLOAT_80576cf0;
  uVar2 = countLeadingZeros(param_8);
  uVar4 = *param_4;
  uVar1 = ((int)((double)FLOAT_80576cec * param_3) & 0xffU) << 9;
  uVar3 = uVar3 >> 1 & 0x10;
  *param_4 = uVar3 | uVar1 | uVar4 & 0xfffe01ef;
  *param_4 = (param_7 & 1) << 0x15 |
             (param_9 & 3) << 0x13 |
             (uVar2 & 0x20) << 3 |
             ((byte)(&DAT_80570bd8)[param_5] & 7) << 5 | uVar3 | uVar1 | uVar4 & 0xffc0000f;
  if (dVar5 <= param_1) {
    if ((double)FLOAT_80576cf4 < param_1) {
      param_1 = (double)FLOAT_80576cf4;
    }
  }
  else {
    param_1 = dVar5;
  }
  if ((double)FLOAT_80576cf0 <= param_2) {
    if ((double)FLOAT_80576cf4 < param_2) {
      param_2 = (double)FLOAT_80576cf4;
    }
  }
  else {
    param_2 = (double)FLOAT_80576cf0;
  }
  param_4[1] = ((int)((double)FLOAT_80576cd0 * param_2) & 0xffU) << 8 |
               (int)((double)FLOAT_80576cd0 * param_1) & 0xffU | param_4[1] & 0xffff0000;
  return;
}



// ===== 80252494 FUN_80252494 =====

void FUN_80252494(uint *param_1,uint param_2,uint param_3)

{
  *param_1 = (param_3 & 3) << 2 | param_2 & 3 | *param_1 & 0xfffffff0;
  return;
}



// ===== 802524a8 FUN_802524a8 =====

void FUN_802524a8(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return;
}



// ===== 802524b0 FUN_802524b0 =====

void FUN_802524b0(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = *param_1;
  uVar1 = countLeadingZeros(param_3 + -1);
  uVar1 = uVar1 >> 1 & 0x10;
  *param_1 = uVar1 | uVar2 & 0xffffffef;
  *param_1 = ((byte)(&DAT_80570bd8)[param_2] & 7) << 5 | uVar1 | uVar2 & 0xffffff0f;
  return;
}



// ===== 802524d8 FUN_802524d8 =====

void FUN_802524d8(double param_1,uint *param_2)

{
  if ((double)FLOAT_80576ce0 <= param_1) {
    if ((double)FLOAT_80576ce8 <= param_1) {
      param_1 = (double)FLOAT_80576ce4;
    }
  }
  else {
    param_1 = (double)FLOAT_80576ce0;
  }
  *param_2 = ((int)((double)FLOAT_80576cec * param_1) & 0xffU) << 9 | *param_2 & 0xfffe01ff;
  return;
}



// ===== 8025252c FUN_8025252c =====

void FUN_8025252c(uint *param_1,uint param_2)

{
  *param_1 = (param_2 & 1) << 0x15 | *param_1 & 0xffdfffff;
  return;
}



// ===== 8025253c FUN_8025253c =====

void FUN_8025253c(uint *param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros(param_2);
  *param_1 = (uVar1 & 0x20) << 3 | *param_1 & 0xfffffeff;
  return;
}



// ===== 80252550 FUN_80252550 =====

void FUN_80252550(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}



// ===== 80252558 FUN_80252558 =====

undefined4 FUN_80252558(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}



// ===== 80252560 FUN_80252560 =====

int FUN_80252560(int param_1)

{
  return (*(uint *)(param_1 + 8) & 0x3ff) + 1;
}



// ===== 80252574 FUN_80252574 =====

int FUN_80252574(int param_1)

{
  return (*(uint *)(param_1 + 8) >> 10 & 0x3ff) + 1;
}



// ===== 80252588 FUN_80252588 =====

undefined4 FUN_80252588(int param_1)

{
  return *(undefined4 *)(param_1 + 0x14);
}



// ===== 80252590 FUN_80252590 =====

uint FUN_80252590(uint *param_1)

{
  return *param_1 & 3;
}



// ===== 8025259c FUN_8025259c =====

uint FUN_8025259c(uint *param_1)

{
  return *param_1 >> 2 & 3;
}



// ===== 802525a8 FUN_802525a8 =====

byte FUN_802525a8(int param_1)

{
  return *(byte *)(param_1 + 0x1f) & 1;
}



// ===== 802525b4 FUN_802525b4 =====

undefined4 FUN_802525b4(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}



// ===== 802525bc FUN_802525bc =====

void FUN_802525bc(uint *param_1,uint *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  uVar9 = (uint)(byte)(&DAT_80570ba0)[param_3] << 0x18 | *param_1 & 0xffffff;
  uVar8 = (uint)(byte)(&DAT_80570ba8)[param_3] << 0x18 | param_1[1] & 0xffffff;
  uVar7 = (uint)(byte)(&DAT_80570bb0)[param_3] << 0x18 | param_1[2] & 0xffffff;
  DAT_cc008000._0_1_ = 0x61;
  uVar6 = (uint)(byte)(&DAT_80570bb8)[param_3] << 0x18 | *param_2 & 0xffffff;
  DAT_cc008000 = uVar9;
  uVar5 = (uint)(byte)(&DAT_80570bc0)[param_3] << 0x18 | param_2[1] & 0xffffff;
  DAT_cc008000._0_1_ = 0x61;
  bVar1 = *(byte *)((int)param_1 + 0x1f);
  DAT_cc008000 = uVar8;
  DAT_cc008000._0_1_ = 0x61;
  uVar2 = (uint)(byte)(&DAT_80570bc8)[param_3] << 0x18 | param_1[3] & 0xffffff;
  DAT_cc008000 = uVar7;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = uVar6;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = uVar5;
  DAT_cc008000._0_1_ = 0x61;
  *param_1 = uVar9;
  param_1[1] = uVar8;
  param_1[2] = uVar7;
  *param_2 = uVar6;
  param_2[1] = uVar5;
  param_1[3] = uVar2;
  DAT_cc008000 = uVar2;
  if ((bVar1 & 2) == 0) {
    iVar3 = (**(code **)(DAT_80576c88 + 0x51c))(param_1[6]);
    *(uint *)(iVar3 + 4) =
         (uint)(byte)(&DAT_80570bd0)[param_3] << 0x18 | *(uint *)(iVar3 + 4) & 0xffffff;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = *(undefined4 *)(iVar3 + 4);
  }
  iVar3 = DAT_80576c88;
  iVar4 = DAT_80576c88 + param_3 * 4;
  uVar2 = *param_1;
  *(uint *)(iVar4 + 0x564) = param_1[2];
  *(uint *)(iVar4 + 0x584) = uVar2;
  *(uint *)(iVar3 + 0x5fc) = *(uint *)(iVar3 + 0x5fc) | 1;
  *(undefined2 *)(iVar3 + 2) = 0;
  return;
}



// ===== 80252720 FUN_80252720 =====

void FUN_80252720(uint *param_1,int param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)(**(code **)(DAT_80576c88 + 0x518))();
  FUN_802525bc(param_1,puVar1,param_2);
  return;
}



// ===== 80252774 FUN_80252774 =====

void FUN_80252774(int *param_1,uint param_2,uint param_3,undefined2 param_4)

{
  *(undefined2 *)(param_1 + 2) = param_4;
  *param_1 = (param_3 & 3) << 10;
  param_1[1] = param_2 >> 5 & 0xffffff | 0x64000000;
  return;
}



// ===== 8025279c FUN_8025279c =====

void FUN_8025279c(uint *param_1,undefined4 param_2)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  
  puVar2 = (uint *)(**(code **)(DAT_80576c88 + 0x51c))(param_2);
  FUN_8025333c();
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = param_1[1];
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *puVar2;
  FUN_8025333c();
  uVar4 = *puVar2 & 0x3ff | *param_1 & 0xfffffc00;
  uVar3 = param_1[1];
  puVar2[1] = uVar4;
  uVar1 = param_1[2];
  puVar2[2] = uVar3;
  puVar2[3] = uVar1;
  *param_1 = uVar4;
  return;
}



// ===== 80252830 FUN_80252830 =====

void FUN_80252830(uint *param_1,undefined1 param_2,uint param_3,uint param_4,uint param_5,
                 int param_6)

{
  if (param_4 == 1) {
    param_4 = 4;
  }
  else if ((int)param_4 < 1) {
    if (-1 < (int)param_4) {
      param_4 = 3;
    }
  }
  else if ((int)param_4 < 3) {
    param_4 = 5;
  }
  *param_1 = (param_4 & 7) << 0x12 | (param_4 & 7) << 0xf | param_3 >> 5 & 0x7fff;
  if (param_6 == 2) {
    param_4 = 5;
  }
  else if (param_6 < 2) {
    if (param_6 == 0) {
      param_4 = 3;
    }
    else if (-1 < param_6) {
      param_4 = 4;
    }
  }
  else if (param_6 < 4) {
    param_4 = 0;
  }
  *(undefined1 *)(param_1 + 3) = param_2;
  *(undefined1 *)((int)param_1 + 0xd) = 1;
  param_1[1] = (param_4 & 7) << 0x12 | (param_4 & 7) << 0xf | param_5 >> 5 & 0x7fff;
  return;
}



// ===== 802528e4 FUN_802528e4 =====

void FUN_802528e4(uint *param_1,int param_2,uint param_3)

{
  *param_1 = (param_3 & 0x7ff) << 10 | param_2 - 0x80000U >> 9 & 0x3ff | 0x65000000;
  return;
}



// ===== 80252904 FUN_80252904 =====

void FUN_80252904(void)

{
  FUN_8025333c();
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = 0x66001000;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = 0x66001100;
  FUN_8025333c();
  return;
}



// ===== 8025294c FUN_8025294c =====

undefined4 FUN_8025294c(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(DAT_80576c88 + 0x518);
  *(undefined4 *)(DAT_80576c88 + 0x518) = param_1;
  return uVar1;
}



// ===== 80252960 FUN_80252960 =====

undefined4 FUN_80252960(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(DAT_80576c88 + 0x51c);
  *(undefined4 *)(DAT_80576c88 + 0x51c) = param_1;
  return uVar1;
}



// ===== 80252974 FUN_80252974 =====

void FUN_80252974(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  iVar1 = DAT_80576c88;
  iVar9 = DAT_80576c88 + param_1 * 4;
  iVar8 = DAT_80576c88 + param_2 * 4;
  uVar2 = *(uint *)(iVar9 + 0x564);
  uVar7 = *(uint *)(iVar8 + 0x108);
  uVar4 = uVar2 & 0x3ff;
  uVar2 = uVar2 >> 10 & 0x3ff;
  *(uint *)(iVar8 + 0x108) = uVar4 | uVar7 & 0xffff0000;
  uVar6 = *(uint *)(iVar8 + 0x128);
  *(uint *)(iVar8 + 0x128) = uVar2 | uVar6 & 0xffff0000;
  uVar3 = *(uint *)(iVar9 + 0x584);
  uVar5 = countLeadingZeros((uVar3 & 3) - 1);
  uVar3 = countLeadingZeros((uVar3 >> 2 & 3) - 1);
  *(uint *)(iVar8 + 0x108) = (uVar5 & 0x20) << 0xb | uVar4 | uVar7 & 0xfffe0000;
  *(uint *)(iVar8 + 0x128) = (uVar3 & 0x20) << 0xb | uVar2 | uVar6 & 0xfffe0000;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(iVar8 + 0x108);
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(iVar8 + 0x128);
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}



// ===== 80252a04 FUN_80252a04 =====

void FUN_80252a04(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint unaff_r24;
  uint unaff_r25;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  
  FUN_802559fc();
  iVar2 = DAT_80576c88;
  if (*(int *)(DAT_80576c88 + 0x5e4) != 0xff) {
    uVar4 = *(uint *)(DAT_80576c88 + 0x254);
    for (uVar7 = 0; iVar3 = DAT_80576c88, uVar7 < (uVar4 >> 0x10 & 7); uVar7 = uVar7 + 1) {
      if (uVar7 == 2) {
        unaff_r25 = *(uint *)(iVar2 + 0x170) >> 0xc & 7;
        unaff_r24 = *(uint *)(iVar2 + 0x170) >> 0xf & 7;
      }
      else if ((int)uVar7 < 2) {
        if (uVar7 == 0) {
          unaff_r25 = *(uint *)(iVar2 + 0x170) & 7;
          unaff_r24 = *(uint *)(iVar2 + 0x170) >> 3 & 7;
        }
        else if (-1 < (int)uVar7) {
          unaff_r25 = *(uint *)(iVar2 + 0x170) >> 6 & 7;
          unaff_r24 = *(uint *)(iVar2 + 0x170) >> 9 & 7;
        }
      }
      else if ((int)uVar7 < 4) {
        unaff_r25 = *(uint *)(iVar2 + 0x170) >> 0x12 & 7;
        unaff_r24 = *(uint *)(iVar2 + 0x170) >> 0x15 & 7;
      }
      if ((*(uint *)(iVar2 + 0x5e4) & 1 << unaff_r24) == 0) {
        FUN_80252974(unaff_r25,unaff_r24);
      }
    }
    iVar8 = DAT_80576c88 + 0x150;
    iVar9 = DAT_80576c88;
    for (uVar7 = 0; uVar7 < (uVar4 >> 10 & 0xf) + 1; uVar7 = uVar7 + 1) {
      iVar5 = (uVar7 & 0x7ffffffe) * 2;
      uVar6 = *(uint *)(iVar9 + 0x5a4) & 0xfffffeff;
      if ((uVar7 & 1) == 0) {
        uVar1 = *(uint *)(iVar8 + iVar5) >> 3;
      }
      else {
        uVar1 = *(uint *)(iVar8 + iVar5) >> 0xf;
      }
      if (((uVar6 != 0xff) && ((*(uint *)(iVar2 + 0x5e4) & 1 << (uVar1 & 7)) == 0)) &&
         ((*(uint *)(iVar3 + 0x5e8) & 1 << uVar7) != 0)) {
        FUN_80252974(uVar6,uVar1 & 7);
      }
      iVar9 = iVar9 + 4;
    }
  }
  FUN_80255a48();
  return;
}



// ===== 80252b6c FUN_80252b6c =====

void FUN_80252b6c(int param_1)

{
  if (param_1 == 1) {
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x8c0d8000;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x900dc000;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x8d0d8800;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x910dc800;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x8e0d9000;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x920dd000;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x8f0d9800;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x930dd800;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0xac0da000;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0xb00de000;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0xad0da800;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0xb10de800;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0xae0db000;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0xb20df000;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0xaf0db800;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0xb30df800;
  }
  else if ((param_1 < 1) || (2 < param_1)) {
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x8c0d8000;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x900dc000;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x8d0d8400;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x910dc400;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x8e0d8800;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x920dc800;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x8f0d8c00;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x930dcc00;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0xac0d9000;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0xb00dd000;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0xad0d9400;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0xb10dd400;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0xae0d9800;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0xb20dd800;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0xaf0d9c00;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0xb30ddc00;
  }
  else {
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x8c0d8000;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x900dc000;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x8d0d8800;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x910dc800;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x8e0d9000;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x920dd000;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x8f0d9800;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x930dd800;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0xac0da000;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0xb00dc400;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0xad0da800;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0xb10dcc00;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0xae0db000;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0xb20dd400;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0xaf0db800;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0xb30ddc00;
  }
  return;
}



// ===== 80252ec0 FUN_80252ec0 =====

void FUN_80252ec0(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
                 uint param_7,uint param_8,byte param_9,uint param_10)

{
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = (param_1 + 0x10) * 0x1000000 |
                 (param_8 & 1) << 0x14 |
                 (param_9 & 1) << 0x13 |
                 (param_7 & 7) << 0x10 |
                 (param_6 & 7) << 0xd |
                 (param_5 & 0xf) << 9 |
                 (param_10 & 3) << 7 | (param_4 & 7) << 4 | (param_3 & 3) << 2 | param_2 & 3;
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  return;
}



// ===== 80252f28 FUN_80252f28 =====

void FUN_80252f28(int param_1,float *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 8) {
    if (param_1 < 8) {
      if (param_1 != 4) {
        if (3 < param_1) {
          iVar1 = param_1 + -5;
          goto LAB_80252f78;
        }
        if (0 < param_1) {
          iVar1 = param_1 + -1;
          goto LAB_80252f78;
        }
      }
    }
    else if (param_1 < 0xc) {
      iVar1 = param_1 + -9;
      goto LAB_80252f78;
    }
  }
  iVar1 = 0;
LAB_80252f78:
  iVar1 = iVar1 * 3;
  iVar2 = param_3 + 0x11;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = (iVar1 + 6) * 0x1000000 |
                 iVar2 * 0x400000 & 0xc00000U |
                 ((int)(FLOAT_80576cf8 * param_2[3]) & 0x7ffU) << 0xb |
                 (int)(FLOAT_80576cf8 * *param_2) & 0x7ffU;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = (iVar1 + 7) * 0x1000000 |
                 iVar2 * 0x100000 & 0xc00000U |
                 ((int)(FLOAT_80576cf8 * param_2[4]) & 0x7ffU) << 0xb |
                 (int)(FLOAT_80576cf8 * param_2[1]) & 0x7ffU;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = (iVar1 + 8) * 0x1000000 |
                 iVar2 * 0x40000 & 0xc00000U |
                 ((int)(FLOAT_80576cf8 * param_2[5]) & 0x7ffU) << 0xb |
                 (int)(FLOAT_80576cf8 * param_2[2]) & 0x7ffU;
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  return;
}



// ===== 8025307c FUN_8025307c =====

void FUN_8025307c(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  if (param_1 == 2) {
    *(uint *)(DAT_80576c88 + 0x17c) =
         (param_3 & 0xf) << 4 | param_2 & 0xf | *(uint *)(DAT_80576c88 + 0x17c) & 0xffff00 |
         0x26000000;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = *(undefined4 *)(iVar1 + 0x17c);
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      *(uint *)(DAT_80576c88 + 0x178) =
           (param_3 & 0xf) << 4 | param_2 & 0xf | *(uint *)(DAT_80576c88 + 0x178) & 0xffff00 |
           0x25000000;
      DAT_cc008000._0_1_ = 0x61;
      DAT_cc008000 = *(undefined4 *)(iVar1 + 0x178);
    }
    else if (-1 < param_1) {
      *(uint *)(DAT_80576c88 + 0x178) =
           (param_3 & 0xf) << 0xc |
           (param_2 & 0xf) << 8 | *(uint *)(DAT_80576c88 + 0x178) & 0xff00ff | 0x25000000;
      DAT_cc008000._0_1_ = 0x61;
      DAT_cc008000 = *(undefined4 *)(iVar1 + 0x178);
    }
  }
  else if (param_1 < 4) {
    *(uint *)(DAT_80576c88 + 0x17c) =
         (param_3 & 0xf) << 0xc | (param_2 & 0xf) << 8 | *(uint *)(DAT_80576c88 + 0x17c) & 0xff00ff
         | 0x26000000;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = *(undefined4 *)(iVar1 + 0x17c);
  }
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  return;
}



// ===== 80253180 FUN_80253180 =====

void FUN_80253180(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  
  if (param_3 == 0xff) {
    param_3 = 0;
  }
  if (param_2 == 0xff) {
    param_2 = 0;
  }
  if (param_1 == 2) {
    *(uint *)(DAT_80576c88 + 0x170) =
         (param_2 & 7) << 0xf | (param_3 & 7) << 0xc | *(uint *)(DAT_80576c88 + 0x170) & 0xfffc0fff;
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      *(uint *)(DAT_80576c88 + 0x170) =
           (param_2 & 7) << 3 | param_3 & 7 | *(uint *)(DAT_80576c88 + 0x170) & 0xffffffc0;
    }
    else if (-1 < param_1) {
      *(uint *)(DAT_80576c88 + 0x170) =
           (param_2 & 7) << 9 | (param_3 & 7) << 6 | *(uint *)(DAT_80576c88 + 0x170) & 0xfffff03f;
    }
  }
  else if (param_1 < 4) {
    *(uint *)(DAT_80576c88 + 0x170) =
         (param_2 & 7) << 0x15 |
         (param_3 & 7) << 0x12 | *(uint *)(DAT_80576c88 + 0x170) & 0xff03ffff;
  }
  iVar1 = DAT_80576c88;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(DAT_80576c88 + 0x170);
  *(uint *)(DAT_80576c88 + 0x5fc) = *(uint *)(DAT_80576c88 + 0x5fc) | 3;
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}



// ===== 8025324c FUN_8025324c =====

void FUN_8025324c(uint param_1)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x254) =
       (param_1 & 7) << 0x10 | *(uint *)(DAT_80576c88 + 0x254) & 0xfff8ffff;
  *(uint *)(iVar1 + 0x5fc) = *(uint *)(iVar1 + 0x5fc) | 6;
  return;
}



// ===== 8025326c FUN_8025326c =====

void FUN_8025326c(int param_1)

{
  FUN_80252ec0(param_1,0,0,0,0,0,0,0,0,0);
  return;
}



// ===== 802532b4 FUN_802532b4 =====

void FUN_802532b4(int param_1,uint param_2,int param_3,int param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_4 != 0) {
    uVar2 = 6;
  }
  uVar1 = 0;
  if (param_3 != 0) {
    uVar1 = 7;
  }
  FUN_80252ec0(param_1,param_2,0,uVar1,param_5,uVar2,uVar2,0,0,0);
  return;
}



// ===== 80253308 FUN_80253308 =====

void FUN_80253308(void)

{
  return;
}



// ===== 8025330c FUN_8025330c =====

void FUN_8025330c(uint param_1)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x174) = param_1 & 0xff | *(uint *)(DAT_80576c88 + 0x174) & 0xffffff00;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(iVar1 + 0x174);
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}



// ===== 8025333c FUN_8025333c =====

void FUN_8025333c(void)

{
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(DAT_80576c88 + 0x174);
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  return;
}



// ===== 80253360 FUN_80253360 =====

void FUN_80253360(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  
  iVar1 = DAT_80576c88;
  if (param_1 == 0) {
    puVar3 = (uint *)(&DAT_8038e658 + param_2 * 4);
    puVar5 = (uint *)(&DAT_8038e680 + param_2 * 4);
  }
  else {
    puVar3 = (uint *)(&DAT_8038e66c + param_2 * 4);
    puVar5 = (uint *)(&DAT_8038e694 + param_2 * 4);
  }
  iVar2 = DAT_80576c88 + param_1 * 4;
  DAT_cc008000._0_1_ = 0x61;
  uVar4 = *puVar3 & 0xffffff | *(uint *)(iVar2 + 0x180) & 0xff000000;
  DAT_cc008000 = uVar4;
  *(uint *)(iVar2 + 0x180) = uVar4;
  DAT_cc008000._0_1_ = 0x61;
  uVar4 = *puVar5 & 0xfffff0 | *(uint *)(iVar2 + 0x1c0) & 0xff00000f;
  DAT_cc008000 = uVar4;
  *(uint *)(iVar2 + 0x1c0) = uVar4;
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}



// ===== 802533f4 FUN_802533f4 =====

void FUN_802533f4(int param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = DAT_80576c88;
  iVar3 = DAT_80576c88 + param_1 * 4;
  DAT_cc008000._0_1_ = 0x61;
  uVar2 = param_5 & 0xf |
          (param_4 & 0xf) << 4 |
          (param_3 & 0xf) << 8 | (param_2 & 0xf) << 0xc | *(uint *)(iVar3 + 0x180) & 0xffff0000;
  DAT_cc008000 = uVar2;
  *(uint *)(iVar3 + 0x180) = uVar2;
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}



// ===== 80253434 FUN_80253434 =====

void FUN_80253434(int param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = DAT_80576c88;
  iVar3 = DAT_80576c88 + param_1 * 4;
  DAT_cc008000._0_1_ = 0x61;
  uVar2 = (param_5 & 7) << 4 |
          (param_4 & 7) << 7 |
          (param_3 & 7) << 10 | (param_2 & 7) << 0xd | *(uint *)(iVar3 + 0x1c0) & 0xffff000f;
  DAT_cc008000 = uVar2;
  *(uint *)(iVar3 + 0x1c0) = uVar2;
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}



// ===== 80253474 FUN_80253474 =====

void FUN_80253474(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = DAT_80576c88;
  iVar2 = DAT_80576c88 + param_1 * 4;
  uVar3 = *(uint *)(iVar2 + 0x180);
  uVar4 = (param_2 & 1) << 0x12;
  if ((int)param_2 < 2) {
    uVar4 = (param_3 & 3) << 0x10 | (param_4 & 3) << 0x14 | uVar4 | uVar3 & 0xffc8ffff;
  }
  else {
    uVar4 = (param_2 & 6) << 0x13 | uVar4 | uVar3 & 0xffcbffff | 0x30000;
  }
  DAT_cc008000._0_1_ = 0x61;
  uVar4 = (param_6 & 3) << 0x16 | (param_5 & 1) << 0x13 | uVar4 & 0xff37ffff;
  DAT_cc008000 = uVar4;
  *(uint *)(iVar2 + 0x180) = uVar4;
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}



// ===== 802534cc FUN_802534cc =====

void FUN_802534cc(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = DAT_80576c88;
  iVar2 = DAT_80576c88 + param_1 * 4;
  uVar3 = *(uint *)(iVar2 + 0x1c0);
  uVar4 = (param_2 & 1) << 0x12;
  if ((int)param_2 < 2) {
    uVar4 = (param_3 & 3) << 0x10 | (param_4 & 3) << 0x14 | uVar4 | uVar3 & 0xffc8ffff;
  }
  else {
    uVar4 = (param_2 & 6) << 0x13 | uVar4 | uVar3 & 0xffcbffff | 0x30000;
  }
  DAT_cc008000._0_1_ = 0x61;
  uVar4 = (param_6 & 3) << 0x16 | (param_5 & 1) << 0x13 | uVar4 & 0xff37ffff;
  DAT_cc008000 = uVar4;
  *(uint *)(iVar2 + 0x1c0) = uVar4;
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}



// ===== 80253524 FUN_80253524 =====

void FUN_80253524(int param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = *param_2;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = (uVar1 & 0xff) << 0xc | uVar1 >> 0x18 | (param_1 * 2 + 0xe0) * 0x1000000;
  DAT_cc008000._0_1_ = 0x61;
  uVar1 = uVar1 >> 4 & 0xff000 | uVar1 >> 8 & 0xff | (param_1 * 2 + 0xe1) * 0x1000000;
  DAT_cc008000 = uVar1;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = uVar1;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = uVar1;
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  return;
}



// ===== 80253584 FUN_80253584 =====

void FUN_80253584(int param_1,uint *param_2)

{
  uint uVar1;
  
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = (param_2[1] & 0x7ff) << 0xc |
                 *param_2 >> 0x10 & 0x7ff | (param_1 * 2 + 0xe0) * 0x1000000;
  DAT_cc008000._0_1_ = 0x61;
  uVar1 = (*param_2 & 0x7ff) << 0xc | param_2[1] >> 0x10 & 0x7ff | (param_1 * 2 + 0xe1) * 0x1000000;
  DAT_cc008000 = uVar1;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = uVar1;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = uVar1;
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  return;
}



// ===== 802535e8 FUN_802535e8 =====

void FUN_802535e8(int param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = *param_2;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = (uVar1 & 0xff) << 0xc | uVar1 >> 0x18 | (param_1 * 2 + 0xe0) * 0x1000000 | 0x800000
  ;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = uVar1 >> 4 & 0xff000 | uVar1 >> 8 & 0xff | (param_1 * 2 + 0xe1) * 0x1000000 |
                 0x800000;
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  return;
}



// ===== 80253644 FUN_80253644 =====

void FUN_80253644(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_80576c88;
  iVar2 = DAT_80576c88 + (param_1 & 0x7ffffffe) * 2;
  if ((param_1 & 1) == 0) {
    *(uint *)(iVar2 + 0x200) = (param_2 & 0x1f) << 4 | *(uint *)(iVar2 + 0x200) & 0xfffffe0f;
  }
  else {
    *(uint *)(iVar2 + 0x200) = (param_2 & 0x1f) << 0xe | *(uint *)(iVar2 + 0x200) & 0xfff83fff;
  }
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(iVar2 + 0x200);
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}



// ===== 80253694 FUN_80253694 =====

void FUN_80253694(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_80576c88;
  iVar2 = DAT_80576c88 + (param_1 & 0x7ffffffe) * 2;
  if ((param_1 & 1) == 0) {
    *(uint *)(iVar2 + 0x200) = (param_2 & 0x1f) << 9 | *(uint *)(iVar2 + 0x200) & 0xffffc1ff;
  }
  else {
    *(uint *)(iVar2 + 0x200) = (param_2 & 0x1f) << 0x13 | *(uint *)(iVar2 + 0x200) & 0xff07ffff;
  }
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(iVar2 + 0x200);
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}



// ===== 802536e4 FUN_802536e4 =====

void FUN_802536e4(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_80576c88;
  iVar2 = DAT_80576c88 + param_1 * 4;
  *(uint *)(iVar2 + 0x1c0) =
       (param_3 & 3) << 2 | param_2 & 3 | *(uint *)(iVar2 + 0x1c0) & 0xfffffff0;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(iVar2 + 0x1c0);
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}



// ===== 80253720 FUN_80253720 =====

void FUN_80253720(int param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = DAT_80576c88;
  iVar1 = param_1 * 8;
  iVar4 = DAT_80576c88 + 0x200;
  iVar2 = (param_1 * 2 + 1) * 4;
  *(uint *)(iVar4 + iVar1) =
       (param_3 & 3) << 2 | param_2 & 3 | *(uint *)(iVar4 + iVar1) & 0xfffffff0;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(iVar4 + iVar1);
  *(uint *)(iVar4 + iVar2) =
       (param_5 & 3) << 2 | param_4 & 3 | *(uint *)(iVar4 + iVar2) & 0xfffffff0;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(iVar4 + iVar2);
  *(undefined2 *)(iVar3 + 2) = 0;
  return;
}



// ===== 8025379c FUN_8025379c =====

void FUN_8025379c(uint param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = (param_3 & 3) << 0x16 |
                 (param_4 & 7) << 0x13 |
                 (param_1 & 7) << 0x10 | (param_5 & 0xff) << 8 | param_2 & 0xff | 0xf3000000;
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  return;
}



// ===== 802537d4 FUN_802537d4 =====

void FUN_802537d4(uint param_1,int param_2,uint param_3)

{
  uint uVar1;
  
  if (param_2 == 0x13) {
    uVar1 = 1;
  }
  else {
    if (param_2 < 0x13) {
      if (param_2 == 0x11) {
        uVar1 = 0;
        goto LAB_80253824;
      }
    }
    else if (param_2 == 0x16) {
      uVar1 = 2;
      goto LAB_80253824;
    }
    uVar1 = 2;
  }
LAB_80253824:
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = param_3 & 0xffffff | 0xf4000000;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = (param_1 & 3) << 2 | uVar1 | 0xf5000000;
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  return;
}



// ===== 80253860 FUN_80253860 =====

void FUN_80253860(uint param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  iVar3 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + param_1 * 4 + 0x5a4) = param_3;
  iVar4 = iVar3 + ((param_1 - ((int)param_1 >> 0x1f)) * 2 & 0xfffffffc);
  uVar6 = param_3 & 0xfffffeff & ~(8 - ((7 < (param_3 & 0xfffffeff)) + 8));
  if ((int)param_2 < 8) {
    *(uint *)(iVar3 + 0x5e8) = *(uint *)(iVar3 + 0x5e8) | 1 << param_1;
  }
  else {
    param_2 = 0;
    *(uint *)(iVar3 + 0x5e8) = *(uint *)(iVar3 + 0x5e8) & ~(1 << param_1);
  }
  if ((param_1 & 1) == 0) {
    uVar5 = *(uint *)(iVar4 + 0x150);
    uVar6 = uVar6 & 7;
    uVar1 = (param_2 & 7) << 3;
    *(uint *)(iVar4 + 0x150) = uVar1 | uVar6 | uVar5 & 0xffffffc0;
    if (param_4 == 0xff) {
      uVar2 = 7;
    }
    else {
      uVar2 = *(uint *)(&DAT_8038e6a8 + param_4 * 4);
    }
    uVar2 = (uVar2 & 7) << 7;
    *(uint *)(iVar4 + 0x150) = uVar2 | uVar1 | uVar6 | uVar5 & 0xfffffc40;
    iVar3 = 0;
    if ((param_3 != 0xff) && ((param_3 & 0x100) == 0)) {
      iVar3 = 1;
    }
    *(uint *)(iVar4 + 0x150) = iVar3 << 6 | uVar2 | uVar1 | uVar6 | uVar5 & 0xfffffc00;
  }
  else {
    uVar5 = *(uint *)(iVar4 + 0x150);
    uVar6 = (uVar6 & 7) << 0xc;
    uVar1 = (param_2 & 7) << 0xf;
    *(uint *)(iVar4 + 0x150) = uVar1 | uVar6 | uVar5 & 0xfffc0fff;
    if (param_4 == 0xff) {
      uVar2 = 7;
    }
    else {
      uVar2 = *(uint *)(&DAT_8038e6a8 + param_4 * 4);
    }
    uVar2 = (uVar2 & 7) << 0x13;
    *(uint *)(iVar4 + 0x150) = uVar2 | uVar1 | uVar6 | uVar5 & 0xffc40fff;
    iVar3 = 0;
    if ((param_3 != 0xff) && ((param_3 & 0x100) == 0)) {
      iVar3 = 1;
    }
    *(uint *)(iVar4 + 0x150) = iVar3 << 0x12 | uVar2 | uVar1 | uVar6 | uVar5 & 0xffc00fff;
  }
  iVar3 = DAT_80576c88;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(iVar4 + 0x150);
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  *(uint *)(iVar3 + 0x5fc) = *(uint *)(iVar3 + 0x5fc) | 1;
  return;
}



// ===== 802539bc FUN_802539bc =====

void FUN_802539bc(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x254) =
       (param_1 + -1) * 0x400 & 0x3c00U | *(uint *)(DAT_80576c88 + 0x254) & 0xffffc3ff;
  *(uint *)(iVar1 + 0x5fc) = *(uint *)(iVar1 + 0x5fc) | 4;
  return;
}



// ===== 802539e0 FUN_802539e0 =====

/* WARNING: Removing unreachable block (ram,0x80253be4) */
/* WARNING: Removing unreachable block (ram,0x802539f0) */

void FUN_802539e0(double param_1,double param_2,double param_3,double param_4,uint param_5,
                 uint *param_6)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  float local_38;
  float local_34;
  
  uVar2 = 0;
  uVar3 = 0;
  uVar5 = param_5 >> 3 & 1;
  if (uVar5 == 0) {
    if ((param_4 == param_3) || (param_2 == param_1)) {
      dVar6 = (double)FLOAT_80576d00;
      dVar8 = dVar6;
      fVar1 = FLOAT_80576d08;
    }
    else {
      fVar1 = (float)(param_4 / (double)(float)(param_4 - param_3));
      dVar8 = (double)(float)(param_1 / (double)(float)(param_2 - param_1));
      dVar6 = (double)((float)(param_4 * param_3) /
                      (float)((double)(float)(param_4 - param_3) *
                             (double)(float)(param_2 - param_1)));
    }
    iVar4 = 0;
    while (dVar7 = (double)fVar1, DOUBLE_80576d10 < dVar7) {
      iVar4 = iVar4 + 1;
      fVar1 = (float)(dVar7 * (double)FLOAT_80576d08);
    }
    for (; ((double)FLOAT_80576d00 < dVar7 && (dVar7 < DOUBLE_80576d20));
        dVar7 = (double)(float)(dVar7 * (double)FLOAT_80576d18)) {
      iVar4 = iVar4 + -1;
    }
    local_34 = (float)(dVar6 / (double)(float)((double)CONCAT44(0x43300000,
                                                                1 << iVar4 + 1 ^ 0x80000000) -
                                              DOUBLE_80576d30));
    uVar2 = FUN_802558e4((double)(float)((double)FLOAT_80576d28 * dVar7));
    local_38 = (float)dVar8;
    uVar2 = uVar2 & 0xffffff | 0xef000000;
    uVar3 = iVar4 + 1U & 0x1f | 0xf0000000;
  }
  else if ((param_4 == param_3) || (param_2 == param_1)) {
    local_34 = FLOAT_80576d00;
    local_38 = FLOAT_80576d00;
  }
  else {
    local_38 = FLOAT_80576d04 / (float)(param_2 - param_1);
    local_34 = local_38 * (float)(param_4 - param_3);
    local_38 = local_38 * (float)(param_1 - param_3);
  }
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = (uint)local_34 >> 0xc & 0x80000 |
                 (uint)local_34 >> 0xc & 0x7f800 | (uint)local_34 >> 0xc & 0x7ff | 0xee000000;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = uVar2;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = uVar3;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = (param_5 & 7) << 0x15 |
                 uVar5 << 0x14 |
                 (uint)local_38 >> 0xc & 0x80000 |
                 (uint)local_38 >> 0xc & 0x7f800 | (uint)local_38 >> 0xc & 0x7ff | 0xf1000000;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *param_6 >> 8 | 0xf2000000;
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  return;
}



// ===== 80253c0c FUN_80253c0c =====

void FUN_80253c0c(uint *param_1)

{
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *param_1 >> 8 | 0xf2000000;
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  return;
}



// ===== 80253c38 FUN_80253c38 =====

/* WARNING: Removing unreachable block (ram,0x80253d74) */
/* WARNING: Removing unreachable block (ram,0x80253d6c) */
/* WARNING: Removing unreachable block (ram,0x80253d64) */
/* WARNING: Removing unreachable block (ram,0x80253d5c) */
/* WARNING: Removing unreachable block (ram,0x80253d54) */
/* WARNING: Removing unreachable block (ram,0x80253d4c) */
/* WARNING: Removing unreachable block (ram,0x80253c70) */
/* WARNING: Removing unreachable block (ram,0x80253c68) */
/* WARNING: Removing unreachable block (ram,0x80253c60) */
/* WARNING: Removing unreachable block (ram,0x80253c58) */
/* WARNING: Removing unreachable block (ram,0x80253c50) */
/* WARNING: Removing unreachable block (ram,0x80253c48) */

void FUN_80253c38(ushort *param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  
  if (DOUBLE_80576d38 == (double)param_3[0xf]) {
    fVar1 = param_3[0xb] / (param_3[10] - FLOAT_80576d04);
    dVar5 = (double)(fVar1 / *param_3);
  }
  else {
    dVar5 = (double)(FLOAT_80576d04 / *param_3);
    fVar1 = (float)((double)FLOAT_80576d40 * dVar5);
  }
  dVar8 = (double)(fVar1 * fVar1);
  uVar3 = 0;
  dVar9 = (double)FLOAT_80576d04;
  dVar10 = (double)FLOAT_80576d44;
  dVar6 = (double)(FLOAT_80576d18 / (float)((double)CONCAT44(0x43300000,param_2) - DOUBLE_80576d48))
  ;
  dVar7 = DOUBLE_80576d48;
  do {
    fVar1 = (float)((double)(float)((double)(float)((double)CONCAT44(0x43300000,(uVar3 + 1) * 0x20)
                                                   - dVar7) * dVar6) * dVar5);
    dVar4 = thunk_FUN_80262c78((double)(float)(dVar9 + (double)(float)((double)(fVar1 * fVar1) /
                                                                      dVar8)));
    iVar2 = FUN_802558e4((double)(float)(dVar10 * (double)(float)dVar4));
    uVar3 = uVar3 + 1;
    *param_1 = (ushort)iVar2 & 0xfff;
    param_1 = param_1 + 1;
  } while (uVar3 < 10);
  return;
}



// ===== 80253d98 FUN_80253d98 =====

void FUN_80253d98(uint param_1,int param_2,ushort *param_3)

{
  if (param_1 != 0) {
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = (param_3[1] & 0xfff) << 0xc | *param_3 & 0xfff | 0xe9000000;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = (param_3[3] & 0xfff) << 0xc | param_3[2] & 0xfff | 0xea000000;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = (param_3[5] & 0xfff) << 0xc | param_3[4] & 0xfff | 0xeb000000;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = (param_3[7] & 0xfff) << 0xc | param_3[6] & 0xfff | 0xec000000;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = (param_3[9] & 0xfff) << 0xc | param_3[8] & 0xfff | 0xed000000;
  }
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = (param_1 & 1) << 10 | param_2 + 0x156U & 0x3ff | 0xe8000000;
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  return;
}



// ===== 80253ebc FUN_80253ebc =====

void FUN_80253ebc(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = DAT_80576c88;
  uVar2 = countLeadingZeros(param_1 - 3);
  uVar3 = countLeadingZeros(param_1 - 2);
  DAT_cc008000._0_1_ = 0x61;
  uVar2 = (param_3 & 7) << 5 |
          (param_2 & 7) << 8 |
          (param_4 & 0xf) << 0xc |
          uVar3 >> 4 & 2 |
          param_1 & 1 | (uVar2 & 0x20) << 6 | *(uint *)(DAT_80576c88 + 0x220) & 0xffff001c;
  DAT_cc008000 = uVar2;
  *(uint *)(DAT_80576c88 + 0x220) = uVar2;
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}



// ===== 80253f0c FUN_80253f0c =====

void FUN_80253f0c(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = DAT_80576c88;
  uVar2 = (param_1 & 1) << 3 | *(uint *)(DAT_80576c88 + 0x220) & 0xfffffff7;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = uVar2;
  *(uint *)(DAT_80576c88 + 0x220) = uVar2;
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}



// ===== 80253f38 FUN_80253f38 =====

void FUN_80253f38(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = DAT_80576c88;
  uVar2 = (param_1 & 1) << 4 | *(uint *)(DAT_80576c88 + 0x220) & 0xffffffef;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = uVar2;
  *(uint *)(DAT_80576c88 + 0x220) = uVar2;
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}



// ===== 80253f64 FUN_80253f64 =====

void FUN_80253f64(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = DAT_80576c88;
  DAT_cc008000._0_1_ = 0x61;
  uVar2 = (param_3 & 1) << 4 |
          (param_2 & 7) << 1 | param_1 & 1 | *(uint *)(DAT_80576c88 + 0x228) & 0xffffffe0;
  DAT_cc008000 = uVar2;
  *(uint *)(DAT_80576c88 + 0x228) = uVar2;
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}



// ===== 80253f98 FUN_80253f98 =====

void FUN_80253f98(uint param_1)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x22c) =
       (param_1 & 1) << 6 | *(uint *)(DAT_80576c88 + 0x22c) & 0xffffffbf;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(iVar1 + 0x22c);
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}



// ===== 80253fc8 FUN_80253fc8 =====

void FUN_80253fc8(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = DAT_80576c88;
  uVar3 = *(uint *)(DAT_80576c88 + 0x22c);
  uVar2 = (param_2 & 7) << 3 | *(uint *)(&DAT_8038e6d0 + param_1 * 4) & 7 | uVar3 & 0xffffffc0;
  *(uint *)(DAT_80576c88 + 0x22c) = uVar2;
  if (uVar3 != uVar2) {
    DAT_cc008000._0_1_ = 0x61;
    uVar2 = countLeadingZeros(param_1 + -2);
    DAT_cc008000 = *(undefined4 *)(iVar1 + 0x22c);
    *(uint *)(iVar1 + 0x254) = (uVar2 & 0x20) << 4 | *(uint *)(iVar1 + 0x254) & 0xfffffdff;
    *(uint *)(iVar1 + 0x5fc) = *(uint *)(iVar1 + 0x5fc) | 4;
  }
  if (*(int *)(&DAT_8038e6d0 + param_1 * 4) == 4) {
    *(uint *)(iVar1 + 0x224) =
         (param_1 + -4) * 0x200 & 0x600U | *(uint *)(iVar1 + 0x224) & 0xfff9ff | 0x42000000;
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = *(undefined4 *)(iVar1 + 0x224);
  }
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}



// ===== 80254070 FUN_80254070 =====

void FUN_80254070(uint param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = DAT_80576c88;
  uVar2 = (param_1 & 1) << 2 | *(uint *)(DAT_80576c88 + 0x220) & 0xfffffffb;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = uVar2;
  *(uint *)(DAT_80576c88 + 0x220) = uVar2;
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}



// ===== 8025409c FUN_8025409c =====

void FUN_8025409c(uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = DAT_80576c88;
  uVar2 = (param_1 & 1) << 8 | param_2 & 0xff | *(uint *)(DAT_80576c88 + 0x224) & 0xfffffe00;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = uVar2;
  *(uint *)(DAT_80576c88 + 0x224) = uVar2;
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}



// ===== 802540cc FUN_802540cc =====

void FUN_802540cc(uint param_1,uint param_2)

{
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = (param_1 & 1) << 1 | param_2 & 1 | 0x44000000;
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  return;
}



// ===== 80254100 FUN_80254100 =====

void FUN_80254100(uint param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x7c) =
       (param_2 & 1) << 0x16 | *(uint *)(DAT_80576c88 + 0x7c) & 0xffbfffff;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(iVar1 + 0x7c);
  FUN_8025333c();
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = param_1 | 0x68000000;
  FUN_8025333c();
  return;
}



// ===== 80254170 FUN_80254170 =====

void FUN_80254170(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = DAT_80576c88;
  if (DAT_80576c88[0x17f] != 0) {
    FUN_802508fc();
  }
  if (*piVar1 == 0) {
    FUN_80250cc0();
  }
  DAT_cc008000._0_1_ = 0x40;
  DAT_cc008000 = param_1;
  DAT_cc008000 = param_2;
  return;
}



// ===== 802541e4 FUN_802541e4 =====

void FUN_802541e4(double param_1,double param_2,double param_3,float *param_4,float *param_5,
                 float *param_6,float *param_7,float *param_8,float *param_9)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar4 = param_4[3] +
          (float)((double)param_4[2] * param_3) +
          (float)((double)*param_4 * param_1) + (float)((double)param_4[1] * param_2);
  fVar3 = param_4[7] +
          (float)((double)param_4[6] * param_3) +
          (float)((double)param_4[4] * param_1) + (float)((double)param_4[5] * param_2);
  fVar1 = param_4[0xb] +
          (float)((double)param_4[10] * param_3) +
          (float)((double)param_4[8] * param_1) + (float)((double)param_4[9] * param_2);
  if (FLOAT_80576d50 == *param_5) {
    fVar6 = fVar4 * param_5[1] + fVar1 * param_5[2];
    fVar5 = param_5[6] + fVar1 * param_5[5];
    fVar3 = fVar3 * param_5[3] + fVar1 * param_5[4];
    fVar4 = FLOAT_80576d54 / -fVar1;
  }
  else {
    fVar6 = param_5[2] + fVar4 * param_5[1];
    fVar3 = param_5[4] + fVar3 * param_5[3];
    fVar5 = param_5[6] + fVar1 * param_5[5];
    fVar4 = FLOAT_80576d54;
  }
  fVar1 = param_6[5];
  fVar2 = param_6[4];
  fVar7 = -fVar3 * param_6[3] * FLOAT_80576d58;
  fVar3 = param_6[1];
  fVar8 = param_6[3] * FLOAT_80576d58;
  *param_7 = param_6[2] * FLOAT_80576d58 + *param_6 + fVar4 * fVar6 * param_6[2] * FLOAT_80576d58;
  *param_8 = fVar8 + fVar3 + fVar4 * fVar7;
  *param_9 = fVar1 + fVar4 * fVar5 * (fVar1 - fVar2);
  return;
}



// ===== 8025436c FUN_8025436c =====

/* WARNING: Removing unreachable block (ram,0x802543a0) */
/* WARNING: Removing unreachable block (ram,0x8025439c) */
/* WARNING: Removing unreachable block (ram,0x80254398) */
/* WARNING: Removing unreachable block (ram,0x80254394) */
/* WARNING: Removing unreachable block (ram,0x80254390) */
/* WARNING: Removing unreachable block (ram,0x8025438c) */

void FUN_8025436c(void)

{
  DAT_cc008000._0_1_ = 0x10;
  DAT_cc008000 = 0x61020;
  DAT_cc008000 = *(undefined4 *)(DAT_80576c88 + 0x52c);
  DAT_cc008004 = *(undefined4 *)(DAT_80576c88 + 0x530);
  DAT_cc008000 = *(undefined4 *)(DAT_80576c88 + 0x534);
  DAT_cc008004 = *(undefined4 *)(DAT_80576c88 + 0x538);
  DAT_cc008000 = *(undefined4 *)(DAT_80576c88 + 0x53c);
  DAT_cc008004 = *(undefined4 *)(DAT_80576c88 + 0x540);
  DAT_cc008000 = *(undefined4 *)(DAT_80576c88 + 0x528);
  return;
}



// ===== 802543b0 FUN_802543b0 =====

void FUN_802543b0(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = DAT_80576c88;
  uVar1 = *param_1;
  *(int *)(DAT_80576c88 + 0x528) = param_2;
  uVar2 = param_1[5];
  *(undefined4 *)(iVar3 + 0x52c) = uVar1;
  uVar1 = param_1[10];
  *(undefined4 *)(iVar3 + 0x534) = uVar2;
  uVar2 = param_1[0xb];
  *(undefined4 *)(iVar3 + 0x53c) = uVar1;
  *(undefined4 *)(iVar3 + 0x540) = uVar2;
  if (param_2 == 1) {
    uVar1 = param_1[7];
    *(undefined4 *)(iVar3 + 0x530) = param_1[3];
    *(undefined4 *)(iVar3 + 0x538) = uVar1;
  }
  else {
    uVar1 = param_1[6];
    *(undefined4 *)(iVar3 + 0x530) = param_1[2];
    *(undefined4 *)(iVar3 + 0x538) = uVar1;
  }
  *(uint *)(iVar3 + 0x5fc) = *(uint *)(iVar3 + 0x5fc) | 0x8000000;
  return;
}



// ===== 80254414 FUN_80254414 =====

/* WARNING: Removing unreachable block (ram,0x8025444c) */
/* WARNING: Removing unreachable block (ram,0x80254448) */
/* WARNING: Removing unreachable block (ram,0x80254444) */
/* WARNING: Removing unreachable block (ram,0x80254440) */
/* WARNING: Removing unreachable block (ram,0x8025443c) */
/* WARNING: Removing unreachable block (ram,0x80254438) */

void FUN_80254414(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  
  iVar6 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x528) = (uint)(FLOAT_80576d50 != *param_1);
  fVar3 = param_1[2];
  fVar1 = param_1[3];
  fVar4 = param_1[4];
  fVar2 = param_1[5];
  fVar5 = param_1[6];
  *(float *)(iVar6 + 0x52c) = param_1[1];
  *(float *)(iVar6 + 0x530) = fVar3;
  *(float *)(iVar6 + 0x534) = fVar1;
  *(float *)(iVar6 + 0x538) = fVar4;
  *(float *)(iVar6 + 0x53c) = fVar2;
  *(float *)(iVar6 + 0x540) = fVar5;
  *(uint *)(iVar6 + 0x5fc) = *(uint *)(iVar6 + 0x5fc) | 0x8000000;
  return;
}



// ===== 80254460 FUN_80254460 =====

/* WARNING: Removing unreachable block (ram,0x80254498) */
/* WARNING: Removing unreachable block (ram,0x80254494) */
/* WARNING: Removing unreachable block (ram,0x80254490) */
/* WARNING: Removing unreachable block (ram,0x8025448c) */
/* WARNING: Removing unreachable block (ram,0x80254488) */
/* WARNING: Removing unreachable block (ram,0x80254484) */

void FUN_80254460(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  
  if (*(int *)(DAT_80576c88 + 0x528) == 0) {
    fVar6 = FLOAT_80576d50;
  }
  else {
    fVar6 = FLOAT_80576d54;
  }
  *param_1 = fVar6;
  uVar3 = *(undefined4 *)(DAT_80576c88 + 0x530);
  uVar1 = *(undefined4 *)(DAT_80576c88 + 0x534);
  uVar4 = *(undefined4 *)(DAT_80576c88 + 0x538);
  uVar2 = *(undefined4 *)(DAT_80576c88 + 0x53c);
  uVar5 = *(undefined4 *)(DAT_80576c88 + 0x540);
  param_1[1] = *(undefined4 *)(DAT_80576c88 + 0x52c);
  param_1[2] = uVar3;
  param_1[3] = uVar1;
  param_1[4] = uVar4;
  param_1[5] = uVar2;
  param_1[6] = uVar5;
  return;
}



// ===== 802544a0 FUN_802544a0 =====

/* WARNING: Removing unreachable block (ram,0x802544e8) */
/* WARNING: Removing unreachable block (ram,0x802544e4) */
/* WARNING: Removing unreachable block (ram,0x802544e0) */
/* WARNING: Removing unreachable block (ram,0x802544dc) */
/* WARNING: Removing unreachable block (ram,0x802544d8) */
/* WARNING: Removing unreachable block (ram,0x802544d4) */
/* WARNING: Removing unreachable block (ram,0x802544d0) */
/* WARNING: Removing unreachable block (ram,0x802544cc) */
/* WARNING: Removing unreachable block (ram,0x802544c8) */
/* WARNING: Removing unreachable block (ram,0x802544c4) */
/* WARNING: Removing unreachable block (ram,0x802544c0) */
/* WARNING: Removing unreachable block (ram,0x802544bc) */

void FUN_802544a0(float *param_1,int param_2)

{
  DAT_cc008000._0_1_ = 0x10;
  DAT_cc008000 = param_2 << 2 | 0xb0000;
  DAT_cc008000 = *param_1;
  DAT_cc008004 = param_1[1];
  DAT_cc008000 = param_1[2];
  DAT_cc008004 = param_1[3];
  DAT_cc008000 = param_1[4];
  DAT_cc008004 = param_1[5];
  DAT_cc008000 = param_1[6];
  DAT_cc008004 = param_1[7];
  DAT_cc008000 = param_1[8];
  DAT_cc008004 = param_1[9];
  DAT_cc008000 = param_1[10];
  DAT_cc008004 = param_1[0xb];
  return;
}



// ===== 802544f0 FUN_802544f0 =====

/* WARNING: Removing unreachable block (ram,0x8025453c) */
/* WARNING: Removing unreachable block (ram,0x80254534) */
/* WARNING: Removing unreachable block (ram,0x8025452c) */
/* WARNING: Removing unreachable block (ram,0x80254524) */
/* WARNING: Removing unreachable block (ram,0x8025451c) */
/* WARNING: Removing unreachable block (ram,0x80254514) */

void FUN_802544f0(float *param_1,int param_2)

{
  DAT_cc008000._0_1_ = 0x10;
  DAT_cc008000 = param_2 * 3 + 0x400U | 0x80000;
  DAT_cc008000 = *param_1;
  DAT_cc008004 = param_1[1];
  DAT_cc008000 = param_1[2];
  DAT_cc008000 = param_1[4];
  DAT_cc008004 = param_1[5];
  DAT_cc008000 = param_1[6];
  DAT_cc008000 = param_1[8];
  DAT_cc008004 = param_1[9];
  DAT_cc008000 = param_1[10];
  return;
}



// ===== 80254548 FUN_80254548 =====

void FUN_80254548(uint param_1)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x80) = param_1 & 0x3f | *(uint *)(DAT_80576c88 + 0x80) & 0xffffffc0;
  *(uint *)(iVar1 + 0x5fc) = *(uint *)(iVar1 + 0x5fc) | 0x4000000;
  return;
}



// ===== 80254568 FUN_80254568 =====

/* WARNING: Removing unreachable block (ram,0x80254614) */
/* WARNING: Removing unreachable block (ram,0x80254610) */
/* WARNING: Removing unreachable block (ram,0x8025460c) */
/* WARNING: Removing unreachable block (ram,0x80254608) */
/* WARNING: Removing unreachable block (ram,0x80254604) */
/* WARNING: Removing unreachable block (ram,0x80254600) */
/* WARNING: Removing unreachable block (ram,0x802545fc) */
/* WARNING: Removing unreachable block (ram,0x802545f8) */
/* WARNING: Removing unreachable block (ram,0x802545ec) */
/* WARNING: Removing unreachable block (ram,0x802545e8) */
/* WARNING: Removing unreachable block (ram,0x802545e4) */
/* WARNING: Removing unreachable block (ram,0x802545e0) */
/* WARNING: Removing unreachable block (ram,0x802545dc) */
/* WARNING: Removing unreachable block (ram,0x802545d8) */
/* WARNING: Removing unreachable block (ram,0x802545d4) */
/* WARNING: Removing unreachable block (ram,0x802545d0) */
/* WARNING: Removing unreachable block (ram,0x802545cc) */
/* WARNING: Removing unreachable block (ram,0x802545c8) */
/* WARNING: Removing unreachable block (ram,0x802545c4) */
/* WARNING: Removing unreachable block (ram,0x802545c0) */

void FUN_80254568(float *param_1,uint param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  if (param_2 < 0x40) {
    uVar2 = param_2 << 2;
  }
  else {
    uVar2 = (param_2 - 0x40) * 4 + 0x500;
  }
  if (param_3 == 1) {
    iVar1 = 8;
  }
  else {
    iVar1 = 0xc;
  }
  DAT_cc008000._0_1_ = 0x10;
  DAT_cc008000 = uVar2 | (iVar1 + -1) * 0x10000;
  if (param_3 == 0) {
    DAT_cc008000 = *param_1;
    DAT_cc008004 = param_1[1];
    DAT_cc008000 = param_1[2];
    DAT_cc008004 = param_1[3];
    DAT_cc008000 = param_1[4];
    DAT_cc008004 = param_1[5];
    DAT_cc008000 = param_1[6];
    DAT_cc008004 = param_1[7];
    DAT_cc008000 = param_1[8];
    DAT_cc008004 = param_1[9];
    DAT_cc008000 = param_1[10];
    DAT_cc008004 = param_1[0xb];
    return;
  }
  DAT_cc008000 = *param_1;
  DAT_cc008004 = param_1[1];
  DAT_cc008000 = param_1[2];
  DAT_cc008004 = param_1[3];
  DAT_cc008000 = param_1[4];
  DAT_cc008004 = param_1[5];
  DAT_cc008000 = param_1[6];
  DAT_cc008004 = param_1[7];
  return;
}



// ===== 8025461c FUN_8025461c =====

void FUN_8025461c(void)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(DAT_80576c88 + 0x54c) * FLOAT_80576d58;
  fVar2 = *(float *)(DAT_80576c88 + 0x558) * *(float *)(DAT_80576c88 + 0x560);
  DAT_cc008000._0_1_ = 0x10;
  DAT_cc008000 = 0x5101a;
  DAT_cc008000 = fVar1;
  DAT_cc008000 = -*(float *)(DAT_80576c88 + 0x550) * FLOAT_80576d58;
  DAT_cc008000 = fVar2 - *(float *)(DAT_80576c88 + 0x554) * *(float *)(DAT_80576c88 + 0x560);
  DAT_cc008000 = FLOAT_80576d5c + *(float *)(DAT_80576c88 + 0x544) + fVar1;
  DAT_cc008000 = FLOAT_80576d5c +
                 *(float *)(DAT_80576c88 + 0x548) +
                 *(float *)(DAT_80576c88 + 0x550) * FLOAT_80576d58;
  DAT_cc008000 = fVar2 + *(float *)(DAT_80576c88 + 0x55c);
  return;
}



// ===== 802546ac FUN_802546ac =====

void FUN_802546ac(double param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,int param_7)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  if (param_7 == 0) {
    param_2 = (double)(float)(param_2 - (double)FLOAT_80576d58);
  }
  *(float *)(DAT_80576c88 + 0x544) = (float)param_1;
  *(float *)(iVar1 + 0x548) = (float)param_2;
  *(float *)(iVar1 + 0x54c) = (float)param_3;
  *(float *)(iVar1 + 0x550) = (float)param_4;
  *(float *)(iVar1 + 0x554) = (float)param_5;
  *(float *)(iVar1 + 0x558) = (float)param_6;
  *(uint *)(iVar1 + 0x5fc) = *(uint *)(iVar1 + 0x5fc) | 0x10000000;
  return;
}



// ===== 802546e8 FUN_802546e8 =====

void FUN_802546e8(double param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(float *)(DAT_80576c88 + 0x544) = (float)param_1;
  *(float *)(iVar1 + 0x548) = (float)param_2;
  *(float *)(iVar1 + 0x54c) = (float)param_3;
  *(float *)(iVar1 + 0x550) = (float)param_4;
  *(float *)(iVar1 + 0x554) = (float)param_5;
  *(float *)(iVar1 + 0x558) = (float)param_6;
  *(uint *)(iVar1 + 0x5fc) = *(uint *)(iVar1 + 0x5fc) | 0x10000000;
  return;
}



// ===== 80254714 FUN_80254714 =====

void FUN_80254714(double param_1,double param_2)

{
  float fVar1;
  int iVar2;
  
  iVar2 = DAT_80576c88;
  fVar1 = FLOAT_80576d54 + (float)((double)FLOAT_80576d60 * param_1);
  *(float *)(DAT_80576c88 + 0x55c) = (float)((double)FLOAT_80576d60 * param_2);
  *(float *)(iVar2 + 0x560) = fVar1;
  *(uint *)(iVar2 + 0x5fc) = *(uint *)(iVar2 + 0x5fc) | 0x10000000;
  return;
}



// ===== 80254744 FUN_80254744 =====

void FUN_80254744(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = DAT_80576c88;
  *(uint *)(DAT_80576c88 + 0x148) =
       (param_1 + 0x156) * 0x1000 & 0x7ff000U |
       param_2 + 0x156U & 0x7ff | *(uint *)(DAT_80576c88 + 0x148) & 0xff800800;
  *(uint *)(iVar1 + 0x14c) =
       (param_1 + 0x156 + param_3 + -1) * 0x1000 & 0x7ff000U |
       (param_2 + 0x156U + param_4) - 1 & 0x7ff | *(uint *)(iVar1 + 0x14c) & 0xff800800;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(iVar1 + 0x148);
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = *(undefined4 *)(iVar1 + 0x14c);
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}



// ===== 802547ac FUN_802547ac =====

void FUN_802547ac(int param_1,int param_2)

{
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = (param_2 + 0x156) * 0x200 & 0xffc00U | param_1 + 0x156U >> 1 & 0x3ff | 0x59000000;
  *(undefined2 *)(DAT_80576c88 + 2) = 0;
  return;
}



// ===== 802547e8 FUN_802547e8 =====

void FUN_802547e8(undefined4 param_1)

{
  DAT_cc008000._0_1_ = 0x10;
  DAT_cc008000 = 0x1005;
  DAT_cc008000 = param_1;
  *(undefined2 *)(DAT_80576c88 + 2) = 1;
  return;
}



// ===== 80254810 FUN_80254810 =====

void FUN_80254810(int param_1)

{
  if (param_1 < 5) {
    DAT_cc008000._0_1_ = 8;
    DAT_cc008000._0_1_ = 0x30;
    DAT_cc008000 = *(undefined4 *)(DAT_80576c88 + 0x80);
    DAT_cc008000._0_1_ = 0x10;
    DAT_cc008000 = 0x1018;
    DAT_cc008000 = *(undefined4 *)(DAT_80576c88 + 0x80);
  }
  else {
    DAT_cc008000._0_1_ = 8;
    DAT_cc008000._0_1_ = 0x40;
    DAT_cc008000 = *(undefined4 *)(DAT_80576c88 + 0x84);
    DAT_cc008000._0_1_ = 0x10;
    DAT_cc008000 = 0x1019;
    DAT_cc008000 = *(undefined4 *)(DAT_80576c88 + 0x84);
  }
  *(undefined2 *)(DAT_80576c88 + 2) = 1;
  return;
}



// ===== 80254898 FUN_80254898 =====

void FUN_80254898(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_80576c88;
  iVar2 = *(int *)(DAT_80576c88 + 0x5ec);
  if (iVar2 == 0x22) {
LAB_802548d0:
    DAT_cc008000._0_1_ = 0x10;
    DAT_cc008000 = 0x1006;
    DAT_cc008000 = 0;
  }
  else if (iVar2 < 0x22) {
    if (iVar2 < 0xb) {
      if (-1 < iVar2) goto LAB_802548d0;
    }
    else if (iVar2 < 0x1b) {
      DAT_cc008000._0_1_ = 0x61;
      DAT_cc008000 = 0x23000000;
    }
    else {
      DAT_cc008000._0_1_ = 0x61;
      DAT_cc008000 = 0x24000000;
    }
  }
  iVar2 = *(int *)(DAT_80576c88 + 0x5f0);
  if (iVar2 != 0x15) {
    if (0x14 < iVar2) goto LAB_802549a0;
    if (8 < iVar2) {
      if (iVar2 < 0x11) {
        *(uint *)(DAT_80576c88 + 0x5f4) = *(uint *)(DAT_80576c88 + 0x5f4) & 0xffffff0f;
        DAT_cc008000._0_1_ = 8;
        DAT_cc008000._0_1_ = 0x20;
        DAT_cc008000 = *(undefined4 *)(iVar1 + 0x5f4);
      }
      else {
        *(undefined2 *)(DAT_80571954 + 6) = 0;
      }
      goto LAB_802549a0;
    }
    if (iVar2 < 0) goto LAB_802549a0;
  }
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = 0x67000000;
LAB_802549a0:
  *(undefined4 *)(iVar1 + 0x5ec) = param_1;
  switch(param_1) {
  case 0:
    DAT_cc008000._0_1_ = 0x10;
    DAT_cc008000 = 0x1006;
    DAT_cc008000 = 0x273;
    break;
  case 1:
    DAT_cc008000._0_1_ = 0x10;
    DAT_cc008000 = 0x1006;
    DAT_cc008000 = 0x14a;
    break;
  case 2:
    DAT_cc008000._0_1_ = 0x10;
    DAT_cc008000 = 0x1006;
    DAT_cc008000 = 0x16b;
    break;
  case 3:
    DAT_cc008000._0_1_ = 0x10;
    DAT_cc008000 = 0x1006;
    DAT_cc008000 = 0x84;
    break;
  case 4:
    DAT_cc008000._0_1_ = 0x10;
    DAT_cc008000 = 0x1006;
    DAT_cc008000 = 0xc6;
    break;
  case 5:
    DAT_cc008000._0_1_ = 0x10;
    DAT_cc008000 = 0x1006;
    DAT_cc008000 = 0x210;
    break;
  case 6:
    DAT_cc008000._0_1_ = 0x10;
    DAT_cc008000 = 0x1006;
    DAT_cc008000 = 0x252;
    break;
  case 7:
    DAT_cc008000._0_1_ = 0x10;
    DAT_cc008000 = 0x1006;
    DAT_cc008000 = 0x231;
    break;
  case 8:
    DAT_cc008000._0_1_ = 0x10;
    DAT_cc008000 = 0x1006;
    DAT_cc008000 = 0x1ad;
    break;
  case 9:
    DAT_cc008000._0_1_ = 0x10;
    DAT_cc008000 = 0x1006;
    DAT_cc008000 = 0x1ce;
    break;
  case 10:
    DAT_cc008000._0_1_ = 0x10;
    DAT_cc008000 = 0x1006;
    DAT_cc008000 = 0x153;
    break;
  case 0xb:
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x2300ae7f;
    break;
  case 0xc:
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x23008e7f;
    break;
  case 0xd:
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x23009e7f;
    break;
  case 0xe:
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x23001e7f;
    break;
  case 0xf:
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x2300ac3f;
    break;
  case 0x10:
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x2300ac7f;
    break;
  case 0x11:
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x2300acbf;
    break;
  case 0x12:
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x2300acff;
    break;
  case 0x13:
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x2300ad3f;
    break;
  case 0x14:
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x2300ad7f;
    break;
  case 0x15:
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x2300adbf;
    break;
  case 0x16:
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x2300adff;
    break;
  case 0x17:
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x2300ae3f;
    break;
  case 0x18:
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x2300a27f;
    break;
  case 0x19:
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x2300a67f;
    break;
  case 0x1a:
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x2300aa7f;
    break;
  case 0x1b:
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x2402c0c6;
    break;
  case 0x1c:
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x2402c16b;
    break;
  case 0x1d:
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x2402c0e7;
    break;
  case 0x1e:
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x2402c108;
    break;
  case 0x1f:
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x2402c129;
    break;
  case 0x20:
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x2402c14a;
    break;
  case 0x21:
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x2402c1ad;
    break;
  case 0x22:
    DAT_cc008000._0_1_ = 0x10;
    DAT_cc008000 = 0x1006;
    DAT_cc008000 = 0x21;
  }
  *(undefined4 *)(iVar1 + 0x5f0) = param_2;
  switch(param_2) {
  case 0:
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x67000042;
    break;
  case 1:
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x67000084;
    break;
  case 2:
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x67000063;
    break;
  case 3:
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x67000129;
    break;
  case 4:
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x6700014b;
    break;
  case 5:
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x6700018d;
    break;
  case 6:
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x670001cf;
    break;
  case 7:
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x67000211;
    break;
  case 8:
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x67000252;
    break;
  case 9:
    *(uint *)(iVar1 + 0x5f4) = *(uint *)(iVar1 + 0x5f4) & 0xffffff0f | 0x20;
    DAT_cc008000._0_1_ = 8;
    DAT_cc008000._0_1_ = 0x20;
    DAT_cc008000 = *(undefined4 *)(iVar1 + 0x5f4);
    break;
  case 10:
    *(uint *)(iVar1 + 0x5f4) = *(uint *)(iVar1 + 0x5f4) & 0xffffff0f | 0x30;
    DAT_cc008000._0_1_ = 8;
    DAT_cc008000._0_1_ = 0x20;
    DAT_cc008000 = *(undefined4 *)(iVar1 + 0x5f4);
    break;
  case 0xb:
    *(uint *)(iVar1 + 0x5f4) = *(uint *)(iVar1 + 0x5f4) & 0xffffff0f | 0x40;
    DAT_cc008000._0_1_ = 8;
    DAT_cc008000._0_1_ = 0x20;
    DAT_cc008000 = *(undefined4 *)(iVar1 + 0x5f4);
    break;
  case 0xc:
    *(uint *)(iVar1 + 0x5f4) = *(uint *)(iVar1 + 0x5f4) & 0xffffff0f | 0x50;
    DAT_cc008000._0_1_ = 8;
    DAT_cc008000._0_1_ = 0x20;
    DAT_cc008000 = *(undefined4 *)(iVar1 + 0x5f4);
    break;
  case 0xd:
    *(uint *)(iVar1 + 0x5f4) = *(uint *)(iVar1 + 0x5f4) & 0xffffff0f | 0x60;
    DAT_cc008000._0_1_ = 8;
    DAT_cc008000._0_1_ = 0x20;
    DAT_cc008000 = *(undefined4 *)(iVar1 + 0x5f4);
    break;
  case 0xe:
    *(uint *)(iVar1 + 0x5f4) = *(uint *)(iVar1 + 0x5f4) & 0xffffff0f | 0x70;
    DAT_cc008000._0_1_ = 8;
    DAT_cc008000._0_1_ = 0x20;
    DAT_cc008000 = *(undefined4 *)(iVar1 + 0x5f4);
    break;
  case 0xf:
    *(uint *)(iVar1 + 0x5f4) = *(uint *)(iVar1 + 0x5f4) & 0xffffff0f | 0x90;
    DAT_cc008000._0_1_ = 8;
    DAT_cc008000._0_1_ = 0x20;
    DAT_cc008000 = *(undefined4 *)(iVar1 + 0x5f4);
    break;
  case 0x10:
    *(uint *)(iVar1 + 0x5f4) = *(uint *)(iVar1 + 0x5f4) & 0xffffff0f | 0x80;
    DAT_cc008000._0_1_ = 8;
    DAT_cc008000._0_1_ = 0x20;
    DAT_cc008000 = *(undefined4 *)(iVar1 + 0x5f4);
    break;
  case 0x11:
    *(undefined2 *)(DAT_80571954 + 6) = 2;
    break;
  case 0x12:
    *(undefined2 *)(DAT_80571954 + 6) = 3;
    break;
  case 0x13:
    *(undefined2 *)(DAT_80571954 + 6) = 4;
    break;
  case 0x14:
    *(undefined2 *)(DAT_80571954 + 6) = 5;
    break;
  case 0x15:
    DAT_cc008000._0_1_ = 0x61;
    DAT_cc008000 = 0x67000021;
  }
  *(undefined2 *)(iVar1 + 2) = 0;
  return;
}



// ===== 802550c4 FUN_802550c4 =====

void FUN_802550c4(void)

{
  *(undefined2 *)(DAT_80571954 + 4) = 4;
  return;
}



// ===== 802550d4 FUN_802550d4 =====

int FUN_802550d4(int param_1)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = (char *)(param_1 + -1);
  iVar1 = -1;
  do {
    pcVar2 = pcVar2 + 1;
    iVar1 = iVar1 + 1;
  } while (*pcVar2 != '\0');
  return iVar1;
}



// ===== 802550f0 FUN_802550f0 =====

int * FUN_802550f0(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  
  cVar1 = *param_1;
  iVar2 = 8;
  iVar7 = 4;
  cVar8 = '\x01';
  uVar3 = 0;
  iVar9 = 0;
  iVar10 = 4;
  pcVar5 = param_1;
  if (param_2 == 3) {
    cVar1 = param_1[1];
    pcVar5 = param_1 + 1;
    iVar7 = 8;
    iVar9 = 0x20;
    iVar10 = 8;
  }
  uVar6 = (uint)cVar1;
  if (param_2 == 2) {
    iVar7 = 8;
    iVar2 = 7;
    uVar3 = (uint)((uVar6 & 1) != 0);
    cVar8 = '\x02';
  }
  if ((int)uVar6 < iVar2) {
    iVar2 = *(int *)(param_1 + 8);
    *pcVar5 = (char)(uVar6 + uVar3) + cVar8;
    piVar4 = (int *)((uVar6 + uVar3) * iVar10 + iVar2 + iVar9);
  }
  else {
    *pcVar5 = '\b';
    piVar4 = (int *)(~(iVar7 - 1U) & (iVar7 + *(int *)(param_1 + 4)) - 1U);
    *(int *)(param_1 + 4) = (int)piVar4 + iVar7;
  }
  if (param_2 == 0) {
    piVar4 = (int *)*piVar4;
  }
  return piVar4;
}



// ===== 802551b8 FUN_802551b8 =====

void FUN_802551b8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = DAT_805719b0;
  param_3[1] = param_2;
  param_3[2] = param_1;
  DAT_805719b0 = param_3;
  return;
}



// ===== 802551d0 FUN_802551d0 =====

void FUN_802551d0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  while (DAT_805719b0 != (int *)0x0) {
    puVar1 = DAT_805719b0 + 1;
    puVar2 = DAT_805719b0 + 2;
    DAT_805719b0 = (int *)*DAT_805719b0;
    (*(code *)*puVar1)(*puVar2,0xffffffff);
  }
  return;
}



// ===== 8025521c FUN_8025521c =====

void FUN_8025521c(void)

{
                    /* WARNING: Could not recover jumptable at 0x80255224. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_80570be0)();
  return;
}



// ===== 80255228 FUN_80255228 =====

undefined4 FUN_80255228(char *param_1,char *param_2,int *param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  *param_3 = 0;
  if (param_2 == (char *)0x0) {
    return 1;
  }
  if (*param_2 == 'P') {
    pcVar4 = param_2 + 1;
    if (param_2[1] == 'C') {
      pcVar4 = param_2 + 2;
    }
    if (*pcVar4 == 'V') {
      pcVar4 = pcVar4 + 1;
    }
    if ((*pcVar4 == 'v') && ((*param_1 == 'P' || (*param_1 == '*')))) {
      return 1;
    }
  }
  cVar1 = *param_1;
  if ((cVar1 == '*') || ((cVar1 < '*' && (cVar1 == '!')))) {
    pcVar4 = param_1 + 1;
    pcVar5 = param_2 + 1;
    if (*param_1 != *param_2) {
      return 0;
    }
    while( true ) {
      while( true ) {
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        cVar2 = *pcVar4;
        if (cVar2 != cVar1) break;
        pcVar4 = pcVar4 + 1;
        if (cVar2 == '!') {
          iVar3 = 0;
          for (; *pcVar4 != '!'; pcVar4 = pcVar4 + 1) {
            iVar3 = (int)*pcVar4 + iVar3 * 10 + -0x30;
          }
          *param_3 = iVar3;
          return 1;
        }
      }
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '!');
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '!');
      if (*pcVar4 == '\0') break;
      pcVar5 = param_2 + 1;
    }
    return 0;
  }
  while( true ) {
    cVar1 = *param_1;
    if (((cVar1 != 'P') && (cVar1 != 'R')) || (cVar1 != *param_2)) {
      while( true ) {
        if (*param_1 != *param_2) {
          return 0;
        }
        if (*param_1 == '\0') break;
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
      }
      return 1;
    }
    pcVar4 = param_1 + 1;
    pcVar5 = param_2 + 1;
    if (param_2[1] == 'C') {
      if (*pcVar4 == 'C') {
        pcVar4 = param_1 + 2;
      }
      pcVar5 = param_2 + 2;
    }
    param_2 = pcVar5;
    param_1 = pcVar4;
    if (*param_1 == 'C') break;
    if (*param_2 == 'V') {
      if (*param_1 == 'V') {
        param_1 = param_1 + 1;
      }
      param_2 = param_2 + 1;
    }
    if (*param_1 == 'V') {
      return 0;
    }
  }
  return 0;
}



// ===== 80255464 FUN_80255464 =====

int * FUN_80255464(int *param_1,undefined *param_2,undefined *param_3,int param_4,uint param_5)

{
  int *piVar1;
  int *piVar2;
  uint local_28;
  
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    *param_1 = param_4;
    piVar1 = param_1 + 4;
    param_1[1] = param_5;
    if (param_2 != (undefined *)0x0) {
      piVar2 = piVar1;
      for (local_28 = 0; local_28 < param_5; local_28 = local_28 + 1) {
        (*(code *)param_2)(piVar2,1);
        piVar2 = (int *)((int)piVar2 + param_4);
      }
      if ((local_28 < param_5) && (param_3 != (undefined *)0x0)) {
        piVar2 = (int *)((int)piVar1 + param_4 * local_28);
        for (; local_28 != 0; local_28 = local_28 - 1) {
          piVar2 = (int *)((int)piVar2 - param_4);
          (*(code *)param_3)(piVar2,0xffffffff);
        }
      }
    }
  }
  return piVar1;
}



// ===== 80255568 FUN_80255568 =====

int * FUN_80255568(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    if (((uint)param_1[4] < (uint)param_1[2]) && (param_1[3] != 0)) {
      iVar1 = *param_1 + param_1[1] * param_1[4];
      while (param_1[4] != 0) {
        iVar1 = iVar1 - param_1[1];
        (*(code *)param_1[3])(iVar1,0xffffffff);
        param_1[4] = param_1[4] + -1;
      }
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 80255624 FUN_80255624 =====

void FUN_80255624(int param_1,undefined *param_2,undefined *param_3,int param_4,uint param_5)

{
  int iVar1;
  uint local_18;
  
  iVar1 = param_1;
  for (local_18 = 0; local_18 < param_5; local_18 = local_18 + 1) {
    (*(code *)param_2)(iVar1,1);
    iVar1 = iVar1 + param_4;
  }
  if ((local_18 < param_5) && (param_3 != (undefined *)0x0)) {
    iVar1 = param_1 + param_4 * local_18;
    for (; local_18 != 0; local_18 = local_18 - 1) {
      iVar1 = iVar1 - param_4;
      (*(code *)param_3)(iVar1,0xffffffff);
    }
  }
  return;
}



// ===== 8025571c FUN_8025571c =====

void FUN_8025571c(int param_1,undefined *param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = param_1 + param_3 * param_4;
  for (; param_4 != 0; param_4 = param_4 + -1) {
    iVar1 = iVar1 - param_3;
    (*(code *)param_2)(iVar1,0xffffffff);
  }
  return;
}



// ===== 80255794 FUN_80255794 =====

void FUN_80255794(int param_1,undefined *param_2,undefined *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 != 0) {
    uVar3 = *(uint *)(param_1 + -0xc);
    iVar2 = *(int *)(param_1 + -0x10);
    if (param_2 != (undefined *)0x0) {
      iVar1 = param_1 + uVar3 * iVar2;
      for (uVar4 = 0; uVar4 < uVar3; uVar4 = uVar4 + 1) {
        iVar1 = iVar1 - iVar2;
        (*(code *)param_2)(iVar1,0xffffffff);
      }
    }
    if (param_3 != (undefined *)0x0) {
      if (param_4 == 0) {
        (*(code *)param_3)(param_1 + -0x10);
      }
      else {
        (*(code *)param_3)(param_1 + -0x10,uVar3 * iVar2 + 0x10);
      }
    }
  }
  return;
}



// ===== 80255850 FUN_80255850 =====

undefined4 FUN_80255850(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (*param_1 != 0) {
    return uVar1;
  }
  if (param_1[1] != 0) {
    return uVar1;
  }
  if (param_1[2] == 0) {
    return 0;
  }
  return uVar1;
}



// ===== 80255880 FUN_80255880 =====

undefined4 FUN_80255880(int *param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (*param_1 != *param_2) {
    return uVar1;
  }
  if (param_1[1] != param_2[1]) {
    return uVar1;
  }
  if (param_1[2] == param_2[2]) {
    return 0;
  }
  return uVar1;
}



// ===== 802558bc FUN_802558bc =====

void FUN_802558bc(int param_1)

{
  int *in_r12;
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = (code *)in_r12[2];
  if (-1 < in_r12[1]) {
    UNRECOVERED_JUMPTABLE =
         *(code **)(*(int *)(UNRECOVERED_JUMPTABLE + param_1 + *in_r12) + in_r12[1]);
  }
                    /* WARNING: Could not recover jumptable at 0x802558e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



// ===== 802558e4 FUN_802558e4 =====

int FUN_802558e4(double param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = 0;
  if ((DAT_8033cab0 <= param_1) && (iVar1 = -1, param_1 < DAT_8033cab8)) {
    bVar2 = DAT_8033cac0 <= param_1;
    if (bVar2) {
      param_1 = param_1 - DAT_8033cac0;
    }
    iVar1 = (int)param_1;
    if (bVar2) {
      iVar1 = iVar1 + -0x80000000;
    }
  }
  return iVar1;
}



// ===== 80255964 FUN_80255964 =====

void FUN_80255964(void)

{
  int in_r11;
  undefined8 in_f23;
  undefined8 in_f24;
  undefined8 in_f25;
  undefined8 in_f26;
  undefined8 in_f27;
  undefined8 in_f28;
  undefined8 in_f29;
  undefined8 in_f30;
  undefined8 in_f31;
  
  *(undefined8 *)(in_r11 + -0x48) = in_f23;
  *(undefined8 *)(in_r11 + -0x40) = in_f24;
  *(undefined8 *)(in_r11 + -0x38) = in_f25;
  *(undefined8 *)(in_r11 + -0x30) = in_f26;
  *(undefined8 *)(in_r11 + -0x28) = in_f27;
  *(undefined8 *)(in_r11 + -0x20) = in_f28;
  *(undefined8 *)(in_r11 + -0x18) = in_f29;
  *(undefined8 *)(in_r11 + -0x10) = in_f30;
  *(undefined8 *)(in_r11 + -8) = in_f31;
  return;
}



// ===== 802559b0 FUN_802559b0 =====

void FUN_802559b0(void)

{
  return;
}



// ===== 802559d8 FUN_802559d8 =====

void FUN_802559d8(void)

{
  int in_r11;
  undefined4 unaff_r14;
  undefined4 unaff_r15;
  undefined4 unaff_r16;
  undefined4 unaff_r17;
  undefined4 unaff_r18;
  undefined4 unaff_r19;
  undefined4 unaff_r20;
  undefined4 unaff_r21;
  undefined4 unaff_r22;
  undefined4 unaff_r23;
  undefined4 unaff_r24;
  undefined4 unaff_r25;
  undefined4 unaff_r26;
  undefined4 unaff_r27;
  undefined4 unaff_r28;
  undefined4 unaff_r29;
  undefined4 unaff_r30;
  undefined4 unaff_r31;
  
  *(undefined4 *)(in_r11 + -0x48) = unaff_r14;
  *(undefined4 *)(in_r11 + -0x44) = unaff_r15;
  *(undefined4 *)(in_r11 + -0x40) = unaff_r16;
  *(undefined4 *)(in_r11 + -0x3c) = unaff_r17;
  *(undefined4 *)(in_r11 + -0x38) = unaff_r18;
  *(undefined4 *)(in_r11 + -0x34) = unaff_r19;
  *(undefined4 *)(in_r11 + -0x30) = unaff_r20;
  *(undefined4 *)(in_r11 + -0x2c) = unaff_r21;
  *(undefined4 *)(in_r11 + -0x28) = unaff_r22;
  *(undefined4 *)(in_r11 + -0x24) = unaff_r23;
  *(undefined4 *)(in_r11 + -0x20) = unaff_r24;
  *(undefined4 *)(in_r11 + -0x1c) = unaff_r25;
  *(undefined4 *)(in_r11 + -0x18) = unaff_r26;
  *(undefined4 *)(in_r11 + -0x14) = unaff_r27;
  *(undefined4 *)(in_r11 + -0x10) = unaff_r28;
  *(undefined4 *)(in_r11 + -0xc) = unaff_r29;
  *(undefined4 *)(in_r11 + -8) = unaff_r30;
  *(undefined4 *)(in_r11 + -4) = unaff_r31;
  return;
}



// ===== 802559dc FUN_802559dc =====

void FUN_802559dc(void)

{
  int in_r11;
  undefined4 unaff_r15;
  undefined4 unaff_r16;
  undefined4 unaff_r17;
  undefined4 unaff_r18;
  undefined4 unaff_r19;
  undefined4 unaff_r20;
  undefined4 unaff_r21;
  undefined4 unaff_r22;
  undefined4 unaff_r23;
  undefined4 unaff_r24;
  undefined4 unaff_r25;
  undefined4 unaff_r26;
  undefined4 unaff_r27;
  undefined4 unaff_r28;
  undefined4 unaff_r29;
  undefined4 unaff_r30;
  undefined4 unaff_r31;
  
  *(undefined4 *)(in_r11 + -0x44) = unaff_r15;
  *(undefined4 *)(in_r11 + -0x40) = unaff_r16;
  *(undefined4 *)(in_r11 + -0x3c) = unaff_r17;
  *(undefined4 *)(in_r11 + -0x38) = unaff_r18;
  *(undefined4 *)(in_r11 + -0x34) = unaff_r19;
  *(undefined4 *)(in_r11 + -0x30) = unaff_r20;
  *(undefined4 *)(in_r11 + -0x2c) = unaff_r21;
  *(undefined4 *)(in_r11 + -0x28) = unaff_r22;
  *(undefined4 *)(in_r11 + -0x24) = unaff_r23;
  *(undefined4 *)(in_r11 + -0x20) = unaff_r24;
  *(undefined4 *)(in_r11 + -0x1c) = unaff_r25;
  *(undefined4 *)(in_r11 + -0x18) = unaff_r26;
  *(undefined4 *)(in_r11 + -0x14) = unaff_r27;
  *(undefined4 *)(in_r11 + -0x10) = unaff_r28;
  *(undefined4 *)(in_r11 + -0xc) = unaff_r29;
  *(undefined4 *)(in_r11 + -8) = unaff_r30;
  *(undefined4 *)(in_r11 + -4) = unaff_r31;
  return;
}



// ===== 802559e0 FUN_802559e0 =====

void FUN_802559e0(void)

{
  int in_r11;
  undefined4 unaff_r16;
  undefined4 unaff_r17;
  undefined4 unaff_r18;
  undefined4 unaff_r19;
  undefined4 unaff_r20;
  undefined4 unaff_r21;
  undefined4 unaff_r22;
  undefined4 unaff_r23;
  undefined4 unaff_r24;
  undefined4 unaff_r25;
  undefined4 unaff_r26;
  undefined4 unaff_r27;
  undefined4 unaff_r28;
  undefined4 unaff_r29;
  undefined4 unaff_r30;
  undefined4 unaff_r31;
  
  *(undefined4 *)(in_r11 + -0x40) = unaff_r16;
  *(undefined4 *)(in_r11 + -0x3c) = unaff_r17;
  *(undefined4 *)(in_r11 + -0x38) = unaff_r18;
  *(undefined4 *)(in_r11 + -0x34) = unaff_r19;
  *(undefined4 *)(in_r11 + -0x30) = unaff_r20;
  *(undefined4 *)(in_r11 + -0x2c) = unaff_r21;
  *(undefined4 *)(in_r11 + -0x28) = unaff_r22;
  *(undefined4 *)(in_r11 + -0x24) = unaff_r23;
  *(undefined4 *)(in_r11 + -0x20) = unaff_r24;
  *(undefined4 *)(in_r11 + -0x1c) = unaff_r25;
  *(undefined4 *)(in_r11 + -0x18) = unaff_r26;
  *(undefined4 *)(in_r11 + -0x14) = unaff_r27;
  *(undefined4 *)(in_r11 + -0x10) = unaff_r28;
  *(undefined4 *)(in_r11 + -0xc) = unaff_r29;
  *(undefined4 *)(in_r11 + -8) = unaff_r30;
  *(undefined4 *)(in_r11 + -4) = unaff_r31;
  return;
}



// ===== 802559e4 FUN_802559e4 =====

void FUN_802559e4(void)

{
  int in_r11;
  undefined4 unaff_r17;
  undefined4 unaff_r18;
  undefined4 unaff_r19;
  undefined4 unaff_r20;
  undefined4 unaff_r21;
  undefined4 unaff_r22;
  undefined4 unaff_r23;
  undefined4 unaff_r24;
  undefined4 unaff_r25;
  undefined4 unaff_r26;
  undefined4 unaff_r27;
  undefined4 unaff_r28;
  undefined4 unaff_r29;
  undefined4 unaff_r30;
  undefined4 unaff_r31;
  
  *(undefined4 *)(in_r11 + -0x3c) = unaff_r17;
  *(undefined4 *)(in_r11 + -0x38) = unaff_r18;
  *(undefined4 *)(in_r11 + -0x34) = unaff_r19;
  *(undefined4 *)(in_r11 + -0x30) = unaff_r20;
  *(undefined4 *)(in_r11 + -0x2c) = unaff_r21;
  *(undefined4 *)(in_r11 + -0x28) = unaff_r22;
  *(undefined4 *)(in_r11 + -0x24) = unaff_r23;
  *(undefined4 *)(in_r11 + -0x20) = unaff_r24;
  *(undefined4 *)(in_r11 + -0x1c) = unaff_r25;
  *(undefined4 *)(in_r11 + -0x18) = unaff_r26;
  *(undefined4 *)(in_r11 + -0x14) = unaff_r27;
  *(undefined4 *)(in_r11 + -0x10) = unaff_r28;
  *(undefined4 *)(in_r11 + -0xc) = unaff_r29;
  *(undefined4 *)(in_r11 + -8) = unaff_r30;
  *(undefined4 *)(in_r11 + -4) = unaff_r31;
  return;
}



// ===== 802559e8 FUN_802559e8 =====

void FUN_802559e8(void)

{
  int in_r11;
  undefined4 unaff_r18;
  undefined4 unaff_r19;
  undefined4 unaff_r20;
  undefined4 unaff_r21;
  undefined4 unaff_r22;
  undefined4 unaff_r23;
  undefined4 unaff_r24;
  undefined4 unaff_r25;
  undefined4 unaff_r26;
  undefined4 unaff_r27;
  undefined4 unaff_r28;
  undefined4 unaff_r29;
  undefined4 unaff_r30;
  undefined4 unaff_r31;
  
  *(undefined4 *)(in_r11 + -0x38) = unaff_r18;
  *(undefined4 *)(in_r11 + -0x34) = unaff_r19;
  *(undefined4 *)(in_r11 + -0x30) = unaff_r20;
  *(undefined4 *)(in_r11 + -0x2c) = unaff_r21;
  *(undefined4 *)(in_r11 + -0x28) = unaff_r22;
  *(undefined4 *)(in_r11 + -0x24) = unaff_r23;
  *(undefined4 *)(in_r11 + -0x20) = unaff_r24;
  *(undefined4 *)(in_r11 + -0x1c) = unaff_r25;
  *(undefined4 *)(in_r11 + -0x18) = unaff_r26;
  *(undefined4 *)(in_r11 + -0x14) = unaff_r27;
  *(undefined4 *)(in_r11 + -0x10) = unaff_r28;
  *(undefined4 *)(in_r11 + -0xc) = unaff_r29;
  *(undefined4 *)(in_r11 + -8) = unaff_r30;
  *(undefined4 *)(in_r11 + -4) = unaff_r31;
  return;
}



// ===== 802559ec FUN_802559ec =====

void FUN_802559ec(void)

{
  int in_r11;
  undefined4 unaff_r19;
  undefined4 unaff_r20;
  undefined4 unaff_r21;
  undefined4 unaff_r22;
  undefined4 unaff_r23;
  undefined4 unaff_r24;
  undefined4 unaff_r25;
  undefined4 unaff_r26;
  undefined4 unaff_r27;
  undefined4 unaff_r28;
  undefined4 unaff_r29;
  undefined4 unaff_r30;
  undefined4 unaff_r31;
  
  *(undefined4 *)(in_r11 + -0x34) = unaff_r19;
  *(undefined4 *)(in_r11 + -0x30) = unaff_r20;
  *(undefined4 *)(in_r11 + -0x2c) = unaff_r21;
  *(undefined4 *)(in_r11 + -0x28) = unaff_r22;
  *(undefined4 *)(in_r11 + -0x24) = unaff_r23;
  *(undefined4 *)(in_r11 + -0x20) = unaff_r24;
  *(undefined4 *)(in_r11 + -0x1c) = unaff_r25;
  *(undefined4 *)(in_r11 + -0x18) = unaff_r26;
  *(undefined4 *)(in_r11 + -0x14) = unaff_r27;
  *(undefined4 *)(in_r11 + -0x10) = unaff_r28;
  *(undefined4 *)(in_r11 + -0xc) = unaff_r29;
  *(undefined4 *)(in_r11 + -8) = unaff_r30;
  *(undefined4 *)(in_r11 + -4) = unaff_r31;
  return;
}



// ===== 802559f0 FUN_802559f0 =====

void FUN_802559f0(void)

{
  int in_r11;
  undefined4 unaff_r20;
  undefined4 unaff_r21;
  undefined4 unaff_r22;
  undefined4 unaff_r23;
  undefined4 unaff_r24;
  undefined4 unaff_r25;
  undefined4 unaff_r26;
  undefined4 unaff_r27;
  undefined4 unaff_r28;
  undefined4 unaff_r29;
  undefined4 unaff_r30;
  undefined4 unaff_r31;
  
  *(undefined4 *)(in_r11 + -0x30) = unaff_r20;
  *(undefined4 *)(in_r11 + -0x2c) = unaff_r21;
  *(undefined4 *)(in_r11 + -0x28) = unaff_r22;
  *(undefined4 *)(in_r11 + -0x24) = unaff_r23;
  *(undefined4 *)(in_r11 + -0x20) = unaff_r24;
  *(undefined4 *)(in_r11 + -0x1c) = unaff_r25;
  *(undefined4 *)(in_r11 + -0x18) = unaff_r26;
  *(undefined4 *)(in_r11 + -0x14) = unaff_r27;
  *(undefined4 *)(in_r11 + -0x10) = unaff_r28;
  *(undefined4 *)(in_r11 + -0xc) = unaff_r29;
  *(undefined4 *)(in_r11 + -8) = unaff_r30;
  *(undefined4 *)(in_r11 + -4) = unaff_r31;
  return;
}



// ===== 802559f4 FUN_802559f4 =====

void FUN_802559f4(void)

{
  int in_r11;
  undefined4 unaff_r21;
  undefined4 unaff_r22;
  undefined4 unaff_r23;
  undefined4 unaff_r24;
  undefined4 unaff_r25;
  undefined4 unaff_r26;
  undefined4 unaff_r27;
  undefined4 unaff_r28;
  undefined4 unaff_r29;
  undefined4 unaff_r30;
  undefined4 unaff_r31;
  
  *(undefined4 *)(in_r11 + -0x2c) = unaff_r21;
  *(undefined4 *)(in_r11 + -0x28) = unaff_r22;
  *(undefined4 *)(in_r11 + -0x24) = unaff_r23;
  *(undefined4 *)(in_r11 + -0x20) = unaff_r24;
  *(undefined4 *)(in_r11 + -0x1c) = unaff_r25;
  *(undefined4 *)(in_r11 + -0x18) = unaff_r26;
  *(undefined4 *)(in_r11 + -0x14) = unaff_r27;
  *(undefined4 *)(in_r11 + -0x10) = unaff_r28;
  *(undefined4 *)(in_r11 + -0xc) = unaff_r29;
  *(undefined4 *)(in_r11 + -8) = unaff_r30;
  *(undefined4 *)(in_r11 + -4) = unaff_r31;
  return;
}



// ===== 802559f8 FUN_802559f8 =====

void FUN_802559f8(void)

{
  int in_r11;
  undefined4 unaff_r22;
  undefined4 unaff_r23;
  undefined4 unaff_r24;
  undefined4 unaff_r25;
  undefined4 unaff_r26;
  undefined4 unaff_r27;
  undefined4 unaff_r28;
  undefined4 unaff_r29;
  undefined4 unaff_r30;
  undefined4 unaff_r31;
  
  *(undefined4 *)(in_r11 + -0x28) = unaff_r22;
  *(undefined4 *)(in_r11 + -0x24) = unaff_r23;
  *(undefined4 *)(in_r11 + -0x20) = unaff_r24;
  *(undefined4 *)(in_r11 + -0x1c) = unaff_r25;
  *(undefined4 *)(in_r11 + -0x18) = unaff_r26;
  *(undefined4 *)(in_r11 + -0x14) = unaff_r27;
  *(undefined4 *)(in_r11 + -0x10) = unaff_r28;
  *(undefined4 *)(in_r11 + -0xc) = unaff_r29;
  *(undefined4 *)(in_r11 + -8) = unaff_r30;
  *(undefined4 *)(in_r11 + -4) = unaff_r31;
  return;
}



// ===== 802559fc FUN_802559fc =====

void FUN_802559fc(void)

{
  int in_r11;
  undefined4 unaff_r23;
  undefined4 unaff_r24;
  undefined4 unaff_r25;
  undefined4 unaff_r26;
  undefined4 unaff_r27;
  undefined4 unaff_r28;
  undefined4 unaff_r29;
  undefined4 unaff_r30;
  undefined4 unaff_r31;
  
  *(undefined4 *)(in_r11 + -0x24) = unaff_r23;
  *(undefined4 *)(in_r11 + -0x20) = unaff_r24;
  *(undefined4 *)(in_r11 + -0x1c) = unaff_r25;
  *(undefined4 *)(in_r11 + -0x18) = unaff_r26;
  *(undefined4 *)(in_r11 + -0x14) = unaff_r27;
  *(undefined4 *)(in_r11 + -0x10) = unaff_r28;
  *(undefined4 *)(in_r11 + -0xc) = unaff_r29;
  *(undefined4 *)(in_r11 + -8) = unaff_r30;
  *(undefined4 *)(in_r11 + -4) = unaff_r31;
  return;
}



// ===== 80255a00 FUN_80255a00 =====

void FUN_80255a00(void)

{
  int in_r11;
  undefined4 unaff_r24;
  undefined4 unaff_r25;
  undefined4 unaff_r26;
  undefined4 unaff_r27;
  undefined4 unaff_r28;
  undefined4 unaff_r29;
  undefined4 unaff_r30;
  undefined4 unaff_r31;
  
  *(undefined4 *)(in_r11 + -0x20) = unaff_r24;
  *(undefined4 *)(in_r11 + -0x1c) = unaff_r25;
  *(undefined4 *)(in_r11 + -0x18) = unaff_r26;
  *(undefined4 *)(in_r11 + -0x14) = unaff_r27;
  *(undefined4 *)(in_r11 + -0x10) = unaff_r28;
  *(undefined4 *)(in_r11 + -0xc) = unaff_r29;
  *(undefined4 *)(in_r11 + -8) = unaff_r30;
  *(undefined4 *)(in_r11 + -4) = unaff_r31;
  return;
}



// ===== 80255a04 FUN_80255a04 =====

void FUN_80255a04(void)

{
  int in_r11;
  undefined4 unaff_r25;
  undefined4 unaff_r26;
  undefined4 unaff_r27;
  undefined4 unaff_r28;
  undefined4 unaff_r29;
  undefined4 unaff_r30;
  undefined4 unaff_r31;
  
  *(undefined4 *)(in_r11 + -0x1c) = unaff_r25;
  *(undefined4 *)(in_r11 + -0x18) = unaff_r26;
  *(undefined4 *)(in_r11 + -0x14) = unaff_r27;
  *(undefined4 *)(in_r11 + -0x10) = unaff_r28;
  *(undefined4 *)(in_r11 + -0xc) = unaff_r29;
  *(undefined4 *)(in_r11 + -8) = unaff_r30;
  *(undefined4 *)(in_r11 + -4) = unaff_r31;
  return;
}



// ===== 80255a08 FUN_80255a08 =====

void FUN_80255a08(void)

{
  int in_r11;
  undefined4 unaff_r26;
  undefined4 unaff_r27;
  undefined4 unaff_r28;
  undefined4 unaff_r29;
  undefined4 unaff_r30;
  undefined4 unaff_r31;
  
  *(undefined4 *)(in_r11 + -0x18) = unaff_r26;
  *(undefined4 *)(in_r11 + -0x14) = unaff_r27;
  *(undefined4 *)(in_r11 + -0x10) = unaff_r28;
  *(undefined4 *)(in_r11 + -0xc) = unaff_r29;
  *(undefined4 *)(in_r11 + -8) = unaff_r30;
  *(undefined4 *)(in_r11 + -4) = unaff_r31;
  return;
}



// ===== 80255a0c FUN_80255a0c =====

void FUN_80255a0c(void)

{
  int in_r11;
  undefined4 unaff_r27;
  undefined4 unaff_r28;
  undefined4 unaff_r29;
  undefined4 unaff_r30;
  undefined4 unaff_r31;
  
  *(undefined4 *)(in_r11 + -0x14) = unaff_r27;
  *(undefined4 *)(in_r11 + -0x10) = unaff_r28;
  *(undefined4 *)(in_r11 + -0xc) = unaff_r29;
  *(undefined4 *)(in_r11 + -8) = unaff_r30;
  *(undefined4 *)(in_r11 + -4) = unaff_r31;
  return;
}



// ===== 80255a24 FUN_80255a24 =====

void FUN_80255a24(void)

{
  return;
}



// ===== 80255a28 FUN_80255a28 =====

void FUN_80255a28(void)

{
  return;
}



// ===== 80255a2c FUN_80255a2c =====

void FUN_80255a2c(void)

{
  return;
}



// ===== 80255a30 FUN_80255a30 =====

void FUN_80255a30(void)

{
  return;
}



// ===== 80255a34 FUN_80255a34 =====

void FUN_80255a34(void)

{
  return;
}



// ===== 80255a38 FUN_80255a38 =====

void FUN_80255a38(void)

{
  return;
}



// ===== 80255a3c FUN_80255a3c =====

void FUN_80255a3c(void)

{
  return;
}



// ===== 80255a40 FUN_80255a40 =====

void FUN_80255a40(void)

{
  return;
}



// ===== 80255a44 FUN_80255a44 =====

void FUN_80255a44(void)

{
  return;
}



// ===== 80255a48 FUN_80255a48 =====

void FUN_80255a48(void)

{
  return;
}



// ===== 80255a4c FUN_80255a4c =====

void FUN_80255a4c(void)

{
  return;
}



// ===== 80255a50 FUN_80255a50 =====

void FUN_80255a50(void)

{
  return;
}



// ===== 80255a54 FUN_80255a54 =====

void FUN_80255a54(void)

{
  return;
}



// ===== 80255a58 FUN_80255a58 =====

void FUN_80255a58(void)

{
  return;
}



// ===== 80255a70 FUN_80255a70 =====

undefined8 FUN_80255a70(uint param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  bool bVar13;
  
  iVar3 = countLeadingZeros(param_1);
  iVar9 = countLeadingZeros(param_2);
  if (param_1 == 0) {
    iVar3 = iVar9 + 0x20;
  }
  iVar9 = countLeadingZeros(param_3);
  iVar11 = countLeadingZeros(param_4);
  if (param_3 == 0) {
    iVar9 = iVar11 + 0x20;
  }
  if (iVar9 < iVar3) {
    return 0;
  }
  iVar11 = 0x40 - (iVar9 + 1);
  iVar9 = iVar3 + iVar11;
  iVar11 = (0x40 - iVar3) - iVar11;
  if (iVar11 < 0x20) {
    uVar7 = param_2 >> iVar11 | param_1 << 0x20 - iVar11;
    uVar6 = param_1 >> iVar11;
  }
  else {
    uVar7 = param_1 >> iVar11 + -0x20;
    uVar6 = 0;
  }
  if (iVar9 < 0x20) {
    uVar4 = param_1 << iVar9 | param_2 >> 0x20 - iVar9;
    uVar5 = param_2 << iVar9;
  }
  else {
    uVar4 = param_2 << iVar9 + -0x20;
    uVar5 = 0;
  }
  bVar12 = false;
  do {
    bVar13 = CARRY4(uVar5,(uint)bVar12);
    uVar1 = uVar5 + bVar12;
    bVar12 = CARRY4(uVar5,uVar1);
    uVar5 = uVar5 + uVar1;
    uVar1 = (uint)(bVar13 || bVar12);
    bVar13 = CARRY4(uVar4,uVar1);
    uVar1 = uVar4 + uVar1;
    bVar12 = CARRY4(uVar4,uVar1);
    uVar4 = uVar4 + uVar1;
    uVar1 = (uint)(bVar13 || bVar12);
    uVar2 = uVar7 + uVar1;
    uVar8 = uVar7 + uVar2;
    uVar1 = uVar6 * 2 + (uint)(CARRY4(uVar7,uVar1) || CARRY4(uVar7,uVar2));
    uVar2 = (uint)(uVar8 < param_4) + param_3;
    uVar10 = uVar1 - uVar2;
    uVar6 = uVar1;
    uVar7 = uVar8;
    if (-1 < (int)uVar10) {
      uVar6 = uVar10;
      uVar7 = uVar8 - param_4;
    }
    bVar12 = -1 < (int)uVar10 || uVar2 <= uVar1;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  uVar6 = uVar5 + bVar12;
  return CONCAT44(uVar4 * 2 + (uint)(CARRY4(uVar5,(uint)bVar12) || CARRY4(uVar5,uVar6)),
                  uVar5 + uVar6);
}



// ===== 80255b5c FUN_80255b5c =====

undefined8 FUN_80255b5c(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  bool bVar15;
  
  uVar9 = param_1 & 0x80000000;
  if (uVar9 != 0) {
    bVar14 = param_2 != 0;
    param_2 = -param_2;
    param_1 = -(bVar14 + param_1);
  }
  uVar12 = param_3 & 0x80000000;
  if (uVar12 != 0) {
    bVar14 = param_4 != 0;
    param_4 = -param_4;
    param_3 = -(bVar14 + param_3);
  }
  iVar3 = countLeadingZeros(param_1);
  iVar10 = countLeadingZeros(param_2);
  if (param_1 == 0) {
    iVar3 = iVar10 + 0x20;
  }
  iVar10 = countLeadingZeros(param_3);
  iVar13 = countLeadingZeros(param_4);
  if (param_3 == 0) {
    iVar10 = iVar13 + 0x20;
  }
  if (iVar10 < iVar3) {
    iVar10 = 0;
    iVar3 = 0;
  }
  else {
    iVar13 = 0x40 - (iVar10 + 1);
    iVar10 = iVar3 + iVar13;
    iVar13 = (0x40 - iVar3) - iVar13;
    if (iVar13 < 0x20) {
      uVar7 = param_2 >> iVar13 | param_1 << 0x20 - iVar13;
      uVar6 = param_1 >> iVar13;
    }
    else {
      uVar7 = param_1 >> iVar13 + -0x20;
      uVar6 = 0;
    }
    if (iVar10 < 0x20) {
      uVar4 = param_1 << iVar10 | param_2 >> 0x20 - iVar10;
      uVar5 = param_2 << iVar10;
    }
    else {
      uVar4 = param_2 << iVar10 + -0x20;
      uVar5 = 0;
    }
    bVar14 = false;
    do {
      bVar15 = CARRY4(uVar5,(uint)bVar14);
      uVar1 = uVar5 + bVar14;
      bVar14 = CARRY4(uVar5,uVar1);
      uVar5 = uVar5 + uVar1;
      uVar1 = (uint)(bVar15 || bVar14);
      bVar15 = CARRY4(uVar4,uVar1);
      uVar1 = uVar4 + uVar1;
      bVar14 = CARRY4(uVar4,uVar1);
      uVar4 = uVar4 + uVar1;
      uVar1 = (uint)(bVar15 || bVar14);
      uVar2 = uVar7 + uVar1;
      uVar8 = uVar7 + uVar2;
      uVar1 = uVar6 * 2 + (uint)(CARRY4(uVar7,uVar1) || CARRY4(uVar7,uVar2));
      uVar2 = (uVar8 < param_4) + param_3;
      uVar11 = uVar1 - uVar2;
      uVar6 = uVar1;
      uVar7 = uVar8;
      if (-1 < (int)uVar11) {
        uVar6 = uVar11;
        uVar7 = uVar8 - param_4;
      }
      bVar14 = -1 < (int)uVar11 || uVar2 <= uVar1;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    uVar6 = uVar5 + bVar14;
    iVar10 = uVar5 + uVar6;
    iVar3 = uVar4 * 2 + (uint)(CARRY4(uVar5,(uint)bVar14) || CARRY4(uVar5,uVar6));
    if (uVar9 != uVar12) {
      bVar14 = iVar10 != 0;
      iVar10 = -iVar10;
      iVar3 = -((uint)bVar14 + iVar3);
    }
  }
  return CONCAT44(iVar3,iVar10);
}



// ===== 80255c94 FUN_80255c94 =====

undefined8 FUN_80255c94(uint param_1,uint param_2,int param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  bool bVar13;
  
  iVar3 = countLeadingZeros(param_1);
  iVar9 = countLeadingZeros(param_2);
  if (param_1 == 0) {
    iVar3 = iVar9 + 0x20;
  }
  iVar9 = countLeadingZeros(param_3);
  iVar11 = countLeadingZeros(param_4);
  if (param_3 == 0) {
    iVar9 = iVar11 + 0x20;
  }
  if (iVar9 < iVar3) {
    return CONCAT44(param_1,param_2);
  }
  iVar11 = 0x40 - (iVar9 + 1);
  iVar9 = iVar3 + iVar11;
  iVar11 = (0x40 - iVar3) - iVar11;
  if (iVar11 < 0x20) {
    uVar7 = param_2 >> iVar11 | param_1 << 0x20 - iVar11;
    uVar6 = param_1 >> iVar11;
  }
  else {
    uVar7 = param_1 >> iVar11 + -0x20;
    uVar6 = 0;
  }
  if (iVar9 < 0x20) {
    uVar4 = param_1 << iVar9 | param_2 >> 0x20 - iVar9;
    uVar5 = param_2 << iVar9;
  }
  else {
    uVar4 = param_2 << iVar9 + -0x20;
    uVar5 = 0;
  }
  bVar12 = false;
  do {
    bVar13 = CARRY4(uVar5,(uint)bVar12);
    uVar1 = uVar5 + bVar12;
    bVar12 = CARRY4(uVar5,uVar1);
    uVar5 = uVar5 + uVar1;
    uVar1 = (uint)(bVar13 || bVar12);
    bVar13 = CARRY4(uVar4,uVar1);
    uVar1 = uVar4 + uVar1;
    bVar12 = CARRY4(uVar4,uVar1);
    uVar4 = uVar4 + uVar1;
    uVar1 = (uint)(bVar13 || bVar12);
    uVar2 = uVar7 + uVar1;
    uVar8 = uVar7 + uVar2;
    uVar1 = uVar6 * 2 + (uint)(CARRY4(uVar7,uVar1) || CARRY4(uVar7,uVar2));
    uVar2 = (uint)(uVar8 < param_4) + param_3;
    uVar10 = uVar1 - uVar2;
    uVar6 = uVar1;
    uVar7 = uVar8;
    if (-1 < (int)uVar10) {
      uVar6 = uVar10;
      uVar7 = uVar8 - param_4;
    }
    bVar12 = -1 < (int)uVar10 || uVar2 <= uVar1;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  return CONCAT44(uVar6,uVar7);
}



// ===== 80255d78 FUN_80255d78 =====

undefined8 FUN_80255d78(uint param_1,uint param_2,int param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  bool bVar11;
  bool bVar12;
  
  bVar1 = (int)param_1 < 0;
  if (bVar1) {
    bVar11 = param_2 != 0;
    param_2 = -param_2;
    param_1 = -(bVar11 + param_1);
  }
  if (param_3 < 0) {
    bVar11 = param_4 != 0;
    param_4 = -param_4;
    param_3 = -((uint)bVar11 + param_3);
  }
  iVar2 = countLeadingZeros(param_1);
  iVar8 = countLeadingZeros(param_2);
  if (param_1 == 0) {
    iVar2 = iVar8 + 0x20;
  }
  iVar8 = countLeadingZeros(param_3);
  iVar10 = countLeadingZeros(param_4);
  if (param_3 == 0) {
    iVar8 = iVar10 + 0x20;
  }
  if (iVar2 <= iVar8) {
    iVar10 = 0x40 - (iVar8 + 1);
    iVar8 = iVar2 + iVar10;
    iVar10 = (0x40 - iVar2) - iVar10;
    if (iVar10 < 0x20) {
      uVar6 = param_2 >> iVar10 | param_1 << 0x20 - iVar10;
      uVar5 = param_1 >> iVar10;
    }
    else {
      uVar6 = param_1 >> iVar10 + -0x20;
      uVar5 = 0;
    }
    if (iVar8 < 0x20) {
      uVar3 = param_1 << iVar8 | param_2 >> 0x20 - iVar8;
      uVar4 = param_2 << iVar8;
    }
    else {
      uVar3 = param_2 << iVar8 + -0x20;
      uVar4 = 0;
    }
    bVar11 = false;
    param_1 = uVar5;
    param_2 = uVar6;
    do {
      bVar12 = CARRY4(uVar4,(uint)bVar11);
      uVar5 = uVar4 + bVar11;
      bVar11 = CARRY4(uVar4,uVar5);
      uVar4 = uVar4 + uVar5;
      uVar5 = (uint)(bVar12 || bVar11);
      bVar12 = CARRY4(uVar3,uVar5);
      uVar5 = uVar3 + uVar5;
      bVar11 = CARRY4(uVar3,uVar5);
      uVar3 = uVar3 + uVar5;
      uVar5 = (uint)(bVar12 || bVar11);
      uVar6 = param_2 + uVar5;
      uVar7 = param_2 + uVar6;
      uVar5 = param_1 * 2 + (uint)(CARRY4(param_2,uVar5) || CARRY4(param_2,uVar6));
      uVar6 = (uint)(uVar7 < param_4) + param_3;
      uVar9 = uVar5 - uVar6;
      param_1 = uVar5;
      param_2 = uVar7;
      if (-1 < (int)uVar9) {
        param_1 = uVar9;
        param_2 = uVar7 - param_4;
      }
      bVar11 = -1 < (int)uVar9 || uVar6 <= uVar5;
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
  }
  if (bVar1) {
    bVar1 = param_2 != 0;
    param_2 = -param_2;
    param_1 = -(bVar1 + param_1);
  }
  return CONCAT44(param_1,param_2);
}



// ===== 80255e84 FUN_80255e84 =====

undefined8 FUN_80255e84(int param_1,uint param_2,int param_3)

{
  return CONCAT44(param_1 << param_3 | param_2 >> 0x20 - param_3 | param_2 << param_3 + -0x20,
                  param_2 << param_3);
}



// ===== 80255ea8 FUN_80255ea8 =====

undefined8 FUN_80255ea8(ulonglong param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint local_8;
  uint uStack_4;
  
  local_8 = (uint)(param_1 >> 0x20);
  uStack_4 = (uint)param_1;
  uVar2 = local_8 >> 0x14 & 0x7ff;
  if ((uVar2 < 0x3ff) || ((param_1 & 0x8000000000000000) != 0)) {
    uVar1 = 0;
    uStack_4 = 0;
  }
  else {
    uVar1 = local_8 & 0xfffff | 0x100000;
    iVar3 = uVar2 - 0x433;
    if (iVar3 < 0) {
      iVar3 = -iVar3;
      uStack_4 = uStack_4 >> iVar3 | uVar1 << uVar2 - 0x413 | uVar1 >> iVar3 + -0x20;
      uVar1 = uVar1 >> iVar3;
    }
    else if (iVar3 < 0xc) {
      uVar1 = uVar1 << iVar3 | uStack_4 >> 0x20 - iVar3 | uStack_4 << uVar2 - 0x453;
      uStack_4 = uStack_4 << iVar3;
    }
    else {
      uVar1 = 0xffffffff;
      uStack_4 = 0xffffffff;
    }
  }
  return CONCAT44(uVar1,uStack_4);
}



// ===== 80255f50 FUN_80255f50 =====

void FUN_80255f50(void)

{
  if (DAT_80570be8 == -2) {
    DAT_80570be8 = FUN_80255fc0(&PTR_PTR_80030864,&DAT_80579e40);
  }
  return;
}



// ===== 80255f8c FUN_80255f8c =====

void FUN_80255f8c(void)

{
  if (DAT_80570be8 != -2) {
    FUN_80255ff4(DAT_80570be8);
    DAT_80570be8 = -2;
  }
  return;
}



// ===== 80255fc0 FUN_80255fc0 =====

undefined4 FUN_80255fc0(undefined4 param_1,undefined4 param_2)

{
  if (DAT_805006d0 == 0) {
    DAT_805006c8 = param_1;
    DAT_805006cc = param_2;
    DAT_805006d0 = 1;
    return 0;
  }
  return 0xffffffff;
}



// ===== 80255ff4 FUN_80255ff4 =====

void FUN_80255ff4(int param_1)

{
  if (param_1 < 0) {
    return;
  }
  if (param_1 < 1) {
    (&DAT_805006c8)[param_1 * 3] = 0;
    (&DAT_805006cc)[param_1 * 3] = 0;
    (&DAT_805006d0)[param_1 * 3] = 0;
    return;
  }
  return;
}



// ===== 80256024 FUN_80256024 =====

undefined4 FUN_80256024(uint param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  if (DAT_805006d0 != 0) {
    for (puVar1 = DAT_805006c8; puVar1[3] != 0; puVar1 = puVar1 + 4) {
      if (((uint)puVar1[2] <= param_1) && (param_1 < (uint)(puVar1[2] + puVar1[3]))) {
        *param_2 = *puVar1;
        param_2[1] = puVar1[1];
        param_2[2] = 0;
        param_2[3] = 0;
        param_2[4] = 0;
        param_2[5] = 0;
        param_2[6] = DAT_805006cc;
        param_2[7] = DAT_805006d0;
        return 1;
      }
    }
  }
  return 0;
}



// ===== 802560ac FUN_802560ac =====

void FUN_802560ac(uint param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  ushort *puVar5;
  int *piVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  int local_28;
  int local_24;
  int local_20;
  int local_18;
  undefined4 local_10;
  
  *param_2 = 0;
  param_2[2] = 0;
  iVar2 = FUN_80256024(param_1,&local_28);
  if (iVar2 != 0) {
    iVar8 = 0;
    param_2[3] = local_20;
    param_2[4] = local_18;
    param_2[5] = local_10;
    uVar1 = param_1 - local_20;
    iVar2 = (local_24 - local_28) / 0xc + (local_24 - local_28 >> 0x1f);
    iVar2 = iVar2 - (iVar2 >> 0x1f);
    while (iVar8 <= iVar2) {
      iVar9 = (iVar8 + iVar2) / 2;
      uVar3 = *(uint *)(local_28 + iVar9 * 0xc);
      piVar6 = (int *)(local_28 + iVar9 * 0xc);
      if (uVar1 < uVar3) {
        iVar2 = iVar9 + -1;
      }
      else {
        if (uVar1 <= uVar3 + (piVar6[1] & 0x7fffffffU)) {
          param_2[1] = local_20 + uVar3;
          if (piVar6[1] < 0) {
            puVar5 = (ushort *)(piVar6 + 2);
          }
          else {
            puVar5 = (ushort *)(local_18 + piVar6[2]);
          }
          *param_2 = puVar5;
          uVar1 = uVar1 - *piVar6;
          if ((*puVar5 >> 3 & 1) == 0) {
            puVar4 = puVar5 + 1;
            while( true ) {
              if (*puVar4 == 0) {
                return;
              }
              if ((*puVar4 <= uVar1) && (uVar1 <= puVar4[1])) break;
              puVar4 = puVar4 + 3;
            }
            param_2[2] = (int)puVar5 + (uint)puVar4[2];
            return;
          }
          puVar7 = (uint *)(puVar5 + 2);
          while( true ) {
            uVar3 = *puVar7;
            if (uVar3 == 0) {
              return;
            }
            if ((uVar3 <= uVar1) && (uVar1 <= uVar3 + (uint)*(ushort *)(puVar7 + 1) * 4)) break;
            puVar7 = puVar7 + 2;
          }
          param_2[2] = (int)puVar5 + (uint)*(ushort *)((int)puVar7 + 6);
          return;
        }
        iVar8 = iVar9 + 1;
      }
    }
  }
  return;
}



// ===== 8025625c FUN_8025625c =====

byte FUN_8025625c(int *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  
  do {
    pbVar2 = (byte *)param_1[2];
    if ((pbVar2 != (byte *)0x0) && ((*pbVar2 & 0x80) == 0)) {
      switch(*pbVar2) {
      default:
        FUN_8025521c();
        break;
      case 2:
        param_1[2] = (int)(pbVar2 + 8);
        break;
      case 3:
        param_1[2] = (int)(pbVar2 + 0xc);
        break;
      case 4:
        param_1[2] = (int)(pbVar2 + 8);
        break;
      case 5:
        param_1[2] = (int)(pbVar2 + 0xc);
        break;
      case 6:
      case 7:
        param_1[2] = (int)(pbVar2 + 0xc);
        break;
      case 8:
        param_1[2] = (int)(pbVar2 + 0x10);
        break;
      case 9:
        param_1[2] = (int)(pbVar2 + 0x14);
        break;
      case 10:
        param_1[2] = (int)(pbVar2 + 8);
        break;
      case 0xb:
        param_1[2] = (int)(pbVar2 + 0xc);
        break;
      case 0xc:
        param_1[2] = (int)(pbVar2 + 0xc);
        break;
      case 0xd:
        param_1[2] = (int)(pbVar2 + 4);
        break;
      case 0xf:
        param_1[2] = (int)(pbVar2 + (uint)*(ushort *)(pbVar2 + 2) * 4 + 0xc);
        break;
      case 0x10:
        param_1[2] = (int)(pbVar2 + 0x10);
      }
      break;
    }
    iVar3 = *(int *)param_1[6];
    if ((int)(uint)*(ushort *)*param_1 >> 0xb != 0) {
      param_1[8] = *(int *)((iVar3 - (*(ushort *)*param_1 >> 3 & 0xf8)) + -4);
    }
    FUN_802560ac(*(uint *)(iVar3 + 4),param_1);
    if (*param_1 == 0) {
      FUN_8025521c();
    }
    param_1[6] = iVar3;
    if ((*(ushort *)*param_1 >> 4 & 1) != 0) {
      iVar3 = param_1[8];
    }
    param_1[7] = iVar3;
  } while (param_1[2] == 0);
  bVar1 = *(byte *)param_1[2] & 0x7f;
  if (bVar1 == 1) {
    pbVar2 = (byte *)(*param_1 + (uint)*(ushort *)((byte *)param_1[2] + 2));
    param_1[2] = (int)pbVar2;
    bVar1 = *pbVar2 & 0x7f;
  }
  return bVar1;
}



// ===== 8025640c FUN_8025640c =====

/* WARNING: Removing unreachable block (ram,0x802566f0) */
/* WARNING: Removing unreachable block (ram,0x802564d0) */
/* WARNING: Removing unreachable block (ram,0x80256870) */

void FUN_8025640c(void)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ushort uVar12;
  int iVar10;
  undefined4 *puVar11;
  int iVar13;
  int iVar14;
  undefined8 *puVar15;
  int iVar16;
  undefined8 *puVar17;
  int iVar18;
  undefined8 *puVar19;
  int iVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  
  uVar29 = FUN_80255a0c();
  iVar6 = (int)((ulonglong)uVar29 >> 0x20);
  uVar1 = *(ushort *)*(undefined4 *)uVar29;
  iVar13 = **(int **)(iVar6 + 0x284);
  uVar12 = uVar1 >> 1 & 1;
  uVar4 = uVar1 >> 6 & 0x1f;
  if (uVar12 == 0) {
    iVar8 = uVar4 << 3;
  }
  else {
    iVar8 = uVar4 << 4;
  }
  iVar8 = iVar13 - iVar8;
  if (uVar12 == 0) {
    iVar9 = -uVar4 + 0x20;
    iVar10 = 0;
    iVar14 = 0;
    if (iVar9 < 0x20) {
      if (8 < uVar4) {
        bVar3 = false;
        bVar2 = false;
        if ((iVar9 < 0x21) && (iVar9 < 0x7fffffff)) {
          bVar2 = true;
        }
        if ((bVar2) && (-uVar4 != 0x7fffffe0)) {
          bVar3 = true;
        }
        if (bVar3) {
          uVar4 = 0x1fU - iVar9 >> 3;
          puVar22 = (undefined8 *)(iVar6 + iVar9 * 0x10);
          if (iVar9 < 0x18) {
            do {
              iVar25 = iVar10 + 2;
              iVar20 = iVar10 + 3;
              *puVar22 = *(undefined8 *)(iVar8 + iVar14);
              iVar18 = iVar10 + 4;
              iVar16 = iVar10 + 5;
              iVar26 = iVar10 + 6;
              iVar7 = iVar10 + 7;
              puVar22[2] = *(undefined8 *)(iVar8 + (iVar10 + 1) * 8);
              iVar10 = iVar10 + 8;
              puVar22[4] = *(undefined8 *)(iVar8 + iVar25 * 8);
              iVar14 = iVar14 + 0x40;
              iVar9 = iVar9 + 8;
              puVar22[6] = *(undefined8 *)(iVar8 + iVar20 * 8);
              puVar22[8] = *(undefined8 *)(iVar8 + iVar18 * 8);
              puVar22[10] = *(undefined8 *)(iVar8 + iVar16 * 8);
              puVar22[0xc] = *(undefined8 *)(iVar8 + iVar26 * 8);
              puVar22[0xe] = *(undefined8 *)(iVar8 + iVar7 * 8);
              puVar22 = puVar22 + 0x10;
              uVar4 = uVar4 - 1;
            } while (uVar4 != 0);
          }
        }
      }
      iVar14 = 0x20 - iVar9;
      puVar15 = (undefined8 *)(iVar8 + iVar10 * 8);
      puVar22 = (undefined8 *)(iVar6 + iVar9 * 0x10);
      if (iVar9 < 0x20) {
        do {
          uVar28 = *puVar15;
          puVar15 = puVar15 + 1;
          *puVar22 = uVar28;
          puVar22 = puVar22 + 2;
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
      }
    }
  }
  else {
    iVar9 = -uVar4 + 0x20;
    iVar10 = 0;
    iVar14 = 0;
    if (iVar9 < 0x20) {
      if (8 < uVar4) {
        bVar3 = false;
        bVar2 = false;
        if ((iVar9 < 0x21) && (iVar9 < 0x7fffffff)) {
          bVar2 = true;
        }
        if ((bVar2) && (-uVar4 != 0x7fffffe0)) {
          bVar3 = true;
        }
        if (bVar3) {
          uVar4 = 0x1fU - iVar9 >> 3;
          puVar22 = (undefined8 *)(iVar6 + iVar9 * 0x10);
          if (iVar9 < 0x18) {
            do {
              *(undefined4 *)(puVar22 + 1) = *(undefined4 *)(iVar8 + iVar14 + 8);
              *(undefined4 *)((int)puVar22 + 0xc) = *(undefined4 *)(iVar8 + iVar14 + 0xc);
              puVar21 = (undefined8 *)(iVar8 + (iVar10 + 1) * 0x10);
              iVar7 = (iVar10 + 7) * 0x10;
              puVar24 = (undefined8 *)(iVar8 + (iVar10 + 2) * 0x10);
              *puVar22 = *(undefined8 *)(iVar8 + iVar14);
              puVar23 = (undefined8 *)(iVar8 + (iVar10 + 3) * 0x10);
              puVar19 = (undefined8 *)(iVar8 + (iVar10 + 4) * 0x10);
              puVar17 = (undefined8 *)(iVar8 + (iVar10 + 5) * 0x10);
              puVar15 = (undefined8 *)(iVar8 + (iVar10 + 6) * 0x10);
              iVar26 = iVar8 + iVar7;
              iVar10 = iVar10 + 8;
              *(undefined4 *)(puVar22 + 3) = *(undefined4 *)(puVar21 + 1);
              iVar14 = iVar14 + 0x80;
              iVar9 = iVar9 + 8;
              *(undefined4 *)((int)puVar22 + 0x1c) = *(undefined4 *)((int)puVar21 + 0xc);
              puVar22[2] = *puVar21;
              *(undefined4 *)(puVar22 + 5) = *(undefined4 *)(puVar24 + 1);
              *(undefined4 *)((int)puVar22 + 0x2c) = *(undefined4 *)((int)puVar24 + 0xc);
              puVar22[4] = *puVar24;
              *(undefined4 *)(puVar22 + 7) = *(undefined4 *)(puVar23 + 1);
              *(undefined4 *)((int)puVar22 + 0x3c) = *(undefined4 *)((int)puVar23 + 0xc);
              puVar22[6] = *puVar23;
              *(undefined4 *)(puVar22 + 9) = *(undefined4 *)(puVar19 + 1);
              *(undefined4 *)((int)puVar22 + 0x4c) = *(undefined4 *)((int)puVar19 + 0xc);
              puVar22[8] = *puVar19;
              *(undefined4 *)(puVar22 + 0xb) = *(undefined4 *)(puVar17 + 1);
              *(undefined4 *)((int)puVar22 + 0x5c) = *(undefined4 *)((int)puVar17 + 0xc);
              puVar22[10] = *puVar17;
              *(undefined4 *)(puVar22 + 0xd) = *(undefined4 *)(puVar15 + 1);
              *(undefined4 *)((int)puVar22 + 0x6c) = *(undefined4 *)((int)puVar15 + 0xc);
              puVar22[0xc] = *puVar15;
              *(undefined4 *)(puVar22 + 0xf) = *(undefined4 *)(iVar26 + 8);
              *(undefined4 *)((int)puVar22 + 0x7c) = *(undefined4 *)(iVar26 + 0xc);
              puVar22[0xe] = *(undefined8 *)(iVar8 + iVar7);
              puVar22 = puVar22 + 0x10;
              uVar4 = uVar4 - 1;
            } while (uVar4 != 0);
          }
        }
      }
      iVar14 = 0x20 - iVar9;
      puVar15 = (undefined8 *)(iVar8 + iVar10 * 0x10);
      puVar22 = (undefined8 *)(iVar6 + iVar9 * 0x10);
      if (iVar9 < 0x20) {
        do {
          *(undefined4 *)(puVar22 + 1) = *(undefined4 *)(puVar15 + 1);
          *(undefined4 *)((int)puVar22 + 0xc) = *(undefined4 *)((int)puVar15 + 0xc);
          uVar28 = *puVar15;
          puVar15 = puVar15 + 2;
          *puVar22 = uVar28;
          puVar22 = puVar22 + 2;
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
      }
    }
  }
  iVar10 = 0;
  iVar14 = 0;
  uVar4 = (int)(uint)*(ushort *)*(undefined4 *)uVar29 >> 0xb;
  iVar9 = -uVar4 + 0x20;
  iVar8 = iVar8 + uVar4 * -4;
  if (iVar9 < 0x20) {
    if (8 < uVar4) {
      bVar3 = false;
      bVar2 = false;
      if ((iVar9 < 0x21) && (iVar9 < 0x7fffffff)) {
        bVar2 = true;
      }
      if ((bVar2) && (-uVar4 != 0x7fffffe0)) {
        bVar3 = true;
      }
      if (bVar3) {
        uVar4 = 0x1fU - iVar9 >> 3;
        iVar7 = iVar6 + iVar9 * 4;
        if (iVar9 < 0x18) {
          do {
            iVar25 = iVar10 + 2;
            iVar27 = iVar10 + 3;
            *(undefined4 *)(iVar7 + 0x200) = *(undefined4 *)(iVar8 + iVar14);
            iVar20 = iVar10 + 4;
            iVar18 = iVar10 + 5;
            iVar16 = iVar10 + 6;
            iVar26 = iVar10 + 7;
            *(undefined4 *)(iVar7 + 0x204) = *(undefined4 *)(iVar8 + (iVar10 + 1) * 4);
            iVar10 = iVar10 + 8;
            *(undefined4 *)(iVar7 + 0x208) = *(undefined4 *)(iVar8 + iVar25 * 4);
            iVar14 = iVar14 + 0x20;
            iVar9 = iVar9 + 8;
            *(undefined4 *)(iVar7 + 0x20c) = *(undefined4 *)(iVar8 + iVar27 * 4);
            *(undefined4 *)(iVar7 + 0x210) = *(undefined4 *)(iVar8 + iVar20 * 4);
            *(undefined4 *)(iVar7 + 0x214) = *(undefined4 *)(iVar8 + iVar18 * 4);
            *(undefined4 *)(iVar7 + 0x218) = *(undefined4 *)(iVar8 + iVar16 * 4);
            *(undefined4 *)(iVar7 + 0x21c) = *(undefined4 *)(iVar8 + iVar26 * 4);
            iVar7 = iVar7 + 0x20;
            uVar4 = uVar4 - 1;
          } while (uVar4 != 0);
        }
      }
    }
    iVar14 = 0x20 - iVar9;
    puVar11 = (undefined4 *)(iVar8 + iVar10 * 4);
    iVar8 = iVar6 + iVar9 * 4;
    if (iVar9 < 0x20) {
      do {
        uVar5 = *puVar11;
        puVar11 = puVar11 + 1;
        *(undefined4 *)(iVar8 + 0x200) = uVar5;
        iVar8 = iVar8 + 4;
        iVar14 = iVar14 + -1;
      } while (iVar14 != 0);
    }
  }
  *(int *)(iVar6 + 0x284) = iVar13;
  FUN_80255a58();
  return;
}



// ===== 80256984 FUN_80256984 =====

void FUN_80256984(int param_1,int *param_2,byte *param_3)

{
  byte bVar1;
  ushort uVar2;
  undefined4 uVar3;
  short sVar4;
  char cVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  code *pcVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  
  do {
    while (pbVar12 = (byte *)param_2[2], pbVar12 == (byte *)0x0) {
      uVar6 = FUN_8025640c();
      FUN_802560ac(uVar6,param_2);
      if (*param_2 == 0) {
        FUN_8025521c();
      }
      if ((*(ushort *)*param_2 >> 4 & 1) == 0) {
        uVar3 = *(undefined4 *)(param_1 + 0x284);
      }
      else {
        uVar3 = *(undefined4 *)(param_1 + 0x27c);
      }
      *(undefined4 *)(param_1 + 0x288) = uVar3;
    }
    bVar1 = *pbVar12;
    switch(bVar1 & 0x7f) {
    default:
      FUN_8025521c();
      break;
    case 1:
      param_2[2] = *param_2 + (uint)*(ushort *)(pbVar12 + 2);
      break;
    case 2:
      (**(code **)(pbVar12 + 4))
                (*(int *)(param_1 + 0x288) + (int)*(short *)(pbVar12 + 2),0xffffffff);
      param_2[2] = param_2[2] + 8;
      break;
    case 3:
      if ((int)(uint)pbVar12[1] >> 7 == 0) {
        cVar5 = *(char *)(*(int *)(param_1 + 0x288) + (int)*(short *)(pbVar12 + 2));
      }
      else {
        cVar5 = (char)*(undefined4 *)(param_1 + *(short *)(pbVar12 + 2) * 4 + 0x200);
      }
      if (cVar5 != '\0') {
        (**(code **)(pbVar12 + 8))
                  (*(int *)(param_1 + 0x288) + (int)*(short *)(pbVar12 + 4),0xffffffff);
      }
      param_2[2] = param_2[2] + 0xc;
      break;
    case 4:
      if ((int)(uint)pbVar12[1] >> 7 == 0) {
        uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x288) + (int)*(short *)(pbVar12 + 2));
      }
      else {
        uVar3 = *(undefined4 *)(param_1 + *(short *)(pbVar12 + 2) * 4 + 0x200);
      }
      (**(code **)(pbVar12 + 4))(uVar3,0xffffffff);
      param_2[2] = param_2[2] + 8;
      break;
    case 5:
      uVar6 = (uint)*(ushort *)(pbVar12 + 4);
      uVar2 = *(ushort *)(pbVar12 + 6);
      iVar8 = *(int *)(param_1 + 0x288) + (int)*(short *)(pbVar12 + 2) + uVar2 * uVar6;
      for (; 0 < (int)uVar6; uVar6 = uVar6 - 1) {
        iVar8 = iVar8 - (uint)uVar2;
        (**(code **)(pbVar12 + 8))(iVar8,0xffffffff);
      }
      param_2[2] = param_2[2] + 0xc;
      break;
    case 6:
      if ((int)(uint)pbVar12[1] >> 7 == 0) {
        iVar8 = *(int *)(*(int *)(param_1 + 0x288) + (int)*(short *)(pbVar12 + 2));
      }
      else {
        iVar8 = *(int *)(param_1 + *(short *)(pbVar12 + 2) * 4 + 0x200);
      }
      (**(code **)(pbVar12 + 8))(iVar8 + *(int *)(pbVar12 + 4),0);
      param_2[2] = param_2[2] + 0xc;
      break;
    case 7:
      if ((int)(uint)pbVar12[1] >> 7 == 0) {
        iVar8 = *(int *)(*(int *)(param_1 + 0x288) + (int)*(short *)(pbVar12 + 2));
      }
      else {
        iVar8 = *(int *)(param_1 + *(short *)(pbVar12 + 2) * 4 + 0x200);
      }
      (**(code **)(pbVar12 + 8))(iVar8 + *(int *)(pbVar12 + 4),0xffffffff);
      param_2[2] = param_2[2] + 0xc;
      break;
    case 8:
      if ((pbVar12[1] >> 6 & 1) == 0) {
        iVar8 = *(int *)(*(int *)(param_1 + 0x288) + (int)*(short *)(pbVar12 + 4));
      }
      else {
        iVar8 = *(int *)(param_1 + *(short *)(pbVar12 + 4) * 4 + 0x200);
      }
      if ((char)pbVar12[1] < '\0') {
        sVar4 = (short)*(undefined4 *)(param_1 + *(short *)(pbVar12 + 2) * 4 + 0x200);
      }
      else {
        sVar4 = *(short *)(*(int *)(param_1 + 0x288) + (int)*(short *)(pbVar12 + 2));
      }
      if (sVar4 != 0) {
        (**(code **)(pbVar12 + 0xc))(iVar8 + *(int *)(pbVar12 + 8),0);
      }
      param_2[2] = param_2[2] + 0x10;
      break;
    case 9:
      if ((int)(uint)pbVar12[1] >> 7 == 0) {
        iVar8 = *(int *)(*(int *)(param_1 + 0x288) + (int)*(short *)(pbVar12 + 2));
      }
      else {
        iVar8 = *(int *)(param_1 + *(short *)(pbVar12 + 2) * 4 + 0x200);
      }
      iVar11 = *(int *)(pbVar12 + 8);
      iVar10 = *(int *)(pbVar12 + 0xc);
      iVar8 = iVar8 + *(int *)(pbVar12 + 4) + iVar10 * iVar11;
      for (; 0 < iVar11; iVar11 = iVar11 + -1) {
        iVar8 = iVar8 - iVar10;
        (**(code **)(pbVar12 + 0x10))(iVar8,0xffffffff);
      }
      param_2[2] = param_2[2] + 0x14;
      break;
    case 10:
      if ((int)(uint)pbVar12[1] >> 7 == 0) {
        uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x288) + (int)*(short *)(pbVar12 + 2));
      }
      else {
        uVar3 = *(undefined4 *)(param_1 + *(short *)(pbVar12 + 2) * 4 + 0x200);
      }
      (**(code **)(pbVar12 + 4))(uVar3);
      param_2[2] = param_2[2] + 8;
      break;
    case 0xb:
      if ((pbVar12[1] >> 6 & 1) == 0) {
        uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x288) + (int)*(short *)(pbVar12 + 4));
      }
      else {
        uVar3 = *(undefined4 *)(param_1 + *(short *)(pbVar12 + 4) * 4 + 0x200);
      }
      if ((char)pbVar12[1] < '\0') {
        cVar5 = (char)*(undefined4 *)(param_1 + *(short *)(pbVar12 + 2) * 4 + 0x200);
      }
      else {
        cVar5 = *(char *)(*(int *)(param_1 + 0x288) + (int)*(short *)(pbVar12 + 2));
      }
      if (cVar5 != '\0') {
        (**(code **)(pbVar12 + 8))(uVar3);
      }
      param_2[2] = param_2[2] + 0xc;
      break;
    case 0xc:
      if (param_3 == pbVar12) {
        return;
      }
      param_2[2] = (int)(pbVar12 + 0xc);
      break;
    case 0xd:
      piVar7 = (int *)(*(int *)(param_1 + 0x288) + (int)*(short *)(pbVar12 + 2));
      pcVar9 = (code *)piVar7[2];
      if (pcVar9 != (code *)0x0) {
        iVar8 = *piVar7;
        if (*(int *)(param_1 + 0x298) == iVar8) {
          *(code **)(param_1 + 0x29c) = pcVar9;
        }
        else {
          (*pcVar9)(iVar8,0xffffffff);
        }
      }
      param_2[2] = param_2[2] + 4;
      break;
    case 0xf:
      if (param_3 == pbVar12) {
        return;
      }
      param_2[2] = (int)(pbVar12 + (uint)*(ushort *)(pbVar12 + 2) * 4 + 0xc);
      break;
    case 0x10:
      if (param_3 == pbVar12) {
        return;
      }
      param_2[2] = (int)(pbVar12 + 0x10);
    }
    if ((bVar1 & 0x80) != 0) {
      param_2[2] = 0;
    }
  } while( true );
}



// ===== 80256e90 FUN_80256e90 =====

/* WARNING: Removing unreachable block (ram,0x80256f74) */
/* WARNING: Removing unreachable block (ram,0x80256f68) */
/* WARNING: Removing unreachable block (ram,0x80256f5c) */
/* WARNING: Removing unreachable block (ram,0x80256f50) */
/* WARNING: Removing unreachable block (ram,0x80256f44) */
/* WARNING: Removing unreachable block (ram,0x80256f38) */
/* WARNING: Removing unreachable block (ram,0x80256f2c) */
/* WARNING: Removing unreachable block (ram,0x80256f20) */
/* WARNING: Removing unreachable block (ram,0x80256f14) */
/* WARNING: Removing unreachable block (ram,0x80256f08) */
/* WARNING: Removing unreachable block (ram,0x80256efc) */
/* WARNING: Removing unreachable block (ram,0x80256ef0) */
/* WARNING: Removing unreachable block (ram,0x80256ee4) */
/* WARNING: Removing unreachable block (ram,0x80256ed8) */
/* WARNING: Removing unreachable block (ram,0x80256ecc) */
/* WARNING: Removing unreachable block (ram,0x80256ec0) */
/* WARNING: Removing unreachable block (ram,0x80256eb4) */
/* WARNING: Removing unreachable block (ram,0x80256ea8) */

void FUN_80256e90(int param_1)

{
  **(undefined4 **)(param_1 + 0x28c) = **(undefined4 **)(param_1 + 0x284);
  return;
}



// ===== 80256f94 FUN_80256f94 =====

/* WARNING: Removing unreachable block (ram,0x80257074) */

void FUN_80256f94(int param_1)

{
  bool bVar1;
  byte *pbVar2;
  undefined4 uVar3;
  byte bVar4;
  char cVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  int iVar8;
  char *pcVar9;
  int iStack_68;
  int local_64;
  ushort *local_60;
  undefined4 local_5c;
  byte *local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  ushort *local_48;
  undefined4 local_44;
  byte *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  
  FUN_802560ac(*(uint *)(param_1 + 0x290),&local_60);
  if (local_60 == (ushort *)0x0) {
    FUN_8025521c();
  }
  if ((*local_60 >> 4 & 1) == 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x284);
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x27c);
  }
  *(undefined4 *)(param_1 + 0x288) = uVar3;
  if (*(int *)(param_1 + 0x294) == 0) {
    local_48 = local_60;
    local_44 = local_5c;
    local_40 = local_58;
    local_3c = local_54;
    local_38 = local_50;
    local_34 = local_4c;
    local_30 = *(undefined4 *)(param_1 + 0x284);
    local_2c = *(int *)(param_1 + 0x288);
    local_28 = *(undefined4 *)(param_1 + 0x27c);
    if (local_58 == (byte *)0x0) {
      bVar4 = 0;
    }
    else {
      bVar4 = *local_58 & 0x7f;
    }
    while (bVar4 != 0xd) {
      if (bVar4 < 0xd) {
        if (bVar4 == 1) goto LAB_80257088;
      }
      else if ((0x10 < bVar4) || (bVar4 < 0xf)) {
LAB_80257088:
        FUN_8025521c();
        break;
      }
      bVar4 = FUN_8025625c((int *)&local_48);
    }
    puVar6 = (undefined4 *)(local_2c + *(short *)(local_40 + 2));
    *(undefined4 *)(param_1 + 0x294) = puVar6[1];
    *(undefined4 *)(param_1 + 0x298) = *puVar6;
    *(undefined4 *)(param_1 + 0x29c) = 0;
    *(undefined4 **)(param_1 + 0x2a0) = puVar6;
  }
  else {
    *(undefined4 *)(param_1 + 0x2a0) = 0;
  }
  local_48 = local_60;
  local_44 = local_5c;
  local_40 = local_58;
  local_3c = local_54;
  local_38 = local_50;
  local_34 = local_4c;
  local_30 = *(undefined4 *)(param_1 + 0x284);
  local_2c = *(undefined4 *)(param_1 + 0x288);
  local_28 = *(undefined4 *)(param_1 + 0x27c);
  if (local_58 == (byte *)0x0) {
    bVar4 = 0;
  }
  else {
    bVar4 = *local_58 & 0x7f;
  }
  do {
    pbVar2 = local_40;
    switch(bVar4) {
    case 0:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xd:
      break;
    default:
      FUN_8025521c();
LAB_80257258:
      pbVar2 = local_40;
      if (bVar4 == 0x10) {
        FUN_80256984(param_1,(int *)&local_60,local_40);
        puVar6 = (undefined4 *)(*(int *)(param_1 + 0x288) + *(int *)(pbVar2 + 0xc));
        *puVar6 = *(undefined4 *)(param_1 + 0x298);
        puVar6[1] = *(undefined4 *)(param_1 + 0x294);
        puVar6[2] = *(undefined4 *)(param_1 + 0x29c);
        if (**(char **)(param_1 + 0x294) == '*') {
          puVar6[3] = puVar6 + 4;
          puVar6[4] = **(int **)(param_1 + 0x298) + local_64;
        }
        else {
          puVar6[3] = *(int *)(param_1 + 0x298) + local_64;
        }
        FUN_80256e90(param_1);
      }
      else {
        FUN_80256984(param_1,(int *)&local_60,local_40);
        puVar6 = (undefined4 *)(*(int *)(param_1 + 0x288) + (int)*(short *)(pbVar2 + 10));
        *puVar6 = *(undefined4 *)(param_1 + 0x298);
        puVar6[1] = *(undefined4 *)(param_1 + 0x294);
        puVar6[2] = *(undefined4 *)(param_1 + 0x29c);
        if (**(char **)(param_1 + 0x294) == '*') {
          puVar6[3] = puVar6 + 4;
          puVar6[4] = **(int **)(param_1 + 0x298) + local_64;
        }
        else {
          puVar6[3] = *(int *)(param_1 + 0x298) + local_64;
        }
        FUN_80256e90(param_1);
      }
      return;
    case 0xc:
      uVar3 = FUN_80255228(*(char **)(param_1 + 0x294),*(char **)(local_40 + 4),&local_64);
      cVar5 = (char)uVar3;
      goto joined_r0x80257170;
    case 0xf:
      pcVar9 = *(char **)(param_1 + 0x294);
      pbVar7 = local_40;
      for (iVar8 = 0; iVar8 < (int)(uint)*(ushort *)(pbVar2 + 2); iVar8 = iVar8 + 1) {
        uVar3 = FUN_80255228(pcVar9,*(char **)(pbVar7 + 0xc),&iStack_68);
        if ((char)uVar3 != '\0') {
          bVar1 = true;
          goto LAB_802571e4;
        }
        pbVar7 = pbVar7 + 4;
      }
      bVar1 = false;
LAB_802571e4:
      pbVar2 = local_40;
      if (!bVar1) {
        FUN_80256984(param_1,(int *)&local_60,local_40);
        puVar6 = (undefined4 *)(*(int *)(pbVar2 + 8) + *(int *)(param_1 + 0x288));
        *puVar6 = *(undefined4 *)(param_1 + 0x298);
        puVar6[1] = *(undefined4 *)(param_1 + 0x294);
        puVar6[2] = *(undefined4 *)(param_1 + 0x29c);
        puVar6[5] = pbVar2;
        FUN_80256e90(param_1);
      }
      break;
    case 0x10:
      uVar3 = FUN_80255228(*(char **)(param_1 + 0x294),*(char **)(local_40 + 4),&local_64);
      cVar5 = (char)uVar3;
joined_r0x80257170:
      if (cVar5 != '\0') goto LAB_80257258;
    }
    bVar4 = FUN_8025625c((int *)&local_48);
  } while( true );
}



// ===== 80257394 FUN_80257394 =====

/* WARNING: Removing unreachable block (ram,0x80257484) */
/* WARNING: Removing unreachable block (ram,0x80257478) */
/* WARNING: Removing unreachable block (ram,0x8025746c) */
/* WARNING: Removing unreachable block (ram,0x80257460) */
/* WARNING: Removing unreachable block (ram,0x80257454) */
/* WARNING: Removing unreachable block (ram,0x80257448) */
/* WARNING: Removing unreachable block (ram,0x8025743c) */
/* WARNING: Removing unreachable block (ram,0x80257430) */
/* WARNING: Removing unreachable block (ram,0x80257424) */
/* WARNING: Removing unreachable block (ram,0x80257418) */
/* WARNING: Removing unreachable block (ram,0x8025740c) */
/* WARNING: Removing unreachable block (ram,0x80257400) */
/* WARNING: Removing unreachable block (ram,0x802573f4) */
/* WARNING: Removing unreachable block (ram,0x802573e8) */
/* WARNING: Removing unreachable block (ram,0x802573dc) */
/* WARNING: Removing unreachable block (ram,0x802573d0) */
/* WARNING: Removing unreachable block (ram,0x802573c4) */
/* WARNING: Removing unreachable block (ram,0x802573b8) */

void FUN_80257394(void)

{
  double in_f14;
  double in_f15;
  double in_f16;
  double in_f17;
  double in_f18;
  double in_f19;
  double in_f20;
  double in_f21;
  double in_f22;
  double in_f23;
  double in_f24;
  double in_f25;
  double in_f26;
  double in_f27;
  double in_f28;
  double in_f29;
  double in_f30;
  double in_f31;
  double in_ps14_1;
  double in_ps15_1;
  double in_ps16_1;
  double in_ps17_1;
  double in_ps18_1;
  double in_ps19_1;
  double in_ps20_1;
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
  undefined1 auStack_2a8 [232];
  float local_1c0;
  float fStack_1bc;
  float local_1b0;
  float fStack_1ac;
  float local_1a0;
  float fStack_19c;
  float local_190;
  float fStack_18c;
  float local_180;
  float fStack_17c;
  float local_170;
  float fStack_16c;
  float local_160;
  float fStack_15c;
  float local_150;
  float fStack_14c;
  float local_140;
  float fStack_13c;
  float local_130;
  float fStack_12c;
  float local_120;
  float fStack_11c;
  float local_110;
  float fStack_10c;
  float local_100;
  float fStack_fc;
  float local_f0;
  float fStack_ec;
  float local_e0;
  float fStack_dc;
  float local_d0;
  float fStack_cc;
  float local_c0;
  float fStack_bc;
  float local_b0;
  float fStack_ac;
  undefined4 local_74;
  
  local_74 = 0x80578640;
  local_1c0 = (float)in_f14;
  fStack_1bc = (float)in_ps14_1;
  local_1b0 = (float)in_f15;
  fStack_1ac = (float)in_ps15_1;
  local_1a0 = (float)in_f16;
  fStack_19c = (float)in_ps16_1;
  local_190 = (float)in_f17;
  fStack_18c = (float)in_ps17_1;
  local_180 = (float)in_f18;
  fStack_17c = (float)in_ps18_1;
  local_170 = (float)in_f19;
  fStack_16c = (float)in_ps19_1;
  local_160 = (float)in_f20;
  fStack_15c = (float)in_ps20_1;
  local_150 = (float)in_f21;
  fStack_14c = (float)in_ps21_1;
  local_140 = (float)in_f22;
  fStack_13c = (float)in_ps22_1;
  local_130 = (float)in_f23;
  fStack_12c = (float)in_ps23_1;
  local_120 = (float)in_f24;
  fStack_11c = (float)in_ps24_1;
  local_110 = (float)in_f25;
  fStack_10c = (float)in_ps25_1;
  local_100 = (float)in_f26;
  fStack_fc = (float)in_ps26_1;
  local_f0 = (float)in_f27;
  fStack_ec = (float)in_ps27_1;
  local_e0 = (float)in_f28;
  fStack_dc = (float)in_ps28_1;
  local_d0 = (float)in_f29;
  fStack_cc = (float)in_ps29_1;
  local_c0 = (float)in_f30;
  fStack_bc = (float)in_ps30_1;
  local_b0 = (float)in_f31;
  fStack_ac = (float)in_ps31_1;
  FUN_80256f94((int)auStack_2a8);
  return;
}



// ===== 802574d8 FUN_802574d8 =====

void FUN_802574d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_r4;
  undefined8 uVar4;
  undefined4 in_stack_ffffffe8;
  
  if (DAT_80570a48 == -1) {
    uVar4 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_GCN_Mem_Alloc_c___InitDefaultHea_8033cac8,param_10,param_11,param_12,
                         param_13,param_14,param_15,param_16,in_stack_ffffffe8);
    FUN_80228554(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_Metrowerks_CW_runtime_library_in_8033cafe,extraout_r4,param_11,param_12,param_13,
                 param_14,param_15,param_16,in_stack_ffffffe8);
    uVar1 = FUN_802271d8();
    uVar2 = FUN_802271c0();
    iVar3 = FUN_802270d4(uVar1,uVar2,1);
    FUN_80227208(iVar3);
    iVar3 = FUN_80227144(iVar3 + 0x1fU & 0xffffffe0,uVar2 & 0xffffffe0);
    FUN_802270c4(iVar3);
    FUN_80227208(uVar2 & 0xffffffe0);
  }
  FUN_8022704c(DAT_80570a48,param_9);
  return;
}



// ===== 80257590 FUN_80257590 =====

void FUN_80257590(int param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  
  uVar6 = *param_2 & 0xfffffff8;
  *param_2 = *param_2 & 0xfffffffd;
  *(uint *)((int)param_2 + uVar6) = *(uint *)((int)param_2 + uVar6) & 0xfffffffb;
  *(uint *)((int)param_2 + (uVar6 - 4)) = uVar6;
  puVar1 = (uint *)(param_1 + (*(uint *)(param_1 + 0xc) & 0xfffffff8) + -4);
  if (*puVar1 == 0) {
    *puVar1 = (uint)param_2;
    param_2[2] = (uint)param_2;
    param_2[3] = (uint)param_2;
  }
  else {
    uVar6 = *(uint *)(*puVar1 + 8);
    param_2[2] = uVar6;
    *(uint **)(uVar6 + 0xc) = param_2;
    param_2[3] = *puVar1;
    *(uint **)(*puVar1 + 8) = param_2;
    *puVar1 = (uint)param_2;
    if (((*param_2 & 4) == 0) && (uVar6 = param_2[-1], (uVar6 & 2) == 0)) {
      puVar4 = (uint *)((int)param_2 - uVar6);
      uVar2 = *puVar4;
      uVar5 = uVar2 & 7;
      *puVar4 = uVar5;
      *puVar4 = uVar6 + (*param_2 & 0xfffffff8) & 0xfffffff8 | uVar5;
      if ((uVar2 & 2) == 0) {
        iVar3 = uVar6 + (*param_2 & 0xfffffff8);
        *(int *)((int)puVar4 + iVar3 + -4) = iVar3;
      }
      if ((uint *)*puVar1 == param_2) {
        *puVar1 = ((uint *)*puVar1)[3];
      }
      *(uint *)(param_2[3] + 8) = param_2[2];
      *(uint *)(*(int *)(param_2[3] + 8) + 0xc) = param_2[3];
      param_2 = puVar4;
    }
    *puVar1 = (uint)param_2;
    FUN_802576e0(param_2,(int *)puVar1);
  }
  if (*(uint *)(param_1 + 8) < (*(uint *)*puVar1 & 0xfffffff8)) {
    *(uint *)(param_1 + 8) = *(uint *)*puVar1 & 0xfffffff8;
  }
  return;
}



// ===== 802576e0 FUN_802576e0 =====

void FUN_802576e0(uint *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = *param_1;
  uVar2 = uVar1 & 0xfffffff8;
  iVar3 = (int)param_1 + uVar2;
  if ((*(uint *)((int)param_1 + uVar2) & 2) != 0) {
    return;
  }
  uVar2 = uVar2 + (*(uint *)((int)param_1 + uVar2) & 0xfffffff8);
  *param_1 = uVar2 | uVar1 & 7;
  if ((uVar1 & 2) == 0) {
    *(uint *)((int)param_1 + (uVar2 - 4)) = uVar2;
  }
  if ((*param_1 & 2) == 0) {
    *(uint *)((int)param_1 + uVar2) = *(uint *)((int)param_1 + uVar2) & 0xfffffffb;
  }
  else {
    *(uint *)((int)param_1 + uVar2) = *(uint *)((int)param_1 + uVar2) | 4;
  }
  if (*param_2 == iVar3) {
    *param_2 = *(int *)(*param_2 + 0xc);
  }
  if (*param_2 == iVar3) {
    *param_2 = 0;
  }
  *(undefined4 *)(*(int *)(iVar3 + 0xc) + 8) = *(undefined4 *)(iVar3 + 8);
  *(undefined4 *)(*(int *)(iVar3 + 8) + 0xc) = *(undefined4 *)(iVar3 + 0xc);
  return;
}



// ===== 80257788 FUN_80257788 =====

void FUN_80257788(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,int *param_10,uint param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined8 uVar8;
  
  iVar6 = 0;
  for (puVar4 = &DAT_8033cb38; *puVar4 < param_11; puVar4 = puVar4 + 1) {
    iVar6 = iVar6 + 1;
  }
  piVar5 = param_10 + -1;
  piVar3 = (int *)param_10[-1];
  if (piVar3[3] == 0) {
    if ((int *)param_9[iVar6 * 2 + 2] != piVar3) {
      if ((int *)param_9[iVar6 * 2 + 1] == piVar3) {
        param_9[iVar6 * 2 + 2] = *(int *)param_9[iVar6 * 2 + 2];
        param_9[iVar6 * 2 + 1] = *(undefined4 *)param_9[iVar6 * 2 + 1];
      }
      else {
        *(int *)(*piVar3 + 4) = piVar3[1];
        *(int *)piVar3[1] = *piVar3;
        piVar7 = (int *)param_9[iVar6 * 2 + 2];
        piVar3[1] = (int)piVar7;
        iVar1 = *piVar7;
        *piVar3 = iVar1;
        *(int **)(iVar1 + 4) = piVar3;
        *(int **)piVar3[1] = piVar3;
        param_9[iVar6 * 2 + 2] = piVar3;
      }
    }
  }
  *param_10 = piVar3[3];
  piVar3[3] = (int)piVar5;
  iVar1 = piVar3[4];
  piVar3[4] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    if ((int *)param_9[iVar6 * 2 + 2] == piVar3) {
      param_9[iVar6 * 2 + 2] = piVar3[1];
    }
    if ((int *)param_9[iVar6 * 2 + 1] == piVar3) {
      param_9[iVar6 * 2 + 1] = *piVar3;
    }
    *(int *)(*piVar3 + 4) = piVar3[1];
    *(int *)piVar3[1] = *piVar3;
    if ((int *)param_9[iVar6 * 2 + 2] == piVar3) {
      param_9[iVar6 * 2 + 2] = 0;
    }
    if ((int *)param_9[iVar6 * 2 + 1] == piVar3) {
      param_9[iVar6 * 2 + 1] = 0;
    }
    piVar7 = (int *)(piVar3[-1] & 0xfffffffe);
    uVar8 = FUN_80257590((int)piVar7,(uint *)(piVar3 + -2));
    iVar1 = 0;
    if (((piVar7[4] & 2U) == 0) && ((piVar7[4] & 0xfffffff8U) == (piVar7[3] & 0xfffffff8U) - 0x18))
    {
      iVar1 = 1;
    }
    if (iVar1 != 0) {
      piVar3 = (int *)piVar7[1];
      if (piVar3 == piVar7) {
        piVar3 = (int *)0x0;
      }
      if ((int *)*param_9 == piVar7) {
        *param_9 = piVar3;
      }
      if (piVar3 != (int *)0x0) {
        iVar2 = *piVar7;
        *piVar3 = iVar2;
        *(int **)(iVar2 + 4) = piVar3;
      }
      piVar7[1] = 0;
      *piVar7 = 0;
      FUN_802574d8(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar7,piVar3,
                   iVar1,piVar5,iVar6,param_14,param_15,param_16);
    }
  }
  return;
}



// ===== 80257974 FUN_80257974 =====

void FUN_80257974(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined8 uVar6;
  
  if (DAT_805719b8 == '\0') {
    FUN_8000443c(-0x7faff928,0,0x34);
    DAT_805719b8 = '\x01';
  }
  if (param_9 != (int *)0x0) {
    if ((param_9[-1] & 1U) == 0) {
      uVar3 = *(uint *)(param_9[-1] + 8);
    }
    else {
      uVar3 = (param_9[-2] & 0xfffffff8U) - 8;
    }
    if (uVar3 < 0x45) {
      FUN_80257788(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_805006d8,
                   param_9,uVar3,param_12,param_13,param_14,param_15,param_16);
    }
    else {
      piVar5 = (int *)(param_9[-1] & 0xfffffffe);
      uVar6 = FUN_80257590((int)piVar5,(uint *)(param_9 + -2));
      iVar4 = 0;
      if (((piVar5[4] & 2U) == 0) && ((piVar5[4] & 0xfffffff8U) == (piVar5[3] & 0xfffffff8U) - 0x18)
         ) {
        iVar4 = 1;
      }
      if (iVar4 != 0) {
        piVar2 = (int *)piVar5[1];
        if (piVar2 == piVar5) {
          piVar2 = (int *)0x0;
        }
        if (DAT_805006d8 == piVar5) {
          DAT_805006d8 = piVar2;
        }
        if (piVar2 != (int *)0x0) {
          iVar1 = *piVar5;
          *piVar2 = iVar1;
          *(int **)(iVar1 + 4) = piVar2;
        }
        piVar5[1] = 0;
        *piVar5 = 0;
        FUN_802574d8(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar5,
                     piVar2,iVar4,param_12,param_13,param_14,param_15,param_16);
      }
    }
  }
  return;
}



// ===== 80257aa4 FUN_80257aa4 =====

void FUN_80257aa4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)&DAT_8038e8b0;
  while( true ) {
    piVar2 = piVar1;
    if (piVar2 == (int *)0x0) break;
    if (((uint)piVar2[1] >> 0x16 & 7) != 0) {
      FUN_80258b5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    piVar1 = (int *)piVar2[0x13];
    if (*(char *)(piVar2 + 3) == '\0') {
      piVar2[1] = piVar2[1] & 0xfe3fffffU | 0xc00000;
      if ((piVar1 != (int *)0x0) && (*(char *)(piVar1 + 3) != '\0')) {
        piVar2[0x13] = 0;
      }
    }
    else {
      param_1 = FUN_80257974(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,
                             param_10,param_11,param_12,param_13,param_14,param_15,param_16);
      param_10 = extraout_r4;
    }
  }
  return;
}



// ===== 80257b48 FUN_80257b48 =====

undefined4 FUN_80257b48(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  puVar2 = (undefined4 *)&DAT_8038e8b0;
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) break;
    if ((((uint)puVar2[1] >> 0x16 & 7) != 0) && (iVar1 = FUN_80258c18(puVar2), iVar1 != 0)) {
      uVar3 = 0xffffffff;
    }
    puVar2 = (undefined4 *)puVar2[0x13];
  }
  return uVar3;
}



// ===== 80257bb4 FUN_80257bb4 =====

void FUN_80257bb4(undefined1 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined8 uVar6;
  longlong lVar7;
  
  lVar7 = CONCAT44(param_3,param_4);
  *param_1 = 0;
  param_1[4] = 0;
  while( true ) {
    uVar5 = (uint)((ulonglong)lVar7 >> 0x20);
    if (lVar7 == 0) break;
    uVar6 = FUN_80255c94(uVar5,(uint)lVar7,0,10);
    bVar1 = param_1[4];
    param_1[bVar1 + 5] = (char)uVar6;
    param_1[4] = bVar1 + 1;
    lVar7 = FUN_80255a70(uVar5,(uint)lVar7,0,10);
  }
  puVar3 = param_1 + (byte)param_1[4] + 5;
  for (puVar4 = param_1 + 5; puVar3 = puVar3 + -1, puVar4 < puVar3; puVar4 = puVar4 + 1) {
    uVar2 = *puVar4;
    *puVar4 = *puVar3;
    *puVar3 = uVar2;
  }
  *(ushort *)(param_1 + 2) = (byte)param_1[4] - 1;
  return;
}



// ===== 80257c90 FUN_80257c90 =====

void FUN_80257c90(undefined1 *param_1,int param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte bVar15;
  byte bVar16;
  char cVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  byte *pbVar26;
  int iVar27;
  uint uVar28;
  byte abStack_58 [76];
  
  uVar22 = 0;
  iVar23 = (uint)*(byte *)(param_2 + 4) + (uint)*(byte *)(param_3 + 4);
  pbVar20 = abStack_58 + iVar23;
  *param_1 = 0;
  pbVar19 = pbVar20;
  while (iVar24 = iVar23 + -1, 0 < iVar24) {
    iVar27 = *(byte *)(param_3 + 4) - 1;
    iVar25 = (iVar24 - iVar27) + -1;
    if (iVar25 < 0) {
      iVar25 = 0;
      iVar27 = iVar23 + -2;
    }
    uVar21 = (uint)*(byte *)(param_2 + 4) - iVar25;
    pbVar18 = (byte *)(param_3 + iVar27 + 5);
    pbVar26 = (byte *)(param_2 + iVar25 + 5);
    uVar28 = iVar27 + 1U;
    if ((int)uVar21 < (int)(iVar27 + 1U)) {
      uVar28 = uVar21;
    }
    if (0 < (int)uVar28) {
      uVar21 = uVar28 >> 3;
      if (uVar21 != 0) {
        do {
          bVar15 = *pbVar26;
          bVar16 = *pbVar18;
          pbVar1 = pbVar26 + 1;
          pbVar2 = pbVar18 + -1;
          pbVar3 = pbVar26 + 2;
          pbVar4 = pbVar18 + -2;
          pbVar5 = pbVar26 + 3;
          pbVar6 = pbVar18 + -3;
          pbVar7 = pbVar26 + 4;
          pbVar8 = pbVar18 + -4;
          pbVar9 = pbVar26 + 5;
          pbVar10 = pbVar18 + -5;
          pbVar11 = pbVar26 + 6;
          pbVar12 = pbVar18 + -6;
          pbVar13 = pbVar26 + 7;
          pbVar14 = pbVar18 + -7;
          pbVar26 = pbVar26 + 8;
          pbVar18 = pbVar18 + -8;
          uVar22 = uVar22 + (uint)bVar15 * (uint)bVar16 + (uint)*pbVar1 * (uint)*pbVar2 +
                   (uint)*pbVar3 * (uint)*pbVar4 + (uint)*pbVar5 * (uint)*pbVar6 +
                   (uint)*pbVar7 * (uint)*pbVar8 + (uint)*pbVar9 * (uint)*pbVar10 +
                   (uint)*pbVar11 * (uint)*pbVar12 + (uint)*pbVar13 * (uint)*pbVar14;
          uVar21 = uVar21 - 1;
        } while (uVar21 != 0);
        uVar28 = uVar28 & 7;
        if (uVar28 == 0) goto LAB_80257de0;
      }
      do {
        bVar15 = *pbVar26;
        pbVar26 = pbVar26 + 1;
        bVar16 = *pbVar18;
        pbVar18 = pbVar18 + -1;
        uVar22 = uVar22 + (uint)bVar15 * (uint)bVar16;
        uVar28 = uVar28 - 1;
      } while (uVar28 != 0);
    }
LAB_80257de0:
    uVar28 = uVar22 / 10;
    cVar17 = (char)uVar22;
    uVar22 = uVar22 / 10;
    pbVar19 = pbVar19 + -1;
    *pbVar19 = cVar17 + (char)uVar28 * -10;
    iVar23 = iVar24;
  }
  *(short *)(param_1 + 2) = *(short *)(param_2 + 2) + *(short *)(param_3 + 2);
  if (uVar22 != 0) {
    pbVar19 = pbVar19 + -1;
    *pbVar19 = (byte)uVar22;
    *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
  }
  iVar23 = 0;
  for (; (iVar23 < 0x24 && (pbVar19 < pbVar20)); pbVar19 = pbVar19 + 1) {
    param_1[iVar23 + 5] = *pbVar19;
    iVar23 = iVar23 + 1;
  }
  param_1[4] = (char)iVar23;
  if ((pbVar19 < pbVar20) && (4 < *pbVar19)) {
    if (*pbVar19 == 5) {
      pbVar18 = pbVar19 + 1;
      iVar23 = (int)pbVar20 - (int)pbVar18;
      if (pbVar18 < pbVar20) {
        do {
          if (*pbVar18 != 0) goto LAB_80257eac;
          pbVar18 = pbVar18 + 1;
          iVar23 = iVar23 + -1;
        } while (iVar23 != 0);
      }
      if ((pbVar19[-1] & 1) == 0) {
        return;
      }
    }
LAB_80257eac:
    pbVar19 = param_1 + 5 + (byte)param_1[4];
    while( true ) {
      pbVar19 = pbVar19 + -1;
      if (*pbVar19 < 9) break;
      if (pbVar19 == param_1 + 5) {
        *pbVar19 = 1;
        *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
        return;
      }
      *pbVar19 = 0;
    }
    *pbVar19 = *pbVar19 + 1;
  }
  return;
}



// ===== 80257f18 FUN_80257f18 =====

void FUN_80257f18(undefined1 *param_1,char *param_2,undefined2 param_3)

{
  char cVar1;
  byte *pbVar2;
  int iVar3;
  
  *(undefined2 *)(param_1 + 2) = param_3;
  *param_1 = 0;
  iVar3 = 0;
  for (; (iVar3 < 0x24 && (*param_2 != '\0')); param_2 = param_2 + 1) {
    param_1[iVar3 + 5] = *param_2 + -0x30;
    iVar3 = iVar3 + 1;
  }
  cVar1 = *param_2;
  param_1[4] = (char)iVar3;
  if (cVar1 == '\0') {
    return;
  }
  if (cVar1 < '\x05') {
    return;
  }
  if (cVar1 < '\x06') {
    do {
      param_2 = param_2 + 1;
      if (*param_2 == '\0') {
        if ((param_1[iVar3 + 4] & 1) == 0) {
          return;
        }
        break;
      }
    } while (*param_2 == '0');
  }
  pbVar2 = param_1 + 5 + (byte)param_1[4];
  while( true ) {
    pbVar2 = pbVar2 + -1;
    if (*pbVar2 < 9) {
      *pbVar2 = *pbVar2 + 1;
      return;
    }
    if (pbVar2 == param_1 + 5) break;
    *pbVar2 = 0;
  }
  *pbVar2 = 1;
  *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
  return;
}



// ===== 80258004 FUN_80258004 =====

void FUN_80258004(undefined2 *param_1,uint param_2)

{
  undefined2 local_68;
  undefined2 local_66;
  undefined2 local_64;
  undefined2 local_62;
  undefined2 local_60;
  undefined2 local_5e;
  undefined2 local_5c;
  undefined2 local_5a;
  undefined2 local_58;
  undefined2 local_56;
  undefined2 local_54;
  undefined2 local_52;
  undefined2 local_50;
  undefined2 local_4e;
  undefined2 local_4c;
  undefined2 local_4a;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 auStack_3c [26];
  
  switch(param_2) {
  case 0:
    FUN_80257f18((undefined1 *)param_1,&DAT_8033cbef,0);
    break;
  case 1:
    FUN_80257f18((undefined1 *)param_1,&DAT_8033cbf1,0);
    break;
  case 2:
    FUN_80257f18((undefined1 *)param_1,&DAT_8033cbf3,0);
    break;
  case 3:
    FUN_80257f18((undefined1 *)param_1,&DAT_8033cbf5,0);
    break;
  case 4:
    FUN_80257f18((undefined1 *)param_1,&DAT_8033cbf7,1);
    break;
  case 5:
    FUN_80257f18((undefined1 *)param_1,&DAT_8033cbfa,1);
    break;
  case 6:
    FUN_80257f18((undefined1 *)param_1,&DAT_8033cbfd,1);
    break;
  case 7:
    FUN_80257f18((undefined1 *)param_1,&DAT_8033cc00,2);
    break;
  case 8:
    FUN_80257f18((undefined1 *)param_1,&DAT_8033cc04,2);
    break;
  case 0xffffffc0:
    FUN_80257f18((undefined1 *)param_1,s_54210108624275221700372640043497_8033cb50,0xffec);
    break;
  default:
    FUN_80258004(auStack_3c,(int)param_2 / 2);
    FUN_80257c90((undefined1 *)param_1,(int)auStack_3c,(int)auStack_3c);
    if ((param_2 & 1) != 0) {
      local_68 = *param_1;
      local_66 = param_1[1];
      local_64 = param_1[2];
      local_62 = param_1[3];
      local_60 = param_1[4];
      local_5e = param_1[5];
      local_5c = param_1[6];
      local_5a = param_1[7];
      local_58 = param_1[8];
      local_56 = param_1[9];
      local_54 = param_1[10];
      local_52 = param_1[0xb];
      local_50 = param_1[0xc];
      local_4e = param_1[0xd];
      local_4c = param_1[0xe];
      local_4a = param_1[0xf];
      local_48 = param_1[0x10];
      local_46 = param_1[0x11];
      local_44 = param_1[0x12];
      local_42 = param_1[0x13];
      local_40 = param_1[0x14];
      if ((int)param_2 < 1) {
        FUN_80257f18((undefined1 *)auStack_3c,&DAT_8033cbed,0xffff);
      }
      else {
        FUN_80257f18((undefined1 *)auStack_3c,&DAT_8033cbf1,0);
      }
      FUN_80257c90((undefined1 *)param_1,(int)&local_68,(int)auStack_3c);
    }
    break;
  case 0xffffffcb:
    FUN_80257f18((undefined1 *)param_1,s_11102230246251565404236316680908_8033cb7e,0xfff0);
    break;
  case 0xffffffe0:
    FUN_80257f18((undefined1 *)param_1,s_23283064365386962890625_8033cba5,0xfff6);
    break;
  case 0xfffffff0:
    FUN_80257f18((undefined1 *)param_1,s_152587890625_8033cbbd,0xfffb);
    break;
  case 0xfffffff8:
    FUN_80257f18((undefined1 *)param_1,s_390625_8033cbca,0xfffd);
    break;
  case 0xfffffff9:
    FUN_80257f18((undefined1 *)param_1,s_78125_8033cbd1,0xfffd);
    break;
  case 0xfffffffa:
    FUN_80257f18((undefined1 *)param_1,s_15625_8033cbd7,0xfffe);
    break;
  case 0xfffffffb:
    FUN_80257f18((undefined1 *)param_1,&DAT_8033cbdd,0xfffe);
    break;
  case 0xfffffffc:
    FUN_80257f18((undefined1 *)param_1,&DAT_8033cbe2,0xfffe);
    break;
  case 0xfffffffd:
    FUN_80257f18((undefined1 *)param_1,&DAT_8033cbe6,0xffff);
    break;
  case 0xfffffffe:
    FUN_80257f18((undefined1 *)param_1,&DAT_8033cbea,0xffff);
    break;
  case 0xffffffff:
    FUN_80257f18((undefined1 *)param_1,&DAT_8033cbed,0xffff);
  }
  return;
}



// ===== 80258370 FUN_80258370 =====

void FUN_80258370(double param_1,char *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  double dVar4;
  undefined8 uVar5;
  int local_88 [2];
  undefined8 local_80;
  undefined2 auStack_78 [22];
  undefined1 auStack_4c [56];
  
  uVar2 = FUN_802595f4(param_1);
  cVar1 = -((char)((byte)(-uVar2 >> 0x18) | (byte)(uVar2 >> 0x18)) >> 7);
  if (DOUBLE_80576d68 == param_1) {
    *param_2 = cVar1;
    param_2[2] = '\0';
    param_2[3] = '\0';
    param_2[4] = '\x01';
    param_2[5] = '\0';
  }
  else {
    iVar3 = FUN_8025960c((ulonglong)param_1);
    if (iVar3 < 3) {
      *param_2 = cVar1;
      param_2[2] = '\0';
      param_2[3] = '\0';
      param_2[4] = '\x01';
      iVar3 = FUN_8025960c((ulonglong)param_1);
      cVar1 = 'I';
      if (iVar3 == 1) {
        cVar1 = 'N';
      }
      param_2[5] = cVar1;
    }
    else {
      if (cVar1 != '\0') {
        param_1 = -param_1;
      }
      dVar4 = FUN_8026291c(param_1,local_88);
      local_80._4_4_ = SUB84(dVar4,0);
      local_80._0_4_ = (uint)((ulonglong)dVar4 >> 0x20);
      iVar3 = countLeadingZeros(local_80._4_4_ - 1 & ~local_80._4_4_);
      iVar3 = 0x20 - iVar3;
      if (local_80._4_4_ == 0) {
        iVar3 = countLeadingZeros((local_80._0_4_ | 0x100000) - 1 & ~(local_80._0_4_ | 0x100000));
        iVar3 = 0x40 - iVar3;
      }
      local_80 = dVar4;
      FUN_80258004(auStack_78,local_88[0] - (0x35 - iVar3));
      dVar4 = FUN_802629a4(dVar4,0x35 - iVar3);
      uVar5 = FUN_80255ea8((ulonglong)dVar4);
      FUN_80257bb4(auStack_4c,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20),(int)uVar5);
      FUN_80257c90(param_2,(int)auStack_4c,(int)auStack_78);
      *param_2 = cVar1;
    }
  }
  return;
}



// ===== 802584d4 FUN_802584d4 =====

void FUN_802584d4(double param_1,int param_2,char *param_3)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  
  iVar5 = (int)*(short *)(param_2 + 2);
  FUN_80258370(param_1,param_3);
  if ((byte)param_3[5] < 10) {
    if (0x24 < iVar5) {
      iVar5 = 0x24;
    }
    if ((0 < iVar5) && (iVar5 < (int)(uint)(byte)param_3[4])) {
      if ((byte)param_3[iVar5 + 5] < 6) {
        if ((byte)param_3[iVar5 + 5] < 5) {
          iVar3 = -1;
        }
        else {
          pcVar2 = param_3 + iVar5 + 6;
          iVar3 = (int)(param_3 + (byte)param_3[4] + 5) - (int)pcVar2;
          if (pcVar2 < param_3 + (byte)param_3[4] + 5) {
            do {
              if (*pcVar2 != '\0') {
                iVar3 = 1;
                goto LAB_8025859c;
              }
              pcVar2 = pcVar2 + 1;
              iVar3 = iVar3 + -1;
            } while (iVar3 != 0);
          }
          iVar3 = -1;
          if ((param_3[iVar5 + 4] & 1U) != 0) {
            iVar3 = 1;
          }
        }
      }
      else {
        iVar3 = 1;
      }
LAB_8025859c:
      param_3[4] = (char)iVar5;
      if (-1 < iVar3) {
        pbVar4 = (byte *)(param_3 + 5 + iVar5);
        while( true ) {
          pbVar4 = pbVar4 + -1;
          if (*pbVar4 < 9) break;
          if (pbVar4 == (byte *)(param_3 + 5)) {
            *pbVar4 = 1;
            *(short *)(param_3 + 2) = *(short *)(param_3 + 2) + 1;
            goto LAB_80258618;
          }
          *pbVar4 = 0;
        }
        *pbVar4 = *pbVar4 + 1;
      }
    }
LAB_80258618:
    while ((int)(uint)(byte)param_3[4] < iVar5) {
      bVar1 = param_3[4];
      param_3[bVar1 + 5] = '\0';
      param_3[4] = bVar1 + 1;
    }
    *(ushort *)(param_3 + 2) = *(short *)(param_3 + 2) - ((byte)param_3[4] - 1);
    for (iVar5 = 0; iVar5 < (int)(uint)(byte)param_3[4]; iVar5 = iVar5 + 1) {
      param_3[iVar5 + 5] = param_3[iVar5 + 5] + '0';
    }
  }
  return;
}



// ===== 80258674 FUN_80258674 =====

int FUN_80258674(uint param_1)

{
  return ((int)param_1 >> 0x1f ^ param_1) - ((int)param_1 >> 0x1f);
}



// ===== 80258684 FUN_80258684 =====

int FUN_80258684(int param_1,int param_2,int param_3,int param_4,undefined *param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) ||
     ((param_4 == 0 || (param_5 == (undefined *)0x0)))) {
    param_2 = 0;
  }
  else {
    iVar2 = (*(code *)param_5)();
    if (iVar2 != 0) {
      if (iVar2 < 0) {
        param_2 = 0;
      }
      else {
        uVar3 = param_3 - 1;
        uVar4 = 1;
        while (uVar4 <= uVar3) {
          uVar1 = uVar4 + uVar3 >> 1;
          iVar5 = param_2 + param_4 * uVar1;
          iVar2 = (*(code *)param_5)(param_1,iVar5);
          if (iVar2 == 0) {
            return iVar5;
          }
          if (iVar2 < 0) {
            uVar3 = uVar1 - 1;
          }
          if (-1 < iVar2) {
            uVar4 = uVar1 + 1;
          }
        }
        param_2 = 0;
      }
    }
  }
  return param_2;
}



// ===== 80258774 FUN_80258774 =====

void FUN_80258774(int param_1)

{
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x1c);
  *(uint *)(param_1 + 0x28) =
       *(int *)(param_1 + 0x20) - (*(uint *)(param_1 + 0x18) & *(uint *)(param_1 + 0x2c));
  *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x18);
  return;
}



// ===== 8025879c FUN_8025879c =====

int FUN_8025879c(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = param_1[9] - param_1[7];
  if (iVar1 != 0) {
    param_1[10] = iVar1;
    iVar1 = (*(code *)param_1[0x10])(*param_1,param_1[7],param_1 + 10,param_1[0x12]);
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = param_1[10];
    }
    if (iVar1 != 0) {
      return iVar1;
    }
    param_1[6] = param_1[6] + param_1[10];
  }
  param_1[9] = param_1[7];
  param_1[10] = param_1[8] - (param_1[6] & param_1[0xb]);
  param_1[0xd] = param_1[6];
  return 0;
}



// ===== 80258854 FUN_80258854 =====

/* WARNING: Type propagation algorithm not settling */

uint FUN_80258854(uint param_1,uint param_2,int param_3,undefined4 *param_4)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  char *pcVar7;
  undefined4 uVar8;
  char *local_28 [3];
  
  iVar4 = FUN_8025eb08((int)param_4,0);
  if (iVar4 == 0) {
    FUN_8025eb08((int)param_4,-1);
  }
  pcVar7 = (char *)(param_2 * param_3);
  if (((pcVar7 == (char *)0x0) || (*(char *)((int)param_4 + 10) != '\0')) ||
     (uVar3 = (uint)param_4[1] >> 0x16 & 7, uVar3 == 0)) {
    return 0;
  }
  if (uVar3 == 2) {
    FUN_8025968c();
  }
  bVar2 = true;
  bVar1 = false;
  if ((((uint)param_4[1] >> 0x13 & 1) == 0) || (((uint)param_4[1] >> 0x19 & 3) == 2)) {
    bVar1 = true;
  }
  if ((!bVar1) && (((uint)param_4[1] >> 0x19 & 3) != 1)) {
    bVar2 = false;
  }
  if (((uint)param_4[2] >> 0x1d == 0) && (((uint)param_4[1] >> 0x1b & 2) != 0)) {
    if ((((uint)param_4[1] >> 0x1b & 4) != 0) && (iVar4 = FUN_80258df8(param_4,0,2), iVar4 != 0)) {
      return 0;
    }
    param_4[2] = param_4[2] & 0x1fffffff | 0x20000000;
    FUN_80258774((int)param_4);
  }
  if ((uint)param_4[2] >> 0x1d != 1) {
    *(undefined1 *)((int)param_4 + 10) = 1;
    param_4[10] = 0;
    return 0;
  }
  uVar3 = 0;
  if (pcVar7 != (char *)0x0) {
    if ((param_4[9] != param_4[7]) || (bVar2)) {
      param_4[10] = param_4[8] - (param_4[9] - param_4[7]);
      while( true ) {
        pcVar5 = (char *)0x0;
        local_28[0] = (char *)param_4[10];
        if (pcVar7 < (char *)param_4[10]) {
          local_28[0] = pcVar7;
        }
        if (((((uint)param_4[1] >> 0x19 & 3) == 1) && (local_28[0] != (char *)0x0)) &&
           (pcVar5 = FUN_802592ac(param_1,'\n',(int)local_28[0]), pcVar5 != (char *)0x0)) {
          local_28[0] = pcVar5 + (1 - param_1);
        }
        if (local_28[0] != (char *)0x0) {
          FUN_80004338(param_4[9],param_1,(int)local_28[0]);
          param_1 = param_1 + (int)local_28[0];
          pcVar7 = pcVar7 + -(int)local_28[0];
          param_4[9] = local_28[0] + param_4[9];
          param_4[10] = param_4[10] - (int)local_28[0];
        }
        if ((((param_4[10] == 0) || (pcVar5 != (char *)0x0)) ||
            (((uint)param_4[1] >> 0x19 & 3) == 0)) &&
           (iVar4 = FUN_8025879c(param_4,(undefined4 *)0x0), iVar4 != 0)) break;
        uVar3 = uVar3 + (int)local_28[0];
        if ((pcVar7 == (char *)0x0) || (!bVar2)) goto LAB_80258abc;
      }
      *(undefined1 *)((int)param_4 + 10) = 1;
      pcVar7 = (char *)0x0;
      param_4[10] = 0;
    }
  }
LAB_80258abc:
  if ((pcVar7 != (char *)0x0) && (!bVar2)) {
    uVar6 = param_4[7];
    uVar8 = param_4[8];
    param_4[7] = param_1;
    param_4[8] = pcVar7;
    param_4[9] = param_1 + (int)pcVar7;
    iVar4 = FUN_8025879c(param_4,local_28);
    if (iVar4 == 0) {
      uVar3 = uVar3 + (int)local_28[0];
    }
    else {
      *(undefined1 *)((int)param_4 + 10) = 1;
      param_4[10] = 0;
    }
    param_4[7] = uVar6;
    param_4[8] = uVar8;
    FUN_80258774((int)param_4);
    param_4[10] = 0;
  }
  if (((uint)param_4[1] >> 0x19 & 3) != 2) {
    param_4[10] = 0;
  }
  return uVar3 / param_2;
}



// ===== 80258b5c FUN_80258b5c =====

int FUN_80258b5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 extraout_f1;
  
  if (param_9 == (undefined4 *)0x0) {
    iVar1 = -1;
  }
  else if (((uint)param_9[1] >> 0x16 & 7) == 0) {
    iVar1 = 0;
  }
  else {
    iVar2 = FUN_80258c18(param_9);
    iVar3 = (*(code *)param_9[0x11])(*param_9);
    uVar4 = param_9[1];
    *param_9 = 0;
    param_9[1] = uVar4 & 0xfe3fffff;
    if (((uint)param_9[2] >> 0x1c & 1) != 0) {
      FUN_80257974(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (int *)param_9[7],uVar4 & 0xfe3fffff,0,param_12,param_13,param_14,param_15,
                   param_16);
    }
    iVar1 = 0;
    if ((iVar2 != 0) || (iVar3 != 0)) {
      iVar1 = 1;
    }
    iVar1 = -iVar1;
  }
  return iVar1;
}



// ===== 80258c18 FUN_80258c18 =====

undefined4 FUN_80258c18(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar1 = FUN_80257b48();
  }
  else if ((*(char *)((int)param_1 + 10) == '\0') && (((uint)param_1[1] >> 0x16 & 7) != 0)) {
    if (((uint)param_1[1] >> 0x1b & 7) == 1) {
      uVar1 = 0;
    }
    else {
      if (2 < (uint)param_1[2] >> 0x1d) {
        param_1[2] = param_1[2] & 0x1fffffff | 0x40000000;
      }
      if ((uint)param_1[2] >> 0x1d == 2) {
        param_1[10] = 0;
      }
      if ((uint)param_1[2] >> 0x1d == 1) {
        if (((uint)param_1[1] >> 0x16 & 7) == 1) {
          iVar3 = thunk_FUN_80258d4c((int)param_1);
        }
        else {
          iVar3 = 0;
        }
        iVar2 = FUN_8025879c(param_1,(undefined4 *)0x0);
        if (iVar2 == 0) {
          param_1[6] = iVar3;
          uVar1 = 0;
          param_1[2] = param_1[2] & 0x1fffffff;
          param_1[10] = 0;
        }
        else {
          *(undefined1 *)((int)param_1 + 10) = 1;
          uVar1 = 0xffffffff;
          param_1[10] = 0;
        }
      }
      else {
        param_1[2] = param_1[2] & 0x1fffffff;
        uVar1 = 0;
      }
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



// ===== 80258d4c FUN_80258d4c =====

int FUN_80258d4c(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  
  iVar4 = 0;
  if ((1 < ((*(uint *)(param_1 + 4) >> 0x16 & 7) + 0xff & 0xff)) ||
     (*(char *)(param_1 + 10) != '\0')) {
    DAT_805719c0 = 0x28;
    return -1;
  }
  uVar2 = *(uint *)(param_1 + 8) >> 0x1d;
  if (uVar2 == 0) {
    return *(int *)(param_1 + 0x18);
  }
  pcVar6 = *(char **)(param_1 + 0x1c);
  iVar3 = *(int *)(param_1 + 0x24) - (int)pcVar6;
  iVar5 = *(int *)(param_1 + 0x34) + iVar3;
  if (2 < uVar2) {
    iVar4 = uVar2 - 2;
    iVar5 = iVar5 - iVar4;
  }
  if ((*(uint *)(param_1 + 4) >> 0x13 & 1) == 0) {
    for (iVar3 = iVar3 - iVar4; iVar3 != 0; iVar3 = iVar3 + -1) {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      if (cVar1 == '\n') {
        iVar5 = iVar5 + 1;
      }
    }
  }
  return iVar5;
}



// ===== 80258df4 thunk_FUN_80258d4c =====

int thunk_FUN_80258d4c(int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  
  iVar4 = 0;
  if ((1 < ((*(uint *)(param_1 + 4) >> 0x16 & 7) + 0xff & 0xff)) ||
     (*(char *)(param_1 + 10) != '\0')) {
    DAT_805719c0 = 0x28;
    return -1;
  }
  uVar2 = *(uint *)(param_1 + 8) >> 0x1d;
  if (uVar2 == 0) {
    return *(int *)(param_1 + 0x18);
  }
  pcVar6 = *(char **)(param_1 + 0x1c);
  iVar3 = *(int *)(param_1 + 0x24) - (int)pcVar6;
  iVar5 = *(int *)(param_1 + 0x34) + iVar3;
  if (2 < uVar2) {
    iVar4 = uVar2 - 2;
    iVar5 = iVar5 - iVar4;
  }
  if ((*(uint *)(param_1 + 4) >> 0x13 & 1) == 0) {
    for (iVar3 = iVar3 - iVar4; iVar3 != 0; iVar3 = iVar3 + -1) {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      if (cVar1 == '\n') {
        iVar5 = iVar5 + 1;
      }
    }
  }
  return iVar5;
}



// ===== 80258df8 FUN_80258df8 =====

undefined4 FUN_80258df8(undefined4 *param_1,uint param_2,int param_3)

{
  int iVar1;
  uint local_18 [4];
  
  if ((((uint)param_1[1] >> 0x16 & 7) != 1) || (*(char *)((int)param_1 + 10) != '\0')) {
    DAT_805719c0 = 0x28;
    return 0xffffffff;
  }
  local_18[0] = param_2;
  if (((uint)param_1[2] >> 0x1d == 1) &&
     (iVar1 = FUN_8025879c(param_1,(undefined4 *)0x0), iVar1 != 0)) {
    *(undefined1 *)((int)param_1 + 10) = 1;
    param_1[10] = 0;
    DAT_805719c0 = 0x28;
    return 0xffffffff;
  }
  if (param_3 == 1) {
    param_3 = 0;
    iVar1 = FUN_80258d4c((int)param_1);
    local_18[0] = local_18[0] + iVar1;
  }
  if (((param_3 == 2) || (((uint)param_1[1] >> 0x1b & 7) == 3)) ||
     (1 < ((uint)param_1[2] >> 0x1d) - 2)) {
    param_1[2] = param_1[2] & 0x1fffffff;
  }
  else if ((local_18[0] < (uint)param_1[6]) && ((uint)param_1[0xd] <= local_18[0])) {
    param_1[9] = param_1[7] + (local_18[0] - param_1[0xd]);
    param_1[2] = param_1[2] & 0x1fffffff | 0x40000000;
    param_1[10] = param_1[6] - local_18[0];
  }
  else {
    param_1[2] = param_1[2] & 0x1fffffff;
  }
  if ((uint)param_1[2] >> 0x1d == 0) {
    if (((code *)param_1[0xe] != (code *)0x0) &&
       (iVar1 = (*(code *)param_1[0xe])(*param_1,local_18,param_3,param_1[0x12]), iVar1 != 0)) {
      *(undefined1 *)((int)param_1 + 10) = 1;
      param_1[10] = 0;
      DAT_805719c0 = 0x28;
      return 0xffffffff;
    }
    *(undefined1 *)((int)param_1 + 9) = 0;
    param_1[6] = local_18[0];
    param_1[10] = 0;
  }
  return 0;
}



// ===== 80258fbc thunk_FUN_80258fd4 =====

undefined4 thunk_FUN_80258fd4(ushort *param_1,byte *param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(PTR_DAT_8038ed00 + 0x20))();
  return uVar1;
}



// ===== 80258fd4 FUN_80258fd4 =====

undefined4 FUN_80258fd4(ushort *param_1,byte *param_2,int param_3)

{
  if (param_2 == (byte *)0x0) {
    return 0;
  }
  if (param_3 == 0) {
    return 0xffffffff;
  }
  if (param_1 != (ushort *)0x0) {
    *param_1 = (ushort)*param_2;
  }
  if (*param_2 == 0) {
    return 0;
  }
  return 1;
}



// ===== 80259020 FUN_80259020 =====

undefined4 FUN_80259020(undefined1 *param_1,undefined1 param_2)

{
  if (param_1 == (undefined1 *)0x0) {
    return 0;
  }
  *param_1 = param_2;
  return 1;
}



// ===== 8025903c FUN_8025903c =====

uint FUN_8025903c(undefined2 *param_1,char *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_802550d4((int)param_2);
  if (param_1 == (undefined2 *)0x0) {
    uVar3 = 0;
  }
  else {
    for (uVar3 = 0; uVar3 < param_3; uVar3 = uVar3 + 1) {
      if (*param_2 == '\0') {
        *param_1 = 0;
        return uVar3;
      }
      iVar2 = (**(code **)(PTR_DAT_8038ed00 + 0x20))(param_1,param_2,iVar1);
      if (iVar2 < 1) {
        return 0xffffffff;
      }
      param_2 = param_2 + iVar2;
      iVar1 = iVar1 - iVar2;
      param_1 = param_1 + 1;
    }
  }
  return uVar3;
}



// ===== 802590fc FUN_802590fc =====

uint FUN_802590fc(int param_1,short *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_28 [16];
  
  uVar2 = 0;
  if ((param_1 == 0) || (param_2 == (short *)0x0)) {
    uVar2 = 0;
  }
  else {
    for (; uVar2 <= param_3; uVar2 = uVar2 + iVar1) {
      if (*param_2 == 0) {
        *(undefined1 *)(param_1 + uVar2) = 0;
        break;
      }
      param_2 = param_2 + 1;
      iVar1 = (**(code **)(PTR_DAT_8038ed00 + 0x24))(auStack_28);
      if (param_3 < uVar2 + iVar1) break;
      FUN_8025bdf4(param_1 + uVar2,(int)auStack_28,iVar1);
    }
  }
  return uVar2;
}



// ===== 802591b4 FUN_802591b4 =====

uint FUN_802591b4(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  iVar1 = countLeadingZeros(param_1 ^ param_2);
  iVar1 = param_1 << iVar1;
  if (param_3 < 0x20) {
    if (iVar1 < 0) {
      puVar3 = (undefined1 *)(param_2 + param_3);
      puVar2 = (undefined1 *)(param_1 + param_3);
      iVar1 = param_3 + 1;
      while (iVar1 = iVar1 + -1, iVar1 != 0) {
        puVar3 = puVar3 + -1;
        puVar2 = puVar2 + -1;
        *puVar2 = *puVar3;
      }
    }
    else {
      puVar3 = (undefined1 *)(param_2 - 1);
      puVar2 = (undefined1 *)(param_1 - 1);
      iVar1 = param_3 + 1;
      while (iVar1 = iVar1 + -1, iVar1 != 0) {
        puVar3 = puVar3 + 1;
        puVar2 = puVar2 + 1;
        *puVar2 = *puVar3;
      }
    }
  }
  else if (((param_1 ^ param_2) & 3) == 0) {
    if (iVar1 < 0) {
      FUN_802593e0(param_1,param_2,param_3);
    }
    else {
      FUN_80259324(param_1,param_2,param_3);
    }
  }
  else if (iVar1 < 0) {
    FUN_80259548(param_1,param_2,param_3);
  }
  else {
    FUN_80259488(param_1,param_2,param_3);
  }
  return param_1;
}



// ===== 80259280 FUN_80259280 =====

char * FUN_80259280(int param_1,char param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)(param_1 + -1);
  iVar2 = param_3 + 1;
  do {
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return (char *)0x0;
    }
    pcVar1 = pcVar1 + 1;
  } while (*pcVar1 != param_2);
  return pcVar1;
}



// ===== 802592ac FUN_802592ac =====

char * FUN_802592ac(int param_1,char param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)(param_1 + param_3);
  iVar2 = param_3 + 1;
  do {
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return (char *)0x0;
    }
    pcVar1 = pcVar1 + -1;
  } while (*pcVar1 != param_2);
  return pcVar1;
}



// ===== 802592d8 FUN_802592d8 =====

undefined4 FUN_802592d8(int param_1,int param_2,int param_3)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)(param_2 + -1);
  pbVar2 = (byte *)(param_1 + -1);
  iVar1 = param_3 + 1;
  do {
    iVar1 = iVar1 + -1;
    if (iVar1 == 0) {
      return 0;
    }
    pbVar2 = pbVar2 + 1;
    pbVar3 = pbVar3 + 1;
  } while (*pbVar2 == *pbVar3);
  if (*pbVar2 < *pbVar3) {
    return 0xffffffff;
  }
  return 1;
}



// ===== 80259324 FUN_80259324 =====

void FUN_80259324(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  
  puVar4 = (undefined1 *)(param_2 + -1);
  uVar6 = -param_1 & 3;
  puVar2 = (undefined1 *)(param_1 + -1);
  if (uVar6 != 0) {
    param_3 = param_3 - uVar6;
    do {
      puVar4 = puVar4 + 1;
      uVar6 = uVar6 - 1;
      puVar2 = puVar2 + 1;
      *puVar2 = *puVar4;
    } while (uVar6 != 0);
  }
  puVar7 = (undefined4 *)(puVar4 + -3);
  puVar5 = (undefined4 *)(puVar2 + -3);
  for (uVar6 = param_3 >> 5; uVar6 != 0; uVar6 = uVar6 - 1) {
    uVar1 = puVar7[2];
    puVar5[1] = puVar7[1];
    uVar3 = puVar7[3];
    puVar5[2] = uVar1;
    uVar1 = puVar7[4];
    puVar5[3] = uVar3;
    uVar3 = puVar7[5];
    puVar5[4] = uVar1;
    uVar1 = puVar7[6];
    puVar5[5] = uVar3;
    uVar3 = puVar7[7];
    puVar5[6] = uVar1;
    puVar7 = puVar7 + 8;
    uVar1 = *puVar7;
    puVar5[7] = uVar3;
    puVar5 = puVar5 + 8;
    *puVar5 = uVar1;
  }
  for (uVar6 = param_3 >> 2 & 7; uVar6 != 0; uVar6 = uVar6 - 1) {
    puVar7 = puVar7 + 1;
    puVar5 = puVar5 + 1;
    *puVar5 = *puVar7;
  }
  uVar6 = param_3 & 3;
  puVar4 = (undefined1 *)((int)puVar7 + 3);
  puVar2 = (undefined1 *)((int)puVar5 + 3);
  if (uVar6 == 0) {
    return;
  }
  do {
    puVar4 = puVar4 + 1;
    uVar6 = uVar6 - 1;
    puVar2 = puVar2 + 1;
    *puVar2 = *puVar4;
  } while (uVar6 != 0);
  return;
}



// ===== 802593e0 FUN_802593e0 =====

void FUN_802593e0(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)(param_1 + param_3);
  puVar4 = (undefined4 *)(param_2 + param_3);
  uVar2 = (uint)puVar5 & 3;
  if (uVar2 != 0) {
    param_3 = param_3 - uVar2;
    do {
      puVar4 = (undefined4 *)((int)puVar4 + -1);
      uVar2 = uVar2 - 1;
      puVar5 = (undefined4 *)((int)puVar5 + -1);
      *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
    } while (uVar2 != 0);
  }
  for (uVar2 = param_3 >> 5; uVar2 != 0; uVar2 = uVar2 - 1) {
    uVar1 = puVar4[-2];
    puVar5[-1] = puVar4[-1];
    uVar3 = puVar4[-3];
    puVar5[-2] = uVar1;
    uVar1 = puVar4[-4];
    puVar5[-3] = uVar3;
    uVar3 = puVar4[-5];
    puVar5[-4] = uVar1;
    uVar1 = puVar4[-6];
    puVar5[-5] = uVar3;
    uVar3 = puVar4[-7];
    puVar5[-6] = uVar1;
    puVar4 = puVar4 + -8;
    uVar1 = *puVar4;
    puVar5[-7] = uVar3;
    puVar5 = puVar5 + -8;
    *puVar5 = uVar1;
  }
  for (uVar2 = param_3 >> 2 & 7; uVar2 != 0; uVar2 = uVar2 - 1) {
    puVar4 = puVar4 + -1;
    puVar5 = puVar5 + -1;
    *puVar5 = *puVar4;
  }
  uVar2 = param_3 & 3;
  if (uVar2 == 0) {
    return;
  }
  do {
    puVar4 = (undefined4 *)((int)puVar4 + -1);
    uVar2 = uVar2 - 1;
    puVar5 = (undefined4 *)((int)puVar5 + -1);
    *(undefined1 *)puVar5 = *(undefined1 *)puVar4;
  } while (uVar2 != 0);
  return;
}



// ===== 80259488 FUN_80259488 =====

void FUN_80259488(int param_1,int param_2,uint param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  undefined1 *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  
  puVar7 = (undefined1 *)(param_2 + -1);
  uVar4 = -param_1 & 3;
  puVar1 = (undefined1 *)(param_1 + -1);
  if (uVar4 != 0) {
    param_3 = param_3 - uVar4;
    do {
      puVar7 = puVar7 + 1;
      uVar4 = uVar4 - 1;
      puVar1 = puVar1 + 1;
      *puVar1 = *puVar7;
    } while (uVar4 != 0);
  }
  uVar10 = (uint)(puVar7 + 1) & 3;
  uVar4 = param_3 >> 3;
  uVar11 = (int)(puVar7 + 1) * 8 & 0x18;
  uVar3 = *(uint *)(puVar7 + (1 - uVar10));
  iVar12 = 0x20 - uVar11;
  puVar6 = (uint *)(puVar1 + -3);
  puVar9 = (uint *)(puVar7 + (1 - uVar10));
  do {
    puVar8 = puVar9;
    puVar5 = puVar6;
    uVar2 = puVar8[1];
    uVar4 = uVar4 - 1;
    puVar5[1] = uVar3 << uVar11 | uVar2 >> iVar12;
    puVar9 = puVar8 + 2;
    uVar3 = *puVar9;
    puVar6 = puVar5 + 2;
    *puVar6 = uVar2 << uVar11 | uVar3 >> iVar12;
  } while (uVar4 != 0);
  if ((param_3 & 4) != 0) {
    puVar9 = puVar8 + 3;
    puVar6 = puVar5 + 3;
    *puVar6 = uVar3 << uVar11 | *puVar9 >> iVar12;
  }
  uVar4 = param_3 & 3;
  puVar7 = (undefined1 *)((int)puVar6 + 3);
  if (uVar4 == 0) {
    return;
  }
  puVar1 = (undefined1 *)((int)puVar9 + (3 - (4 - uVar10)));
  do {
    puVar1 = puVar1 + 1;
    uVar4 = uVar4 - 1;
    puVar7 = puVar7 + 1;
    *puVar7 = *puVar1;
  } while (uVar4 != 0);
  return;
}



// ===== 80259548 FUN_80259548 =====

void FUN_80259548(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  
  puVar9 = (uint *)(param_1 + param_3);
  puVar6 = (undefined1 *)(param_2 + param_3);
  uVar2 = (uint)puVar9 & 3;
  if (uVar2 != 0) {
    param_3 = param_3 - uVar2;
    do {
      puVar6 = puVar6 + -1;
      uVar2 = uVar2 - 1;
      puVar9 = (uint *)((int)puVar9 + -1);
      *(undefined1 *)puVar9 = *puVar6;
    } while (uVar2 != 0);
  }
  iVar4 = ((uint)puVar6 & 3) * 8;
  iVar5 = ((uint)puVar6 & 3) * -8 + 0x20;
  uVar2 = param_3 >> 3;
  uVar3 = *(uint *)(puVar6 + -((uint)puVar6 & 3));
  puVar8 = (uint *)(puVar6 + -((uint)puVar6 & 3));
  do {
    puVar10 = puVar9;
    puVar7 = puVar8;
    uVar1 = puVar7[-1];
    uVar2 = uVar2 - 1;
    puVar10[-1] = uVar1 << iVar4 | uVar3 >> iVar5;
    puVar8 = puVar7 + -2;
    uVar3 = *puVar8;
    puVar9 = puVar10 + -2;
    *puVar9 = uVar3 << iVar4 | uVar1 >> iVar5;
  } while (uVar2 != 0);
  if ((param_3 & 4) != 0) {
    puVar8 = puVar7 + -3;
    puVar9 = puVar10 + -3;
    *puVar9 = *puVar8 << iVar4 | uVar3 >> iVar5;
  }
  uVar2 = param_3 & 3;
  if (uVar2 == 0) {
    return;
  }
  puVar6 = (undefined1 *)((int)puVar8 + ((uint)puVar6 & 3));
  do {
    puVar6 = puVar6 + -1;
    uVar2 = uVar2 - 1;
    puVar9 = (uint *)((int)puVar9 + -1);
    *(undefined1 *)puVar9 = *puVar6;
  } while (uVar2 != 0);
  return;
}



// ===== 802595f4 FUN_802595f4 =====

uint FUN_802595f4(undefined8 param_1)

{
  uint local_8;
  
  local_8 = (uint)((ulonglong)param_1 >> 0x20);
  return local_8 & 0x80000000;
}



// ===== 8025960c FUN_8025960c =====

undefined4 FUN_8025960c(ulonglong param_1)

{
  undefined4 uVar1;
  uint local_8;
  int iStack_4;
  
  local_8 = (uint)(param_1 >> 0x20);
  iStack_4 = (int)param_1;
  if ((local_8 & 0x7ff00000) == 0x7ff00000) {
    if (((param_1 & 0xfffff00000000) == 0) && (iStack_4 == 0)) {
      uVar1 = 2;
    }
    else {
      uVar1 = 1;
    }
  }
  else if (((local_8 & 0x7ff00000) < 0x7ff00000) && ((param_1 & 0x7ff0000000000000) == 0)) {
    if (((param_1 & 0xfffff00000000) == 0) && (iStack_4 == 0)) {
      uVar1 = 3;
    }
    else {
      uVar1 = 5;
    }
  }
  else {
    uVar1 = 4;
  }
  return uVar1;
}



// ===== 8025968c FUN_8025968c =====

void FUN_8025968c(void)

{
  DAT_805719d4 = FUN_80257aa4;
  return;
}



// ===== 8025969c FUN_8025969c =====

char * FUN_8025969c(int param_1,char *param_2,uint *param_3)

{
  bool bVar1;
  undefined2 uVar2;
  uint uVar3;
  uint3 uVar4;
  ushort uVar5;
  uint *puVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  
  uVar4 = local_24._1_3_;
  iVar7 = (int)*(char *)(param_1 + 1);
  pcVar8 = (char *)(param_1 + 1);
  local_28 = 0x1000000;
  local_24 = (uint)local_24._1_3_;
  uVar3 = local_24;
  local_20 = 0;
  local_1c = 0;
  local_24._2_2_ = (undefined2)uVar4;
  if (iVar7 == 0x25) {
    local_24._1_3_ = CONCAT12(*(char *)(param_1 + 1),local_24._2_2_);
    local_24 = (uint)local_24._1_3_;
    *param_3 = 0x1000000;
    param_3[1] = local_24;
    param_3[2] = 0;
    param_3[3] = 0;
    return (char *)(param_1 + 2);
  }
  while( true ) {
    bVar1 = true;
    uVar2 = local_28._2_2_;
    switch(iVar7) {
    case 0x20:
      if (local_28._1_1_ != '\x01') {
        local_28._1_3_ = CONCAT12(2,uVar2);
      }
      break;
    default:
      bVar1 = false;
      break;
    case 0x23:
      local_28 = CONCAT31(local_28._0_3_,1);
      break;
    case 0x2b:
      local_28._1_3_ = CONCAT12(1,uVar2);
      break;
    case 0x2d:
      local_28 = local_28 & 0xffffff;
      break;
    case 0x30:
      if (local_28._0_1_ != '\0') {
        local_28 = CONCAT13(2,local_28._1_3_);
      }
    }
    if (!bVar1) break;
    pcVar8 = pcVar8 + 1;
    iVar7 = (int)*pcVar8;
  }
  if (iVar7 == 0x2a) {
    puVar6 = (uint *)FUN_802550f0(param_2,1);
    local_20 = *puVar6;
    if ((int)local_20 < 0) {
      local_20 = -local_20;
      local_28 = local_28 & 0xffffff;
    }
    pcVar8 = pcVar8 + 1;
    iVar7 = (int)*pcVar8;
  }
  else {
    while( true ) {
      bVar1 = false;
      if ((iVar7 < 0) || (0xff < iVar7)) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(ushort *)(*(int *)(PTR_DAT_8038ed00 + 8) + iVar7 * 2) & 8;
      }
      if (uVar5 == 0) break;
      pcVar8 = pcVar8 + 1;
      local_20 = (iVar7 + local_20 * 10) - 0x30;
      iVar7 = (int)*pcVar8;
    }
  }
  if (0x1fd < (int)local_20) {
    local_24._1_3_ = CONCAT12(0xff,local_24._2_2_);
    local_24 = (uint)local_24._1_3_;
    *param_3 = local_28;
    param_3[1] = local_24;
    param_3[2] = local_20;
    param_3[3] = 0;
    return pcVar8 + 1;
  }
  pcVar9 = pcVar8;
  if (iVar7 == 0x2e) {
    pcVar9 = pcVar8 + 1;
    local_28._2_2_ = CONCAT11(1,(byte)local_28);
    iVar7 = (int)*pcVar9;
    if (iVar7 == 0x2a) {
      puVar6 = (uint *)FUN_802550f0(param_2,1);
      local_1c = *puVar6;
      if ((int)local_1c < 0) {
        local_28 = CONCAT22(local_28._0_2_,(ushort)(byte)local_28);
      }
      pcVar9 = pcVar8 + 2;
      iVar7 = (int)*pcVar9;
    }
    else {
      while( true ) {
        bVar1 = false;
        if ((iVar7 < 0) || (0xff < iVar7)) {
          bVar1 = true;
        }
        if (bVar1) {
          uVar5 = 0;
        }
        else {
          uVar5 = *(ushort *)(*(int *)(PTR_DAT_8038ed00 + 8) + iVar7 * 2) & 8;
        }
        if (uVar5 == 0) break;
        pcVar9 = pcVar9 + 1;
        local_1c = (iVar7 + local_1c * 10) - 0x30;
        iVar7 = (int)*pcVar9;
      }
    }
  }
  bVar1 = true;
  if (iVar7 != 0x6b) {
    if (iVar7 < 0x6b) {
      if (iVar7 == 0x68) {
        local_24 = CONCAT13(2,uVar4);
        if (pcVar9[1] == 'h') {
          local_24 = CONCAT13(1,uVar4);
          pcVar9 = pcVar9 + 1;
          iVar7 = 0x68;
        }
        goto LAB_80259a20;
      }
      if (iVar7 < 0x68) {
        if (iVar7 == 0x4c) {
          local_24 = CONCAT13(9,uVar4);
          goto LAB_80259a20;
        }
      }
      else if (0x69 < iVar7) {
        local_24 = CONCAT13(6,uVar4);
        goto LAB_80259a20;
      }
    }
    else {
      if (iVar7 == 0x74) {
        local_24 = CONCAT13(8,uVar4);
        goto LAB_80259a20;
      }
      if (iVar7 < 0x74) {
        if (iVar7 < 0x6d) {
          local_24 = CONCAT13(3,uVar4);
          if (pcVar9[1] == 'l') {
            local_24 = CONCAT13(4,uVar4);
            pcVar9 = pcVar9 + 1;
            iVar7 = 0x6c;
          }
          goto LAB_80259a20;
        }
      }
      else if (iVar7 == 0x7a) {
        local_24 = CONCAT13(7,uVar4);
        goto LAB_80259a20;
      }
    }
  }
  bVar1 = false;
  local_24 = uVar3;
LAB_80259a20:
  if (bVar1) {
    pcVar9 = pcVar9 + 1;
    iVar7 = (int)*pcVar9;
  }
  local_24._1_3_ = CONCAT12((char)iVar7,local_24._2_2_);
  switch(iVar7) {
  case 0x41:
  case 0x61:
    if (local_28._2_1_ == '\0') {
      local_1c = 0xd;
    }
    if (((local_24._0_1_ == '\x02') || (local_24._0_1_ == '\x06')) ||
       (((local_24._0_1_ == '\a' || ((local_24._0_1_ == '\b' || (local_24._0_1_ == '\x04')))) ||
        (local_24._0_1_ == '\x01')))) {
      local_24._1_3_ = CONCAT12(0xff,local_24._2_2_);
    }
    break;
  default:
    local_24._1_3_ = CONCAT12(0xff,local_24._2_2_);
    break;
  case 0x46:
  case 0x66:
    if ((((local_24._0_1_ == '\x02') || (local_24._0_1_ == '\x06')) || (local_24._0_1_ == '\a')) ||
       ((local_24._0_1_ == '\b' || (local_24._0_1_ == '\x04')))) {
      local_24._1_3_ = CONCAT12(0xff,local_24._2_2_);
    }
    else if (local_28._2_1_ == '\0') {
      local_1c = 6;
    }
    break;
  case 0x47:
  case 0x67:
    if (local_1c == 0) {
      local_1c = 1;
    }
  case 0x45:
  case 0x65:
    if (((local_24._0_1_ == '\x02') || (local_24._0_1_ == '\x06')) ||
       ((local_24._0_1_ == '\a' ||
        (((local_24._0_1_ == '\b' || (local_24._0_1_ == '\x04')) || (local_24._0_1_ == '\x01'))))))
    {
      local_24._1_3_ = CONCAT12(0xff,local_24._2_2_);
    }
    else if (local_28._2_1_ == '\0') {
      local_1c = 6;
    }
    break;
  case 0x58:
  case 100:
  case 0x69:
  case 0x6f:
  case 0x75:
  case 0x78:
    if (local_24._0_1_ == '\t') {
      local_24._1_3_ = CONCAT12(0xff,local_24._2_2_);
      local_24 = CONCAT13(9,local_24._1_3_);
    }
    else if (local_28._2_1_ == '\0') {
      local_1c = 1;
    }
    else if (local_28._0_1_ == '\x02') {
      local_28 = CONCAT13(1,local_28._1_3_);
    }
    break;
  case 99:
    if (local_24._0_1_ == '\x03') {
      local_24 = CONCAT13(5,local_24._1_3_);
    }
    else if ((local_28._2_1_ != '\0') || (local_24._0_1_ != '\0')) {
      local_24._1_3_ = CONCAT12(0xff,local_24._2_2_);
    }
    break;
  case 0x6e:
    if (local_24._0_1_ == '\t') {
      local_24._1_3_ = CONCAT12(0xff,local_24._2_2_);
      local_24 = CONCAT13(9,local_24._1_3_);
    }
    break;
  case 0x70:
    local_24._1_3_ = CONCAT12(0x78,local_24._2_2_);
    local_28 = CONCAT31(local_28._0_3_,1);
    local_24 = CONCAT13(3,local_24._1_3_);
    local_1c = 8;
    break;
  case 0x73:
    if (local_24._0_1_ == '\x03') {
      local_24 = CONCAT13(5,local_24._1_3_);
    }
    else if (local_24._0_1_ != '\0') {
      local_24._1_3_ = CONCAT12(0xff,local_24._2_2_);
    }
  }
  *param_3 = local_28;
  param_3[1] = local_24;
  param_3[2] = local_20;
  param_3[3] = local_1c;
  return pcVar9 + 1;
}



// ===== 80259c98 FUN_80259c98 =====

char * FUN_80259c98(uint param_1,int param_2,char *param_3)

{
  bool bVar1;
  char cVar2;
  uint in_r0;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  
  bVar1 = false;
  *(undefined1 *)(param_2 + -1) = 0;
  pcVar3 = (char *)(param_2 + -1);
  iVar5 = 0;
  if (((param_1 == 0) && (in_r0 = *(uint *)(param_3 + 0xc), in_r0 == 0)) &&
     ((param_3[3] == '\0' || (in_r0 = (uint)(byte)param_3[5], in_r0 != 0x6f)))) {
    return pcVar3;
  }
  switch(param_3[5]) {
  case 'X':
  case 'x':
    in_r0 = 0x10;
    param_3[1] = '\0';
    break;
  case 'd':
  case 'i':
    in_r0 = 10;
    if ((int)param_1 < 0) {
      if (param_1 != 0x80000000) {
        param_1 = -param_1;
      }
      bVar1 = true;
    }
    break;
  case 'o':
    in_r0 = 8;
    param_3[1] = '\0';
    break;
  case 'u':
    in_r0 = 10;
    param_3[1] = '\0';
  }
  do {
    iVar6 = iVar5;
    pcVar4 = pcVar3;
    iVar5 = param_1 - (param_1 / in_r0) * in_r0;
    param_1 = param_1 / in_r0;
    cVar2 = (char)iVar5;
    if (iVar5 < 10) {
      cVar7 = cVar2 + '0';
    }
    else {
      cVar7 = cVar2 + '7';
      if (param_3[5] == 'x') {
        cVar7 = cVar2 + 'W';
      }
    }
    pcVar4[-1] = cVar7;
    pcVar3 = pcVar4 + -1;
    iVar5 = iVar6 + 1;
  } while (param_1 != 0);
  if (((in_r0 == 8) && (param_3[3] != '\0')) && (*pcVar3 != '0')) {
    iVar5 = iVar6 + 2;
    pcVar3 = pcVar4 + -2;
    *pcVar3 = '0';
  }
  if (*param_3 == '\x02') {
    *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_3 + 8);
    if ((bVar1) || (param_3[1] != '\0')) {
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + -1;
    }
    if ((in_r0 == 0x10) && (param_3[3] != '\0')) {
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + -2;
    }
  }
  if (0x1fd < *(int *)(param_3 + 0xc) + (param_2 - (int)pcVar3)) {
    return (char *)0x0;
  }
  for (; iVar5 < *(int *)(param_3 + 0xc); iVar5 = iVar5 + 1) {
    pcVar3 = pcVar3 + -1;
    *pcVar3 = '0';
  }
  if ((in_r0 == 0x10) && (param_3[3] != '\0')) {
    pcVar3[-1] = param_3[5];
    pcVar3 = pcVar3 + -2;
    *pcVar3 = '0';
  }
  if (bVar1) {
    pcVar3 = pcVar3 + -1;
    *pcVar3 = '-';
  }
  else if (param_3[1] == '\x01') {
    pcVar3 = pcVar3 + -1;
    *pcVar3 = '+';
  }
  else if (param_3[1] == '\x02') {
    pcVar3 = pcVar3 + -1;
    *pcVar3 = ' ';
  }
  return pcVar3;
}



// ===== 80259ec0 FUN_80259ec0 =====

char * FUN_80259ec0(uint param_1,int param_2,int param_3,char *param_4)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  uint unaff_r28;
  int unaff_r29;
  uint uVar8;
  undefined8 uVar9;
  longlong lVar10;
  
  bVar1 = false;
  pcVar6 = (char *)(param_3 + -1);
  iVar4 = 0;
  *(undefined1 *)(param_3 + -1) = 0;
  if (((!(param_2 == 0 && param_1 == 0)) || (*(int *)(param_4 + 0xc) != 0)) ||
     ((param_4[3] != '\0' && (param_4[5] == 'o')))) {
    lVar10 = CONCAT44(param_1,param_2);
    switch(param_4[5]) {
    case 'X':
    case 'x':
      unaff_r29 = 0;
      unaff_r28 = 0x10;
      param_4[1] = '\0';
      lVar10 = CONCAT44(param_1,param_2);
      break;
    case 'd':
    case 'i':
      unaff_r29 = 0;
      unaff_r28 = 10;
      lVar10 = CONCAT44(param_1,param_2);
      if ((param_1 ^ 0x80000000) < 0x80000000) {
        if (param_2 != 0 || param_1 != 0x80000000) {
          bVar1 = param_2 != 0;
          param_2 = -param_2;
          param_1 = -(bVar1 + param_1);
        }
        lVar10 = CONCAT44(param_1,param_2);
        bVar1 = true;
      }
      break;
    case 'o':
      unaff_r29 = 0;
      unaff_r28 = 8;
      param_4[1] = '\0';
      lVar10 = CONCAT44(param_1,param_2);
      break;
    case 'u':
      unaff_r29 = 0;
      unaff_r28 = 10;
      param_4[1] = '\0';
      lVar10 = CONCAT44(param_1,param_2);
    }
    do {
      pcVar7 = pcVar6;
      iVar5 = iVar4;
      uVar8 = (uint)((ulonglong)lVar10 >> 0x20);
      uVar9 = FUN_80255c94(uVar8,(uint)lVar10,unaff_r29,unaff_r28);
      lVar10 = FUN_80255a70(uVar8,(uint)lVar10,unaff_r29,unaff_r28);
      cVar2 = (char)uVar9;
      if ((int)uVar9 < 10) {
        cVar3 = cVar2 + '0';
      }
      else {
        cVar3 = cVar2 + '7';
        if (param_4[5] == 'x') {
          cVar3 = cVar2 + 'W';
        }
      }
      pcVar6 = pcVar7 + -1;
      *pcVar6 = cVar3;
      iVar4 = iVar5 + 1;
    } while (lVar10 != 0);
    if (((unaff_r28 == 8 && unaff_r29 == 0) && (param_4[3] != '\0')) && (*pcVar6 != '0')) {
      iVar4 = iVar5 + 2;
      pcVar6 = pcVar7 + -2;
      *pcVar6 = '0';
    }
    if (*param_4 == '\x02') {
      *(undefined4 *)(param_4 + 0xc) = *(undefined4 *)(param_4 + 8);
      if ((bVar1) || (param_4[1] != '\0')) {
        *(int *)(param_4 + 0xc) = *(int *)(param_4 + 0xc) + -1;
      }
      if ((unaff_r28 == 0x10 && unaff_r29 == 0) && (param_4[3] != '\0')) {
        *(int *)(param_4 + 0xc) = *(int *)(param_4 + 0xc) + -2;
      }
    }
    if (*(int *)(param_4 + 0xc) + (param_3 - (int)pcVar6) < 0x1fe) {
      for (; iVar4 < *(int *)(param_4 + 0xc); iVar4 = iVar4 + 1) {
        pcVar6 = pcVar6 + -1;
        *pcVar6 = '0';
      }
      if ((unaff_r28 == 0x10 && unaff_r29 == 0) && (param_4[3] != '\0')) {
        pcVar6[-1] = param_4[5];
        pcVar6 = pcVar6 + -2;
        *pcVar6 = '0';
      }
      if (bVar1) {
        pcVar6 = pcVar6 + -1;
        *pcVar6 = '-';
      }
      else if (param_4[1] == '\x01') {
        pcVar6 = pcVar6 + -1;
        *pcVar6 = '+';
      }
      else if (param_4[1] == '\x02') {
        pcVar6 = pcVar6 + -1;
        *pcVar6 = ' ';
      }
    }
    else {
      pcVar6 = (char *)0x0;
    }
  }
  return pcVar6;
}



// ===== 8025a160 FUN_8025a160 =====

/* WARNING: Removing unreachable block (ram,0x8025a500) */
/* WARNING: Removing unreachable block (ram,0x8025a170) */

uint * FUN_8025a160(double param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  char *pcVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  byte bStack_89;
  undefined8 local_88;
  undefined1 local_80 [2];
  undefined2 local_7e;
  char local_78 [4];
  uint local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  char local_58 [5];
  char local_53;
  
  cVar1 = *PTR_DAT_8038eb18;
  if (*(int *)(param_3 + 0xc) < 0x1fe) {
    local_80[0] = 0;
    local_7e = 0x20;
    local_88 = param_1;
    FUN_802584d4(param_1,(int)local_80,local_58);
    if (DOUBLE_80576d88 == ABS(param_1)) {
      puVar3 = (uint *)(param_2 + -6);
      FUN_8025bd34(puVar3,(uint *)s_0x0p0_8033d138);
    }
    else if (local_53 == 'I') {
      if (local_58[0] == '\0') {
        puVar3 = (uint *)(param_2 + -4);
        if (*(char *)(param_3 + 5) == 'A') {
          FUN_8025bd34(puVar3,(uint *)&DAT_8033d148);
        }
        else {
          FUN_8025bd34(puVar3,(uint *)&DAT_8033d14c);
        }
      }
      else {
        puVar3 = (uint *)(param_2 + -5);
        if (*(char *)(param_3 + 5) == 'A') {
          FUN_8025bd34(puVar3,(uint *)&DAT_8033d13e);
        }
        else {
          FUN_8025bd34(puVar3,(uint *)&DAT_8033d143);
        }
      }
    }
    else if (local_53 == 'N') {
      if (local_58[0] == '\0') {
        puVar3 = (uint *)(param_2 + -4);
        if (*(char *)(param_3 + 5) == 'A') {
          FUN_8025bd34(puVar3,(uint *)&DAT_8033d15a);
        }
        else {
          FUN_8025bd34(puVar3,(uint *)&DAT_8033d15e);
        }
      }
      else {
        puVar3 = (uint *)(param_2 + -5);
        if (*(char *)(param_3 + 5) == 'A') {
          FUN_8025bd34(puVar3,(uint *)&DAT_8033d150);
        }
        else {
          FUN_8025bd34(puVar3,(uint *)&DAT_8033d155);
        }
      }
    }
    else {
      local_68 = 0x1010000;
      local_64 = (uint)CONCAT12(100,local_64._2_2_);
      local_60 = 0;
      local_5c = 1;
      local_78[0] = '\x01';
      local_78[1] = '\x01';
      local_78[2] = '\0';
      local_78[3] = '\0';
      local_74 = local_64;
      local_70 = 0;
      local_6c = 1;
      pcVar4 = FUN_80259c98((((uint)local_88._0_1_ << 0x19 | (uint)local_88._1_1_ << 0x11) >> 0x15)
                            - 0x3ff,param_2,local_78);
      if (*(char *)(param_3 + 5) == 'a') {
        pcVar4[-1] = 'p';
      }
      else {
        pcVar4[-1] = 'P';
      }
      pcVar4 = pcVar4 + -1;
      iVar2 = *(int *)(param_3 + 0xc);
      uVar8 = iVar2 * 4 + 0xb;
      if (0 < iVar2) {
        do {
          if ((int)uVar8 < 0x40) {
            uVar7 = 7 - (uVar8 & 7);
            uVar5 = (int)(uint)(byte)local_80[((int)uVar8 >> 3) + -8] >> (uVar7 & 0x3f) & 0xff;
            if ((uVar8 & 0xfffffff8) != (uVar8 - 4 & 0xfffffff8)) {
              uVar5 = uVar5 | (int)((uint)(byte)local_80[((int)uVar8 >> 3) + -9] << 8) >>
                              (uVar7 & 0x3f) & 0xffU;
            }
            cVar6 = (char)(uVar5 & 0xf);
            if ((uVar5 & 0xf) < 10) {
              cVar6 = cVar6 + '0';
            }
            else if (*(char *)(param_3 + 5) == 'a') {
              cVar6 = cVar6 + 'W';
            }
            else {
              cVar6 = cVar6 + '7';
            }
          }
          else {
            cVar6 = '0';
          }
          pcVar4 = pcVar4 + -1;
          *pcVar4 = cVar6;
          uVar8 = uVar8 - 4;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
      if ((*(int *)(param_3 + 0xc) != 0) || (*(char *)(param_3 + 3) != '\0')) {
        pcVar4 = pcVar4 + -1;
        *pcVar4 = cVar1;
      }
      cVar1 = *(char *)(param_3 + 5);
      pcVar4[-1] = '1';
      if (cVar1 == 'a') {
        pcVar4[-2] = 'x';
      }
      else {
        pcVar4[-2] = 'X';
      }
      puVar3 = (uint *)(pcVar4 + -3);
      *(char *)puVar3 = '0';
      if (local_58[0] == '\0') {
        if (*(char *)(param_3 + 1) == '\x01') {
          puVar3 = (uint *)(pcVar4 + -4);
          *(char *)puVar3 = '+';
        }
        else if (*(char *)(param_3 + 1) == '\x02') {
          puVar3 = (uint *)(pcVar4 + -4);
          *(char *)puVar3 = ' ';
        }
      }
      else {
        puVar3 = (uint *)(pcVar4 + -4);
        *(char *)puVar3 = '-';
      }
    }
  }
  else {
    puVar3 = (uint *)0x0;
  }
  return puVar3;
}



// ===== 8025a528 FUN_8025a528 =====

void FUN_8025a528(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  
  if (-1 < param_2) {
    if ((int)(uint)*(byte *)(param_1 + 4) <= param_2) {
      return;
    }
    iVar4 = param_1 + param_2;
    pcVar7 = (char *)(iVar4 + 5);
    uVar5 = (uint)(char)(*(char *)(iVar4 + 5) + -0x30);
    iVar2 = param_2;
    if (uVar5 == 5) {
      pcVar3 = (char *)(param_1 + (uint)*(byte *)(param_1 + 4) + 5);
      do {
        pcVar3 = pcVar3 + -1;
        if (pcVar3 <= pcVar7) break;
      } while (*pcVar3 == '0');
      if (pcVar3 == pcVar7) {
        uVar5 = *(byte *)(iVar4 + 4) & 1;
      }
      else {
        uVar5 = 1;
      }
    }
    else {
      uVar5 = ((int)(uVar5 ^ 5) >> 1) - ((uVar5 ^ 5) & uVar5) >> 0x1f;
    }
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      pcVar7 = pcVar7 + -1;
      cVar1 = *pcVar7 + (char)uVar5;
      uVar6 = (uint)(char)(cVar1 + -0x30);
      uVar5 = -((int)(((int)(uVar6 ^ 9) >> 1) - ((uVar6 ^ 9) & uVar6)) >> 0x1f);
      if ((uVar5 == 0) && (uVar6 != 0)) {
        *pcVar7 = cVar1;
        break;
      }
      param_2 = param_2 + -1;
    }
    if (uVar5 != 0) {
      *(undefined1 *)(param_1 + 4) = 1;
      *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
      *(undefined1 *)(param_1 + 5) = 0x31;
      return;
    }
    if (param_2 != 0) {
      *(char *)(param_1 + 4) = (char)param_2;
      return;
    }
  }
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  *(undefined1 *)(param_1 + 5) = 0x30;
  return;
}



// ===== 8025a650 FUN_8025a650 =====

uint * FUN_8025a650(double param_1,int param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  byte bVar10;
  uint *puVar11;
  uint uVar12;
  undefined1 local_48 [2];
  undefined2 local_46;
  char local_44 [2];
  short local_42;
  byte local_40;
  byte local_3f [39];
  
  bVar1 = *PTR_DAT_8038eb18;
  if (0x1fd < *(int *)(param_3 + 0xc)) {
    return (uint *)0x0;
  }
  local_48[0] = 0;
  local_46 = 0x20;
  FUN_802584d4(param_1,(int)local_48,local_44);
  pbVar8 = local_3f + local_40;
  while ((1 < local_40 && (pbVar8 = pbVar8 + -1, *pbVar8 == 0x30))) {
    local_40 = local_40 - 1;
    local_42 = local_42 + 1;
  }
  if (local_3f[0] == 0x49) {
    if (DOUBLE_80576d88 <= param_1) {
      puVar11 = (uint *)(param_2 + -4);
      if (*(byte *)(param_3 + 5) < 0x100) {
        uVar3 = *(ushort *)(*(int *)(PTR_DAT_8038ed00 + 8) + (uint)*(byte *)(param_3 + 5) * 2) &
                0x200;
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 == 0) {
        FUN_8025bd34(puVar11,(uint *)&DAT_8033d14c);
      }
      else {
        FUN_8025bd34(puVar11,(uint *)&DAT_8033d148);
      }
    }
    else {
      puVar11 = (uint *)(param_2 + -5);
      if (*(byte *)(param_3 + 5) < 0x100) {
        uVar3 = *(ushort *)(*(int *)(PTR_DAT_8038ed00 + 8) + (uint)*(byte *)(param_3 + 5) * 2) &
                0x200;
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 == 0) {
        FUN_8025bd34(puVar11,(uint *)&DAT_8033d143);
      }
      else {
        FUN_8025bd34(puVar11,(uint *)&DAT_8033d13e);
      }
    }
    return puVar11;
  }
  if (local_3f[0] < 0x49) {
    if (local_3f[0] == 0x30) {
      local_42 = 0;
    }
  }
  else if (local_3f[0] == 0x4e) {
    if (local_44[0] == '\0') {
      puVar11 = (uint *)(param_2 + -4);
      if (*(byte *)(param_3 + 5) < 0x100) {
        uVar3 = *(ushort *)(*(int *)(PTR_DAT_8038ed00 + 8) + (uint)*(byte *)(param_3 + 5) * 2) &
                0x200;
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 == 0) {
        FUN_8025bd34(puVar11,(uint *)&DAT_8033d15e);
      }
      else {
        FUN_8025bd34(puVar11,(uint *)&DAT_8033d15a);
      }
    }
    else {
      puVar11 = (uint *)(param_2 + -5);
      if (*(byte *)(param_3 + 5) < 0x100) {
        uVar3 = *(ushort *)(*(int *)(PTR_DAT_8038ed00 + 8) + (uint)*(byte *)(param_3 + 5) * 2) &
                0x200;
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 == 0) {
        FUN_8025bd34(puVar11,(uint *)&DAT_8033d155);
      }
      else {
        FUN_8025bd34(puVar11,(uint *)&DAT_8033d150);
      }
    }
    return puVar11;
  }
  puVar11 = (uint *)(param_2 + -1);
  bVar10 = *(byte *)(param_3 + 5);
  local_42 = (ushort)local_40 + local_42 + -1;
  *(undefined1 *)(param_2 + -1) = 0;
  if (bVar10 == 0x65) goto LAB_8025aa78;
  if (bVar10 < 0x65) {
    if (bVar10 != 0x46) {
      if (bVar10 < 0x46) {
        if (bVar10 < 0x45) {
          return puVar11;
        }
        goto LAB_8025aa78;
      }
      if (0x47 < bVar10) {
        return puVar11;
      }
      goto LAB_8025a9c0;
    }
  }
  else if (bVar10 == 0x67) {
LAB_8025a9c0:
    if (*(int *)(param_3 + 0xc) < (int)(uint)local_40) {
      FUN_8025a528((int)local_44,*(int *)(param_3 + 0xc));
    }
    iVar6 = (int)local_42;
    if ((iVar6 < -4) || (*(int *)(param_3 + 0xc) <= iVar6)) {
      if (*(char *)(param_3 + 3) == '\0') {
        *(uint *)(param_3 + 0xc) = local_40 - 1;
      }
      else {
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + -1;
      }
      if (*(char *)(param_3 + 5) == 'g') {
        *(undefined1 *)(param_3 + 5) = 0x65;
      }
      else {
        *(undefined1 *)(param_3 + 5) = 0x45;
      }
LAB_8025aa78:
      iVar6 = *(int *)(param_3 + 0xc) + 1;
      if (iVar6 < (int)(uint)local_40) {
        FUN_8025a528((int)local_44,iVar6);
      }
      iVar6 = (int)local_42;
      bVar10 = 0x2b;
      if (iVar6 < 0) {
        iVar6 = -iVar6;
        bVar10 = 0x2d;
      }
      for (iVar9 = 0; (iVar6 != 0 || (iVar9 < 2)); iVar9 = iVar9 + 1) {
        iVar4 = iVar6 / 10 + (iVar6 >> 0x1f);
        cVar2 = (char)iVar6;
        iVar6 = iVar4 - (iVar4 >> 0x1f);
        *(byte *)((int)puVar11 + -1) = cVar2 + ((char)iVar4 - (char)(iVar4 >> 0x1f)) * -10 + 0x30;
        puVar11 = (uint *)((int)puVar11 + -1);
      }
      *(byte *)((int)puVar11 + -1) = bVar10;
      iVar6 = *(int *)(param_3 + 0xc);
      pbVar8 = (byte *)((int)puVar11 + -2);
      *pbVar8 = *(byte *)(param_3 + 5);
      if (0x1fd < iVar6 + (param_2 - (int)pbVar8)) {
        return (uint *)0x0;
      }
      if ((int)(uint)local_40 < iVar6 + 1) {
        iVar6 = (iVar6 + 2) - (uint)local_40;
        while (iVar6 = iVar6 + -1, iVar6 != 0) {
          pbVar8 = pbVar8 + -1;
          *pbVar8 = 0x30;
        }
      }
      uVar5 = (uint)local_40;
      pbVar7 = local_3f + uVar5;
      while (uVar5 = uVar5 - 1, uVar5 != 0) {
        pbVar7 = pbVar7 + -1;
        pbVar8 = pbVar8 + -1;
        *pbVar8 = *pbVar7;
      }
      if ((*(int *)(param_3 + 0xc) != 0) || (*(char *)(param_3 + 3) != '\0')) {
        pbVar8 = pbVar8 + -1;
        *pbVar8 = bVar1;
      }
      pbVar8[-1] = local_3f[0];
      if (local_44[0] != '\0') {
        pbVar8[-2] = 0x2d;
        return (uint *)(pbVar8 + -2);
      }
      if (*(char *)(param_3 + 1) == '\x01') {
        pbVar8[-2] = 0x2b;
        return (uint *)(pbVar8 + -2);
      }
      if (*(char *)(param_3 + 1) == '\x02') {
        pbVar8[-2] = 0x20;
        return (uint *)(pbVar8 + -2);
      }
      return (uint *)(pbVar8 + -1);
    }
    if (*(char *)(param_3 + 3) == '\0') {
      iVar6 = (uint)local_40 - (iVar6 + 1);
      *(int *)(param_3 + 0xc) = iVar6;
      if (iVar6 < 0) {
        *(undefined4 *)(param_3 + 0xc) = 0;
      }
    }
    else {
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) - (iVar6 + 1);
    }
  }
  else if (0x66 < bVar10) {
    return puVar11;
  }
  uVar5 = (uint)local_40;
  iVar6 = (int)local_42;
  iVar9 = (uVar5 - iVar6) + -1;
  if (iVar9 < 0) {
    iVar9 = 0;
  }
  if (*(int *)(param_3 + 0xc) < iVar9) {
    FUN_8025a528((int)local_44,uVar5 - (iVar9 - *(int *)(param_3 + 0xc)));
    uVar5 = (uint)local_40;
    iVar6 = (int)local_42;
    iVar9 = (uVar5 - iVar6) + -1;
    if (iVar9 < 0) {
      iVar9 = 0;
    }
  }
  iVar6 = iVar6 + 1;
  if (iVar6 < 0) {
    iVar6 = 0;
  }
  if (0x1fd < iVar6 + iVar9) {
    return (uint *)0x0;
  }
  pbVar8 = local_3f + uVar5;
  for (iVar4 = 0; iVar4 < *(int *)(param_3 + 0xc) - iVar9; iVar4 = iVar4 + 1) {
    puVar11 = (uint *)((int)puVar11 + -1);
    *(byte *)puVar11 = 0x30;
  }
  for (iVar4 = 0; (iVar4 < iVar9 && (iVar4 < (int)(uint)local_40)); iVar4 = iVar4 + 1) {
    pbVar8 = pbVar8 + -1;
    puVar11 = (uint *)((int)puVar11 + -1);
    *(byte *)puVar11 = *pbVar8;
  }
  uVar5 = iVar9 - iVar4;
  if (iVar4 < iVar9) {
    uVar12 = uVar5 >> 3;
    if (uVar12 != 0) {
      do {
        *(byte *)((int)puVar11 + -1) = 0x30;
        *(byte *)((int)puVar11 + -2) = 0x30;
        *(byte *)((int)puVar11 + -3) = 0x30;
        *(byte *)(puVar11 + -1) = 0x30;
        *(byte *)((int)puVar11 + -5) = 0x30;
        *(byte *)((int)puVar11 + -6) = 0x30;
        *(byte *)((int)puVar11 + -7) = 0x30;
        puVar11 = puVar11 + -2;
        *(byte *)puVar11 = 0x30;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
      uVar5 = uVar5 & 7;
      if (uVar5 == 0) goto LAB_8025acf0;
    }
    do {
      puVar11 = (uint *)((int)puVar11 + -1);
      *(byte *)puVar11 = 0x30;
      uVar5 = uVar5 - 1;
    } while (uVar5 != 0);
  }
LAB_8025acf0:
  if ((*(int *)(param_3 + 0xc) != 0) || (*(char *)(param_3 + 3) != '\0')) {
    puVar11 = (uint *)((int)puVar11 + -1);
    *(byte *)puVar11 = bVar1;
  }
  if (iVar6 == 0) {
    puVar11 = (uint *)((int)puVar11 + -1);
    *(byte *)puVar11 = 0x30;
  }
  else {
    for (iVar9 = 0; iVar9 < (int)(iVar6 - (uint)local_40); iVar9 = iVar9 + 1) {
      puVar11 = (uint *)((int)puVar11 + -1);
      *(byte *)puVar11 = 0x30;
    }
    uVar5 = iVar6 - iVar9;
    if (iVar9 < iVar6) {
      uVar12 = uVar5 >> 3;
      if (uVar12 != 0) {
        do {
          *(byte *)((int)puVar11 + -1) = pbVar8[-1];
          *(byte *)((int)puVar11 + -2) = pbVar8[-2];
          *(byte *)((int)puVar11 + -3) = pbVar8[-3];
          *(byte *)(puVar11 + -1) = pbVar8[-4];
          *(byte *)((int)puVar11 + -5) = pbVar8[-5];
          *(byte *)((int)puVar11 + -6) = pbVar8[-6];
          *(byte *)((int)puVar11 + -7) = pbVar8[-7];
          pbVar8 = pbVar8 + -8;
          puVar11 = puVar11 + -2;
          *(byte *)puVar11 = *pbVar8;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
        uVar5 = uVar5 & 7;
        if (uVar5 == 0) goto LAB_8025adb8;
      }
      do {
        pbVar8 = pbVar8 + -1;
        puVar11 = (uint *)((int)puVar11 + -1);
        *(byte *)puVar11 = *pbVar8;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
  }
LAB_8025adb8:
  if (local_44[0] == '\0') {
    if (*(char *)(param_3 + 1) == '\x01') {
      puVar11 = (uint *)((int)puVar11 + -1);
      *(byte *)puVar11 = 0x2b;
    }
    else if (*(char *)(param_3 + 1) == '\x02') {
      puVar11 = (uint *)((int)puVar11 + -1);
      *(byte *)puVar11 = 0x20;
    }
  }
  else {
    puVar11 = (uint *)((int)puVar11 + -1);
    *(byte *)puVar11 = 0x2d;
  }
  return puVar11;
}



// ===== 8025ae20 FUN_8025ae20 =====

/* WARNING: Type propagation algorithm not settling */

char * FUN_8025ae20(undefined *param_1,undefined4 param_2,char *param_3,char *param_4)

{
  byte bVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  double *pdVar5;
  uint uVar6;
  char *pcVar7;
  int *piVar8;
  short *psVar9;
  uint unaff_r20;
  uint unaff_r21;
  uint unaff_r22;
  char *pcVar10;
  uint *puVar11;
  char *pcVar12;
  double dVar13;
  undefined1 local_2b8;
  char local_2b7 [7];
  uint local_2b0;
  uint local_2ac;
  int local_2a8;
  char *local_2a4;
  uint local_2a0;
  uint local_29c;
  int local_298;
  char *local_294;
  uint local_290;
  uint local_28c;
  int local_288;
  char *local_284;
  uint local_280;
  uint local_27c;
  int local_278;
  char *local_274;
  uint local_270;
  uint local_26c;
  int local_268;
  char *local_264;
  uint local_260;
  uint local_25c;
  int local_258;
  char *local_254;
  undefined4 local_250;
  undefined4 local_24c;
  int local_248;
  char *local_244;
  uint local_240 [127];
  char cStack_41;
  
  pcVar10 = (char *)0x0;
  local_2b7[0] = ' ';
switchD_8025b45c_caseD_1:
  do {
    if (*param_3 == '\0') {
      return pcVar10;
    }
    pcVar2 = FUN_8025c00c((int)param_3,'%');
    if (pcVar2 == (char *)0x0) {
      iVar3 = FUN_802550d4((int)param_3);
      if (iVar3 == 0) {
        return pcVar10 + iVar3;
      }
      iVar4 = (*(code *)param_1)(param_2,param_3,iVar3);
      if (iVar4 == 0) {
        return (char *)0xffffffff;
      }
      return pcVar10 + iVar3;
    }
    pcVar10 = pcVar10 + ((int)pcVar2 - (int)param_3);
    if (((int)pcVar2 - (int)param_3 != 0) &&
       (iVar3 = (*(code *)param_1)(param_2,param_3), iVar3 == 0)) {
      return (char *)0xffffffff;
    }
    param_3 = FUN_8025969c((int)pcVar2,param_4,&local_250);
    if (local_24c._1_1_ == 0x68) goto LAB_8025b4d8;
    if (local_24c._1_1_ < 0x68) {
      if (local_24c._1_1_ != 0x58) {
        if (local_24c._1_1_ < 0x58) {
          if (local_24c._1_1_ == 0x41) {
LAB_8025b2ec:
            if (local_24c._0_1_ == '\t') {
              pdVar5 = (double *)FUN_802550f0(param_4,3);
              dVar13 = *pdVar5;
            }
            else {
              pdVar5 = (double *)FUN_802550f0(param_4,3);
              dVar13 = *pdVar5;
            }
            local_2b0 = local_250;
            local_2ac = local_24c;
            local_2a8 = local_248;
            local_2a4 = local_244;
            puVar11 = FUN_8025a160(dVar13,(int)((int)local_240 + 0x200),(int)&local_2b0);
            if (puVar11 == (uint *)0x0) goto LAB_8025b4d8;
            pcVar2 = (char *)((int)local_240 + (0x1ff - (int)puVar11));
          }
          else {
            if (0x40 < local_24c._1_1_) {
              if ((0x47 < local_24c._1_1_) || (local_24c._1_1_ < 0x45)) goto LAB_8025b4d8;
              goto LAB_8025b27c;
            }
            if (local_24c._1_1_ != 0x25) goto LAB_8025b4d8;
            local_240[0]._0_1_ = 0x25;
            puVar11 = local_240;
            pcVar2 = (char *)0x1;
          }
        }
        else if (local_24c._1_1_ == 99) {
          puVar11 = local_240;
          piVar8 = FUN_802550f0(param_4,1);
          local_240[0]._0_1_ = (char)*piVar8;
          pcVar2 = (char *)0x1;
        }
        else {
          if (local_24c._1_1_ < 99) {
            if (local_24c._1_1_ != 0x61) goto LAB_8025b4d8;
            goto LAB_8025b2ec;
          }
          if (local_24c._1_1_ < 0x65) goto LAB_8025afc4;
LAB_8025b27c:
          if (local_24c._0_1_ == '\t') {
            pdVar5 = (double *)FUN_802550f0(param_4,3);
            dVar13 = *pdVar5;
          }
          else {
            pdVar5 = (double *)FUN_802550f0(param_4,3);
            dVar13 = *pdVar5;
          }
          local_2a0 = local_250;
          local_29c = local_24c;
          local_298 = local_248;
          local_294 = local_244;
          puVar11 = FUN_8025a650(dVar13,(int)((int)local_240 + 0x200),(int)&local_2a0);
          if (puVar11 == (uint *)0x0) goto LAB_8025b4d8;
          pcVar2 = (char *)((int)local_240 + (0x1ff - (int)puVar11));
        }
        goto LAB_8025b51c;
      }
      goto LAB_8025b120;
    }
    if (local_24c._1_1_ == 0x74) goto LAB_8025b4d8;
    if (0x73 < local_24c._1_1_) {
      if ((local_24c._1_1_ != 0x78) && ((0x77 < local_24c._1_1_ || (0x75 < local_24c._1_1_))))
      goto LAB_8025b4d8;
LAB_8025b120:
      if (local_24c._0_1_ == '\x03') {
        puVar11 = (uint *)FUN_802550f0(param_4,1);
        unaff_r22 = *puVar11;
      }
      else if (local_24c._0_1_ == '\x04') {
        puVar11 = (uint *)FUN_802550f0(param_4,2);
        unaff_r21 = *puVar11;
        unaff_r20 = puVar11[1];
      }
      else if (local_24c._0_1_ == '\x06') {
        puVar11 = (uint *)FUN_802550f0(param_4,2);
        unaff_r21 = *puVar11;
        unaff_r20 = puVar11[1];
      }
      else if (local_24c._0_1_ == '\a') {
        puVar11 = (uint *)FUN_802550f0(param_4,1);
        unaff_r22 = *puVar11;
      }
      else if (local_24c._0_1_ == '\b') {
        puVar11 = (uint *)FUN_802550f0(param_4,1);
        unaff_r22 = *puVar11;
      }
      else {
        puVar11 = (uint *)FUN_802550f0(param_4,1);
        unaff_r22 = *puVar11;
      }
      if (local_24c._0_1_ == '\x02') {
        unaff_r22 = unaff_r22 & 0xffff;
      }
      if (local_24c._0_1_ == '\x01') {
        unaff_r22 = unaff_r22 & 0xff;
      }
      if ((local_24c._0_1_ == '\x04') || (local_24c._0_1_ == '\x06')) {
        local_280 = local_250;
        local_27c = local_24c;
        local_278 = local_248;
        local_274 = local_244;
        puVar11 = (uint *)FUN_80259ec0(unaff_r21,unaff_r20,(int)((int)local_240 + 0x200),
                                       (char *)&local_280);
      }
      else {
        local_290 = local_250;
        local_28c = local_24c;
        local_288 = local_248;
        local_284 = local_244;
        puVar11 = (uint *)FUN_80259c98(unaff_r22,(int)((int)local_240 + 0x200),(char *)&local_290);
      }
      if (puVar11 == (uint *)0x0) {
LAB_8025b4d8:
        iVar3 = FUN_802550d4((int)pcVar2);
        if ((iVar3 == 0) || (iVar4 = (*(code *)param_1)(param_2,pcVar2,iVar3), iVar4 != 0)) {
          return pcVar10 + iVar3;
        }
        return (char *)0xffffffff;
      }
      pcVar2 = (char *)((int)local_240 + (0x1ff - (int)puVar11));
LAB_8025b51c:
      pcVar12 = pcVar2;
      if (local_250._0_1_ != '\0') {
        local_2b7[0] = ' ';
        if (local_250._0_1_ == '\x02') {
          local_2b7[0] = '0';
        }
        bVar1 = *(byte *)puVar11;
        if ((((bVar1 == 0x2b) || (bVar1 == 0x2d)) || (bVar1 == 0x20)) && (local_2b7[0] == '0')) {
          iVar3 = (*(code *)param_1)(param_2,puVar11,1);
          if (iVar3 == 0) {
            return (char *)0xffffffff;
          }
          puVar11 = (uint *)((int)puVar11 + 1);
          pcVar12 = pcVar2 + -1;
        }
        for (; (int)pcVar2 < local_248; pcVar2 = pcVar2 + 1) {
          iVar3 = (*(code *)param_1)(param_2,local_2b7,1);
          if (iVar3 == 0) {
            return (char *)0xffffffff;
          }
        }
      }
      if ((pcVar12 != (char *)0x0) &&
         (iVar3 = (*(code *)param_1)(param_2,puVar11,pcVar12), iVar3 == 0)) {
        return (char *)0xffffffff;
      }
      if (local_250._0_1_ == '\0') {
        for (; (int)pcVar2 < local_248; pcVar2 = pcVar2 + 1) {
          local_2b8 = 0x20;
          iVar3 = (*(code *)param_1)(param_2,&local_2b8,1);
          if (iVar3 == 0) {
            return (char *)0xffffffff;
          }
        }
      }
      pcVar10 = pcVar10 + (int)pcVar2;
      goto switchD_8025b45c_caseD_1;
    }
    if (local_24c._1_1_ == 0x6f) goto LAB_8025b120;
    if (0x6e < local_24c._1_1_) {
      if (local_24c._1_1_ < 0x73) goto LAB_8025b4d8;
      if (local_24c._0_1_ == '\x05') {
        piVar8 = FUN_802550f0(param_4,1);
        psVar9 = (short *)*piVar8;
        if (psVar9 == (short *)0x0) {
          psVar9 = (short *)&DAT_80570bf0;
        }
        uVar6 = FUN_802590fc((int)local_240,psVar9,0x200);
        if ((int)uVar6 < 0) goto LAB_8025b4d8;
        puVar11 = local_240;
      }
      else {
        piVar8 = FUN_802550f0(param_4,1);
        puVar11 = (uint *)*piVar8;
      }
      pcVar12 = local_244;
      if (puVar11 == (uint *)0x0) {
        puVar11 = (uint *)&DAT_8033d162;
      }
      if ((char)local_250 == '\0') {
        if (local_250._2_1_ == '\0') {
          pcVar2 = (char *)FUN_802550d4((int)puVar11);
        }
        else {
          pcVar7 = FUN_80259280((int)puVar11,'\0',(int)local_244);
          pcVar2 = pcVar12;
          if (pcVar7 != (char *)0x0) {
            pcVar2 = pcVar7 + -(int)puVar11;
          }
        }
      }
      else {
        pcVar2 = (char *)(uint)*(byte *)puVar11;
        puVar11 = (uint *)((int)puVar11 + 1);
        if ((local_250._2_1_ != '\0') && ((int)local_244 < (int)pcVar2)) {
          pcVar2 = pcVar12;
        }
      }
      goto LAB_8025b51c;
    }
    if (local_24c._1_1_ < 0x6e) {
      if (0x69 < local_24c._1_1_) goto LAB_8025b4d8;
LAB_8025afc4:
      if (local_24c._0_1_ == '\x03') {
        puVar11 = (uint *)FUN_802550f0(param_4,1);
        unaff_r22 = *puVar11;
      }
      else if (local_24c._0_1_ == '\x04') {
        puVar11 = (uint *)FUN_802550f0(param_4,2);
        unaff_r21 = *puVar11;
        unaff_r20 = puVar11[1];
      }
      else if (local_24c._0_1_ == '\x06') {
        puVar11 = (uint *)FUN_802550f0(param_4,2);
        unaff_r21 = *puVar11;
        unaff_r20 = puVar11[1];
      }
      else if (local_24c._0_1_ == '\a') {
        puVar11 = (uint *)FUN_802550f0(param_4,1);
        unaff_r22 = *puVar11;
      }
      else if (local_24c._0_1_ == '\b') {
        puVar11 = (uint *)FUN_802550f0(param_4,1);
        unaff_r22 = *puVar11;
      }
      else {
        puVar11 = (uint *)FUN_802550f0(param_4,1);
        unaff_r22 = *puVar11;
      }
      if (local_24c._0_1_ == '\x02') {
        unaff_r22 = (uint)(short)unaff_r22;
      }
      if (local_24c._0_1_ == '\x01') {
        unaff_r22 = (uint)(char)unaff_r22;
      }
      if ((local_24c._0_1_ == '\x04') || (local_24c._0_1_ == '\x06')) {
        local_260 = local_250;
        local_25c = local_24c;
        local_258 = local_248;
        local_254 = local_244;
        puVar11 = (uint *)FUN_80259ec0(unaff_r21,unaff_r20,(int)((int)local_240 + 0x200),
                                       (char *)&local_260);
      }
      else {
        local_270 = local_250;
        local_26c = local_24c;
        local_268 = local_248;
        local_264 = local_244;
        puVar11 = (uint *)FUN_80259c98(unaff_r22,(int)((int)local_240 + 0x200),(char *)&local_270);
      }
      if (puVar11 == (uint *)0x0) goto LAB_8025b4d8;
      pcVar2 = (char *)((int)local_240 + (0x1ff - (int)puVar11));
      goto LAB_8025b51c;
    }
    piVar8 = FUN_802550f0(param_4,1);
    piVar8 = (int *)*piVar8;
    if (local_24c >> 0x18 < 9) {
      switch(local_24c >> 0x18) {
      case 0:
        *piVar8 = (int)pcVar10;
        break;
      case 2:
        *(short *)piVar8 = (short)pcVar10;
        break;
      case 3:
        *piVar8 = (int)pcVar10;
        break;
      case 4:
        piVar8[1] = (int)pcVar10;
        *piVar8 = (int)pcVar10 >> 0x1f;
        break;
      case 6:
        piVar8[1] = (int)pcVar10;
        *piVar8 = (int)pcVar10 >> 0x1f;
        break;
      case 7:
        *piVar8 = (int)pcVar10;
        break;
      case 8:
        *piVar8 = (int)pcVar10;
      }
    }
  } while( true );
}



// ===== 8025b67c FUN_8025b67c =====

undefined4 * FUN_8025b67c(undefined4 *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = FUN_80258854(param_2,1,param_3,param_1);
  if (param_3 != uVar1) {
    param_1 = (undefined4 *)0x0;
  }
  return param_1;
}



// ===== 8025b6d4 FUN_8025b6d4 =====

undefined4 FUN_8025b6d4(int *param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[2];
  iVar2 = param_1[1] - iVar1;
  if ((uint)(iVar1 + param_3) <= (uint)param_1[1]) {
    iVar2 = param_3;
  }
  FUN_80004338(*param_1 + iVar1,param_2,iVar2);
  param_1[2] = param_1[2] + iVar2;
  return 1;
}



// ===== 8025b740 FUN_8025b740 =====

char * FUN_8025b740(char *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_8025eb08(-0x7fc71700,-1);
  if (iVar1 < 0) {
    pcVar2 = FUN_8025ae20(FUN_8025b67c,&DAT_8038e900,param_1,param_2);
  }
  else {
    pcVar2 = (char *)0xffffffff;
  }
  return pcVar2;
}



// ===== 8025b7b8 FUN_8025b7b8 =====

void FUN_8025b7b8(int param_1,char *param_2,char *param_3,char *param_4)

{
  char *pcVar1;
  int local_28;
  char *local_24;
  undefined4 local_20;
  
  local_20 = 0;
  local_28 = param_1;
  local_24 = param_2;
  pcVar1 = FUN_8025ae20(FUN_8025b6d4,&local_28,param_3,param_4);
  if (param_1 != 0) {
    if (pcVar1 < param_2) {
      pcVar1[param_1] = '\0';
    }
    else if (param_2 != (char *)0x0) {
      param_2[param_1 + -1] = '\0';
    }
  }
  return;
}



// ===== 8025b83c FUN_8025b83c =====

void FUN_8025b83c(int param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  int local_28 [7];
  
  local_28[1] = 0xffffffff;
  local_28[2] = 0;
  local_28[0] = param_1;
  pcVar1 = FUN_8025ae20(FUN_8025b6d4,local_28,param_2,param_3);
  if (param_1 != 0) {
    if (pcVar1 == (char *)0xffffffff) {
      *(undefined1 *)(param_1 + -2) = 0;
    }
    else {
      pcVar1[param_1] = '\0';
    }
  }
  return;
}



// ===== 8025b8bc FUN_8025b8bc =====

void FUN_8025b8bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,char *param_10,char *param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17)

{
  char *pcVar1;
  byte in_cr1;
  int local_98;
  char *local_94;
  char *local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  int local_38;
  char *local_34;
  undefined4 local_30;
  char local_2c [4];
  undefined4 *local_28;
  int *local_24;
  
  if ((bool)(in_cr1 >> 1 & 1)) {
    local_78 = param_1;
    local_70 = param_2;
    local_68 = param_3;
    local_60 = param_4;
    local_58 = param_5;
    local_50 = param_6;
    local_48 = param_7;
    local_40 = param_8;
  }
  local_28 = &param_17;
  local_24 = &local_98;
  local_2c[0] = '\x03';
  local_2c[1] = '\0';
  local_2c[2] = '\0';
  local_2c[3] = '\0';
  local_30 = 0;
  local_98 = param_9;
  local_94 = param_10;
  local_90 = param_11;
  local_8c = param_12;
  local_88 = param_13;
  local_84 = param_14;
  local_80 = param_15;
  local_7c = param_16;
  local_38 = param_9;
  local_34 = param_10;
  pcVar1 = FUN_8025ae20(FUN_8025b6d4,&local_38,param_11,local_2c);
  if (param_9 != 0) {
    if (pcVar1 < param_10) {
      pcVar1[param_9] = '\0';
    }
    else if (param_10 != (char *)0x0) {
      param_10[param_9 + -1] = '\0';
    }
  }
  return;
}



// ===== 8025b994 FUN_8025b994 =====

void FUN_8025b994(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,char *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                 undefined4 param_17)

{
  char *pcVar1;
  byte in_cr1;
  int local_98;
  char *local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  int local_38 [3];
  char local_2c [4];
  undefined4 *local_28;
  int *local_24;
  
  if ((bool)(in_cr1 >> 1 & 1)) {
    local_78 = param_1;
    local_70 = param_2;
    local_68 = param_3;
    local_60 = param_4;
    local_58 = param_5;
    local_50 = param_6;
    local_48 = param_7;
    local_40 = param_8;
  }
  local_28 = &param_17;
  local_24 = &local_98;
  local_2c[0] = '\x02';
  local_2c[1] = '\0';
  local_2c[2] = '\0';
  local_2c[3] = '\0';
  local_38[1] = 0xffffffff;
  local_38[2] = 0;
  local_98 = param_9;
  local_94 = param_10;
  local_90 = param_11;
  local_8c = param_12;
  local_88 = param_13;
  local_84 = param_14;
  local_80 = param_15;
  local_7c = param_16;
  local_38[0] = param_9;
  pcVar1 = FUN_8025ae20(FUN_8025b6d4,local_38,param_10,local_2c);
  if (param_9 != 0) {
    if (pcVar1 == (char *)0xffffffff) {
      *(undefined1 *)(param_9 + -2) = 0;
    }
    else {
      pcVar1[param_9] = '\0';
    }
  }
  return;
}



// ===== 8025ba64 FUN_8025ba64 =====

void FUN_8025ba64(int param_1,uint param_2,int param_3,undefined *param_4)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  
  if (param_2 < 2) {
    return;
  }
  uVar13 = (param_2 >> 1) + 1;
  iVar10 = param_1 + param_3 * (param_2 >> 1);
  iVar12 = uVar13 * param_3;
  iVar9 = param_1 + param_3 * (param_2 - 1);
  do {
    if (uVar13 < 2) {
      puVar2 = (undefined1 *)(iVar9 + -1);
      puVar4 = (undefined1 *)(iVar10 + -1);
      iVar6 = param_3 + 1;
      while (iVar6 = iVar6 + -1, iVar6 != 0) {
        uVar1 = puVar4[1];
        puVar4 = puVar4 + 1;
        *puVar4 = puVar2[1];
        puVar2 = puVar2 + 1;
        *puVar2 = uVar1;
      }
      param_2 = param_2 - 1;
      if (param_2 == 1) {
        return;
      }
      iVar9 = iVar9 - param_3;
    }
    else {
      iVar12 = iVar12 - param_3;
      iVar10 = iVar10 - param_3;
      uVar13 = uVar13 - 1;
    }
    iVar6 = param_1 + (iVar12 - param_3);
    uVar11 = uVar13;
    while (uVar11 << 1 <= param_2) {
      uVar11 = uVar11 * 2;
      iVar8 = param_1 + param_3 * (uVar11 - 1);
      if (uVar11 < param_2) {
        iVar3 = (*(code *)param_4)(iVar8,iVar8 + param_3);
        if (iVar3 < 0) {
          uVar11 = uVar11 + 1;
          iVar8 = iVar8 + param_3;
        }
      }
      iVar3 = (*(code *)param_4)(iVar6,iVar8);
      if (-1 < iVar3) break;
      iVar3 = iVar8 + -1;
      iVar5 = iVar6 + -1;
      iVar7 = param_3 + 1;
      while (iVar7 = iVar7 + -1, iVar6 = iVar8, iVar7 != 0) {
        uVar1 = *(undefined1 *)(iVar5 + 1);
        *(undefined1 *)(iVar5 + 1) = *(undefined1 *)(iVar3 + 1);
        iVar5 = iVar5 + 1;
        *(undefined1 *)(iVar3 + 1) = uVar1;
        iVar3 = iVar3 + 1;
      }
    }
  } while( true );
}



// ===== 8025bbd4 FUN_8025bbd4 =====

uint FUN_8025bbd4(void)

{
  DAT_80570bf8 = DAT_80570bf8 * 0x41c64e6d + 0x3039;
  return DAT_80570bf8 >> 0x10 & 0x7fff;
}



// ===== 8025bc84 FUN_8025bc84 =====

undefined4 FUN_8025bc84(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  
  if ((param_1 < 1) || (7 < param_1)) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = (param_1 + -1) * 4;
    pcVar3 = *(code **)(&DAT_80500a10 + iVar1);
    if ((pcVar3 == (code *)0x1) ||
       ((*(undefined4 *)(&DAT_80500a10 + iVar1) = 0, pcVar3 == (code *)0x0 && (param_1 == 1)))) {
      uVar2 = 0;
    }
    else {
      if (pcVar3 == (code *)0x0) {
        FUN_802336f4();
      }
      (*pcVar3)(param_1);
      uVar2 = 0;
    }
  }
  return uVar2;
}



// ===== 8025bd34 FUN_8025bd34 =====

void FUN_8025bd34(uint *param_1,uint *param_2)

{
  char cVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  
  uVar4 = (uint)param_2 & 3;
  if (((uint)param_1 & 3) == uVar4) {
    if (uVar4 != 0) {
      cVar1 = *(char *)param_2;
      *(char *)param_1 = cVar1;
      if (cVar1 == '\0') {
        return;
      }
      for (iVar3 = 3 - uVar4; iVar3 != 0; iVar3 = iVar3 + -1) {
        param_2 = (uint *)((int)param_2 + 1);
        cVar1 = *(char *)param_2;
        param_1 = (uint *)((int)param_1 + 1);
        *(char *)param_1 = cVar1;
        if (cVar1 == '\0') {
          return;
        }
      }
      param_1 = (uint *)((int)param_1 + 1);
      param_2 = (uint *)((int)param_2 + 1);
    }
    uVar4 = *param_2;
    if ((uVar4 + 0xfefefeff & ~uVar4 & 0x80808080) == 0) {
      puVar2 = param_1 + -1;
      do {
        puVar5 = puVar2;
        puVar2 = puVar5 + 1;
        *puVar2 = uVar4;
        param_2 = param_2 + 1;
        uVar4 = *param_2;
      } while ((uVar4 + 0xfefefeff & ~uVar4 & 0x80808080) == 0);
      param_1 = puVar5 + 2;
    }
  }
  cVar1 = *(char *)param_2;
  *(char *)param_1 = cVar1;
  if (cVar1 == '\0') {
    return;
  }
  do {
    param_2 = (uint *)((int)param_2 + 1);
    cVar1 = *(char *)param_2;
    param_1 = (uint *)((int)param_1 + 1);
    *(char *)param_1 = cVar1;
  } while (cVar1 != '\0');
  return;
}



// ===== 8025bdf4 FUN_8025bdf4 =====

void FUN_8025bdf4(int param_1,int param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  
  pcVar2 = (char *)(param_2 + -1);
  pcVar4 = (char *)(param_1 + -1);
  iVar3 = param_3 + 1;
  do {
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return;
    }
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar4 = pcVar4 + 1;
    *pcVar4 = cVar1;
  } while (cVar1 != '\0');
  while (iVar3 = iVar3 + -1, iVar3 != 0) {
    pcVar4 = pcVar4 + 1;
    *pcVar4 = '\0';
  }
  return;
}



// ===== 8025be38 FUN_8025be38 =====

void FUN_8025be38(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  pcVar3 = (char *)(param_2 + -1);
  pcVar2 = (char *)(param_1 + -1);
  do {
    pcVar4 = pcVar2;
    pcVar2 = pcVar4 + 1;
  } while (pcVar4[1] != '\0');
  do {
    pcVar3 = pcVar3 + 1;
    cVar1 = *pcVar3;
    pcVar4 = pcVar4 + 1;
    *pcVar4 = cVar1;
  } while (cVar1 != '\0');
  return;
}



// ===== 8025be64 FUN_8025be64 =====

void FUN_8025be64(int param_1,int param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  pcVar2 = (char *)(param_2 + -1);
  pcVar5 = (char *)(param_1 + -1);
  do {
    pcVar4 = pcVar5;
    pcVar5 = pcVar4 + 1;
  } while (*pcVar5 != '\0');
  iVar3 = param_3 + 1;
  do {
    pcVar5 = pcVar4;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) break;
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar4 = pcVar5 + 1;
    *pcVar4 = cVar1;
  } while (cVar1 != '\0');
  pcVar5[1] = '\0';
  return;
}



// ===== 8025beb0 FUN_8025beb0 =====

int FUN_8025beb0(uint *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = (uint)*(byte *)param_1;
  if (uVar3 - *(byte *)param_2 != 0) {
    return uVar3 - *(byte *)param_2;
  }
  uVar5 = (uint)param_1 & 3;
  if (((uint)param_2 & 3) == uVar5) {
    if (uVar5 != 0) {
      if (uVar3 == 0) {
        return 0;
      }
      for (iVar1 = 3 - uVar5; iVar1 != 0; iVar1 = iVar1 + -1) {
        param_1 = (uint *)((int)param_1 + 1);
        param_2 = (uint *)((int)param_2 + 1);
        iVar2 = (uint)*(byte *)param_1 - (uint)*(byte *)param_2;
        if (iVar2 != 0) {
          return iVar2;
        }
        if (*(byte *)param_1 == 0) {
          return 0;
        }
      }
      param_1 = (uint *)((int)param_1 + 1);
      param_2 = (uint *)((int)param_2 + 1);
    }
    uVar3 = *param_1;
    uVar4 = uVar3 + 0xfefefeff & ~uVar3;
    uVar5 = *param_2;
    while (((uVar4 & 0x80808080) == 0 && (uVar3 == uVar5))) {
      param_1 = param_1 + 1;
      uVar3 = *param_1;
      param_2 = param_2 + 1;
      uVar4 = uVar3 + 0xfefefeff;
      uVar5 = *param_2;
    }
    uVar3 = (uint)*(byte *)param_1;
    if (uVar3 - *(byte *)param_2 != 0) {
      return uVar3 - *(byte *)param_2;
    }
  }
  if (uVar3 == 0) {
    return 0;
  }
  do {
    param_1 = (uint *)((int)param_1 + 1);
    param_2 = (uint *)((int)param_2 + 1);
    iVar1 = (uint)*(byte *)param_1 - (uint)*(byte *)param_2;
    if (iVar1 != 0) {
      return iVar1;
    }
  } while (*(byte *)param_1 != 0);
  return 0;
}



// ===== 8025bfcc FUN_8025bfcc =====

int FUN_8025bfcc(int param_1,int param_2,int param_3)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  
  pbVar2 = (byte *)(param_1 + -1);
  pbVar3 = (byte *)(param_2 + -1);
  iVar4 = param_3 + 1;
  while( true ) {
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      return 0;
    }
    pbVar2 = pbVar2 + 1;
    uVar1 = (uint)*pbVar2;
    pbVar3 = pbVar3 + 1;
    if (uVar1 != *pbVar3) break;
    if (uVar1 == 0) {
      return 0;
    }
  }
  return uVar1 - *pbVar3;
}



// ===== 8025c00c FUN_8025c00c =====

char * FUN_8025c00c(int param_1,char param_2)

{
  char *pcVar1;
  
  pcVar1 = (char *)(param_1 + -1);
  while( true ) {
    pcVar1 = pcVar1 + 1;
    if (*pcVar1 == '\0') break;
    if (*pcVar1 == param_2) {
      return pcVar1;
    }
  }
  if (param_2 == '\0') {
    return pcVar1;
  }
  return (char *)0x0;
}



// ===== 8025c03c FUN_8025c03c =====

uint FUN_8025c03c(uint param_1,uint param_2,undefined *param_3,undefined4 param_4,int *param_5,
                 undefined4 *param_6,undefined4 *param_7)

{
  bool bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  iVar8 = 0;
  uVar9 = 1;
  iVar7 = 0;
  uVar6 = 0;
  uVar5 = 0;
  *param_7 = 0;
  *param_6 = 0;
  if (((((int)param_1 < 0) || (param_1 == 1)) || (0x24 < (int)param_1)) || ((int)param_2 < 1)) {
    uVar9 = 0x40;
    uVar3 = param_2;
  }
  else {
    iVar8 = 1;
    uVar3 = (*(code *)param_3)(param_4,0,0);
  }
  if (param_1 != 0) {
    uVar5 = 0xffffffff / param_1;
  }
  do {
    if ((((int)param_2 < iVar8) || (uVar3 == 0xffffffff)) || ((uVar9 & 0x60) != 0)) {
      if ((uVar9 & 0x34) == 0) {
        uVar6 = 0;
        *param_5 = 0;
      }
      else {
        *param_5 = iVar8 + iVar7 + -1;
      }
      (*(code *)param_3)(param_4,uVar3,1);
      return uVar6;
    }
    switch(uVar9) {
    case 1:
      bVar1 = false;
      if (((int)uVar3 < 0) || (0xff < (int)uVar3)) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(ushort *)(*(int *)(PTR_DAT_8038ed00 + 8) + uVar3 * 2) & 0x100;
      }
      if (uVar2 == 0) {
        if (uVar3 == 0x2b) {
          iVar8 = iVar8 + 1;
          uVar3 = (*(code *)param_3)(param_4,0,0);
        }
        else if (uVar3 == 0x2d) {
          iVar8 = iVar8 + 1;
          uVar3 = (*(code *)param_3)(param_4,0,0);
          *param_6 = 1;
        }
        uVar9 = 2;
      }
      else {
        uVar3 = (*(code *)param_3)(param_4,0,0);
        iVar7 = iVar7 + 1;
      }
      break;
    case 2:
      if (((param_1 == 0) || (param_1 == 0x10)) && (uVar3 == 0x30)) {
        uVar9 = 4;
        iVar8 = iVar8 + 1;
        uVar3 = (*(code *)param_3)(param_4,0,0);
      }
      else {
        uVar9 = 8;
      }
      break;
    case 4:
      if ((uVar3 == 0x58) || (uVar3 == 0x78)) {
        param_1 = 0x10;
        uVar9 = 8;
        iVar8 = iVar8 + 1;
        uVar3 = (*(code *)param_3)(param_4,0,0);
      }
      else {
        if (param_1 == 0) {
          param_1 = 8;
        }
        uVar9 = 0x10;
      }
      break;
    case 8:
    case 0x10:
      if (param_1 == 0) {
        param_1 = 10;
      }
      if (uVar5 == 0) {
        uVar5 = 0xffffffff / param_1;
      }
      bVar1 = false;
      if (((int)uVar3 < 0) || (0xff < (int)uVar3)) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar2 = 0;
      }
      else {
        uVar2 = *(ushort *)(*(int *)(PTR_DAT_8038ed00 + 8) + uVar3 * 2) & 8;
      }
      if (uVar2 == 0) {
        bVar1 = false;
        if (((int)uVar3 < 0) || (0xff < (int)uVar3)) {
          bVar1 = true;
        }
        if (bVar1) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(ushort *)(*(int *)(PTR_DAT_8038ed00 + 8) + uVar3 * 2) & 1;
        }
        if (uVar2 != 0) {
          bVar1 = false;
          if (((int)uVar3 < 0) || (0xff < (int)uVar3)) {
            bVar1 = true;
          }
          if (bVar1) {
            uVar4 = uVar3;
          }
          else {
            uVar4 = (uint)*(byte *)(*(int *)(PTR_DAT_8038ed00 + 0xc) + uVar3);
          }
          if ((int)(uVar4 - 0x37) < (int)param_1) {
            bVar1 = false;
            if (((int)uVar3 < 0) || (0xff < (int)uVar3)) {
              bVar1 = true;
            }
            if (!bVar1) {
              uVar3 = (uint)*(byte *)(*(int *)(PTR_DAT_8038ed00 + 0xc) + uVar3);
            }
            uVar4 = uVar3 - 0x37;
            goto LAB_8025c3c0;
          }
        }
        if (uVar9 == 0x10) {
          uVar9 = 0x20;
        }
        else {
          uVar9 = 0x40;
        }
      }
      else {
        uVar4 = uVar3 - 0x30;
        if ((int)uVar4 < (int)param_1) {
LAB_8025c3c0:
          if (uVar5 < uVar6) {
            *param_7 = 1;
          }
          if (-(uVar6 * param_1) - 1 < uVar4) {
            *param_7 = 1;
          }
          uVar6 = uVar6 * param_1 + uVar4;
          uVar9 = 0x10;
          iVar8 = iVar8 + 1;
          uVar3 = (*(code *)param_3)(param_4,0,0);
        }
        else {
          bVar1 = uVar9 == 0x10;
          uVar9 = 0x40;
          if (bVar1) {
            uVar9 = 0x20;
          }
        }
      }
    }
  } while( true );
}



// ===== 8025c46c FUN_8025c46c =====

uint FUN_8025c46c(undefined4 param_1)

{
  uint uVar1;
  int iStack_28;
  uint local_24;
  int local_20 [2];
  undefined4 local_18;
  undefined4 local_14;
  
  local_14 = 0;
  local_18 = param_1;
  uVar1 = FUN_8025c03c(10,0x7fffffff,&LAB_8025bbf4,&local_18,&iStack_28,&local_24,local_20);
  if (((local_20[0] == 0) && ((local_24 != 0 || (uVar1 < 0x80000000)))) &&
     ((local_24 == 0 || (uVar1 < 0x80000001)))) {
    if (local_24 != 0) {
      uVar1 = -uVar1;
    }
  }
  else {
    DAT_805719c0 = 0x22;
    uVar1 = 0x7fffffff - ((int)(-local_24 | local_24) >> 0x1f);
  }
  return uVar1;
}



// ===== 8025c530 FUN_8025c530 =====

void FUN_8025c530(uint param_1,uint param_2,int param_3)

{
  FUN_80004338(param_1,param_2,param_3 << 1);
  return;
}



// ===== 8025c538 FUN_8025c538 =====

ushort * FUN_8025c538(ushort *param_1,uint param_2,int param_3)

{
  while( true ) {
    if (param_3 == 0) {
      return (ushort *)0x0;
    }
    if (*param_1 == param_2) break;
    param_1 = param_1 + 1;
    param_3 = param_3 + -1;
  }
  return param_1;
}



// ===== 8025c560 FUN_8025c560 =====

ushort * FUN_8025c560(int param_1,char *param_2,uint *param_3)

{
  bool bVar1;
  byte bVar2;
  undefined2 uVar3;
  undefined3 uVar4;
  uint uVar5;
  ushort uVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  ushort *puVar10;
  ushort *puVar11;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  
  uVar4 = local_24._1_3_;
  uVar9 = (uint)*(ushort *)(param_1 + 2);
  puVar10 = (ushort *)(param_1 + 2);
  local_28 = 0x1000000;
  bVar2 = (byte)((uint3)local_24._1_3_ >> 0x10);
  local_24._0_2_ = (ushort)bVar2;
  local_20 = 0;
  local_1c = 0;
  if (uVar9 == 0x25) {
    local_24 = (uint)CONCAT12(bVar2,*(ushort *)(param_1 + 2));
    *param_3 = 0x1000000;
    param_3[1] = local_24;
    param_3[2] = 0;
    param_3[3] = 0;
    return (ushort *)(param_1 + 4);
  }
  while( true ) {
    bVar1 = true;
    uVar3 = local_28._2_2_;
    switch(uVar9) {
    case 0x20:
      if (local_28._1_1_ != '\x01') {
        local_28._1_3_ = CONCAT12(2,uVar3);
      }
      break;
    default:
      bVar1 = false;
      break;
    case 0x23:
      local_28 = CONCAT31(local_28._0_3_,1);
      break;
    case 0x2b:
      local_28._1_3_ = CONCAT12(1,uVar3);
      break;
    case 0x2d:
      local_28 = local_28 & 0xffffff;
      break;
    case 0x30:
      if (local_28._0_1_ != '\0') {
        local_28 = CONCAT13(2,local_28._1_3_);
      }
    }
    if (!bVar1) break;
    puVar10 = puVar10 + 1;
    uVar9 = (uint)*puVar10;
  }
  if (uVar9 == 0x2a) {
    puVar7 = (uint *)FUN_802550f0(param_2,1);
    local_20 = *puVar7;
    if ((int)local_20 < 0) {
      local_20 = -local_20;
      local_28 = local_28 & 0xffffff;
    }
    puVar10 = puVar10 + 1;
    uVar9 = (uint)*puVar10;
  }
  else {
    while( true ) {
      if (uVar9 < 0x100) {
        uVar6 = *(ushort *)(*(int *)(PTR_DAT_8038ed00 + 0x14) + uVar9 * 2) & 8;
      }
      else {
        uVar6 = 0;
      }
      if (uVar6 == 0) break;
      iVar8 = uVar9 + local_20 * 10;
      puVar10 = puVar10 + 1;
      uVar9 = (uint)*puVar10;
      local_20 = iVar8 - 0x30;
    }
  }
  if (0x1fd < (int)local_20) {
    local_24._0_2_ = (ushort)bVar2;
    local_24 = CONCAT22(local_24._0_2_,0xffff);
    *param_3 = local_28;
    param_3[1] = local_24;
    param_3[2] = local_20;
    param_3[3] = 0;
    return puVar10 + 1;
  }
  puVar11 = puVar10;
  if (uVar9 == 0x2e) {
    puVar11 = puVar10 + 1;
    uVar9 = (uint)*puVar11;
    local_28._2_2_ = CONCAT11(1,(byte)local_28);
    if (uVar9 == 0x2a) {
      puVar7 = (uint *)FUN_802550f0(param_2,1);
      local_1c = *puVar7;
      if ((int)local_1c < 0) {
        local_28 = CONCAT22(local_28._0_2_,(ushort)(byte)local_28);
      }
      puVar11 = puVar10 + 2;
      uVar9 = (uint)*puVar11;
    }
    else {
      while( true ) {
        if (uVar9 < 0x100) {
          uVar6 = *(ushort *)(*(int *)(PTR_DAT_8038ed00 + 0x14) + uVar9 * 2) & 8;
        }
        else {
          uVar6 = 0;
        }
        if (uVar6 == 0) break;
        iVar8 = uVar9 + local_1c * 10;
        puVar11 = puVar11 + 1;
        uVar9 = (uint)*puVar11;
        local_1c = iVar8 - 0x30;
      }
    }
  }
  bVar1 = true;
  if (uVar9 != 0x6b) {
    if (uVar9 < 0x6b) {
      if (uVar9 == 0x68) {
        local_24 = CONCAT13(2,uVar4);
        if (puVar11[1] == 0x68) {
          local_24 = CONCAT13(1,uVar4);
          puVar11 = puVar11 + 1;
          uVar9 = 0x68;
        }
        goto LAB_8025c894;
      }
      if (uVar9 < 0x68) {
        if (uVar9 == 0x4c) {
          local_24 = CONCAT13(9,uVar4);
          goto LAB_8025c894;
        }
      }
      else if (0x69 < uVar9) {
        local_24 = CONCAT13(6,uVar4);
        goto LAB_8025c894;
      }
    }
    else {
      if (uVar9 == 0x74) {
        local_24 = CONCAT13(8,uVar4);
        goto LAB_8025c894;
      }
      if (uVar9 < 0x74) {
        if (uVar9 < 0x6d) {
          local_24 = CONCAT13(3,uVar4);
          if (puVar11[1] == 0x6c) {
            local_24 = CONCAT13(4,uVar4);
            puVar11 = puVar11 + 1;
            uVar9 = 0x6c;
          }
          goto LAB_8025c894;
        }
      }
      else if (uVar9 == 0x7a) {
        local_24 = CONCAT13(7,uVar4);
        goto LAB_8025c894;
      }
    }
  }
  bVar1 = false;
LAB_8025c894:
  uVar6 = local_24._0_2_;
  if (bVar1) {
    puVar11 = puVar11 + 1;
    uVar9 = (uint)*puVar11;
  }
  local_24 = CONCAT22(local_24._0_2_,(short)uVar9);
  uVar5 = local_24;
  local_24._1_3_ = (undefined3)uVar5;
  switch(uVar9) {
  case 0x41:
  case 0x61:
    if (local_28._2_1_ == '\0') {
      local_1c = 0xd;
    }
    if (((local_24._0_1_ == '\x02') || (local_24._0_1_ == '\x06')) ||
       (((local_24._0_1_ == '\a' || ((local_24._0_1_ == '\b' || (local_24._0_1_ == '\x04')))) ||
        (local_24._0_1_ == '\x01')))) {
      local_24 = CONCAT22(uVar6,0xffff);
      uVar5 = local_24;
    }
    break;
  default:
    local_24 = CONCAT22(uVar6,0xffff);
    uVar5 = local_24;
    break;
  case 0x46:
  case 0x66:
    if ((((local_24._0_1_ == '\x02') || (local_24._0_1_ == '\x06')) || (local_24._0_1_ == '\a')) ||
       ((local_24._0_1_ == '\b' || (local_24._0_1_ == '\x04')))) {
      local_24 = CONCAT22(uVar6,0xffff);
      uVar5 = local_24;
    }
    else if (local_28._2_1_ == '\0') {
      local_1c = 6;
    }
    break;
  case 0x47:
  case 0x67:
    if (local_1c == 0) {
      local_1c = 1;
    }
  case 0x45:
  case 0x65:
    if (((local_24._0_1_ == '\x02') || (local_24._0_1_ == '\x06')) ||
       ((local_24._0_1_ == '\a' ||
        (((local_24._0_1_ == '\b' || (local_24._0_1_ == '\x04')) || (local_24._0_1_ == '\x01'))))))
    {
      local_24 = CONCAT22(uVar6,0xffff);
      uVar5 = local_24;
    }
    else if (local_28._2_1_ == '\0') {
      local_1c = 6;
    }
    break;
  case 0x58:
  case 100:
  case 0x69:
  case 0x6f:
  case 0x75:
  case 0x78:
    if (local_24._0_1_ == '\t') {
      local_24 = CONCAT13(4,local_24._1_3_);
      uVar5 = local_24;
    }
    local_24 = uVar5;
    uVar5 = local_24;
    if (local_28._2_1_ == '\0') {
      local_1c = 1;
    }
    else if (local_28._0_1_ == '\x02') {
      local_28 = CONCAT13(1,local_28._1_3_);
    }
    break;
  case 99:
    if (local_24._0_1_ == '\x03') {
      local_24 = CONCAT13(5,local_24._1_3_);
      uVar5 = local_24;
    }
    else if ((local_28._2_1_ != '\0') || (local_24._0_1_ != '\0')) {
      local_24 = CONCAT22(uVar6,0xffff);
      uVar5 = local_24;
    }
    break;
  case 0x6e:
    if (local_24._0_1_ == '\t') {
      local_24 = CONCAT13(4,local_24._1_3_);
      uVar5 = local_24;
    }
    break;
  case 0x70:
    local_24 = CONCAT13(3,local_24._1_3_);
    local_28 = CONCAT31(local_28._0_3_,1);
    local_24 = CONCAT22(local_24._0_2_,0x78);
    local_1c = 8;
    uVar5 = local_24;
    break;
  case 0x73:
    if (local_24._0_1_ == '\x03') {
      local_24 = CONCAT13(5,local_24._1_3_);
      uVar5 = local_24;
    }
    else if (local_24._0_1_ != '\0') {
      local_24 = CONCAT22(uVar6,0xffff);
      uVar5 = local_24;
    }
  }
  local_24 = uVar5;
  *param_3 = local_28;
  param_3[1] = local_24;
  param_3[2] = local_20;
  param_3[3] = local_1c;
  return puVar11 + 1;
}



// ===== 8025cb20 FUN_8025cb20 =====

short * FUN_8025cb20(uint param_1,int param_2,char *param_3)

{
  bool bVar1;
  short sVar2;
  uint in_r0;
  short *psVar3;
  short *psVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  
  bVar1 = false;
  *(undefined2 *)(param_2 + -2) = 0;
  psVar3 = (short *)(param_2 + -2);
  iVar5 = 0;
  if (((param_1 == 0) && (in_r0 = *(uint *)(param_3 + 0xc), in_r0 == 0)) &&
     ((param_3[3] == '\0' || (in_r0 = (uint)*(ushort *)(param_3 + 6), in_r0 != 0x6f)))) {
    return psVar3;
  }
  switch(*(undefined2 *)(param_3 + 6)) {
  case 0x58:
  case 0x78:
    in_r0 = 0x10;
    param_3[1] = '\0';
    break;
  case 100:
  case 0x69:
    in_r0 = 10;
    if ((int)param_1 < 0) {
      if (param_1 != 0x80000000) {
        param_1 = -param_1;
      }
      bVar1 = true;
    }
    break;
  case 0x6f:
    in_r0 = 8;
    param_3[1] = '\0';
    break;
  case 0x75:
    in_r0 = 10;
    param_3[1] = '\0';
  }
  do {
    iVar6 = iVar5;
    psVar4 = psVar3;
    iVar5 = param_1 - (param_1 / in_r0) * in_r0;
    param_1 = param_1 / in_r0;
    sVar2 = (short)iVar5;
    if (iVar5 < 10) {
      sVar7 = sVar2 + 0x30;
    }
    else {
      sVar7 = sVar2 + 0x37;
      if (*(short *)(param_3 + 6) == 0x78) {
        sVar7 = sVar2 + 0x57;
      }
    }
    psVar4[-1] = sVar7;
    psVar3 = psVar4 + -1;
    iVar5 = iVar6 + 1;
  } while (param_1 != 0);
  if (((in_r0 == 8) && (param_3[3] != '\0')) && (*psVar3 != 0x30)) {
    iVar5 = iVar6 + 2;
    psVar3 = psVar4 + -2;
    *psVar3 = 0x30;
  }
  if (*param_3 == '\x02') {
    *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_3 + 8);
    if ((bVar1) || (param_3[1] != '\0')) {
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + -1;
    }
    if ((in_r0 == 0x10) && (param_3[3] != '\0')) {
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + -2;
    }
  }
  if (0x1fd < *(int *)(param_3 + 0xc) + (param_2 - (int)psVar3) / 2) {
    return (short *)0x0;
  }
  for (; iVar5 < *(int *)(param_3 + 0xc); iVar5 = iVar5 + 1) {
    psVar3 = psVar3 + -1;
    *psVar3 = 0x30;
  }
  if ((in_r0 == 0x10) && (param_3[3] != '\0')) {
    psVar3[-1] = *(short *)(param_3 + 6);
    psVar3 = psVar3 + -2;
    *psVar3 = 0x30;
  }
  if (bVar1) {
    psVar3 = psVar3 + -1;
    *psVar3 = 0x2d;
  }
  else if (param_3[1] == '\x01') {
    psVar3 = psVar3 + -1;
    *psVar3 = 0x2b;
  }
  else if (param_3[1] == '\x02') {
    psVar3 = psVar3 + -1;
    *psVar3 = 0x20;
  }
  return psVar3;
}



// ===== 8025cd54 FUN_8025cd54 =====

short * FUN_8025cd54(uint param_1,int param_2,int param_3,char *param_4)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  short *psVar7;
  uint unaff_r28;
  int unaff_r29;
  uint uVar8;
  undefined8 uVar9;
  longlong lVar10;
  
  bVar1 = false;
  psVar6 = (short *)(param_3 + -2);
  iVar4 = 0;
  *(undefined2 *)(param_3 + -2) = 0;
  if (((!(param_2 == 0 && param_1 == 0)) || (*(int *)(param_4 + 0xc) != 0)) ||
     ((param_4[3] != '\0' && (*(short *)(param_4 + 6) == 0x6f)))) {
    lVar10 = CONCAT44(param_1,param_2);
    switch(*(undefined2 *)(param_4 + 6)) {
    case 0x58:
    case 0x78:
      unaff_r29 = 0;
      unaff_r28 = 0x10;
      param_4[1] = '\0';
      lVar10 = CONCAT44(param_1,param_2);
      break;
    case 100:
    case 0x69:
      unaff_r29 = 0;
      unaff_r28 = 10;
      lVar10 = CONCAT44(param_1,param_2);
      if ((param_1 ^ 0x80000000) < 0x80000000) {
        if (param_2 != 0 || param_1 != 0x80000000) {
          bVar1 = param_2 != 0;
          param_2 = -param_2;
          param_1 = -(bVar1 + param_1);
        }
        lVar10 = CONCAT44(param_1,param_2);
        bVar1 = true;
      }
      break;
    case 0x6f:
      unaff_r29 = 0;
      unaff_r28 = 8;
      param_4[1] = '\0';
      lVar10 = CONCAT44(param_1,param_2);
      break;
    case 0x75:
      unaff_r29 = 0;
      unaff_r28 = 10;
      param_4[1] = '\0';
      lVar10 = CONCAT44(param_1,param_2);
    }
    do {
      psVar7 = psVar6;
      iVar5 = iVar4;
      uVar8 = (uint)((ulonglong)lVar10 >> 0x20);
      uVar9 = FUN_80255c94(uVar8,(uint)lVar10,unaff_r29,unaff_r28);
      lVar10 = FUN_80255a70(uVar8,(uint)lVar10,unaff_r29,unaff_r28);
      sVar2 = (short)uVar9;
      if ((int)uVar9 < 10) {
        sVar3 = sVar2 + 0x30;
      }
      else {
        sVar3 = sVar2 + 0x37;
        if (*(short *)(param_4 + 6) == 0x78) {
          sVar3 = sVar2 + 0x57;
        }
      }
      psVar6 = psVar7 + -1;
      *psVar6 = sVar3;
      iVar4 = iVar5 + 1;
    } while (lVar10 != 0);
    if (((unaff_r28 == 8 && unaff_r29 == 0) && (param_4[3] != '\0')) && (*psVar6 != 0x30)) {
      iVar4 = iVar5 + 2;
      psVar6 = psVar7 + -2;
      *psVar6 = 0x30;
    }
    if (*param_4 == '\x02') {
      *(undefined4 *)(param_4 + 0xc) = *(undefined4 *)(param_4 + 8);
      if ((bVar1) || (param_4[1] != '\0')) {
        *(int *)(param_4 + 0xc) = *(int *)(param_4 + 0xc) + -1;
      }
      if ((unaff_r28 == 0x10 && unaff_r29 == 0) && (param_4[3] != '\0')) {
        *(int *)(param_4 + 0xc) = *(int *)(param_4 + 0xc) + -2;
      }
    }
    if (*(int *)(param_4 + 0xc) + (param_3 - (int)psVar6) / 2 < 0x1fe) {
      for (; iVar4 < *(int *)(param_4 + 0xc); iVar4 = iVar4 + 1) {
        psVar6 = psVar6 + -1;
        *psVar6 = 0x30;
      }
      if ((unaff_r28 == 0x10 && unaff_r29 == 0) && (param_4[3] != '\0')) {
        psVar6[-1] = *(short *)(param_4 + 6);
        psVar6 = psVar6 + -2;
        *psVar6 = 0x30;
      }
      if (bVar1) {
        psVar6 = psVar6 + -1;
        *psVar6 = 0x2d;
      }
      else if (param_4[1] == '\x01') {
        psVar6 = psVar6 + -1;
        *psVar6 = 0x2b;
      }
      else if (param_4[1] == '\x02') {
        psVar6 = psVar6 + -1;
        *psVar6 = 0x20;
      }
    }
    else {
      psVar6 = (short *)0x0;
    }
  }
  return psVar6;
}



// ===== 8025d000 FUN_8025d000 =====

/* WARNING: Removing unreachable block (ram,0x8025d3a0) */
/* WARNING: Removing unreachable block (ram,0x8025d010) */

ushort * FUN_8025d000(double param_1,int param_2,int param_3)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  ushort *puVar4;
  short *psVar5;
  uint uVar6;
  ushort uVar7;
  ushort *puVar8;
  uint uVar9;
  uint uVar10;
  byte bStack_89;
  undefined8 local_88;
  undefined1 local_80 [2];
  undefined2 local_7e;
  char local_78 [4];
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  char local_58 [5];
  char local_53;
  
  bVar1 = *PTR_DAT_8038eb18;
  if (*(int *)(param_3 + 0xc) < 0x1fe) {
    local_80[0] = 0;
    local_7e = 0x20;
    local_88 = param_1;
    FUN_802584d4(param_1,(int)local_80,local_58);
    if (DOUBLE_80576d90 == ABS(param_1)) {
      puVar4 = (ushort *)(param_2 + -0xc);
      FUN_8025e7c0((int)puVar4,-0x7fc70e08);
    }
    else if (local_53 == 'I') {
      if (local_58[0] == '\0') {
        puVar4 = (ushort *)(param_2 + -8);
        if (*(short *)(param_3 + 6) == 0x41) {
          FUN_8025e7c0((int)puVar4,-0x7fc70de8);
        }
        else {
          FUN_8025e7c0((int)puVar4,-0x7fc70de0);
        }
      }
      else {
        puVar4 = (ushort *)(param_2 + -10);
        if (*(short *)(param_3 + 6) == 0x41) {
          FUN_8025e7c0((int)puVar4,-0x7fc70dfc);
        }
        else {
          FUN_8025e7c0((int)puVar4,-0x7fc70df2);
        }
      }
    }
    else if (local_53 == 'N') {
      if (local_58[0] == '\0') {
        puVar4 = (ushort *)(param_2 + -8);
        if (*(short *)(param_3 + 6) == 0x41) {
          FUN_8025e7c0((int)puVar4,-0x7fc70dc4);
        }
        else {
          FUN_8025e7c0((int)puVar4,-0x7fc70dbc);
        }
      }
      else {
        puVar4 = (ushort *)(param_2 + -10);
        if (*(short *)(param_3 + 6) == 0x41) {
          FUN_8025e7c0((int)puVar4,-0x7fc70dd8);
        }
        else {
          FUN_8025e7c0((int)puVar4,-0x7fc70dce);
        }
      }
    }
    else {
      local_68 = 0x1010000;
      local_64._0_2_ = local_64._0_2_ & 0xff;
      local_64 = CONCAT22(local_64._0_2_,100);
      local_60 = 0;
      local_5c = 1;
      local_78[0] = '\x01';
      local_78[1] = '\x01';
      local_78[2] = '\0';
      local_78[3] = '\0';
      local_74 = local_64;
      local_70 = 0;
      local_6c = 1;
      psVar5 = FUN_8025cb20((((uint)local_88._0_1_ << 0x19 | (uint)local_88._1_1_ << 0x11) >> 0x15)
                            - 0x3ff,param_2,local_78);
      if (*(short *)(param_3 + 6) == 0x61) {
        psVar5[-1] = 0x70;
      }
      else {
        psVar5[-1] = 0x50;
      }
      puVar8 = (ushort *)(psVar5 + -1);
      iVar3 = *(int *)(param_3 + 0xc);
      uVar10 = iVar3 * 4 + 0xb;
      if (0 < iVar3) {
        do {
          if ((int)uVar10 < 0x40) {
            uVar9 = 7 - (uVar10 & 7);
            uVar6 = (int)(uint)(byte)local_80[((int)uVar10 >> 3) + -8] >> (uVar9 & 0x3f) & 0xff;
            if ((uVar10 & 0xfffffff8) != (uVar10 - 4 & 0xfffffff8)) {
              uVar6 = uVar6 | (int)((uint)(byte)local_80[((int)uVar10 >> 3) + -9] << 8) >>
                              (uVar9 & 0x3f) & 0xffU;
            }
            sVar2 = (short)(uVar6 & 0xf);
            if ((uVar6 & 0xf) < 10) {
              uVar7 = sVar2 + 0x30;
            }
            else if (*(short *)(param_3 + 6) == 0x61) {
              uVar7 = sVar2 + 0x57;
            }
            else {
              uVar7 = sVar2 + 0x37;
            }
          }
          else {
            uVar7 = 0x30;
          }
          puVar8 = puVar8 + -1;
          *puVar8 = uVar7;
          uVar10 = uVar10 - 4;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      if ((*(int *)(param_3 + 0xc) != 0) || (*(char *)(param_3 + 3) != '\0')) {
        puVar8 = puVar8 + -1;
        *puVar8 = (ushort)bVar1;
      }
      sVar2 = *(short *)(param_3 + 6);
      puVar8[-1] = 0x31;
      if (sVar2 == 0x61) {
        puVar8[-2] = 0x78;
      }
      else {
        puVar8[-2] = 0x58;
      }
      puVar4 = puVar8 + -3;
      *puVar4 = 0x30;
      if (local_58[0] == '\0') {
        if (*(char *)(param_3 + 1) == '\x01') {
          puVar4 = puVar8 + -4;
          *puVar4 = 0x2b;
        }
        else if (*(char *)(param_3 + 1) == '\x02') {
          puVar4 = puVar8 + -4;
          *puVar4 = 0x20;
        }
      }
      else {
        puVar4 = puVar8 + -4;
        *puVar4 = 0x2d;
      }
    }
  }
  else {
    puVar4 = (ushort *)0x0;
  }
  return puVar4;
}



// ===== 8025d3c8 FUN_8025d3c8 =====

void FUN_8025d3c8(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  
  if (-1 < param_2) {
    if ((int)(uint)*(byte *)(param_1 + 4) <= param_2) {
      return;
    }
    iVar4 = param_1 + param_2;
    pcVar7 = (char *)(iVar4 + 5);
    uVar5 = (uint)(char)(*(char *)(iVar4 + 5) + -0x30);
    iVar2 = param_2;
    if (uVar5 == 5) {
      pcVar3 = (char *)(param_1 + (uint)*(byte *)(param_1 + 4) + 5);
      do {
        pcVar3 = pcVar3 + -1;
        if (pcVar3 <= pcVar7) break;
      } while (*pcVar3 == '0');
      if (pcVar3 == pcVar7) {
        uVar5 = *(byte *)(iVar4 + 4) & 1;
      }
      else {
        uVar5 = 1;
      }
    }
    else {
      uVar5 = ((int)(uVar5 ^ 5) >> 1) - ((uVar5 ^ 5) & uVar5) >> 0x1f;
    }
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      pcVar7 = pcVar7 + -1;
      cVar1 = *pcVar7 + (char)uVar5;
      uVar6 = (uint)(char)(cVar1 + -0x30);
      uVar5 = -((int)(((int)(uVar6 ^ 9) >> 1) - ((uVar6 ^ 9) & uVar6)) >> 0x1f);
      if ((uVar5 == 0) && (uVar6 != 0)) {
        *pcVar7 = cVar1;
        break;
      }
      param_2 = param_2 + -1;
    }
    if (uVar5 != 0) {
      *(undefined1 *)(param_1 + 4) = 1;
      *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + 1;
      *(undefined1 *)(param_1 + 5) = 0x31;
      return;
    }
    if (param_2 != 0) {
      *(char *)(param_1 + 4) = (char)param_2;
      return;
    }
  }
  *(undefined2 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 4) = 1;
  *(undefined1 *)(param_1 + 5) = 0x30;
  return;
}



// ===== 8025d4f0 FUN_8025d4f0 =====

undefined2 * FUN_8025d4f0(double param_1,int param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  byte bVar9;
  undefined2 *puVar10;
  byte *pbVar11;
  uint uVar12;
  undefined1 local_248 [2];
  undefined2 local_246;
  char local_244 [2];
  short local_242;
  byte local_240;
  byte local_23f [39];
  undefined1 auStack_218 [509];
  byte local_1b [3];
  
  bVar1 = *PTR_DAT_8038eb18;
  if (0x1fd < *(int *)(param_3 + 0xc)) {
    return (undefined2 *)0x0;
  }
  local_248[0] = 0;
  local_246 = 0x20;
  FUN_802584d4(param_1,(int)local_248,local_244);
  pbVar11 = local_23f + local_240;
  while ((1 < local_240 && (pbVar11 = pbVar11 + -1, *pbVar11 == 0x30))) {
    local_240 = local_240 - 1;
    local_242 = local_242 + 1;
  }
  if (local_23f[0] == 0x49) {
    if (DOUBLE_80576d90 <= param_1) {
      puVar10 = (undefined2 *)(param_2 + -8);
      if (*(ushort *)(param_3 + 6) < 0x100) {
        uVar3 = *(ushort *)(*(int *)(PTR_DAT_8038ed00 + 0x14) + (uint)*(ushort *)(param_3 + 6) * 2)
                & 0x200;
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 == 0) {
        FUN_8025e7c0((int)puVar10,-0x7fc70de0);
      }
      else {
        FUN_8025e7c0((int)puVar10,-0x7fc70de8);
      }
    }
    else {
      puVar10 = (undefined2 *)(param_2 + -10);
      if (*(ushort *)(param_3 + 6) < 0x100) {
        uVar3 = *(ushort *)(*(int *)(PTR_DAT_8038ed00 + 0x14) + (uint)*(ushort *)(param_3 + 6) * 2)
                & 0x200;
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 == 0) {
        FUN_8025e7c0((int)puVar10,-0x7fc70df2);
      }
      else {
        FUN_8025e7c0((int)puVar10,-0x7fc70dfc);
      }
    }
    return puVar10;
  }
  if (local_23f[0] < 0x49) {
    if (local_23f[0] == 0x30) {
      local_242 = 0;
    }
  }
  else if (local_23f[0] == 0x4e) {
    if (local_244[0] == '\0') {
      puVar10 = (undefined2 *)(param_2 + -8);
      if (*(ushort *)(param_3 + 6) < 0x100) {
        uVar3 = *(ushort *)(*(int *)(PTR_DAT_8038ed00 + 0x14) + (uint)*(ushort *)(param_3 + 6) * 2)
                & 0x200;
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 == 0) {
        FUN_8025e7c0((int)puVar10,-0x7fc70dbc);
      }
      else {
        FUN_8025e7c0((int)puVar10,-0x7fc70dc4);
      }
    }
    else {
      puVar10 = (undefined2 *)(param_2 + -10);
      if (*(ushort *)(param_3 + 6) < 0x100) {
        uVar3 = *(ushort *)(*(int *)(PTR_DAT_8038ed00 + 0x14) + (uint)*(ushort *)(param_3 + 6) * 2)
                & 0x200;
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 == 0) {
        FUN_8025e7c0((int)puVar10,-0x7fc70dce);
      }
      else {
        FUN_8025e7c0((int)puVar10,-0x7fc70dd8);
      }
    }
    return puVar10;
  }
  pbVar11 = local_1b + 2;
  uVar3 = *(ushort *)(param_3 + 6);
  local_1b[2] = 0;
  local_242 = (ushort)local_240 + local_242 + -1;
  if (uVar3 == 0x65) {
LAB_8025d8b8:
    iVar5 = *(int *)(param_3 + 0xc) + 1;
    if (iVar5 < (int)(uint)local_240) {
      FUN_8025d3c8((int)local_244,iVar5);
    }
    iVar5 = (int)local_242;
    bVar9 = 0x2b;
    if (iVar5 < 0) {
      iVar5 = -iVar5;
      bVar9 = 0x2d;
    }
    for (iVar8 = 0; (iVar5 != 0 || (iVar8 < 2)); iVar8 = iVar8 + 1) {
      iVar4 = iVar5 / 10 + (iVar5 >> 0x1f);
      cVar2 = (char)iVar5;
      iVar5 = iVar4 - (iVar4 >> 0x1f);
      pbVar11[-1] = cVar2 + ((char)iVar4 - (char)(iVar4 >> 0x1f)) * -10 + 0x30;
      pbVar11 = pbVar11 + -1;
    }
    pbVar11[-1] = bVar9;
    iVar5 = *(int *)(param_3 + 0xc);
    pbVar7 = pbVar11 + -2;
    *pbVar7 = (byte)*(undefined2 *)(param_3 + 6);
    if (0x1fd < (int)(auStack_218 + (iVar5 - (int)pbVar7))) {
      return (undefined2 *)0x0;
    }
    if ((int)(uint)local_240 < iVar5 + 1) {
      iVar5 = (iVar5 + 2) - (uint)local_240;
      while (iVar5 = iVar5 + -1, iVar5 != 0) {
        pbVar7 = pbVar7 + -1;
        *pbVar7 = 0x30;
      }
    }
    uVar6 = (uint)local_240;
    pbVar11 = local_23f + uVar6;
    while (uVar6 = uVar6 - 1, uVar6 != 0) {
      pbVar11 = pbVar11 + -1;
      pbVar7 = pbVar7 + -1;
      *pbVar7 = *pbVar11;
    }
    if ((*(int *)(param_3 + 0xc) != 0) || (*(char *)(param_3 + 3) != '\0')) {
      pbVar7 = pbVar7 + -1;
      *pbVar7 = bVar1;
    }
    pbVar11 = pbVar7 + -1;
    *pbVar11 = local_23f[0];
    if (local_244[0] == '\0') {
      if (*(char *)(param_3 + 1) == '\x01') {
        pbVar11 = pbVar7 + -2;
        *pbVar11 = 0x2b;
      }
      else if (*(char *)(param_3 + 1) == '\x02') {
        pbVar11 = pbVar7 + -2;
        *pbVar11 = 0x20;
      }
    }
    else {
      pbVar11 = pbVar7 + -2;
      *pbVar11 = 0x2d;
    }
    goto LAB_8025dc3c;
  }
  if (uVar3 < 0x65) {
    if (uVar3 != 0x46) {
      if (0x45 < uVar3) {
        if (0x47 < uVar3) goto LAB_8025dc3c;
        goto LAB_8025d800;
      }
      if (uVar3 < 0x45) goto LAB_8025dc3c;
      goto LAB_8025d8b8;
    }
  }
  else if (uVar3 == 0x67) {
LAB_8025d800:
    if (*(int *)(param_3 + 0xc) < (int)(uint)local_240) {
      FUN_8025d3c8((int)local_244,*(int *)(param_3 + 0xc));
    }
    iVar5 = (int)local_242;
    if ((iVar5 < -4) || (*(int *)(param_3 + 0xc) <= iVar5)) {
      if (*(char *)(param_3 + 3) == '\0') {
        *(uint *)(param_3 + 0xc) = local_240 - 1;
      }
      else {
        *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) + -1;
      }
      if (*(short *)(param_3 + 6) == 0x67) {
        *(undefined2 *)(param_3 + 6) = 0x65;
      }
      else {
        *(undefined2 *)(param_3 + 6) = 0x45;
      }
      goto LAB_8025d8b8;
    }
    if (*(char *)(param_3 + 3) == '\0') {
      iVar5 = (uint)local_240 - (iVar5 + 1);
      *(int *)(param_3 + 0xc) = iVar5;
      if (iVar5 < 0) {
        *(undefined4 *)(param_3 + 0xc) = 0;
      }
    }
    else {
      *(int *)(param_3 + 0xc) = *(int *)(param_3 + 0xc) - (iVar5 + 1);
    }
  }
  else if (0x66 < uVar3) goto LAB_8025dc3c;
  uVar6 = (uint)local_240;
  iVar5 = (int)local_242;
  iVar8 = (uVar6 - iVar5) + -1;
  if (iVar8 < 0) {
    iVar8 = 0;
  }
  if (*(int *)(param_3 + 0xc) < iVar8) {
    FUN_8025d3c8((int)local_244,uVar6 - (iVar8 - *(int *)(param_3 + 0xc)));
    uVar6 = (uint)local_240;
    iVar5 = (int)local_242;
    iVar8 = (uVar6 - iVar5) + -1;
    if (iVar8 < 0) {
      iVar8 = 0;
    }
  }
  iVar5 = iVar5 + 1;
  if (iVar5 < 0) {
    iVar5 = 0;
  }
  if (0x1fd < iVar5 + iVar8) {
    return (undefined2 *)0x0;
  }
  pbVar7 = local_23f + uVar6;
  for (iVar4 = 0; iVar4 < *(int *)(param_3 + 0xc) - iVar8; iVar4 = iVar4 + 1) {
    pbVar11 = pbVar11 + -1;
    *pbVar11 = 0x30;
  }
  for (iVar4 = 0; (iVar4 < iVar8 && (iVar4 < (int)(uint)local_240)); iVar4 = iVar4 + 1) {
    pbVar7 = pbVar7 + -1;
    pbVar11 = pbVar11 + -1;
    *pbVar11 = *pbVar7;
  }
  uVar6 = iVar8 - iVar4;
  if (iVar4 < iVar8) {
    uVar12 = uVar6 >> 3;
    if (uVar12 != 0) {
      do {
        pbVar11[-1] = 0x30;
        pbVar11[-2] = 0x30;
        pbVar11[-3] = 0x30;
        pbVar11[-4] = 0x30;
        pbVar11[-5] = 0x30;
        pbVar11[-6] = 0x30;
        pbVar11[-7] = 0x30;
        pbVar11 = pbVar11 + -8;
        *pbVar11 = 0x30;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
      uVar6 = uVar6 & 7;
      if (uVar6 == 0) goto LAB_8025db34;
    }
    do {
      pbVar11 = pbVar11 + -1;
      *pbVar11 = 0x30;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
LAB_8025db34:
  if ((*(int *)(param_3 + 0xc) != 0) || (*(char *)(param_3 + 3) != '\0')) {
    pbVar11 = pbVar11 + -1;
    *pbVar11 = bVar1;
  }
  if (iVar5 == 0) {
    pbVar11 = pbVar11 + -1;
    *pbVar11 = 0x30;
  }
  else {
    for (iVar8 = 0; iVar8 < (int)(iVar5 - (uint)local_240); iVar8 = iVar8 + 1) {
      pbVar11 = pbVar11 + -1;
      *pbVar11 = 0x30;
    }
    uVar6 = iVar5 - iVar8;
    if (iVar8 < iVar5) {
      uVar12 = uVar6 >> 3;
      if (uVar12 != 0) {
        do {
          pbVar11[-1] = pbVar7[-1];
          pbVar11[-2] = pbVar7[-2];
          pbVar11[-3] = pbVar7[-3];
          pbVar11[-4] = pbVar7[-4];
          pbVar11[-5] = pbVar7[-5];
          pbVar11[-6] = pbVar7[-6];
          pbVar11[-7] = pbVar7[-7];
          pbVar7 = pbVar7 + -8;
          pbVar11 = pbVar11 + -8;
          *pbVar11 = *pbVar7;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
        uVar6 = uVar6 & 7;
        if (uVar6 == 0) goto LAB_8025dbfc;
      }
      do {
        pbVar7 = pbVar7 + -1;
        pbVar11 = pbVar11 + -1;
        *pbVar11 = *pbVar7;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
  }
LAB_8025dbfc:
  if (local_244[0] == '\0') {
    if (*(char *)(param_3 + 1) == '\x01') {
      pbVar11 = pbVar11 + -1;
      *pbVar11 = 0x2b;
    }
    else if (*(char *)(param_3 + 1) == '\x02') {
      pbVar11 = pbVar11 + -1;
      *pbVar11 = 0x20;
    }
  }
  else {
    pbVar11 = pbVar11 + -1;
    *pbVar11 = 0x2d;
  }
LAB_8025dc3c:
  iVar5 = FUN_802550d4((int)pbVar11);
  puVar10 = (undefined2 *)(param_2 + iVar5 * -2 + -2);
  uVar6 = FUN_802550d4((int)pbVar11);
  FUN_8025903c(puVar10,(char *)pbVar11,uVar6);
  return puVar10;
}



// ===== 8025dc90 FUN_8025dc90 =====

int FUN_8025dc90(undefined *param_1,undefined4 param_2,ushort *param_3,char *param_4)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  double *pdVar6;
  char *pcVar7;
  int *piVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  ushort *unaff_r25;
  uint unaff_r26;
  uint unaff_r27;
  uint unaff_r28;
  int iVar12;
  double dVar13;
  byte local_4c8 [2];
  undefined2 local_4c6;
  short local_4c4 [2];
  uint local_4c0;
  uint local_4bc;
  int local_4b8;
  uint local_4b4;
  uint local_4b0;
  uint local_4ac;
  int local_4a8;
  uint local_4a4;
  uint local_4a0;
  uint local_49c;
  int local_498;
  uint local_494;
  uint local_490;
  uint local_48c;
  int local_488;
  uint local_484;
  uint local_480;
  uint local_47c;
  int local_478;
  uint local_474;
  uint local_470;
  uint local_46c;
  int local_468;
  uint local_464;
  undefined4 local_460;
  uint local_45c;
  int local_458;
  uint local_454;
  ushort local_450 [511];
  undefined1 auStack_52 [14];
  
  iVar12 = 0;
  local_4c4[0] = 0x20;
switchD_8025e384_caseD_1:
  do {
    if (*param_3 == 0) {
      return iVar12;
    }
    puVar2 = FUN_8025e8c0((int)param_3,0x25);
    if (puVar2 == (ushort *)0x0) {
      iVar3 = FUN_8025e7a4((int)param_3);
      if (iVar3 == 0) {
        return iVar12 + iVar3;
      }
      iVar4 = (*(code *)param_1)(param_2,param_3,iVar3);
      if (iVar4 == 0) {
        return -1;
      }
      return iVar12 + iVar3;
    }
    iVar3 = ((int)puVar2 - (int)param_3) / 2;
    iVar12 = iVar12 + iVar3;
    if ((iVar3 != 0) && (iVar3 = (*(code *)param_1)(param_2,param_3), iVar3 == 0)) {
      return -1;
    }
    param_3 = FUN_8025c560((int)puVar2,param_4,&local_460);
    uVar9 = local_45c & 0xffff;
    if (uVar9 == 0x68) goto LAB_8025e438;
    if (uVar9 < 0x68) {
      if (uVar9 == 0x58) goto LAB_8025dfa8;
      if (uVar9 < 0x58) {
        if (uVar9 == 0x41) {
LAB_8025e180:
          if (local_45c._0_1_ == '\t') {
            pdVar6 = (double *)FUN_802550f0(param_4,3);
            dVar13 = *pdVar6;
          }
          else {
            pdVar6 = (double *)FUN_802550f0(param_4,3);
            dVar13 = *pdVar6;
          }
          local_4c0 = local_460;
          local_4bc = local_45c;
          local_4b8 = local_458;
          local_4b4 = local_454;
          unaff_r25 = FUN_8025d000(dVar13,(int)(auStack_52 + 2),(int)&local_4c0);
          if (unaff_r25 == (ushort *)0x0) goto LAB_8025e438;
          uVar9 = (int)(auStack_52 + -(int)unaff_r25) / 2;
        }
        else if (uVar9 < 0x41) {
          if (uVar9 != 0x25) goto LAB_8025e438;
          local_450[0] = 0x25;
          unaff_r25 = local_450;
          uVar9 = 1;
        }
        else {
          if ((0x47 < uVar9) || (uVar9 < 0x45)) goto LAB_8025e438;
LAB_8025e104:
          if (local_45c._0_1_ == '\t') {
            pdVar6 = (double *)FUN_802550f0(param_4,3);
            dVar13 = *pdVar6;
          }
          else {
            pdVar6 = (double *)FUN_802550f0(param_4,3);
            dVar13 = *pdVar6;
          }
          local_4b0 = local_460;
          local_4ac = local_45c;
          local_4a8 = local_458;
          local_4a4 = local_454;
          unaff_r25 = FUN_8025d4f0(dVar13,(int)(auStack_52 + 2),(int)&local_4b0);
          if (unaff_r25 == (ushort *)0x0) goto LAB_8025e438;
          uVar9 = (int)(auStack_52 + -(int)unaff_r25) / 2;
        }
      }
      else {
        if (uVar9 != 99) {
          if (0x62 < uVar9) {
            if (uVar9 < 0x65) goto LAB_8025de4c;
            goto LAB_8025e104;
          }
          if (uVar9 != 0x61) goto LAB_8025e438;
          goto LAB_8025e180;
        }
        unaff_r25 = local_450;
        if (local_45c._0_1_ == '\x05') {
          piVar8 = FUN_802550f0(param_4,1);
          local_450[0] = (ushort)*piVar8;
          uVar9 = 1;
        }
        else {
          piVar8 = FUN_802550f0(param_4,1);
          local_4c8[0] = (byte)*piVar8;
          uVar9 = thunk_FUN_80258fd4(unaff_r25,local_4c8,1);
        }
      }
      goto LAB_8025e47c;
    }
    if (uVar9 == 0x74) goto LAB_8025e438;
    if (0x73 < uVar9) {
      if ((uVar9 != 0x78) && ((0x77 < uVar9 || (0x75 < uVar9)))) goto LAB_8025e438;
LAB_8025dfa8:
      if (local_45c._0_1_ == '\x03') {
        puVar5 = (uint *)FUN_802550f0(param_4,1);
        unaff_r28 = *puVar5;
      }
      else if (local_45c._0_1_ == '\x04') {
        puVar5 = (uint *)FUN_802550f0(param_4,2);
        unaff_r27 = *puVar5;
        unaff_r26 = puVar5[1];
      }
      else if (local_45c._0_1_ == '\x06') {
        puVar5 = (uint *)FUN_802550f0(param_4,2);
        unaff_r27 = *puVar5;
        unaff_r26 = puVar5[1];
      }
      else if (local_45c._0_1_ == '\a') {
        puVar5 = (uint *)FUN_802550f0(param_4,1);
        unaff_r28 = *puVar5;
      }
      else if (local_45c._0_1_ == '\b') {
        puVar5 = (uint *)FUN_802550f0(param_4,1);
        unaff_r28 = *puVar5;
      }
      else {
        puVar5 = (uint *)FUN_802550f0(param_4,1);
        unaff_r28 = *puVar5;
      }
      if (local_45c._0_1_ == '\x02') {
        unaff_r28 = unaff_r28 & 0xffff;
      }
      if ((local_45c._0_1_ == '\x04') || (local_45c._0_1_ == '\x06')) {
        local_490 = local_460;
        local_48c = local_45c;
        local_488 = local_458;
        local_484 = local_454;
        unaff_r25 = (ushort *)
                    FUN_8025cd54(unaff_r27,unaff_r26,(int)(auStack_52 + 2),(char *)&local_490);
      }
      else {
        local_4a0 = local_460;
        local_49c = local_45c;
        local_498 = local_458;
        local_494 = local_454;
        unaff_r25 = (ushort *)FUN_8025cb20(unaff_r28,(int)(auStack_52 + 2),(char *)&local_4a0);
      }
      if (unaff_r25 == (ushort *)0x0) {
LAB_8025e438:
        iVar3 = FUN_8025e7a4((int)puVar2);
        if ((iVar3 == 0) || (iVar4 = (*(code *)param_1)(param_2,puVar2,iVar3), iVar4 != 0)) {
          return iVar12 + iVar3;
        }
        return -1;
      }
      uVar9 = (int)(auStack_52 + -(int)unaff_r25) / 2;
LAB_8025e47c:
      uVar11 = uVar9;
      if (local_460._0_1_ != '\0') {
        local_4c4[0] = 0x20;
        if (local_460._0_1_ == '\x02') {
          local_4c4[0] = 0x30;
        }
        uVar1 = *unaff_r25;
        if ((((uVar1 == 0x2b) || (uVar1 == 0x2d)) || (uVar1 == 0x20)) && (local_4c4[0] == 0x30)) {
          iVar3 = (*(code *)param_1)(param_2,unaff_r25,1);
          if (iVar3 == 0) {
            return -1;
          }
          unaff_r25 = unaff_r25 + 1;
          uVar11 = uVar9 - 1;
        }
        for (; (int)uVar9 < local_458; uVar9 = uVar9 + 1) {
          iVar3 = (*(code *)param_1)(param_2,local_4c4,1);
          if (iVar3 == 0) {
            return -1;
          }
        }
      }
      if ((uVar11 != 0) && (iVar3 = (*(code *)param_1)(param_2,unaff_r25,uVar11), iVar3 == 0)) {
        return -1;
      }
      if (local_460._0_1_ == '\0') {
        for (; (int)uVar9 < local_458; uVar9 = uVar9 + 1) {
          local_4c6 = 0x20;
          iVar3 = (*(code *)param_1)(param_2,&local_4c6,1);
          if (iVar3 == 0) {
            return -1;
          }
        }
      }
      iVar12 = iVar12 + uVar9;
      goto switchD_8025e384_caseD_1;
    }
    if (uVar9 == 0x6f) goto LAB_8025dfa8;
    if (0x6e < uVar9) {
      if (uVar9 < 0x73) goto LAB_8025e438;
      if (local_45c._0_1_ == '\x05') {
        piVar8 = FUN_802550f0(param_4,1);
        uVar11 = local_454;
        unaff_r25 = (ushort *)*piVar8;
        if (unaff_r25 == (ushort *)0x0) {
          unaff_r25 = &DAT_8038f24c;
        }
        if ((char)local_460 == '\0') {
          if (local_460._2_1_ == '\0') {
            uVar9 = FUN_8025e7a4((int)unaff_r25);
          }
          else {
            puVar2 = FUN_8025c538(unaff_r25,0,local_454);
            uVar9 = uVar11;
            if (puVar2 != (ushort *)0x0) {
              uVar9 = ((int)puVar2 - (int)unaff_r25) / 2;
            }
          }
        }
        else {
          uVar1 = *unaff_r25;
          unaff_r25 = unaff_r25 + 1;
          uVar9 = uVar1 & 0xff;
          if ((local_460._2_1_ != '\0') && ((int)local_454 < (int)uVar9)) {
            uVar9 = uVar11;
          }
        }
      }
      else {
        piVar8 = FUN_802550f0(param_4,1);
        uVar9 = local_454;
        pcVar10 = (char *)*piVar8;
        if (pcVar10 == (char *)0x0) {
          pcVar10 = &DAT_8033d768;
        }
        if ((char)local_460 == '\0') {
          if (local_460._2_1_ == '\0') {
            uVar11 = FUN_802550d4((int)pcVar10);
          }
          else {
            pcVar7 = FUN_80259280((int)pcVar10,'\0',local_454);
            uVar11 = uVar9;
            if (pcVar7 != (char *)0x0) {
              uVar11 = (int)pcVar7 - (int)pcVar10;
            }
          }
        }
        else {
          uVar11 = *unaff_r25 & 0xff;
          if ((local_460._2_1_ != '\0') && ((int)local_454 < (int)uVar11)) {
            uVar11 = uVar9;
          }
        }
        uVar9 = FUN_8025903c(local_450,pcVar10,uVar11);
        if ((int)uVar9 < 0) goto LAB_8025e438;
        unaff_r25 = local_450;
      }
      goto LAB_8025e47c;
    }
    if (uVar9 < 0x6e) {
      if (0x69 < uVar9) goto LAB_8025e438;
LAB_8025de4c:
      if (local_45c._0_1_ == '\x03') {
        puVar5 = (uint *)FUN_802550f0(param_4,1);
        unaff_r28 = *puVar5;
      }
      else if (local_45c._0_1_ == '\x04') {
        puVar5 = (uint *)FUN_802550f0(param_4,2);
        unaff_r27 = *puVar5;
        unaff_r26 = puVar5[1];
      }
      else if (local_45c._0_1_ == '\x06') {
        puVar5 = (uint *)FUN_802550f0(param_4,2);
        unaff_r27 = *puVar5;
        unaff_r26 = puVar5[1];
      }
      else if (local_45c._0_1_ == '\a') {
        puVar5 = (uint *)FUN_802550f0(param_4,1);
        unaff_r28 = *puVar5;
      }
      else if (local_45c._0_1_ == '\b') {
        puVar5 = (uint *)FUN_802550f0(param_4,1);
        unaff_r28 = *puVar5;
      }
      else {
        puVar5 = (uint *)FUN_802550f0(param_4,1);
        unaff_r28 = *puVar5;
      }
      if (local_45c._0_1_ == '\x02') {
        unaff_r28 = (uint)(short)unaff_r28;
      }
      if ((local_45c._0_1_ == '\x04') || (local_45c._0_1_ == '\x06')) {
        local_470 = local_460;
        local_46c = local_45c;
        local_468 = local_458;
        local_464 = local_454;
        unaff_r25 = (ushort *)
                    FUN_8025cd54(unaff_r27,unaff_r26,(int)(auStack_52 + 2),(char *)&local_470);
      }
      else {
        local_480 = local_460;
        local_47c = local_45c;
        local_478 = local_458;
        local_474 = local_454;
        unaff_r25 = (ushort *)FUN_8025cb20(unaff_r28,(int)(auStack_52 + 2),(char *)&local_480);
      }
      if (unaff_r25 == (ushort *)0x0) goto LAB_8025e438;
      uVar9 = (int)(auStack_52 + -(int)unaff_r25) / 2;
      goto LAB_8025e47c;
    }
    piVar8 = FUN_802550f0(param_4,1);
    unaff_r25 = (ushort *)*piVar8;
    if (local_45c >> 0x18 < 9) {
      switch(local_45c >> 0x18) {
      case 0:
        *(int *)unaff_r25 = iVar12;
        break;
      case 2:
        *unaff_r25 = (ushort)iVar12;
        break;
      case 3:
        *(int *)unaff_r25 = iVar12;
        break;
      case 4:
        *(int *)(unaff_r25 + 2) = iVar12;
        *(int *)unaff_r25 = iVar12 >> 0x1f;
        break;
      case 6:
        *(int *)(unaff_r25 + 2) = iVar12;
        *(int *)unaff_r25 = iVar12 >> 0x1f;
        break;
      case 7:
        *(int *)unaff_r25 = iVar12;
        break;
      case 8:
        *(int *)unaff_r25 = iVar12;
      }
    }
  } while( true );
}



// ===== 8025e5d4 FUN_8025e5d4 =====

void FUN_8025e5d4(int *param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[2];
  iVar2 = param_1[1] - iVar1;
  if ((uint)(iVar1 + param_3) <= (uint)param_1[1]) {
    iVar2 = param_3;
  }
  FUN_8025c530(*param_1 + iVar1 * 2,param_2,iVar2);
  param_1[2] = param_1[2] + iVar2;
  return;
}



// ===== 8025e640 FUN_8025e640 =====

uint FUN_8025e640(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,ushort *param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16,undefined4 param_17)

{
  uint uVar1;
  byte in_cr1;
  int local_98;
  uint local_94;
  ushort *local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  int local_38;
  uint local_34;
  undefined4 local_30;
  char local_2c [4];
  undefined4 *local_28;
  int *local_24;
  
  if ((bool)(in_cr1 >> 1 & 1)) {
    local_78 = param_1;
    local_70 = param_2;
    local_68 = param_3;
    local_60 = param_4;
    local_58 = param_5;
    local_50 = param_6;
    local_48 = param_7;
    local_40 = param_8;
  }
  local_28 = &param_17;
  local_24 = &local_98;
  local_2c[0] = '\x03';
  local_2c[1] = '\0';
  local_2c[2] = '\0';
  local_2c[3] = '\0';
  local_30 = 0;
  local_98 = param_9;
  local_94 = param_10;
  local_90 = param_11;
  local_8c = param_12;
  local_88 = param_13;
  local_84 = param_14;
  local_80 = param_15;
  local_7c = param_16;
  local_38 = param_9;
  local_34 = param_10;
  uVar1 = FUN_8025dc90(FUN_8025e5d4,&local_38,param_11,local_2c);
  if (-1 < (int)uVar1) {
    if (uVar1 < param_10) {
      *(undefined2 *)(param_9 + uVar1 * 2) = 0;
    }
    else {
      uVar1 = 0xffffffff;
      *(undefined2 *)(param_9 + param_10 * 2 + -2) = 0;
    }
  }
  return uVar1;
}



// ===== 8025e71c FUN_8025e71c =====

uint FUN_8025e71c(int param_1,uint param_2,ushort *param_3,char *param_4)

{
  uint uVar1;
  int local_28;
  uint local_24;
  undefined4 local_20;
  
  local_20 = 0;
  local_28 = param_1;
  local_24 = param_2;
  uVar1 = FUN_8025dc90(FUN_8025e5d4,&local_28,param_3,param_4);
  if (-1 < (int)uVar1) {
    if (uVar1 < param_2) {
      *(undefined2 *)(param_1 + uVar1 * 2) = 0;
    }
    else {
      uVar1 = 0xffffffff;
      *(undefined2 *)(param_1 + param_2 * 2 + -2) = 0;
    }
  }
  return uVar1;
}



// ===== 8025e7a4 FUN_8025e7a4 =====

int FUN_8025e7a4(int param_1)

{
  int iVar1;
  short *psVar2;
  
  psVar2 = (short *)(param_1 + -2);
  iVar1 = -1;
  do {
    psVar2 = psVar2 + 1;
    iVar1 = iVar1 + 1;
  } while (*psVar2 != 0);
  return iVar1;
}



// ===== 8025e7c0 FUN_8025e7c0 =====

void FUN_8025e7c0(int param_1,int param_2)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  
  psVar2 = (short *)(param_2 + -2);
  psVar3 = (short *)(param_1 + -2);
  do {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
    psVar3 = psVar3 + 1;
    *psVar3 = sVar1;
  } while (sVar1 != 0);
  return;
}



// ===== 8025e7dc FUN_8025e7dc =====

void FUN_8025e7dc(int param_1,int param_2,int param_3)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  short *psVar4;
  
  psVar2 = (short *)(param_2 + -2);
  psVar4 = (short *)(param_1 + -2);
  iVar3 = param_3 + 1;
  do {
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return;
    }
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
    psVar4 = psVar4 + 1;
    *psVar4 = sVar1;
  } while (sVar1 != 0);
  while (iVar3 = iVar3 + -1, iVar3 != 0) {
    psVar4 = psVar4 + 1;
    *psVar4 = 0;
  }
  return;
}



// ===== 8025e820 FUN_8025e820 =====

void FUN_8025e820(int param_1,int param_2)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  short *psVar4;
  
  psVar3 = (short *)(param_2 + -2);
  psVar2 = (short *)(param_1 + -2);
  do {
    psVar4 = psVar2;
    psVar2 = psVar4 + 1;
  } while (psVar4[1] != 0);
  do {
    psVar3 = psVar3 + 1;
    sVar1 = *psVar3;
    psVar4 = psVar4 + 1;
    *psVar4 = sVar1;
  } while (sVar1 != 0);
  return;
}



// ===== 8025e84c FUN_8025e84c =====

int FUN_8025e84c(int param_1,int param_2)

{
  uint uVar1;
  ushort *puVar2;
  ushort *puVar3;
  
  puVar3 = (ushort *)(param_1 + -2);
  puVar2 = (ushort *)(param_2 + -2);
  do {
    puVar3 = puVar3 + 1;
    uVar1 = (uint)*puVar3;
    puVar2 = puVar2 + 1;
    if (uVar1 != *puVar2) {
      return uVar1 - *puVar2;
    }
  } while (uVar1 != 0);
  return 0;
}



// ===== 8025e880 FUN_8025e880 =====

int FUN_8025e880(int param_1,int param_2,int param_3)

{
  uint uVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  
  puVar4 = (ushort *)(param_1 + -2);
  puVar2 = (ushort *)(param_2 + -2);
  iVar3 = param_3 + 1;
  while( true ) {
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      return 0;
    }
    puVar4 = puVar4 + 1;
    uVar1 = (uint)*puVar4;
    puVar2 = puVar2 + 1;
    if (uVar1 != *puVar2) break;
    if (uVar1 == 0) {
      return 0;
    }
  }
  return uVar1 - *puVar2;
}



// ===== 8025e8c0 FUN_8025e8c0 =====

ushort * FUN_8025e8c0(int param_1,uint param_2)

{
  ushort *puVar1;
  
  puVar1 = (ushort *)(param_1 + -2);
  while( true ) {
    puVar1 = puVar1 + 1;
    if (*puVar1 == 0) break;
    if (*puVar1 == param_2) {
      return puVar1;
    }
  }
  if (param_2 == 0) {
    return puVar1;
  }
  return (ushort *)0x0;
}



// ===== 8025e8ec FUN_8025e8ec =====

ushort * FUN_8025e8ec(int param_1,int param_2)

{
  ushort uVar1;
  ushort *puVar2;
  byte abStack_2008 [8192];
  
  FUN_8000443c((int)abStack_2008,0,0x2000);
  puVar2 = (ushort *)(param_2 + -2);
  while( true ) {
    puVar2 = puVar2 + 1;
    uVar1 = *puVar2;
    if (uVar1 == 0) break;
    abStack_2008[uVar1 >> 3] = abStack_2008[uVar1 >> 3] | (byte)(1 << (uVar1 & 7));
  }
  puVar2 = (ushort *)(param_1 + -2);
  do {
    puVar2 = puVar2 + 1;
    uVar1 = *puVar2;
    if (uVar1 == 0) {
      return (ushort *)0x0;
    }
  } while (((int)(char)abStack_2008[uVar1 >> 3] & 1 << (uVar1 & 7)) == 0);
  return puVar2;
}



// ===== 8025e9a4 FUN_8025e9a4 =====

ushort * FUN_8025e9a4(int param_1,int param_2,int *param_3)

{
  ushort uVar1;
  ushort *puVar2;
  ushort *puVar3;
  ushort *puVar4;
  byte abStack_2018 [8204];
  
  FUN_8000443c((int)abStack_2018,0,0x2000);
  if ((param_1 == 0) && (param_1 = *param_3, param_1 == 0)) {
    puVar4 = (ushort *)0x0;
  }
  else {
    puVar4 = (ushort *)(param_2 + -2);
    while( true ) {
      puVar4 = puVar4 + 1;
      uVar1 = *puVar4;
      if (uVar1 == 0) break;
      abStack_2018[uVar1 >> 3] = abStack_2018[uVar1 >> 3] | (byte)(1 << (uVar1 & 7));
    }
    puVar4 = (ushort *)(param_1 + -2);
    do {
      puVar4 = puVar4 + 1;
      uVar1 = *puVar4;
      if (uVar1 == 0) break;
    } while (((int)(char)abStack_2018[uVar1 >> 3] & 1 << (uVar1 & 7)) != 0);
    puVar2 = puVar4;
    if (uVar1 == 0) {
      puVar4 = (ushort *)0x0;
      *param_3 = 0;
    }
    else {
      do {
        puVar3 = puVar2;
        puVar2 = puVar3 + 1;
        uVar1 = *puVar2;
        if (uVar1 == 0) break;
      } while (((int)(char)abStack_2018[uVar1 >> 3] & 1 << (uVar1 & 7)) == 0);
      if (uVar1 == 0) {
        puVar3 = DAT_80570c08;
      }
      else {
        puVar3 = puVar3 + 2;
        *puVar2 = 0;
      }
      if (puVar4 == (ushort *)0x0) {
        *param_3 = 0;
      }
      else {
        *param_3 = (int)puVar3;
      }
    }
  }
  return puVar4;
}



// ===== 8025eb08 FUN_8025eb08 =====

/* WARNING: Removing unreachable block (ram,0x8025eb3c) */

int FUN_8025eb08(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  if ((param_1 == 0) || (uVar2 = *(uint *)(param_1 + 4), (uVar2 >> 0x16 & 7) == 0)) {
    return 0;
  }
  uVar1 = uVar2 >> 0x14 & 3;
  if (uVar1 == 1) {
    param_2 = -1;
  }
  else if (uVar1 == 0) {
    if (param_2 < 1) {
      if (param_2 < 0) {
        *(uint *)(param_1 + 4) = uVar2 & 0xffcfffff | 0x100000;
      }
    }
    else {
      *(uint *)(param_1 + 4) = uVar2 & 0xffcfffff | 0x200000;
    }
  }
  else if (uVar1 < 3) {
    param_2 = 1;
  }
  return param_2;
}



// ===== 8025eb8c FUN_8025eb8c =====

undefined4 FUN_8025eb8c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_80225448();
  if ((uVar1 & 0x20000000) == 0) {
    iVar2 = 0;
    if ((DAT_805719c8 == 0) && (iVar2 = FUN_8026d6dc(), iVar2 == 0)) {
      DAT_805719c8 = 1;
    }
    if (iVar2 != 0) {
      return 1;
    }
    iVar2 = FUN_8026d724();
    if (iVar2 != 0) {
      *param_3 = 0;
      return 1;
    }
  }
  FUN_8026a940(param_1,param_2,param_3);
  return 0;
}



// ===== 8025ec64 FUN_8025ec64 =====

void FUN_8025ec64(void)

{
  FUN_8025bc84(1);
  DAT_805719d0 = 1;
  FUN_802336f4();
  return;
}



// ===== 8025ec98 FUN_8025ec98 =====

void FUN_8025ec98(double param_1,int param_2)

{
  double dVar1;
  int local_18 [5];
  
  dVar1 = FUN_8026291c(param_1,local_18);
  local_18[0] = local_18[0] + param_2;
  FUN_802629a4(dVar1,local_18[0]);
  return;
}



// ===== 8025ecd8 FUN_8025ecd8 =====

undefined4 FUN_8025ecd8(char *param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  
  do {
    cVar3 = *param_1;
    bVar1 = false;
    param_1 = param_1 + 1;
    iVar2 = (int)cVar3;
    if ((iVar2 < 0) || (0xff < iVar2)) {
      bVar1 = true;
    }
    if (!bVar1) {
      cVar3 = *(char *)(*(int *)(PTR_DAT_8038ed00 + 0x10) + iVar2);
    }
    cVar4 = *param_2;
    bVar1 = false;
    param_2 = param_2 + 1;
    iVar2 = (int)cVar4;
    if ((iVar2 < 0) || (0xff < iVar2)) {
      bVar1 = true;
    }
    if (!bVar1) {
      cVar4 = *(char *)(*(int *)(PTR_DAT_8038ed00 + 0x10) + iVar2);
    }
    if (cVar3 < cVar4) {
      return 0xffffffff;
    }
    if (cVar4 < cVar3) {
      return 1;
    }
  } while (cVar3 != '\0');
  return 0;
}



// ===== 8025ed80 FUN_8025ed80 =====

/* WARNING: Removing unreachable block (ram,0x8025f02c) */
/* WARNING: Removing unreachable block (ram,0x8025f024) */
/* WARNING: Removing unreachable block (ram,0x8025ed98) */
/* WARNING: Removing unreachable block (ram,0x8025ed90) */

double FUN_8025ed80(double param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  uint local_38;
  int iStack_34;
  double local_30;
  
  local_38 = (uint)((ulonglong)param_1 >> 0x20);
  local_38 = local_38 & 0x7fffffff;
  if (local_38 < 0x3ff00000) {
    if (local_38 < 0x3fe00000) {
      if (local_38 < 0x3c600001) {
        dVar1 = DOUBLE_80576db0;
      }
      else {
        dVar1 = param_1 * param_1;
        dVar1 = DOUBLE_80576db0 -
                (param_1 -
                (DOUBLE_80576e10 -
                param_1 * ((dVar1 * (DOUBLE_80576db8 +
                                    dVar1 * (DOUBLE_80576dc0 +
                                            dVar1 * (DOUBLE_80576dc8 +
                                                    dVar1 * (DOUBLE_80576dd0 +
                                                            dVar1 * (DOUBLE_80576dd8 +
                                                                    DOUBLE_80576de0 * dVar1)))))) /
                          (DOUBLE_80576de8 +
                          dVar1 * (DOUBLE_80576df0 +
                                  dVar1 * (DOUBLE_80576df8 +
                                          dVar1 * (DOUBLE_80576e00 + DOUBLE_80576e08 * dVar1)))))));
      }
    }
    else if ((longlong)param_1 < 0) {
      dVar1 = DOUBLE_80576e18 * (DOUBLE_80576de8 + param_1);
      dVar2 = DOUBLE_80576de8 +
              dVar1 * (DOUBLE_80576df0 +
                      dVar1 * (DOUBLE_80576df8 + dVar1 * (DOUBLE_80576e00 + DOUBLE_80576e08 * dVar1)
                              ));
      dVar3 = dVar1 * (DOUBLE_80576db8 +
                      dVar1 * (DOUBLE_80576dc0 +
                              dVar1 * (DOUBLE_80576dc8 +
                                      dVar1 * (DOUBLE_80576dd0 +
                                              dVar1 * (DOUBLE_80576dd8 + DOUBLE_80576de0 * dVar1))))
                      );
      dVar1 = thunk_FUN_80262c78(dVar1);
      dVar1 = DOUBLE_80576da8 -
              DOUBLE_80576e20 * (dVar1 + ((dVar3 / dVar2) * dVar1 - DOUBLE_80576e10));
    }
    else {
      dVar2 = DOUBLE_80576e18 * (DOUBLE_80576de8 - param_1);
      dVar1 = thunk_FUN_80262c78(dVar2);
      local_30 = (double)((ulonglong)dVar1 & 0xffffffff00000000);
      dVar1 = DOUBLE_80576e20 *
              (local_30 +
              (dVar2 - local_30 * local_30) / (dVar1 + local_30) +
              ((dVar2 * (DOUBLE_80576db8 +
                        dVar2 * (DOUBLE_80576dc0 +
                                dVar2 * (DOUBLE_80576dc8 +
                                        dVar2 * (DOUBLE_80576dd0 +
                                                dVar2 * (DOUBLE_80576dd8 + DOUBLE_80576de0 * dVar2))
                                        )))) /
              (DOUBLE_80576de8 +
              dVar2 * (DOUBLE_80576df0 +
                      dVar2 * (DOUBLE_80576df8 + dVar2 * (DOUBLE_80576e00 + DOUBLE_80576e08 * dVar2)
                              )))) * dVar1);
    }
  }
  else {
    iStack_34 = SUB84(param_1,0);
    if (local_38 == 0x3ff00000 && iStack_34 == 0) {
      if ((longlong)param_1 < 0x100000000) {
        dVar1 = DOUBLE_80576da8;
      }
      else {
        dVar1 = DOUBLE_80576da0;
      }
    }
    else {
      dVar1 = (double)DAT_80570c00;
    }
  }
  return dVar1;
}



// ===== 8025f044 FUN_8025f044 =====

/* WARNING: Removing unreachable block (ram,0x8025f2bc) */
/* WARNING: Removing unreachable block (ram,0x8025f2b4) */
/* WARNING: Removing unreachable block (ram,0x8025f2ac) */
/* WARNING: Removing unreachable block (ram,0x8025f064) */
/* WARNING: Removing unreachable block (ram,0x8025f05c) */
/* WARNING: Removing unreachable block (ram,0x8025f054) */

double FUN_8025f044(double param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double in_f31;
  double dVar4;
  uint local_48;
  int iStack_44;
  double local_40;
  
  local_48 = (uint)((ulonglong)param_1 >> 0x20);
  local_48 = local_48 & 0x7fffffff;
  if (local_48 < 0x3ff00000) {
    if (local_48 < 0x3fe00000) {
      if (local_48 < 0x3e400000) {
        if (DOUBLE_80576e40 < DOUBLE_80576e38 + param_1) {
          return param_1;
        }
      }
      else {
        in_f31 = param_1 * param_1;
      }
      dVar1 = param_1 + param_1 * ((in_f31 * (DOUBLE_80576e48 +
                                             in_f31 * (DOUBLE_80576e50 +
                                                      in_f31 * (DOUBLE_80576e58 +
                                                               in_f31 * (DOUBLE_80576e60 +
                                                                        in_f31 * (DOUBLE_80576e68 +
                                                                                 DOUBLE_80576e70 *
                                                                                 in_f31)))))) /
                                  (DOUBLE_80576e40 +
                                  in_f31 * (DOUBLE_80576e78 +
                                           in_f31 * (DOUBLE_80576e80 +
                                                    in_f31 * (DOUBLE_80576e88 +
                                                             DOUBLE_80576e90 * in_f31)))));
    }
    else {
      dVar4 = DOUBLE_80576e98 * (DOUBLE_80576e40 - ABS(param_1));
      dVar2 = DOUBLE_80576e40 +
              dVar4 * (DOUBLE_80576e78 +
                      dVar4 * (DOUBLE_80576e80 + dVar4 * (DOUBLE_80576e88 + DOUBLE_80576e90 * dVar4)
                              ));
      dVar3 = dVar4 * (DOUBLE_80576e48 +
                      dVar4 * (DOUBLE_80576e50 +
                              dVar4 * (DOUBLE_80576e58 +
                                      dVar4 * (DOUBLE_80576e60 +
                                              dVar4 * (DOUBLE_80576e68 + DOUBLE_80576e70 * dVar4))))
                      );
      dVar1 = thunk_FUN_80262c78(dVar4);
      if (local_48 < 0x3fef3333) {
        local_40 = (double)((ulonglong)dVar1 & 0xffffffff00000000);
        dVar1 = DOUBLE_80576ea8 -
                ((DOUBLE_80576ea0 * dVar1 * (dVar3 / dVar2) -
                 (DOUBLE_80576e30 -
                 DOUBLE_80576ea0 * ((dVar4 - local_40 * local_40) / (dVar1 + local_40)))) -
                (DOUBLE_80576ea8 - DOUBLE_80576ea0 * local_40));
      }
      else {
        dVar1 = DOUBLE_80576e28 -
                (DOUBLE_80576ea0 * (dVar1 + dVar1 * (dVar3 / dVar2)) - DOUBLE_80576e30);
      }
      if ((longlong)param_1 < 0x100000000) {
        dVar1 = -dVar1;
      }
    }
  }
  else {
    iStack_44 = SUB84(param_1,0);
    if (local_48 == 0x3ff00000 && iStack_44 == 0) {
      dVar1 = DOUBLE_80576e28 * param_1 + DOUBLE_80576e30 * param_1;
    }
    else {
      dVar1 = (double)DAT_80570c00;
    }
  }
  return dVar1;
}



// ===== 8025f2dc FUN_8025f2dc =====

/* WARNING: Removing unreachable block (ram,0x8025f43c) */
/* WARNING: Removing unreachable block (ram,0x8025f380) */
/* WARNING: Removing unreachable block (ram,0x8025f3f4) */
/* WARNING: Removing unreachable block (ram,0x8025f4ec) */

double FUN_8025f2dc(double param_1,double param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint local_28;
  uint uStack_24;
  uint local_20;
  uint uStack_1c;
  double local_18;
  
  uStack_1c = SUB84(param_2,0);
  local_20 = (uint)((ulonglong)param_2 >> 0x20);
  uVar2 = local_20 & 0x7fffffff;
  local_28 = (uint)((ulonglong)param_1 >> 0x20);
  uStack_24 = SUB84(param_1,0);
  uVar3 = local_28 & 0x7fffffff;
  if (((uVar2 | (uStack_1c | -uStack_1c) >> 0x1f) < 0x7ff00001) &&
     ((uVar3 | (uStack_24 | -uStack_24) >> 0x1f) < 0x7ff00001)) {
    if (param_2 == 1.0) {
      local_18 = FUN_80262358(param_1);
    }
    else {
      uVar4 = local_28 >> 0x1f | local_20 >> 0x1e & 2;
      if (((ulonglong)param_1 & 0x7fffffff00000000) == 0 && uStack_24 == 0) {
        if (uVar4 == 2) {
          return DOUBLE_80576eb0;
        }
        if (uVar4 < 2) {
          return param_1;
        }
        if (uVar4 < 4) {
          return DOUBLE_80576eb8;
        }
      }
      local_18 = DOUBLE_80576ec0;
      if (((ulonglong)param_2 & 0x7fffffff00000000) == 0 && uStack_1c == 0) {
        if (-1 < (longlong)param_1) {
          local_18 = DOUBLE_80576ec8;
        }
      }
      else {
        if (uVar2 == 0x7ff00000) {
          if (uVar3 == 0x7ff00000) {
            if (uVar4 == 2) {
              return DOUBLE_80576ee0;
            }
            if (uVar4 < 2) {
              if (uVar4 == 0) {
                return DOUBLE_80576ed0;
              }
              return DOUBLE_80576ed8;
            }
            if (uVar4 < 4) {
              return DOUBLE_80576ee8;
            }
          }
          else {
            if (uVar4 == 2) {
              return DOUBLE_80576eb0;
            }
            if (uVar4 < 2) {
              if (uVar4 == 0) {
                return DOUBLE_80576ef0;
              }
              return DOUBLE_80576ef8;
            }
            if (uVar4 < 4) {
              return DOUBLE_80576eb8;
            }
          }
        }
        if (uVar3 == 0x7ff00000) {
          if (-1 < (longlong)param_1) {
            local_18 = DOUBLE_80576ec8;
          }
        }
        else {
          iVar1 = (int)(uVar3 - uVar2) >> 0x14;
          if (iVar1 < 0x3d) {
            if (((longlong)param_2 < 0) && (iVar1 < -0x3c)) {
              local_18 = DOUBLE_80576ef0;
            }
            else {
              local_18 = FUN_80262358(ABS(param_1 / param_2));
            }
          }
          else {
            local_18 = DOUBLE_80576ec8;
          }
          if (uVar4 == 1) {
            local_18 = -local_18;
          }
          else if (uVar4 != 0) {
            if (uVar4 < 3) {
              local_18 = DOUBLE_80576eb0 - (local_18 - DOUBLE_80576f00);
            }
            else {
              local_18 = (local_18 - DOUBLE_80576f00) - DOUBLE_80576eb0;
            }
          }
        }
      }
    }
  }
  else {
    local_18 = param_2 + param_1;
  }
  return local_18;
}



// ===== 8025f54c FUN_8025f54c =====

double FUN_8025f54c(double param_1,double param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined8 local_18;
  uint local_10;
  uint uStack_c;
  
  local_10 = (uint)((ulonglong)param_2 >> 0x20);
  local_18._0_4_ = (uint)((ulonglong)param_1 >> 0x20);
  uStack_c = SUB84(param_2,0);
  uVar1 = local_10 & 0x7fffffff;
  uVar4 = local_18._0_4_ & 0x80000000;
  local_18._4_4_ = SUB84(param_1,0);
  uVar6 = local_18._0_4_ ^ uVar4;
  if (((((ulonglong)param_2 & 0x7fffffff00000000) == 0 && uStack_c == 0) ||
      (0x7fefffff < (int)uVar6)) || (0x7ff00000 < (uVar1 | (uStack_c | -uStack_c) >> 0x1f))) {
    return (param_1 * param_2) / (param_1 * param_2);
  }
  if ((int)uVar6 <= (int)uVar1) {
    if ((int)uVar6 < (int)uVar1) {
      return param_1;
    }
    if (local_18._4_4_ < uStack_c) {
      return param_1;
    }
    if (local_18._4_4_ == uStack_c) {
      return *(double *)(&DAT_8033d770 + (uVar4 >> 0x1c));
    }
  }
  if ((int)uVar6 < 0x100000) {
    if (uVar6 == 0) {
      iVar8 = -0x413;
      for (uVar7 = local_18._4_4_; 0 < (int)uVar7; uVar7 = uVar7 << 1) {
        iVar8 = iVar8 + -1;
      }
    }
    else {
      iVar8 = -0x3fe;
      for (iVar2 = local_18._0_4_ << 0xb; 0 < iVar2; iVar2 = iVar2 << 1) {
        iVar8 = iVar8 + -1;
      }
    }
  }
  else {
    iVar8 = ((int)uVar6 >> 0x14) + -0x3ff;
  }
  if (uVar1 < 0x100000) {
    if (((ulonglong)param_2 & 0x7fffffff00000000) == 0) {
      iVar2 = -0x413;
      for (uVar7 = uStack_c; 0 < (int)uVar7; uVar7 = uVar7 << 1) {
        iVar2 = iVar2 + -1;
      }
    }
    else {
      iVar2 = -0x3fe;
      for (iVar5 = local_10 << 0xb; 0 < iVar5; iVar5 = iVar5 << 1) {
        iVar2 = iVar2 + -1;
      }
    }
  }
  else {
    iVar2 = ((int)uVar1 >> 0x14) + -0x3ff;
  }
  if (iVar8 < -0x3fe) {
    iVar5 = -iVar8 + -0x3fe;
    if (iVar5 < 0x20) {
      uVar7 = local_18._4_4_ >> 0x20 - iVar5;
      local_18._4_4_ = local_18._4_4_ << iVar5;
      uVar7 = uVar6 << iVar5 | uVar7;
    }
    else {
      uVar7 = local_18._4_4_ << -iVar8 + -0x41e;
      local_18._4_4_ = 0;
    }
  }
  else {
    uVar7 = uVar6 & 0xfffff | 0x100000;
  }
  if (iVar2 < -0x3fe) {
    iVar5 = -iVar2 + -0x3fe;
    if (iVar5 < 0x20) {
      uVar6 = uStack_c >> 0x20 - iVar5;
      uStack_c = uStack_c << iVar5;
      uVar6 = uVar1 << iVar5 | uVar6;
    }
    else {
      uVar6 = uStack_c << -iVar2 + -0x41e;
      uStack_c = 0;
    }
  }
  else {
    uVar6 = local_10 & 0xfffff | 0x100000;
  }
  iVar8 = iVar8 - iVar2;
  do {
    if (iVar8 == 0) {
      uVar6 = uVar7 - uVar6;
      if (local_18._4_4_ < uStack_c) {
        uVar6 = uVar6 - 1;
      }
      if (-1 < (int)uVar6) {
        local_18._4_4_ = local_18._4_4_ - uStack_c;
        uVar7 = uVar6;
      }
      if (uVar7 == 0 && local_18._4_4_ == 0) {
        local_18 = *(double *)(&DAT_8033d770 + (uVar4 >> 0x1c));
      }
      else {
        for (; (int)uVar7 < 0x100000; uVar7 = uVar7 * 2 - iVar8) {
          iVar8 = (int)local_18._4_4_ >> 0x1f;
          local_18._4_4_ = local_18._4_4_ * 2;
          iVar2 = iVar2 + -1;
        }
        if (iVar2 < -0x3fe) {
          uVar1 = -iVar2 - 0x3fe;
          if ((int)uVar1 < 0x15) {
            uVar3 = local_18._4_4_ >> uVar1 | uVar7 << 0x20 - uVar1;
            uVar6 = (int)uVar7 >> (uVar1 & 0x3f);
          }
          else {
            uVar6 = uVar4;
            if ((int)uVar1 < 0x20) {
              uVar3 = uVar7 << 0x20 - uVar1 | local_18._4_4_ >> uVar1;
            }
            else {
              uVar3 = (int)uVar7 >> (-iVar2 - 0x41eU & 0x3f);
            }
          }
          local_18 = (double)CONCAT44(uVar6 | uVar4,uVar3);
        }
        else {
          local_18 = (double)CONCAT44(uVar7 - 0x100000 | (iVar2 + 0x3ff) * 0x100000 | uVar4,
                                      local_18._4_4_);
        }
      }
      return local_18;
    }
    iVar5 = uVar7 - uVar6;
    uVar1 = local_18._4_4_ - uStack_c;
    if (local_18._4_4_ < uStack_c) {
      iVar5 = iVar5 + -1;
    }
    if (iVar5 < 0) {
      uVar7 = uVar7 * 2 - ((int)local_18._4_4_ >> 0x1f);
      uVar1 = local_18._4_4_;
    }
    else {
      if (iVar5 == 0 && uVar1 == 0) {
        return *(double *)(&DAT_8033d770 + (uVar4 >> 0x1c));
      }
      uVar7 = iVar5 * 2 - ((int)uVar1 >> 0x1f);
    }
    local_18._4_4_ = uVar1 * 2;
    iVar8 = iVar8 + -1;
  } while( true );
}



// ===== 8025f87c FUN_8025f87c =====

double FUN_8025f87c(double param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined8 local_18;
  
  iVar1 = 0;
  local_18._0_4_ = (uint)((ulonglong)param_1 >> 0x20);
  local_18._4_4_ = SUB84(param_1,0);
  uVar2 = local_18._0_4_;
  dVar4 = param_1;
  if ((longlong)param_1 < 0x10000000000000) {
    if (((ulonglong)param_1 & 0x7fffffff00000000) == 0 && local_18._4_4_ == 0) {
      return DOUBLE_80576f08 / DOUBLE_805719d8;
    }
    if ((longlong)param_1 < 0) {
      DAT_805719c0 = 0x21;
      return (param_1 - param_1) / DOUBLE_805719d8;
    }
    iVar1 = -0x36;
    local_18._0_4_ = (uint)((ulonglong)(param_1 * DOUBLE_80576f10) >> 0x20);
    uVar2 = local_18._0_4_;
    dVar4 = param_1 * DOUBLE_80576f10;
  }
  local_18 = dVar4;
  if ((int)uVar2 < 0x7ff00000) {
    uVar3 = uVar2 & 0xfffff;
    local_18 = (double)CONCAT44(uVar3 | uVar3 + 0x95f64 & 0x100000 ^ 0x3ff00000,local_18._4_4_);
    uVar2 = iVar1 + ((int)uVar2 >> 0x14) + -0x3ff + (uVar3 + 0x95f64 >> 0x14);
    local_18 = local_18 - DOUBLE_80576f18;
    if ((uVar3 + 2 & 0xfffff) < 3) {
      if (local_18 == DOUBLE_805719d8) {
        dVar4 = DOUBLE_805719d8;
        if (uVar2 != 0) {
          dVar4 = (double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - DOUBLE_80576f80;
          dVar4 = DOUBLE_80576f20 * dVar4 + DOUBLE_80576f28 * dVar4;
        }
      }
      else {
        dVar4 = (DOUBLE_80576f30 - DOUBLE_80576f38 * local_18) * local_18 * local_18;
        if (uVar2 == 0) {
          dVar4 = local_18 - dVar4;
        }
        else {
          dVar5 = (double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - DOUBLE_80576f80;
          dVar4 = DOUBLE_80576f20 * dVar5 - ((dVar4 - DOUBLE_80576f28 * dVar5) - local_18);
        }
      }
    }
    else {
      dVar4 = local_18 / (DOUBLE_80576f40 + local_18);
      dVar5 = dVar4 * dVar4;
      dVar7 = dVar5 * dVar5;
      dVar6 = (double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - DOUBLE_80576f80;
      dVar5 = dVar5 * (DOUBLE_80576f60 +
                      dVar7 * (DOUBLE_80576f68 + dVar7 * (DOUBLE_80576f70 + DOUBLE_80576f78 * dVar7)
                              )) +
              dVar7 * (DOUBLE_80576f48 + dVar7 * (DOUBLE_80576f50 + DOUBLE_80576f58 * dVar7));
      if ((int)(uVar3 - 0x6147a | 0x6b851 - uVar3) < 1) {
        if (uVar2 == 0) {
          dVar4 = local_18 - dVar4 * (local_18 - dVar5);
        }
        else {
          dVar4 = DOUBLE_80576f20 * dVar6 -
                  ((dVar4 * (local_18 - dVar5) - DOUBLE_80576f28 * dVar6) - local_18);
        }
      }
      else {
        dVar7 = DOUBLE_80576f30 * local_18 * local_18;
        if (uVar2 == 0) {
          dVar4 = local_18 - (dVar7 - dVar4 * (dVar7 + dVar5));
        }
        else {
          dVar4 = DOUBLE_80576f20 * dVar6 -
                  ((dVar7 - (dVar4 * (dVar7 + dVar5) + DOUBLE_80576f28 * dVar6)) - local_18);
        }
      }
    }
  }
  else {
    dVar4 = local_18 + local_18;
  }
  return dVar4;
}



// ===== 8025fb30 FUN_8025fb30 =====

double FUN_8025fb30(double param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  undefined8 local_18;
  
  iVar1 = 0;
  local_18._0_4_ = (uint)((ulonglong)param_1 >> 0x20);
  local_18._4_4_ = SUB84(param_1,0);
  uVar3 = local_18._0_4_;
  dVar4 = param_1;
  if ((longlong)param_1 < 0x10000000000000) {
    if (((ulonglong)param_1 & 0x7fffffff00000000) == 0 && local_18._4_4_ == 0) {
      DAT_805719c0 = 0x21;
      return DOUBLE_80576f88 / DOUBLE_805719e0;
    }
    if ((longlong)param_1 < 0) {
      DAT_805719c0 = 0x21;
      return (param_1 - param_1) / DOUBLE_805719e0;
    }
    iVar1 = -0x36;
    local_18._0_4_ = (uint)((ulonglong)(param_1 * DOUBLE_80576f90) >> 0x20);
    uVar3 = local_18._0_4_;
    dVar4 = param_1 * DOUBLE_80576f90;
  }
  local_18 = dVar4;
  if ((int)uVar3 < 0x7ff00000) {
    iVar2 = iVar1 + ((int)uVar3 >> 0x14) + -0x3ff;
    iVar1 = iVar2 >> 0x1f;
    local_18 = (double)CONCAT44(uVar3 & 0xfffff | (iVar1 + 0x3ff) * 0x100000,local_18._4_4_);
    dVar5 = (double)CONCAT44(0x43300000,iVar2 - iVar1 ^ 0x80000000) - DOUBLE_80576fb0;
    dVar4 = FUN_8025f87c(local_18);
    local_18 = DOUBLE_80576f98 * dVar5 + DOUBLE_80576fa0 * dVar4 + DOUBLE_80576fa8 * dVar5;
  }
  else {
    local_18 = local_18 + local_18;
  }
  return local_18;
}



// ===== 8025fc44 FUN_8025fc44 =====

/* WARNING: Removing unreachable block (ram,0x80260474) */
/* WARNING: Removing unreachable block (ram,0x8026046c) */
/* WARNING: Removing unreachable block (ram,0x80260464) */
/* WARNING: Removing unreachable block (ram,0x8026045c) */
/* WARNING: Removing unreachable block (ram,0x80260454) */
/* WARNING: Removing unreachable block (ram,0x8026044c) */
/* WARNING: Removing unreachable block (ram,0x8025fc7c) */
/* WARNING: Removing unreachable block (ram,0x8025fc74) */
/* WARNING: Removing unreachable block (ram,0x8025fc6c) */
/* WARNING: Removing unreachable block (ram,0x8025fc64) */
/* WARNING: Removing unreachable block (ram,0x8025fc5c) */
/* WARNING: Removing unreachable block (ram,0x8025fc54) */

double FUN_8025fc44(double param_1,double param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  uint local_b8;
  int iStack_b4;
  uint local_b0;
  uint uStack_ac;
  undefined8 local_a8;
  double local_a0;
  undefined8 local_98;
  double local_90;
  double local_88;
  double local_80;
  double local_78;
  undefined8 local_70;
  
  local_b0 = (uint)((ulonglong)param_2 >> 0x20);
  uStack_ac = SUB84(param_2,0);
  uVar4 = local_b0 & 0x7fffffff;
  local_b8 = (uint)((ulonglong)param_1 >> 0x20);
  iStack_b4 = SUB84(param_1,0);
  local_b8 = local_b8 & 0x7fffffff;
  if (((ulonglong)param_2 & 0x7fffffff00000000) == 0 && uStack_ac == 0) {
    dVar8 = DOUBLE_80576fb8;
  }
  else if (((local_b8 < 0x7ff00001) &&
           (((local_b8 != 0x7ff00000 || (iStack_b4 == 0)) && (uVar4 < 0x7ff00001)))) &&
          ((uVar4 != 0x7ff00000 || (uStack_ac == 0)))) {
    iVar2 = 0;
    if ((longlong)param_1 < 0) {
      if (uVar4 < 0x43400000) {
        if (0x3fefffff < uVar4) {
          iVar6 = ((int)uVar4 >> 0x14) + -0x3ff;
          if (iVar6 < 0x15) {
            if ((uStack_ac == 0) &&
               (uVar5 = (int)uVar4 >> (0x14U - iVar6 & 0x3f), uVar4 == uVar5 << 0x14U - iVar6)) {
              iVar2 = 2 - (uVar5 & 1);
            }
          }
          else {
            uVar5 = uStack_ac >> 0x34 - iVar6;
            if (uStack_ac == uVar5 << 0x34 - iVar6) {
              iVar2 = 2 - (uVar5 & 1);
            }
          }
        }
      }
      else {
        iVar2 = 2;
      }
    }
    if (uStack_ac == 0) {
      if (uVar4 == 0x7ff00000) {
        if (local_b8 == 0x3ff00000 && iStack_b4 == 0) {
          return param_2 - param_2;
        }
        if (local_b8 < 0x3ff00000) {
          if ((longlong)param_2 < 0) {
            return -param_2;
          }
          return DOUBLE_80576fc0;
        }
        if ((longlong)param_2 < 0) {
          return DOUBLE_80576fc0;
        }
        return param_2;
      }
      if (uVar4 == 0x3ff00000) {
        if ((longlong)param_2 < 0) {
          return DOUBLE_80576fb8 / param_1;
        }
        return param_1;
      }
      if (local_b0 == 0x40000000) {
        return param_1 * param_1;
      }
      if ((local_b0 == 0x3fe00000) && (-1 < (longlong)param_1)) {
        dVar8 = thunk_FUN_80262c78(param_1);
        return dVar8;
      }
    }
    dVar8 = ABS(param_1);
    if ((iStack_b4 == 0) &&
       (((local_b8 == 0x7ff00000 || (((ulonglong)param_1 & 0x7fffffff00000000) == 0)) ||
        (local_b8 == 0x3ff00000)))) {
      if ((longlong)param_2 < 0) {
        dVar8 = DOUBLE_80576fb8 / dVar8;
      }
      if ((longlong)param_1 < 0) {
        if (local_b8 == 0x3ff00000 && iVar2 == 0) {
          dVar8 = (dVar8 - dVar8) / (dVar8 - dVar8);
        }
        else if (iVar2 == 1) {
          dVar8 = -dVar8;
        }
      }
    }
    else if ((longlong)param_1 < 0 && iVar2 == 0) {
      DAT_805719c0 = 0x21;
      dVar8 = (double)DAT_80570c00;
    }
    else {
      local_a8._4_4_ = SUB84(DOUBLE_80576fc0,0);
      uVar1 = local_a8._4_4_;
      if (uVar4 < 0x41e00001) {
        iVar6 = 0;
        local_78 = dVar8;
        if (local_b8 < 0x100000) {
          iVar6 = -0x35;
          local_78._0_4_ = (uint)((ulonglong)(dVar8 * DOUBLE_80577000) >> 0x20);
          local_b8 = local_78._0_4_;
          local_78 = dVar8 * DOUBLE_80577000;
        }
        uVar5 = local_b8 & 0xfffff;
        uVar4 = uVar5 | 0x3ff00000;
        iVar6 = iVar6 + ((int)local_b8 >> 0x14);
        uVar7 = iVar6 - 0x3ff;
        if (uVar5 < 0x3988f) {
          iVar3 = 0;
        }
        else if (uVar5 < 0xbb67a) {
          iVar3 = 1;
        }
        else {
          uVar4 = uVar4 - 0x100000;
          iVar3 = 0;
          uVar7 = iVar6 - 0x3fe;
        }
        local_78 = (double)CONCAT44(uVar4,local_78._4_4_);
        dVar11 = (double)(&DAT_8033d780)[iVar3];
        dVar8 = DOUBLE_80576fb8 / (local_78 + dVar11);
        local_a8 = (double)CONCAT44(((int)uVar4 >> 1 | 0x20000000U) + iVar3 * 0x40000 + 0x80000,
                                    local_a8._4_4_);
        dVar9 = (local_78 - dVar11) * dVar8;
        dVar10 = dVar9 * dVar9;
        local_a0 = (double)((ulonglong)dVar9 & 0xffffffff00000000);
        dVar12 = (double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) - DOUBLE_805770c0;
        dVar8 = dVar8 * (((local_78 - dVar11) - local_a0 * local_a8) -
                        local_a0 * (local_78 - (local_a8 - dVar11)));
        dVar10 = dVar10 * dVar10 *
                 (DOUBLE_80577008 +
                 dVar10 * (DOUBLE_80577010 +
                          dVar10 * (DOUBLE_80577018 +
                                   dVar10 * (DOUBLE_80577020 +
                                            dVar10 * (DOUBLE_80577028 + DOUBLE_80577030 * dVar10))))
                 ) + dVar8 * (local_a0 + dVar9);
        local_a8 = (double)((ulonglong)(DOUBLE_80577038 + local_a0 * local_a0 + dVar10) &
                           0xffffffff00000000);
        dVar8 = dVar8 * local_a8 +
                (dVar10 - ((local_a8 - DOUBLE_80577038) - local_a0 * local_a0)) * dVar9;
        local_80 = (double)((ulonglong)(local_a0 * local_a8 + dVar8) & 0xffffffff00000000);
        dVar9 = (double)(&DAT_8033d7a0)[iVar3] +
                DOUBLE_80577048 * local_80 +
                DOUBLE_80577050 * (dVar8 - (local_80 - local_a0 * local_a8));
        local_90 = (double)((ulonglong)
                            (dVar12 + DOUBLE_80577040 * local_80 + dVar9 +
                                      (double)(&DAT_8033d790)[iVar3]) & 0xffffffff00000000);
        dVar9 = dVar9 - (((local_90 - dVar12) - (double)(&DAT_8033d790)[iVar3]) -
                        DOUBLE_80577040 * local_80);
      }
      else {
        if (0x43f00000 < uVar4) {
          if (local_b8 < 0x3ff00000) {
            if ((longlong)param_2 < 0) {
              return DOUBLE_80576fc8;
            }
            return DOUBLE_80576fc0;
          }
          if (0x3fefffff < local_b8) {
            if ((longlong)param_2 < 0x100000000) {
              return DOUBLE_80576fc0;
            }
            return DOUBLE_80576fc8;
          }
        }
        if (local_b8 < 0x3fefffff) {
          if ((longlong)param_2 < 0) {
            return DOUBLE_80576fc8;
          }
          return DOUBLE_80576fc0;
        }
        if (0x3ff00000 < local_b8) {
          if ((longlong)param_2 < 0x100000000) {
            return DOUBLE_80576fc0;
          }
          return DOUBLE_80576fc8;
        }
        dVar8 = param_1 - DOUBLE_80576fb8;
        dVar9 = DOUBLE_80576ff0 * dVar8 -
                DOUBLE_80576ff8 *
                dVar8 * dVar8 *
                (DOUBLE_80576fd0 - dVar8 * (DOUBLE_80576fd8 - DOUBLE_80576fe0 * dVar8));
        local_90 = (double)((ulonglong)(DOUBLE_80576fe8 * dVar8 + dVar9) & 0xffffffff00000000);
        dVar9 = dVar9 - (local_90 - DOUBLE_80576fe8 * dVar8);
      }
      dVar8 = DOUBLE_80576fb8;
      if ((longlong)param_1 < 0 && iVar2 == 1) {
        dVar8 = DOUBLE_80577058;
      }
      local_88 = (double)((ulonglong)local_b0 << 0x20);
      dVar10 = local_88 * local_90;
      dVar12 = local_90 * (param_2 - local_88) + param_2 * dVar9;
      dVar9 = dVar12 + dVar10;
      local_70._0_4_ = (uint)((ulonglong)dVar9 >> 0x20);
      if ((longlong)dVar9 < 0x4090000000000000) {
        if (0x4090cbff < (local_70._0_4_ & 0x7fffffff)) {
          if (dVar9 != -1075.0) {
            return DOUBLE_80577070 * DOUBLE_80577070 * dVar8;
          }
          if (dVar12 <= -1075.0 - dVar10) {
            return DOUBLE_80577070 * DOUBLE_80577070 * dVar8;
          }
        }
      }
      else {
        if (dVar9 != 1024.0) {
          return DOUBLE_80577060 * DOUBLE_80577060 * dVar8;
        }
        if (1024.0 - dVar10 < DOUBLE_80577068 + dVar12) {
          return DOUBLE_80577060 * DOUBLE_80577060 * dVar8;
        }
      }
      iVar2 = 0;
      if (0x3fe00000 < (local_70._0_4_ & 0x7fffffff)) {
        local_70._0_4_ =
             local_70._0_4_ + (0x100000 >> ((local_70._0_4_ >> 0x14 & 0x7ff) - 0x3fe & 0x3f));
        uVar4 = ((int)(local_70._0_4_ & 0x7fffffff) >> 0x14) - 0x3ff;
        local_98 = (double)CONCAT44(local_70._0_4_ & ~(0xfffff >> (uVar4 & 0x3f)),uVar1);
        iVar2 = (int)(local_70._0_4_ & 0xfffff | 0x100000) >> (0x14 - uVar4 & 0x3f);
        if ((longlong)dVar9 < 0) {
          iVar2 = -iVar2;
        }
        dVar10 = dVar10 - local_98;
      }
      local_98 = (double)((ulonglong)(dVar12 + dVar10) & 0xffffffff00000000);
      dVar10 = DOUBLE_80577080 * (dVar12 - (local_98 - dVar10)) + DOUBLE_80577088 * local_98;
      dVar12 = DOUBLE_80577078 * local_98 + dVar10;
      dVar9 = dVar12 * dVar12;
      dVar10 = dVar10 - (dVar12 - DOUBLE_80577078 * local_98);
      dVar9 = dVar12 - dVar9 * (DOUBLE_80577090 +
                               dVar9 * (DOUBLE_80577098 +
                                       dVar9 * (DOUBLE_805770a0 +
                                               dVar9 * (DOUBLE_805770a8 + DOUBLE_805770b0 * dVar9)))
                               );
      dVar9 = DOUBLE_80576fb8 -
              (((dVar12 * dVar9) / (dVar9 - DOUBLE_805770b8) - (dVar10 + dVar12 * dVar10)) - dVar12)
      ;
      local_70._0_4_ = (uint)((ulonglong)dVar9 >> 0x20);
      if ((int)(local_70._0_4_ + iVar2 * 0x100000) >> 0x14 < 1) {
        local_70 = (double)FUN_8025ec98(dVar9,iVar2);
      }
      else {
        local_70 = (double)CONCAT44(local_70._0_4_ + iVar2 * 0x100000,SUB84(dVar9,0));
      }
      dVar8 = dVar8 * local_70;
    }
  }
  else {
    dVar8 = param_1 + param_2;
  }
  return dVar8;
}



// ===== 8026048c FUN_8026048c =====

uint FUN_8026048c(double param_1,double *param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  uint uVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  uint local_58;
  double local_48;
  double local_40;
  double local_38;
  undefined8 local_30;
  undefined8 local_28;
  longlong local_20;
  undefined4 local_18;
  uint uStack_14;
  
  dVar5 = DOUBLE_805770e8;
  dVar6 = DOUBLE_805770d8;
  dVar7 = DOUBLE_805770c8;
  local_58 = (uint)((ulonglong)param_1 >> 0x20);
  local_58 = local_58 & 0x7fffffff;
  if (local_58 < 0x3fe921fc) {
    *param_2 = param_1;
    param_2[1] = dVar7;
    uVar1 = 0;
  }
  else if (local_58 < 0x4002d97c) {
    if ((longlong)param_1 < 0x100000000) {
      dVar7 = DOUBLE_805770d0 + param_1;
      if (local_58 == 0x3ff921fb) {
        dVar7 = dVar7 + DOUBLE_805770e0;
        dVar6 = DOUBLE_805770e8 + dVar7;
        *param_2 = dVar6;
        param_2[1] = dVar5 + (dVar7 - dVar6);
      }
      else {
        dVar5 = DOUBLE_805770d8 + dVar7;
        *param_2 = dVar5;
        param_2[1] = dVar6 + (dVar7 - dVar5);
      }
      uVar1 = 0xffffffff;
    }
    else {
      dVar7 = param_1 - DOUBLE_805770d0;
      if (local_58 == 0x3ff921fb) {
        dVar7 = dVar7 - DOUBLE_805770e0;
        dVar6 = dVar7 - DOUBLE_805770e8;
        *param_2 = dVar6;
        param_2[1] = (dVar7 - dVar6) - dVar5;
      }
      else {
        dVar5 = dVar7 - DOUBLE_805770d8;
        *param_2 = dVar5;
        param_2[1] = (dVar7 - dVar5) - dVar6;
      }
      uVar1 = 1;
    }
  }
  else {
    iVar2 = (int)local_58 >> 0x14;
    if (local_58 < 0x413921fc) {
      uVar1 = (uint)(DOUBLE_805770f0 + DOUBLE_805770f8 * ABS(param_1));
      local_28 = (double)CONCAT44(0x43300000,uVar1 ^ 0x80000000);
      local_28 = local_28 - DOUBLE_80577118;
      dVar6 = DOUBLE_805770d8 * local_28;
      dVar7 = ABS(param_1) - DOUBLE_805770d0 * local_28;
      if (((int)uVar1 < 0x20) && (local_58 != *(uint *)(&DAT_8033d8b8 + (uVar1 - 1) * 4))) {
        *param_2 = dVar7 - dVar6;
      }
      else {
        *param_2 = dVar7 - dVar6;
        if (0x10 < (int)(iVar2 - (*(uint *)param_2 >> 0x14 & 0x7ff))) {
          dVar5 = dVar7 - DOUBLE_805770e0 * local_28;
          dVar6 = DOUBLE_805770e8 * local_28 - ((dVar7 - dVar5) - DOUBLE_805770e0 * local_28);
          *param_2 = dVar5 - dVar6;
          dVar7 = dVar5;
          if (0x31 < (int)(iVar2 - (*(uint *)param_2 >> 0x14 & 0x7ff))) {
            dVar7 = dVar5 - DOUBLE_80577100 * local_28;
            dVar6 = DOUBLE_80577108 * local_28 - ((dVar5 - dVar7) - DOUBLE_80577100 * local_28);
            *param_2 = dVar7 - dVar6;
          }
        }
      }
      dVar6 = (dVar7 - *param_2) - dVar6;
      param_2[1] = dVar6;
      if ((longlong)param_1 < 0) {
        *param_2 = -*param_2;
        param_2[1] = -dVar6;
        uVar1 = -uVar1;
      }
    }
    else if (local_58 < 0x7ff00000) {
      uVar4 = 3;
      dVar7 = (double)CONCAT44(local_58 + (iVar2 + -0x416) * -0x100000,SUB84(param_1,0));
      local_18 = 0x43300000;
      uVar1 = (uint)dVar7;
      local_28 = (double)(longlong)(int)uVar1;
      local_30 = (double)CONCAT44(0x43300000,uVar1 ^ 0x80000000);
      local_48 = local_30 - DOUBLE_80577118;
      dVar7 = DOUBLE_80577110 * (dVar7 - local_48);
      uStack_14 = (uint)dVar7;
      local_20 = (longlong)(int)uStack_14;
      uStack_14 = uStack_14 ^ 0x80000000;
      local_40 = (double)CONCAT44(0x43300000,uStack_14) - DOUBLE_80577118;
      local_38 = DOUBLE_80577110 * (dVar7 - local_40);
      for (puVar3 = &local_30; DOUBLE_805770c8 == (double)puVar3[-1]; puVar3 = puVar3 + -1) {
        uVar4 = uVar4 - 1;
      }
      uVar1 = FUN_80260934(&local_48,param_2,iVar2 + -0x416,uVar4,2,-0x7fcc2850);
      if ((longlong)param_1 < 0) {
        uVar1 = -uVar1;
        *param_2 = -*param_2;
        param_2[1] = -param_2[1];
      }
    }
    else {
      param_2[1] = param_1 - param_1;
      *param_2 = param_1 - param_1;
      uVar1 = 0;
    }
  }
  return uVar1;
}



// ===== 80260824 FUN_80260824 =====

double FUN_80260824(double param_1,double param_2)

{
  double dVar1;
  double dVar2;
  uint local_18;
  double local_10;
  
  local_18 = (uint)((ulonglong)param_1 >> 0x20);
  local_18 = local_18 & 0x7fffffff;
  if ((local_18 < 0x3e400000) && ((int)param_1 == 0)) {
    dVar1 = DOUBLE_80577120;
  }
  else {
    dVar2 = param_1 * param_1;
    dVar1 = dVar2 * (DOUBLE_80577128 +
                    dVar2 * (DOUBLE_80577130 +
                            dVar2 * (DOUBLE_80577138 +
                                    dVar2 * (DOUBLE_80577140 +
                                            dVar2 * (DOUBLE_80577148 + DOUBLE_80577150 * dVar2)))));
    if (local_18 < 0x3fd33333) {
      dVar1 = DOUBLE_80577120 - (DOUBLE_80577158 * dVar2 - (dVar2 * dVar1 - param_1 * param_2));
    }
    else {
      if (local_18 < 0x3fe90001) {
        local_10 = (double)((ulonglong)(local_18 - 0x200000) << 0x20);
      }
      else {
        local_10 = DOUBLE_80577160;
      }
      dVar1 = (DOUBLE_80577120 - local_10) -
              ((DOUBLE_80577158 * dVar2 - local_10) - (dVar2 * dVar1 - param_1 * param_2));
    }
  }
  return dVar1;
}



// ===== 80260934 FUN_80260934 =====

void FUN_80260934(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,int param_5,
                 int param_6)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  double *pdVar14;
  uint uVar15;
  bool bVar16;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  double *pdVar33;
  double *pdVar34;
  double *pdVar35;
  uint *puVar36;
  uint uVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  double *pdVar41;
  int iVar42;
  double *pdVar43;
  int iVar44;
  uint uVar45;
  int iVar46;
  int iVar47;
  uint uVar48;
  uint uVar49;
  uint uVar50;
  uint uVar51;
  double dVar52;
  double dVar53;
  double dVar54;
  double dVar55;
  double dVar56;
  double dVar57;
  double dVar58;
  double dVar59;
  double dVar60;
  double dVar61;
  double dVar62;
  double dVar63;
  double dVar64;
  double dVar65;
  undefined8 uVar66;
  uint auStack_364 [21];
  double local_310 [20];
  double local_270 [20];
  double local_1d0 [20];
  undefined4 local_130;
  uint uStack_12c;
  undefined4 local_128;
  uint uStack_124;
  longlong local_120;
  longlong local_118;
  longlong local_110;
  longlong local_108;
  longlong local_100;
  longlong local_f8;
  longlong local_f0;
  longlong local_e8;
  longlong local_e0;
  longlong local_d8;
  longlong local_d0;
  longlong local_c8;
  longlong local_c0;
  longlong local_b8;
  longlong local_b0;
  longlong local_a8;
  uint local_a0;
  
  uVar66 = FUN_80255964();
  pdVar34 = (double *)((ulonglong)uVar66 >> 0x20);
  pdVar35 = (double *)uVar66;
  uVar48 = *(uint *)(&DAT_8033d938 + param_5 * 4);
  local_130 = 0x43300000;
  iVar26 = (param_3 + -3) / 0x18 + (param_3 + -3 >> 0x1f);
  local_128 = 0x43300000;
  uVar49 = param_4 - 1;
  iVar26 = iVar26 - (iVar26 >> 0x1f);
  if (iVar26 < 0) {
    iVar26 = 0;
  }
  iVar42 = iVar26 - uVar49;
  iVar46 = param_3 + (iVar26 + 1) * -0x18;
  iVar27 = uVar49 + uVar48 + 1;
  puVar36 = (uint *)(param_6 + iVar42 * 4);
  pdVar43 = local_1d0;
  if (-1 < (int)(uVar49 + uVar48)) {
    do {
      if (iVar42 < 0) {
        dVar54 = DOUBLE_80577168;
      }
      else {
        uStack_12c = *puVar36 ^ 0x80000000;
        dVar54 = (double)(CONCAT44(local_130,*puVar36) ^ 0x80000000) - DOUBLE_805771a0;
      }
      *pdVar43 = dVar54;
      pdVar43 = pdVar43 + 1;
      puVar36 = puVar36 + 1;
      iVar42 = iVar42 + 1;
      iVar27 = iVar27 + -1;
    } while (iVar27 != 0);
  }
  pdVar43 = local_310;
  for (iVar27 = 0; iVar27 <= (int)uVar48; iVar27 = iVar27 + 1) {
    iVar42 = 0;
    dVar54 = DOUBLE_80577168;
    if (-1 < (int)uVar49) {
      if (8 < (int)param_4) {
        bVar17 = false;
        if ((int)uVar49 < 0x7fffffff) {
          bVar16 = true;
          if (((uVar49 & 0x80000000) == 0) && ((param_4 & 0x80000000) != 0)) {
            bVar16 = false;
          }
          if (bVar16) {
            bVar17 = true;
          }
        }
        if (bVar17) {
          uVar50 = param_4 - 1 >> 3;
          iVar28 = uVar49 + iVar27;
          pdVar41 = pdVar34;
          if (-1 < (int)(param_4 - 9)) {
            do {
              iVar44 = iVar28 - iVar42;
              iVar39 = iVar42 + 1;
              dVar55 = *pdVar41;
              iVar29 = iVar42 + 2;
              pdVar33 = pdVar41 + 1;
              iVar30 = iVar42 + 3;
              pdVar1 = pdVar41 + 2;
              iVar31 = iVar42 + 4;
              pdVar2 = pdVar41 + 3;
              iVar32 = iVar42 + 5;
              iVar40 = iVar42 + 6;
              iVar38 = iVar42 + 7;
              pdVar3 = pdVar41 + 4;
              pdVar4 = pdVar41 + 5;
              pdVar5 = pdVar41 + 6;
              pdVar6 = pdVar41 + 7;
              iVar42 = iVar42 + 8;
              pdVar41 = pdVar41 + 8;
              dVar54 = dVar54 + dVar55 * local_1d0[iVar44] + *pdVar33 * local_1d0[iVar28 - iVar39] +
                       *pdVar1 * local_1d0[iVar28 - iVar29] + *pdVar2 * local_1d0[iVar28 - iVar30] +
                       *pdVar3 * local_1d0[iVar28 - iVar31] + *pdVar4 * local_1d0[iVar28 - iVar32] +
                       *pdVar5 * local_1d0[iVar28 - iVar40] + *pdVar6 * local_1d0[iVar28 - iVar38];
              uVar50 = uVar50 - 1;
            } while (uVar50 != 0);
          }
        }
      }
      iVar28 = param_4 - iVar42;
      pdVar41 = pdVar34 + iVar42;
      if (iVar42 <= (int)uVar49) {
        do {
          iVar44 = (uVar49 + iVar27) - iVar42;
          dVar55 = *pdVar41;
          pdVar41 = pdVar41 + 1;
          iVar42 = iVar42 + 1;
          dVar54 = dVar54 + dVar55 * local_1d0[iVar44];
          iVar28 = iVar28 + -1;
        } while (iVar28 != 0);
      }
    }
    *pdVar43 = dVar54;
    pdVar43 = pdVar43 + 1;
  }
  local_a0 = 0x17 - iVar46;
  uVar50 = uVar48;
  dVar54 = DOUBLE_80577170;
  dVar55 = DOUBLE_805771a0;
  dVar56 = DOUBLE_80577178;
  dVar57 = DOUBLE_80577188;
  dVar62 = DOUBLE_80577180;
  dVar63 = DOUBLE_80577190;
  dVar64 = DOUBLE_80577198;
  dVar65 = DOUBLE_80577168;
  while( true ) {
    pdVar43 = local_310 + uVar50;
    dVar53 = *pdVar43;
    iVar27 = 0;
    iVar42 = 0;
    if (0 < (int)uVar50) {
      uVar37 = uVar50;
      if (8 < (int)uVar50) {
        bVar17 = false;
        if ((-1 < (int)uVar50) && (-0x80000000 < (int)uVar50)) {
          bVar17 = true;
        }
        if ((bVar17) && (uVar51 = uVar50 - 1 >> 3, iVar28 = iVar27, 8 < (int)uVar50)) {
          do {
            dVar59 = pdVar43[-2];
            dVar58 = pdVar43[-3];
            dVar52 = pdVar43[-4];
            local_120 = (longlong)(int)(dVar54 * dVar53);
            dVar60 = (double)(CONCAT44(local_128,(int)(dVar54 * dVar53)) ^ 0x80000000) - dVar55;
            dVar61 = dVar60 + pdVar43[-1];
            iVar27 = (int)(dVar54 * dVar61);
            iVar44 = (int)(dVar53 - dVar56 * dVar60);
            local_110 = (longlong)iVar27;
            local_118 = (longlong)iVar44;
            uVar20 = CONCAT44(local_130,iVar27);
            *(int *)((int)auStack_364 + iVar42 + 4) = iVar44;
            dVar53 = (double)(uVar20 ^ 0x80000000) - dVar55;
            dVar59 = dVar53 + dVar59;
            iVar27 = (int)(dVar54 * dVar59);
            uVar45 = (uint)(dVar61 - dVar56 * dVar53);
            local_100 = (longlong)iVar27;
            local_108 = (longlong)(int)uVar45;
            uVar20 = CONCAT44(local_128,iVar27);
            auStack_364[iVar28 + 2] = uVar45;
            dVar53 = (double)(uVar20 ^ 0x80000000) - dVar55;
            dVar58 = dVar53 + dVar58;
            uVar45 = (uint)(dVar54 * dVar58);
            uVar15 = (uint)(dVar59 - dVar56 * dVar53);
            local_f0 = (longlong)(int)uVar45;
            local_f8 = (longlong)(int)uVar15;
            uStack_12c = uVar45 ^ 0x80000000;
            uVar20 = CONCAT44(local_130,uVar45);
            auStack_364[iVar28 + 3] = uVar15;
            dVar53 = (double)(uVar20 ^ 0x80000000) - dVar55;
            dVar52 = dVar53 + dVar52;
            uVar45 = (uint)(dVar54 * dVar52);
            uVar15 = (uint)(dVar58 - dVar56 * dVar53);
            local_e0 = (longlong)(int)uVar45;
            local_e8 = (longlong)(int)uVar15;
            uStack_124 = uVar45 ^ 0x80000000;
            uVar20 = CONCAT44(local_128,uVar45);
            auStack_364[iVar28 + 4] = uVar15;
            dVar58 = (double)(uVar20 ^ 0x80000000) - dVar55;
            uVar45 = (uint)(dVar52 - dVar56 * dVar58);
            local_d8 = (longlong)(int)uVar45;
            auStack_364[iVar28 + 5] = uVar45;
            dVar58 = dVar58 + pdVar43[-5];
            pdVar41 = pdVar43 + -6;
            dVar52 = pdVar43[-7];
            pdVar43 = pdVar43 + -8;
            dVar53 = *pdVar43;
            iVar27 = iVar28 + 8;
            iVar42 = iVar42 + 0x20;
            uVar37 = uVar37 - 8;
            iVar44 = (int)(dVar54 * dVar58);
            local_d0 = (longlong)iVar44;
            dVar59 = (double)(CONCAT44(local_130,iVar44) ^ 0x80000000) - dVar55;
            dVar60 = dVar59 + *pdVar41;
            uVar45 = (uint)(dVar54 * dVar60);
            uVar15 = (uint)(dVar58 - dVar56 * dVar59);
            local_c0 = (longlong)(int)uVar45;
            local_c8 = (longlong)(int)uVar15;
            uStack_124 = uVar45 ^ 0x80000000;
            uVar20 = CONCAT44(local_128,uVar45);
            auStack_364[iVar28 + 6] = uVar15;
            dVar58 = (double)(uVar20 ^ 0x80000000) - dVar55;
            dVar52 = dVar58 + dVar52;
            uVar45 = (uint)(dVar54 * dVar52);
            uVar15 = (uint)(dVar60 - dVar56 * dVar58);
            local_b0 = (longlong)(int)uVar45;
            local_b8 = (longlong)(int)uVar15;
            uStack_12c = uVar45 ^ 0x80000000;
            uVar20 = CONCAT44(local_130,uVar45);
            auStack_364[iVar28 + 7] = uVar15;
            dVar58 = (double)(uVar20 ^ 0x80000000) - dVar55;
            dVar53 = dVar58 + dVar53;
            uVar45 = (uint)(dVar52 - dVar56 * dVar58);
            local_a8 = (longlong)(int)uVar45;
            auStack_364[iVar28 + 8] = uVar45;
            uVar51 = uVar51 - 1;
            iVar28 = iVar27;
          } while (uVar51 != 0);
        }
      }
      puVar36 = auStack_364 + iVar27 + 1;
      pdVar43 = local_310 + uVar37;
      if (0 < (int)uVar37) {
        do {
          pdVar43 = pdVar43 + -1;
          uVar51 = (uint)(dVar54 * dVar53);
          local_a8 = (longlong)(int)uVar51;
          uStack_124 = uVar51 ^ 0x80000000;
          dVar58 = (double)(CONCAT44(local_128,uVar51) ^ 0x80000000) - dVar55;
          dVar52 = dVar53 - dVar56 * dVar58;
          dVar53 = dVar58 + *pdVar43;
          uVar51 = (uint)dVar52;
          local_b0 = (longlong)(int)uVar51;
          *puVar36 = uVar51;
          puVar36 = puVar36 + 1;
          uVar37 = uVar37 - 1;
        } while (uVar37 != 0);
      }
    }
    dVar53 = (double)FUN_8025ec98(dVar53,iVar46);
    dVar52 = FUN_802627d8(dVar57 * dVar53);
    uVar51 = local_a0;
    iVar27 = 0;
    dVar53 = dVar53 - dVar62 * dVar52;
    uVar37 = (uint)dVar53;
    local_a8 = (longlong)(int)uVar37;
    uStack_12c = uVar37 ^ 0x80000000;
    dVar53 = dVar53 - ((double)(CONCAT44(local_130,uVar37) ^ 0x80000000) - dVar55);
    if (iVar46 < 1) {
      if (iVar46 == 0) {
        iVar27 = (int)auStack_364[uVar50] >> 0x17;
      }
      else if (dVar63 <= dVar53) {
        iVar27 = 2;
      }
    }
    else {
      uVar37 = auStack_364[uVar50] -
               (((int)auStack_364[uVar50] >> (0x18U - iVar46 & 0x3f)) << 0x18U - iVar46);
      auStack_364[uVar50] = uVar37;
      iVar27 = (int)uVar37 >> (uVar51 & 0x3f);
    }
    if (0 < iVar27) {
      puVar36 = auStack_364;
      bVar17 = false;
      uVar37 = uVar50;
      if (0 < (int)uVar50) {
        do {
          puVar36 = puVar36 + 1;
          uVar51 = *puVar36;
          if (bVar17) {
            *puVar36 = 0xffffff - uVar51;
          }
          else if (uVar51 != 0) {
            bVar17 = true;
            *puVar36 = 0x1000000 - uVar51;
          }
          uVar37 = uVar37 - 1;
        } while (uVar37 != 0);
      }
      if (0 < iVar46) {
        if (iVar46 == 2) {
          auStack_364[uVar50] = auStack_364[uVar50] & 0x3fffff;
        }
        else if ((iVar46 < 2) && (0 < iVar46)) {
          auStack_364[uVar50] = auStack_364[uVar50] & 0x7fffff;
        }
      }
      if ((iVar27 == 2) && (dVar53 = dVar64 - dVar53, bVar17)) {
        dVar52 = (double)FUN_8025ec98(dVar64,iVar46);
        dVar53 = dVar53 - dVar52;
      }
    }
    if (dVar65 != dVar53) break;
    iVar42 = uVar50 - 1;
    uVar37 = 0;
    if ((int)uVar48 <= iVar42) {
      uVar51 = iVar42 - uVar48;
      if (8 < (int)(uVar51 + 1)) {
        bVar19 = false;
        bVar18 = false;
        bVar16 = false;
        bVar17 = false;
        if ((-0x80000000 < (int)uVar48) && (-0x80000000 < (int)(uVar50 - 1))) {
          bVar17 = true;
        }
        if ((bVar17) && (uVar48 != 0x80000000)) {
          bVar16 = true;
        }
        if (bVar16) {
          bVar17 = true;
          uVar45 = uVar50 - 1 & 0x80000000;
          if ((uVar45 == (-uVar48 & 0x80000000)) && (uVar45 != (uVar51 & 0x80000000))) {
            bVar17 = false;
          }
          if (bVar17) {
            bVar18 = true;
          }
        }
        if (bVar18) {
          bVar17 = true;
          if (((uVar51 & 0x80000000) == 0) && ((uVar51 + 1 & 0x80000000) != 0)) {
            bVar17 = false;
          }
          if (bVar17) {
            bVar19 = true;
          }
        }
        if (bVar19) {
          uVar51 = (uVar50 + 7) - (uVar48 + 8) >> 3;
          puVar36 = auStack_364 + uVar50;
          if ((int)(uVar48 + 8) <= iVar42) {
            do {
              uVar45 = *puVar36;
              iVar42 = iVar42 + -8;
              puVar7 = puVar36 + -1;
              puVar8 = puVar36 + -2;
              puVar9 = puVar36 + -3;
              puVar10 = puVar36 + -4;
              puVar11 = puVar36 + -5;
              puVar12 = puVar36 + -6;
              puVar13 = puVar36 + -7;
              puVar36 = puVar36 + -8;
              uVar37 = uVar37 | uVar45 | *puVar7 | *puVar8 | *puVar9 | *puVar10 | *puVar11 |
                       *puVar12 | *puVar13;
              uVar51 = uVar51 - 1;
            } while (uVar51 != 0);
          }
        }
      }
      iVar28 = (iVar42 + 1) - uVar48;
      puVar36 = auStack_364 + iVar42 + 1;
      if ((int)uVar48 <= iVar42) {
        do {
          uVar51 = *puVar36;
          puVar36 = puVar36 + -1;
          uVar37 = uVar37 | uVar51;
          iVar28 = iVar28 + -1;
        } while (iVar28 != 0);
      }
    }
    if (uVar37 != 0) break;
    iVar27 = 1;
    while (auStack_364[(uVar48 - iVar27) + 1] == 0) {
      iVar27 = iVar27 + 1;
    }
    iVar42 = uVar50 + 1;
    puVar36 = (uint *)(param_6 + iVar26 * 4 + iVar42 * 4);
    pdVar43 = local_1d0 + uVar49 + iVar42;
    pdVar41 = local_310 + iVar42;
    for (; iVar42 <= (int)(uVar50 + iVar27); iVar42 = iVar42 + 1) {
      iVar28 = 0;
      uStack_124 = *puVar36 ^ 0x80000000;
      *pdVar43 = (double)(CONCAT44(local_128,*puVar36) ^ 0x80000000) - dVar55;
      dVar53 = DOUBLE_80577168;
      if (-1 < (int)uVar49) {
        if (8 < (int)param_4) {
          bVar17 = false;
          if ((int)uVar49 < 0x7fffffff) {
            bVar16 = true;
            if (((uVar49 & 0x80000000) == 0) && ((param_4 & 0x80000000) != 0)) {
              bVar16 = false;
            }
            if (bVar16) {
              bVar17 = true;
            }
          }
          if (bVar17) {
            uVar37 = param_4 - 1 >> 3;
            iVar44 = uVar49 + iVar42;
            pdVar33 = pdVar34;
            if (-1 < (int)(param_4 - 9)) {
              do {
                iVar29 = iVar44 - iVar28;
                iVar38 = iVar28 + 1;
                iVar31 = iVar28 + 2;
                dVar52 = *pdVar33;
                iVar47 = iVar28 + 7;
                pdVar1 = pdVar33 + 1;
                iVar39 = iVar28 + 3;
                iVar40 = iVar28 + 4;
                pdVar2 = pdVar33 + 2;
                pdVar3 = pdVar33 + 3;
                iVar32 = iVar28 + 5;
                iVar30 = iVar28 + 6;
                pdVar4 = pdVar33 + 4;
                pdVar5 = pdVar33 + 5;
                pdVar6 = pdVar33 + 6;
                iVar28 = iVar28 + 8;
                pdVar14 = pdVar33 + 7;
                pdVar33 = pdVar33 + 8;
                dVar53 = dVar53 + dVar52 * local_1d0[iVar29] + *pdVar1 * local_1d0[iVar44 - iVar38]
                         + *pdVar2 * local_1d0[iVar44 - iVar31] +
                         *pdVar3 * local_1d0[iVar44 - iVar39] + *pdVar4 * local_1d0[iVar44 - iVar40]
                         + *pdVar5 * local_1d0[iVar44 - iVar32] +
                         *pdVar6 * local_1d0[iVar44 - iVar30] +
                         *pdVar14 * local_1d0[iVar44 - iVar47];
                uVar37 = uVar37 - 1;
              } while (uVar37 != 0);
            }
          }
        }
        iVar44 = param_4 - iVar28;
        pdVar33 = pdVar34 + iVar28;
        if (iVar28 <= (int)uVar49) {
          do {
            iVar29 = (uVar49 + iVar42) - iVar28;
            dVar52 = *pdVar33;
            pdVar33 = pdVar33 + 1;
            iVar28 = iVar28 + 1;
            dVar53 = dVar53 + dVar52 * local_1d0[iVar29];
            iVar44 = iVar44 + -1;
          } while (iVar44 != 0);
        }
      }
      *pdVar41 = dVar53;
      puVar36 = puVar36 + 1;
      pdVar43 = pdVar43 + 1;
      pdVar41 = pdVar41 + 1;
    }
    uVar50 = uVar50 + iVar27;
  }
  if (DOUBLE_80577168 == dVar53) {
    for (puVar36 = auStack_364 + uVar50; uVar50 = uVar50 - 1, iVar46 = iVar46 + -0x18, *puVar36 == 0
        ; puVar36 = puVar36 + -1) {
    }
  }
  else {
    dVar54 = (double)FUN_8025ec98(dVar53,-iVar46);
    if (dVar54 < DOUBLE_80577178) {
      local_a8 = (longlong)(int)dVar54;
      auStack_364[uVar50 + 1] = (int)dVar54;
    }
    else {
      iVar46 = iVar46 + 0x18;
      uVar49 = (uint)(DOUBLE_80577170 * dVar54);
      local_a8 = (longlong)(int)uVar49;
      uStack_12c = uVar49 ^ 0x80000000;
      dVar55 = (double)(CONCAT44(local_130,uVar49) ^ 0x80000000) - DOUBLE_805771a0;
      uVar49 = (uint)dVar55;
      local_b8 = (longlong)(int)uVar49;
      uVar37 = (uint)(dVar54 - DOUBLE_80577178 * dVar55);
      local_b0 = (longlong)(int)uVar37;
      auStack_364[uVar50 + 1] = uVar37;
      auStack_364[uVar50 + 2] = uVar49;
      uVar50 = uVar50 + 1;
    }
  }
  dVar54 = (double)FUN_8025ec98(DOUBLE_80577198,iVar46);
  if (-1 < (int)uVar50) {
    uVar49 = uVar50;
    if (8 < (int)(uVar50 + 1)) {
      bVar17 = false;
      if (-0x80000000 < (int)uVar50) {
        bVar16 = true;
        if (((uVar50 & 0x80000000) == 0) && ((uVar50 + 1 & 0x80000000) != 0)) {
          bVar16 = false;
        }
        if (bVar16) {
          bVar17 = true;
        }
      }
      if (bVar17) {
        uVar37 = uVar50 >> 3;
        puVar36 = auStack_364 + uVar50 + 1;
        pdVar34 = local_310 + uVar50;
        if (7 < (int)uVar50) {
          do {
            uVar49 = uVar49 - 8;
            uStack_124 = *puVar36 ^ 0x80000000;
            uStack_12c = puVar36[-1] ^ 0x80000000;
            uVar20 = CONCAT44(local_130,puVar36[-1]);
            uStack_124 = puVar36[-2] ^ 0x80000000;
            uVar21 = CONCAT44(local_128,puVar36[-2]);
            uStack_12c = puVar36[-3] ^ 0x80000000;
            uVar22 = CONCAT44(local_130,puVar36[-3]);
            uStack_124 = puVar36[-4] ^ 0x80000000;
            uVar45 = puVar36[-6];
            dVar55 = dVar54 * DOUBLE_80577170 * DOUBLE_80577170;
            uVar51 = puVar36[-7];
            uVar23 = CONCAT44(local_128,puVar36[-4]);
            uVar24 = CONCAT44(local_130,puVar36[-5]);
            dVar56 = dVar55 * DOUBLE_80577170;
            *pdVar34 = dVar54 * ((double)(CONCAT44(local_128,*puVar36) ^ 0x80000000) -
                                DOUBLE_805771a0);
            puVar36 = puVar36 + -8;
            uStack_124 = uVar45 ^ 0x80000000;
            dVar57 = dVar56 * DOUBLE_80577170;
            uVar25 = CONCAT44(local_128,uVar45);
            pdVar34[-1] = dVar54 * DOUBLE_80577170 *
                          ((double)(uVar20 ^ 0x80000000) - DOUBLE_805771a0);
            uStack_12c = uVar51 ^ 0x80000000;
            dVar54 = dVar57 * DOUBLE_80577170;
            pdVar34[-2] = dVar55 * ((double)(uVar21 ^ 0x80000000) - DOUBLE_805771a0);
            dVar55 = (double)CONCAT44(local_130,uStack_12c);
            pdVar34[-3] = dVar56 * ((double)(uVar22 ^ 0x80000000) - DOUBLE_805771a0);
            pdVar34[-4] = dVar57 * ((double)(uVar23 ^ 0x80000000) - DOUBLE_805771a0);
            dVar56 = dVar54 * DOUBLE_80577170;
            pdVar34[-5] = dVar54 * ((double)(uVar24 ^ 0x80000000) - DOUBLE_805771a0);
            dVar57 = dVar56 * DOUBLE_80577170;
            pdVar34[-6] = dVar56 * ((double)(uVar25 ^ 0x80000000) - DOUBLE_805771a0);
            dVar54 = dVar57 * DOUBLE_80577170;
            pdVar34[-7] = dVar57 * (dVar55 - DOUBLE_805771a0);
            pdVar34 = pdVar34 + -8;
            uVar37 = uVar37 - 1;
          } while (uVar37 != 0);
        }
      }
    }
    iVar26 = uVar49 + 1;
    puVar36 = auStack_364 + uVar49 + 1;
    pdVar34 = local_310 + uVar49;
    if (-1 < (int)uVar49) {
      do {
        uVar49 = *puVar36;
        puVar36 = puVar36 + -1;
        uStack_124 = uVar49 ^ 0x80000000;
        dVar55 = dVar54 * ((double)(CONCAT44(local_128,uVar49) ^ 0x80000000) - DOUBLE_805771a0);
        dVar54 = dVar54 * DOUBLE_80577170;
        *pdVar34 = dVar55;
        pdVar34 = pdVar34 + -1;
        iVar26 = iVar26 + -1;
      } while (iVar26 != 0);
    }
  }
  iVar42 = uVar50 + 1;
  iVar26 = uVar50 << 3;
  uVar49 = uVar50;
  if (-1 < (int)uVar50) {
    do {
      pdVar34 = (double *)((int)local_310 + iVar26);
      pdVar43 = (double *)&DAT_8033d948;
      dVar54 = DOUBLE_80577168;
      for (iVar46 = 0; (iVar46 <= (int)uVar48 && (iVar46 <= (int)(uVar50 - uVar49)));
          iVar46 = iVar46 + 1) {
        dVar56 = *pdVar43;
        pdVar43 = pdVar43 + 1;
        dVar55 = *pdVar34;
        pdVar34 = pdVar34 + 1;
        dVar54 = dVar54 + dVar56 * dVar55;
      }
      iVar26 = iVar26 + -8;
      local_270[uVar50 - uVar49] = dVar54;
      uVar49 = uVar49 - 1;
      iVar42 = iVar42 + -1;
    } while (iVar42 != 0);
  }
  if (param_5 == 3) {
    if (0 < (int)uVar50) {
      uVar48 = uVar50;
      if (8 < (int)uVar50) {
        bVar17 = false;
        if ((-1 < (int)uVar50) && (-0x80000000 < (int)uVar50)) {
          bVar17 = true;
        }
        if (bVar17) {
          uVar49 = uVar50 - 1 >> 3;
          pdVar34 = local_270 + uVar50;
          if (8 < (int)uVar50) {
            do {
              uVar48 = uVar48 - 8;
              dVar55 = pdVar34[-1] + *pdVar34;
              *pdVar34 = *pdVar34 + (pdVar34[-1] - dVar55);
              dVar54 = pdVar34[-2] + dVar55;
              pdVar34[-1] = dVar55 + (pdVar34[-2] - dVar54);
              dVar55 = pdVar34[-3] + dVar54;
              pdVar34[-2] = dVar54 + (pdVar34[-3] - dVar55);
              dVar54 = pdVar34[-4] + dVar55;
              pdVar34[-3] = dVar55 + (pdVar34[-4] - dVar54);
              dVar55 = pdVar34[-5] + dVar54;
              pdVar34[-4] = dVar54 + (pdVar34[-5] - dVar55);
              dVar54 = pdVar34[-6] + dVar55;
              pdVar34[-5] = dVar55 + (pdVar34[-6] - dVar54);
              dVar55 = pdVar34[-7] + dVar54;
              pdVar34[-6] = dVar54 + (pdVar34[-7] - dVar55);
              dVar54 = pdVar34[-8] + dVar55;
              pdVar34[-7] = dVar55 + (pdVar34[-8] - dVar54);
              pdVar34 = pdVar34 + -8;
              *pdVar34 = dVar54;
              uVar49 = uVar49 - 1;
            } while (uVar49 != 0);
          }
        }
      }
      pdVar34 = local_270 + uVar48;
      if (0 < (int)uVar48) {
        do {
          dVar54 = pdVar34[-1] + *pdVar34;
          *pdVar34 = *pdVar34 + (pdVar34[-1] - dVar54);
          pdVar34 = pdVar34 + -1;
          *pdVar34 = dVar54;
          uVar48 = uVar48 - 1;
        } while (uVar48 != 0);
      }
    }
    if (1 < (int)uVar50) {
      uVar48 = uVar50;
      if (8 < (int)(uVar50 - 1)) {
        bVar16 = false;
        bVar17 = false;
        if ((0 < (int)uVar50) && (-0x80000000 < (int)uVar50)) {
          bVar17 = true;
        }
        if (bVar17) {
          bVar17 = true;
          if (((uVar50 & 0x80000000) == 0x80000000) && ((uVar50 - 1 & 0x80000000) != 0x80000000)) {
            bVar17 = false;
          }
          if (bVar17) {
            bVar16 = true;
          }
        }
        if (bVar16) {
          uVar49 = uVar50 - 2 >> 3;
          pdVar34 = local_270 + uVar50;
          if (9 < (int)uVar50) {
            do {
              uVar48 = uVar48 - 8;
              dVar55 = pdVar34[-1] + *pdVar34;
              *pdVar34 = *pdVar34 + (pdVar34[-1] - dVar55);
              dVar54 = pdVar34[-2] + dVar55;
              pdVar34[-1] = dVar55 + (pdVar34[-2] - dVar54);
              dVar55 = pdVar34[-3] + dVar54;
              pdVar34[-2] = dVar54 + (pdVar34[-3] - dVar55);
              dVar54 = pdVar34[-4] + dVar55;
              pdVar34[-3] = dVar55 + (pdVar34[-4] - dVar54);
              dVar55 = pdVar34[-5] + dVar54;
              pdVar34[-4] = dVar54 + (pdVar34[-5] - dVar55);
              dVar54 = pdVar34[-6] + dVar55;
              pdVar34[-5] = dVar55 + (pdVar34[-6] - dVar54);
              dVar55 = pdVar34[-7] + dVar54;
              pdVar34[-6] = dVar54 + (pdVar34[-7] - dVar55);
              dVar54 = pdVar34[-8] + dVar55;
              pdVar34[-7] = dVar55 + (pdVar34[-8] - dVar54);
              pdVar34 = pdVar34 + -8;
              *pdVar34 = dVar54;
              uVar49 = uVar49 - 1;
            } while (uVar49 != 0);
          }
        }
      }
      iVar26 = uVar48 - 1;
      pdVar34 = local_270 + uVar48;
      if (1 < (int)uVar48) {
        do {
          dVar54 = pdVar34[-1] + *pdVar34;
          *pdVar34 = *pdVar34 + (pdVar34[-1] - dVar54);
          pdVar34 = pdVar34 + -1;
          *pdVar34 = dVar54;
          iVar26 = iVar26 + -1;
        } while (iVar26 != 0);
      }
    }
    dVar54 = DOUBLE_80577168;
    if (1 < (int)uVar50) {
      if (8 < (int)(uVar50 - 1)) {
        bVar16 = false;
        bVar17 = false;
        if (-0x80000000 < (int)uVar50) {
          bVar18 = true;
          if (((uVar50 & 0x80000000) == 0x80000000) && ((uVar50 - 2 & 0x80000000) != 0x80000000)) {
            bVar18 = false;
          }
          if (bVar18) {
            bVar17 = true;
          }
        }
        if (bVar17) {
          bVar17 = true;
          if (((uVar50 - 2 & 0x80000000) == 0) && ((uVar50 - 1 & 0x80000000) != 0)) {
            bVar17 = false;
          }
          if (bVar17) {
            bVar16 = true;
          }
        }
        if (bVar16) {
          uVar48 = uVar50 - 2 >> 3;
          pdVar34 = local_270 + uVar50;
          if (9 < (int)uVar50) {
            do {
              dVar55 = *pdVar34;
              uVar50 = uVar50 - 8;
              pdVar43 = pdVar34 + -1;
              pdVar41 = pdVar34 + -2;
              pdVar33 = pdVar34 + -3;
              pdVar1 = pdVar34 + -4;
              pdVar2 = pdVar34 + -5;
              pdVar3 = pdVar34 + -6;
              pdVar4 = pdVar34 + -7;
              pdVar34 = pdVar34 + -8;
              dVar54 = dVar54 + dVar55 + *pdVar43 + *pdVar41 + *pdVar33 + *pdVar1 + *pdVar2 +
                       *pdVar3 + *pdVar4;
              uVar48 = uVar48 - 1;
            } while (uVar48 != 0);
          }
        }
      }
      iVar26 = uVar50 - 1;
      pdVar34 = local_270 + uVar50;
      if (1 < (int)uVar50) {
        do {
          dVar55 = *pdVar34;
          pdVar34 = pdVar34 + -1;
          dVar54 = dVar54 + dVar55;
          iVar26 = iVar26 + -1;
        } while (iVar26 != 0);
      }
    }
    if (iVar27 == 0) {
      *pdVar35 = local_270[0];
      pdVar35[1] = local_270[1];
      pdVar35[2] = dVar54;
    }
    else {
      pdVar35[2] = -dVar54;
      *pdVar35 = -local_270[0];
      pdVar35[1] = -local_270[1];
    }
  }
  else if (param_5 < 3) {
    if (param_5 == 0) {
      dVar54 = DOUBLE_80577168;
      if (-1 < (int)uVar50) {
        if (8 < (int)(uVar50 + 1)) {
          bVar17 = false;
          if (-0x80000000 < (int)uVar50) {
            bVar16 = true;
            if (((uVar50 & 0x80000000) == 0) && ((uVar50 + 1 & 0x80000000) != 0)) {
              bVar16 = false;
            }
            if (bVar16) {
              bVar17 = true;
            }
          }
          if (bVar17) {
            uVar48 = uVar50 >> 3;
            pdVar34 = local_270 + uVar50;
            if (7 < (int)uVar50) {
              do {
                dVar55 = *pdVar34;
                uVar50 = uVar50 - 8;
                pdVar43 = pdVar34 + -1;
                pdVar41 = pdVar34 + -2;
                pdVar33 = pdVar34 + -3;
                pdVar1 = pdVar34 + -4;
                pdVar2 = pdVar34 + -5;
                pdVar3 = pdVar34 + -6;
                pdVar4 = pdVar34 + -7;
                pdVar34 = pdVar34 + -8;
                dVar54 = dVar54 + dVar55 + *pdVar43 + *pdVar41 + *pdVar33 + *pdVar1 + *pdVar2 +
                         *pdVar3 + *pdVar4;
                uVar48 = uVar48 - 1;
              } while (uVar48 != 0);
            }
          }
        }
        iVar26 = uVar50 + 1;
        pdVar34 = local_270 + uVar50;
        if (-1 < (int)uVar50) {
          do {
            dVar55 = *pdVar34;
            pdVar34 = pdVar34 + -1;
            dVar54 = dVar54 + dVar55;
            iVar26 = iVar26 + -1;
          } while (iVar26 != 0);
        }
      }
      if (iVar27 != 0) {
        dVar54 = -dVar54;
      }
      *pdVar35 = dVar54;
    }
    else if (-1 < param_5) {
      dVar54 = DOUBLE_80577168;
      if (-1 < (int)uVar50) {
        uVar48 = uVar50;
        if (8 < (int)(uVar50 + 1)) {
          bVar17 = false;
          if (-0x80000000 < (int)uVar50) {
            bVar16 = true;
            if (((uVar50 & 0x80000000) == 0) && ((uVar50 + 1 & 0x80000000) != 0)) {
              bVar16 = false;
            }
            if (bVar16) {
              bVar17 = true;
            }
          }
          if (bVar17) {
            uVar49 = uVar50 >> 3;
            pdVar34 = local_270 + uVar50;
            if (7 < (int)uVar50) {
              do {
                dVar55 = *pdVar34;
                uVar48 = uVar48 - 8;
                pdVar43 = pdVar34 + -1;
                pdVar41 = pdVar34 + -2;
                pdVar33 = pdVar34 + -3;
                pdVar1 = pdVar34 + -4;
                pdVar2 = pdVar34 + -5;
                pdVar3 = pdVar34 + -6;
                pdVar4 = pdVar34 + -7;
                pdVar34 = pdVar34 + -8;
                dVar54 = dVar54 + dVar55 + *pdVar43 + *pdVar41 + *pdVar33 + *pdVar1 + *pdVar2 +
                         *pdVar3 + *pdVar4;
                uVar49 = uVar49 - 1;
              } while (uVar49 != 0);
            }
          }
        }
        iVar26 = uVar48 + 1;
        pdVar34 = local_270 + uVar48;
        if (-1 < (int)uVar48) {
          do {
            dVar55 = *pdVar34;
            pdVar34 = pdVar34 + -1;
            dVar54 = dVar54 + dVar55;
            iVar26 = iVar26 + -1;
          } while (iVar26 != 0);
        }
      }
      if (iVar27 == 0) {
        dVar55 = dVar54;
      }
      else {
        dVar55 = -dVar54;
      }
      *pdVar35 = dVar55;
      iVar26 = 1;
      local_270[0] = local_270[0] - dVar54;
      if (0 < (int)uVar50) {
        if (8 < (int)uVar50) {
          bVar16 = false;
          bVar17 = false;
          if ((int)uVar50 < 0x7fffffff) {
            bVar18 = true;
            if (((uVar50 & 0x80000000) == 0x80000000) && ((uVar50 - 1 & 0x80000000) != 0x80000000))
            {
              bVar18 = false;
            }
            if (bVar18) {
              bVar17 = true;
            }
          }
          if (bVar17) {
            bVar17 = true;
            if (((uVar50 - 1 & 0x80000000) == 0) && ((uVar50 & 0x80000000) != 0)) {
              bVar17 = false;
            }
            if (bVar17) {
              bVar16 = true;
            }
          }
          if (bVar16) {
            pdVar34 = local_270 + 1;
            uVar48 = uVar50 - 1 >> 3;
            if (0 < (int)(uVar50 - 8)) {
              do {
                dVar54 = *pdVar34;
                iVar26 = iVar26 + 8;
                pdVar43 = pdVar34 + 1;
                pdVar41 = pdVar34 + 2;
                pdVar33 = pdVar34 + 3;
                pdVar1 = pdVar34 + 4;
                pdVar2 = pdVar34 + 5;
                pdVar3 = pdVar34 + 6;
                pdVar4 = pdVar34 + 7;
                pdVar34 = pdVar34 + 8;
                local_270[0] = local_270[0] + dVar54 + *pdVar43 + *pdVar41 + *pdVar33 + *pdVar1 +
                               *pdVar2 + *pdVar3 + *pdVar4;
                uVar48 = uVar48 - 1;
              } while (uVar48 != 0);
            }
          }
        }
        iVar42 = (uVar50 + 1) - iVar26;
        pdVar34 = local_270 + iVar26;
        if (iVar26 <= (int)uVar50) {
          do {
            dVar54 = *pdVar34;
            pdVar34 = pdVar34 + 1;
            local_270[0] = local_270[0] + dVar54;
            iVar42 = iVar42 + -1;
          } while (iVar42 != 0);
        }
      }
      if (iVar27 != 0) {
        local_270[0] = -local_270[0];
      }
      pdVar35[1] = local_270[0];
    }
  }
  FUN_802559b0();
  return;
}



// ===== 80262040 FUN_80262040 =====

double FUN_80262040(double param_1,double param_2,int param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  uint local_18;
  
  local_18 = (uint)((ulonglong)param_1 >> 0x20);
  if ((0x3e3fffff < (local_18 & 0x7fffffff)) || ((int)param_1 != 0)) {
    dVar2 = param_1 * param_1;
    dVar3 = dVar2 * param_1;
    dVar1 = DOUBLE_805771a8 +
            dVar2 * (DOUBLE_805771b0 +
                    dVar2 * (DOUBLE_805771b8 + dVar2 * (DOUBLE_805771c0 + DOUBLE_805771c8 * dVar2)))
    ;
    if (param_3 == 0) {
      param_1 = param_1 + dVar3 * (DOUBLE_805771d0 + dVar2 * dVar1);
    }
    else {
      param_1 = param_1 - ((dVar2 * (DOUBLE_805771d8 * param_2 - dVar3 * dVar1) - param_2) -
                          DOUBLE_805771d0 * dVar3);
    }
  }
  return param_1;
}



// ===== 80262100 FUN_80262100 =====

/* WARNING: Removing unreachable block (ram,0x80262348) */
/* WARNING: Removing unreachable block (ram,0x80262340) */
/* WARNING: Removing unreachable block (ram,0x80262110) */
/* WARNING: Removing unreachable block (ram,0x80262108) */

double FUN_80262100(double param_1,double param_2,uint param_3)

{
  uint uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  uint local_48;
  int iStack_44;
  double local_40;
  double local_38;
  undefined8 local_30;
  
  local_48 = (uint)((ulonglong)param_1 >> 0x20);
  uVar1 = local_48 & 0x7fffffff;
  if ((uVar1 < 0x3e300000) && ((int)param_1 == 0)) {
    iStack_44 = SUB84(param_1,0);
    if ((param_3 == 0xffffffff && ((ulonglong)param_1 & 0x7fffffff00000000) == 0) && iStack_44 == 0)
    {
      param_1 = DOUBLE_805771e0 / ABS(param_1);
    }
    else if (param_3 != 1) {
      param_1 = DOUBLE_805771e8 / param_1;
    }
  }
  else {
    dVar3 = param_1;
    if (0x3fe59427 < uVar1) {
      if ((longlong)param_1 < 0) {
        param_1 = -param_1;
        param_2 = -param_2;
      }
      dVar3 = (DOUBLE_805771f0 - param_1) + (DOUBLE_805771f8 - param_2);
      param_2 = DOUBLE_80577200;
    }
    dVar2 = dVar3 * dVar3;
    dVar4 = dVar2 * dVar2;
    dVar2 = param_2 + dVar2 * (param_2 +
                              dVar2 * dVar3 *
                              (DAT_8033d990 +
                               dVar4 * (DAT_8033d9a0 +
                                       dVar4 * (DAT_8033d9b0 +
                                               dVar4 * (DAT_8033d9c0 +
                                                       dVar4 * (DAT_8033d9d0 + dVar4 * DAT_8033d9e0)
                                                       ))) +
                              dVar2 * (DAT_8033d998 +
                                      dVar4 * (DAT_8033d9a8 +
                                              dVar4 * (DAT_8033d9b8 +
                                                      dVar4 * (DAT_8033d9c8 +
                                                              dVar4 * (DAT_8033d9d8 +
                                                                      dVar4 * DAT_8033d9e8))))))) +
            DAT_8033d988 * dVar2 * dVar3;
    param_1 = dVar3 + dVar2;
    if (uVar1 < 0x3fe59428) {
      if (param_3 != 1) {
        local_38 = (double)((ulonglong)param_1 & 0xffffffff00000000);
        local_40 = (double)((ulonglong)(DOUBLE_805771e8 / param_1) & 0xffffffff00000000);
        param_1 = local_40 +
                  (DOUBLE_805771e8 / param_1) *
                  (DOUBLE_805771e0 + local_40 * local_38 + local_40 * (dVar2 - (local_38 - dVar3)));
      }
    }
    else {
      local_30 = (double)CONCAT44(0x43300000,param_3 ^ 0x80000000);
      param_1 = ((double)CONCAT44(0x43300000,1 - (local_48 >> 0x1e & 2) ^ 0x80000000) -
                DOUBLE_80577210) *
                ((local_30 - DOUBLE_80577210) -
                DOUBLE_80577208 *
                (dVar3 - ((param_1 * param_1) / (param_1 + (local_30 - DOUBLE_80577210)) - dVar2)));
    }
  }
  return param_1;
}



// ===== 80262358 FUN_80262358 =====

double FUN_80262358(double param_1)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  uint local_8;
  int iStack_4;
  
  local_8 = (uint)((ulonglong)param_1 >> 0x20);
  local_8 = local_8 & 0x7fffffff;
  if (local_8 < 0x44100000) {
    if (local_8 < 0x3fdc0000) {
      if ((local_8 < 0x3e200000) && (DOUBLE_80577220 < DOUBLE_80577218 + param_1)) {
        return param_1;
      }
      iVar1 = -1;
      dVar3 = param_1;
    }
    else {
      dVar3 = ABS(param_1);
      if (local_8 < 0x3ff30000) {
        if (local_8 < 0x3fe60000) {
          iVar1 = 0;
          dVar3 = (DOUBLE_80577228 * dVar3 - DOUBLE_80577220) / (DOUBLE_80577228 + dVar3);
        }
        else {
          iVar1 = 1;
          dVar3 = (dVar3 - DOUBLE_80577220) / (DOUBLE_80577220 + dVar3);
        }
      }
      else if (local_8 < 0x40038000) {
        iVar1 = 2;
        dVar3 = (dVar3 - DOUBLE_80577230) / (DOUBLE_80577220 + DOUBLE_80577230 * dVar3);
      }
      else {
        iVar1 = 3;
        dVar3 = DOUBLE_80577238 / dVar3;
      }
    }
    dVar2 = dVar3 * dVar3;
    dVar5 = dVar2 * dVar2;
    dVar4 = dVar5 * (DAT_8033da38 +
                    dVar5 * (DAT_8033da48 +
                            dVar5 * (DAT_8033da58 + dVar5 * (DAT_8033da68 + dVar5 * DAT_8033da78))))
    ;
    dVar2 = dVar2 * (DAT_8033da30 +
                    dVar5 * (DAT_8033da40 +
                            dVar5 * (DAT_8033da50 +
                                    dVar5 * (DAT_8033da60 +
                                            dVar5 * (DAT_8033da70 + dVar5 * DAT_8033da80)))));
    if (iVar1 < 0) {
      dVar3 = dVar3 - dVar3 * (dVar2 + dVar4);
    }
    else {
      dVar3 = *(double *)(iVar1 * 8 + -0x7fcc2610) -
              ((dVar3 * (dVar2 + dVar4) - *(double *)(&DAT_8033da10 + iVar1 * 8)) - dVar3);
      if ((longlong)param_1 < 0) {
        dVar3 = -dVar3;
      }
    }
  }
  else if ((local_8 < 0x7ff00001) &&
          ((local_8 != 0x7ff00000 || (iStack_4 = SUB84(param_1,0), iStack_4 == 0)))) {
    if ((longlong)param_1 < 0x100000000) {
      dVar3 = -DAT_8033da08 - DAT_8033da28;
    }
    else {
      dVar3 = DAT_8033da08 + DAT_8033da28;
    }
  }
  else {
    dVar3 = param_1 + param_1;
  }
  return dVar3;
}



// ===== 80262598 FUN_80262598 =====

double FUN_80262598(double param_1)

{
  uint uVar1;
  uint uVar2;
  uint local_8;
  uint uStack_4;
  
  local_8 = (uint)((ulonglong)param_1 >> 0x20);
  uStack_4 = SUB84(param_1,0);
  uVar1 = local_8 >> 0x14 & 0x7ff;
  uVar2 = uVar1 - 0x3ff;
  if ((int)uVar2 < 0x14) {
    if ((int)uVar2 < 0) {
      if (DOUBLE_80577248 < DOUBLE_80577240 + param_1) {
        if ((longlong)param_1 < 0) {
          param_1 = -0.0;
        }
        else if (param_1 != 0.0) {
          param_1 = 1.0;
        }
      }
    }
    else {
      uVar1 = 0xfffff >> (uVar2 & 0x3f);
      if (uStack_4 == 0 && (local_8 & uVar1) == 0) {
        return param_1;
      }
      if (DOUBLE_80577248 < DOUBLE_80577240 + param_1) {
        if (0xffffffff < (longlong)param_1) {
          local_8 = local_8 + (0x100000 >> (uVar2 & 0x3f));
        }
        param_1 = (double)((ulonglong)(local_8 & ~uVar1) << 0x20);
      }
    }
  }
  else {
    if (0x33 < (int)uVar2) {
      if (uVar2 == 0x400) {
        return param_1 + param_1;
      }
      return param_1;
    }
    uVar1 = 0xffffffff >> uVar1 - 0x413;
    if ((uStack_4 & uVar1) == 0) {
      return param_1;
    }
    if (DOUBLE_80577248 < DOUBLE_80577240 + param_1) {
      if (0xffffffff < (longlong)param_1) {
        if (uVar2 == 0x14) {
          param_1 = (double)CONCAT44(local_8 + 1,uStack_4);
        }
        else {
          uVar2 = uStack_4 + (1 << 0x34 - uVar2);
          if (uVar2 < uStack_4) {
            local_8 = local_8 + 1;
          }
          param_1 = (double)CONCAT44(local_8,uVar2);
        }
      }
      param_1 = (double)CONCAT44((int)((ulonglong)param_1 >> 0x20),SUB84(param_1,0) & ~uVar1);
    }
  }
  return param_1;
}



// ===== 802626d8 FUN_802626d8 =====

undefined8 FUN_802626d8(undefined8 param_1,undefined8 param_2)

{
  undefined8 local_18;
  uint local_10;
  
  local_18._0_4_ = (uint)((ulonglong)param_1 >> 0x20);
  local_10 = (uint)((ulonglong)param_2 >> 0x20);
  local_18 = CONCAT44(local_18._0_4_ & 0x7fffffff | local_10 & 0x80000000,(int)param_1);
  return local_18;
}



// ===== 80262704 FUN_80262704 =====

/* WARNING: Removing unreachable block (ram,0x8026276c) */

double FUN_80262704(double param_1)

{
  uint uVar1;
  double dVar2;
  uint local_18;
  double local_10;
  double local_8;
  
  local_18 = (uint)((ulonglong)param_1 >> 0x20);
  if ((local_18 & 0x7fffffff) < 0x3fe921fc) {
    dVar2 = FUN_80260824(param_1,DOUBLE_80577250);
  }
  else if ((local_18 & 0x7fffffff) < 0x7ff00000) {
    uVar1 = FUN_8026048c(param_1,&local_10);
    uVar1 = uVar1 & 3;
    if (uVar1 == 1) {
      dVar2 = FUN_80262040(local_10,local_8,1);
      dVar2 = -dVar2;
    }
    else if (uVar1 == 0) {
      dVar2 = FUN_80260824(local_10,local_8);
    }
    else if (uVar1 < 3) {
      dVar2 = FUN_80260824(local_10,local_8);
      dVar2 = -dVar2;
    }
    else {
      dVar2 = FUN_80262040(local_10,local_8,1);
    }
  }
  else {
    dVar2 = param_1 - param_1;
  }
  return dVar2;
}



// ===== 802627d8 FUN_802627d8 =====

double FUN_802627d8(double param_1)

{
  uint uVar1;
  uint uVar2;
  uint local_8;
  uint uStack_4;
  
  local_8 = (uint)((ulonglong)param_1 >> 0x20);
  uStack_4 = SUB84(param_1,0);
  uVar1 = local_8 >> 0x14 & 0x7ff;
  uVar2 = uVar1 - 0x3ff;
  if ((int)uVar2 < 0x14) {
    if ((int)uVar2 < 0) {
      if (DOUBLE_80577260 < DOUBLE_80577258 + param_1) {
        if ((longlong)param_1 < 0) {
          if (((ulonglong)param_1 & 0x7fffffff00000000) != 0 || uStack_4 != 0) {
            param_1 = -1.0;
          }
        }
        else {
          param_1 = 0.0;
        }
      }
    }
    else {
      uVar1 = 0xfffff >> (uVar2 & 0x3f);
      if (uStack_4 == 0 && (local_8 & uVar1) == 0) {
        return param_1;
      }
      if (DOUBLE_80577260 < DOUBLE_80577258 + param_1) {
        if ((longlong)param_1 < 0) {
          local_8 = local_8 + (0x100000 >> (uVar2 & 0x3f));
        }
        param_1 = (double)((ulonglong)(local_8 & ~uVar1) << 0x20);
      }
    }
  }
  else {
    if (0x33 < (int)uVar2) {
      if (uVar2 == 0x400) {
        return param_1 + param_1;
      }
      return param_1;
    }
    uVar1 = 0xffffffff >> uVar1 - 0x413;
    if ((uStack_4 & uVar1) == 0) {
      return param_1;
    }
    if (DOUBLE_80577260 < DOUBLE_80577258 + param_1) {
      if ((longlong)param_1 < 0) {
        if (uVar2 == 0x14) {
          param_1 = (double)CONCAT44(local_8 + 1,uStack_4);
        }
        else {
          uVar2 = uStack_4 + (1 << 0x34 - uVar2);
          if (uVar2 < uStack_4) {
            local_8 = local_8 + 1;
          }
          param_1 = (double)CONCAT44(local_8,uVar2);
        }
      }
      param_1 = (double)CONCAT44((int)((ulonglong)param_1 >> 0x20),SUB84(param_1,0) & ~uVar1);
    }
  }
  return param_1;
}



// ===== 8026291c FUN_8026291c =====

double FUN_8026291c(double param_1,int *param_2)

{
  double dVar1;
  uint uVar2;
  uint uVar3;
  undefined8 local_8;
  
  local_8._0_4_ = (uint)((ulonglong)param_1 >> 0x20);
  *param_2 = 0;
  dVar1 = DOUBLE_80577268;
  uVar2 = local_8._0_4_ & 0x7fffffff;
  local_8._4_4_ = SUB84(param_1,0);
  if ((uVar2 < 0x7ff00000) && (((ulonglong)param_1 & 0x7fffffff00000000) != 0 || local_8._4_4_ != 0)
     ) {
    uVar3 = local_8._0_4_;
    local_8 = param_1;
    if (uVar2 < 0x100000) {
      *param_2 = -0x36;
      local_8._0_4_ = (uint)((ulonglong)(param_1 * dVar1) >> 0x20);
      uVar2 = local_8._0_4_ & 0x7fffffff;
      uVar3 = local_8._0_4_;
      local_8 = param_1 * dVar1;
    }
    local_8 = (double)(CONCAT44(uVar3,local_8._4_4_) & 0x800fffffffffffff | 0x3fe0000000000000);
    *param_2 = ((int)uVar2 >> 0x14) + *param_2 + -0x3fe;
    param_1 = local_8;
  }
  return param_1;
}



// ===== 802629a4 FUN_802629a4 =====

double FUN_802629a4(double param_1,int param_2)

{
  double dVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  double dVar5;
  undefined8 local_18;
  
  dVar5 = param_1;
  iVar2 = FUN_8025960c((ulonglong)param_1);
  if ((iVar2 < 3) || (DOUBLE_80577270 == dVar5)) {
    return dVar5;
  }
  local_18._0_4_ = (uint)((ulonglong)param_1 >> 0x20);
  local_18._4_4_ = SUB84(param_1,0);
  uVar3 = local_18._0_4_ >> 0x14 & 0x7ff;
  uVar4 = local_18._0_4_;
  dVar1 = param_1;
  if (uVar3 == 0) {
    if (local_18._4_4_ == 0 && ((ulonglong)param_1 & 0x7fffffff00000000) == 0) {
      return dVar5;
    }
    dVar5 = dVar5 * DOUBLE_80577278;
    local_18._0_4_ = (uint)((ulonglong)dVar5 >> 0x20);
    uVar3 = (local_18._0_4_ >> 0x14 & 0x7ff) - 0x36;
    uVar4 = local_18._0_4_;
    dVar1 = dVar5;
    if (param_2 < -50000) {
      return DOUBLE_80577280 * dVar5;
    }
  }
  local_18 = dVar1;
  if (uVar3 == 0x7ff) {
    return dVar5 + dVar5;
  }
  iVar2 = uVar3 + param_2;
  if (0x7fe < iVar2) {
    dVar5 = (double)FUN_802626d8(DOUBLE_80577288,dVar5);
    return DOUBLE_80577288 * dVar5;
  }
  if (0 < iVar2) {
    local_18 = (double)CONCAT44(uVar4 & 0x800fffff | iVar2 * 0x100000,local_18._4_4_);
    return local_18;
  }
  if (-0x36 < iVar2) {
    local_18 = (double)CONCAT44(uVar4 & 0x800fffff | (iVar2 + 0x36) * 0x100000,local_18._4_4_);
    return DOUBLE_80577290 * local_18;
  }
  if (param_2 < 0xc351) {
    dVar5 = (double)FUN_802626d8(DOUBLE_80577280,dVar5);
    return DOUBLE_80577280 * dVar5;
  }
  dVar5 = (double)FUN_802626d8(DOUBLE_80577288,dVar5);
  return DOUBLE_80577288 * dVar5;
}



// ===== 80262b10 FUN_80262b10 =====

/* WARNING: Removing unreachable block (ram,0x80262b7c) */

double FUN_80262b10(double param_1)

{
  uint uVar1;
  double dVar2;
  uint local_18;
  double local_10;
  double local_8;
  
  local_18 = (uint)((ulonglong)param_1 >> 0x20);
  if ((local_18 & 0x7fffffff) < 0x3fe921fc) {
    dVar2 = FUN_80262040(param_1,DOUBLE_80577298,0);
  }
  else if ((local_18 & 0x7fffffff) < 0x7ff00000) {
    uVar1 = FUN_8026048c(param_1,&local_10);
    uVar1 = uVar1 & 3;
    if (uVar1 == 1) {
      dVar2 = FUN_80260824(local_10,local_8);
    }
    else if (uVar1 == 0) {
      dVar2 = FUN_80262040(local_10,local_8,1);
    }
    else if (uVar1 < 3) {
      dVar2 = FUN_80262040(local_10,local_8,1);
      dVar2 = -dVar2;
    }
    else {
      dVar2 = FUN_80260824(local_10,local_8);
      dVar2 = -dVar2;
    }
  }
  else {
    dVar2 = param_1 - param_1;
  }
  return dVar2;
}



// ===== 80262be8 FUN_80262be8 =====

double FUN_80262be8(double param_1)

{
  uint uVar1;
  double dVar2;
  uint local_18;
  double local_10;
  double local_8;
  
  local_18 = (uint)((ulonglong)param_1 >> 0x20);
  if ((local_18 & 0x7fffffff) < 0x3fe921fc) {
    dVar2 = FUN_80262100(param_1,DOUBLE_805772a0,1);
  }
  else if ((local_18 & 0x7fffffff) < 0x7ff00000) {
    uVar1 = FUN_8026048c(param_1,&local_10);
    dVar2 = FUN_80262100(local_10,local_8,(uVar1 & 1) * -2 + 1);
  }
  else {
    dVar2 = param_1 - param_1;
  }
  return dVar2;
}



// ===== 80262c60 thunk_FUN_8025ed80 =====

/* WARNING: Removing unreachable block (ram,0x8025f02c) */
/* WARNING: Removing unreachable block (ram,0x8025f024) */
/* WARNING: Removing unreachable block (ram,0x8025ed98) */
/* WARNING: Removing unreachable block (ram,0x8025ed90) */

double thunk_FUN_8025ed80(double param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  uint uStack_38;
  int iStack_34;
  double dStack_30;
  
  uStack_38 = (uint)((ulonglong)param_1 >> 0x20);
  uStack_38 = uStack_38 & 0x7fffffff;
  if (uStack_38 < 0x3ff00000) {
    if (uStack_38 < 0x3fe00000) {
      if (uStack_38 < 0x3c600001) {
        dVar1 = DOUBLE_80576db0;
      }
      else {
        dVar1 = param_1 * param_1;
        dVar1 = DOUBLE_80576db0 -
                (param_1 -
                (DOUBLE_80576e10 -
                param_1 * ((dVar1 * (DOUBLE_80576db8 +
                                    dVar1 * (DOUBLE_80576dc0 +
                                            dVar1 * (DOUBLE_80576dc8 +
                                                    dVar1 * (DOUBLE_80576dd0 +
                                                            dVar1 * (DOUBLE_80576dd8 +
                                                                    DOUBLE_80576de0 * dVar1)))))) /
                          (DOUBLE_80576de8 +
                          dVar1 * (DOUBLE_80576df0 +
                                  dVar1 * (DOUBLE_80576df8 +
                                          dVar1 * (DOUBLE_80576e00 + DOUBLE_80576e08 * dVar1)))))));
      }
    }
    else if ((longlong)param_1 < 0) {
      dVar1 = DOUBLE_80576e18 * (DOUBLE_80576de8 + param_1);
      dVar2 = DOUBLE_80576de8 +
              dVar1 * (DOUBLE_80576df0 +
                      dVar1 * (DOUBLE_80576df8 + dVar1 * (DOUBLE_80576e00 + DOUBLE_80576e08 * dVar1)
                              ));
      dVar3 = dVar1 * (DOUBLE_80576db8 +
                      dVar1 * (DOUBLE_80576dc0 +
                              dVar1 * (DOUBLE_80576dc8 +
                                      dVar1 * (DOUBLE_80576dd0 +
                                              dVar1 * (DOUBLE_80576dd8 + DOUBLE_80576de0 * dVar1))))
                      );
      dVar1 = thunk_FUN_80262c78(dVar1);
      dVar1 = DOUBLE_80576da8 -
              DOUBLE_80576e20 * (dVar1 + ((dVar3 / dVar2) * dVar1 - DOUBLE_80576e10));
    }
    else {
      dVar2 = DOUBLE_80576e18 * (DOUBLE_80576de8 - param_1);
      dVar1 = thunk_FUN_80262c78(dVar2);
      dStack_30 = (double)((ulonglong)dVar1 & 0xffffffff00000000);
      dVar1 = DOUBLE_80576e20 *
              (dStack_30 +
              (dVar2 - dStack_30 * dStack_30) / (dVar1 + dStack_30) +
              ((dVar2 * (DOUBLE_80576db8 +
                        dVar2 * (DOUBLE_80576dc0 +
                                dVar2 * (DOUBLE_80576dc8 +
                                        dVar2 * (DOUBLE_80576dd0 +
                                                dVar2 * (DOUBLE_80576dd8 + DOUBLE_80576de0 * dVar2))
                                        )))) /
              (DOUBLE_80576de8 +
              dVar2 * (DOUBLE_80576df0 +
                      dVar2 * (DOUBLE_80576df8 + dVar2 * (DOUBLE_80576e00 + DOUBLE_80576e08 * dVar2)
                              )))) * dVar1);
    }
  }
  else {
    iStack_34 = SUB84(param_1,0);
    if (uStack_38 == 0x3ff00000 && iStack_34 == 0) {
      if ((longlong)param_1 < 0x100000000) {
        dVar1 = DOUBLE_80576da8;
      }
      else {
        dVar1 = DOUBLE_80576da0;
      }
    }
    else {
      dVar1 = (double)DAT_80570c00;
    }
  }
  return dVar1;
}



// ===== 80262c64 thunk_FUN_8025f044 =====

/* WARNING: Removing unreachable block (ram,0x8025f2bc) */
/* WARNING: Removing unreachable block (ram,0x8025f2b4) */
/* WARNING: Removing unreachable block (ram,0x8025f2ac) */
/* WARNING: Removing unreachable block (ram,0x8025f064) */
/* WARNING: Removing unreachable block (ram,0x8025f05c) */
/* WARNING: Removing unreachable block (ram,0x8025f054) */

double thunk_FUN_8025f044(double param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double in_f31;
  uint uStack_48;
  int iStack_44;
  double dStack_40;
  
  uStack_48 = (uint)((ulonglong)param_1 >> 0x20);
  uStack_48 = uStack_48 & 0x7fffffff;
  if (uStack_48 < 0x3ff00000) {
    if (uStack_48 < 0x3fe00000) {
      if (uStack_48 < 0x3e400000) {
        if (DOUBLE_80576e40 < DOUBLE_80576e38 + param_1) {
          return param_1;
        }
      }
      else {
        in_f31 = param_1 * param_1;
      }
      dVar1 = param_1 + param_1 * ((in_f31 * (DOUBLE_80576e48 +
                                             in_f31 * (DOUBLE_80576e50 +
                                                      in_f31 * (DOUBLE_80576e58 +
                                                               in_f31 * (DOUBLE_80576e60 +
                                                                        in_f31 * (DOUBLE_80576e68 +
                                                                                 DOUBLE_80576e70 *
                                                                                 in_f31)))))) /
                                  (DOUBLE_80576e40 +
                                  in_f31 * (DOUBLE_80576e78 +
                                           in_f31 * (DOUBLE_80576e80 +
                                                    in_f31 * (DOUBLE_80576e88 +
                                                             DOUBLE_80576e90 * in_f31)))));
    }
    else {
      dVar4 = DOUBLE_80576e98 * (DOUBLE_80576e40 - ABS(param_1));
      dVar2 = DOUBLE_80576e40 +
              dVar4 * (DOUBLE_80576e78 +
                      dVar4 * (DOUBLE_80576e80 + dVar4 * (DOUBLE_80576e88 + DOUBLE_80576e90 * dVar4)
                              ));
      dVar3 = dVar4 * (DOUBLE_80576e48 +
                      dVar4 * (DOUBLE_80576e50 +
                              dVar4 * (DOUBLE_80576e58 +
                                      dVar4 * (DOUBLE_80576e60 +
                                              dVar4 * (DOUBLE_80576e68 + DOUBLE_80576e70 * dVar4))))
                      );
      dVar1 = thunk_FUN_80262c78(dVar4);
      if (uStack_48 < 0x3fef3333) {
        dStack_40 = (double)((ulonglong)dVar1 & 0xffffffff00000000);
        dVar1 = DOUBLE_80576ea8 -
                ((DOUBLE_80576ea0 * dVar1 * (dVar3 / dVar2) -
                 (DOUBLE_80576e30 -
                 DOUBLE_80576ea0 * ((dVar4 - dStack_40 * dStack_40) / (dVar1 + dStack_40)))) -
                (DOUBLE_80576ea8 - DOUBLE_80576ea0 * dStack_40));
      }
      else {
        dVar1 = DOUBLE_80576e28 -
                (DOUBLE_80576ea0 * (dVar1 + dVar1 * (dVar3 / dVar2)) - DOUBLE_80576e30);
      }
      if ((longlong)param_1 < 0x100000000) {
        dVar1 = -dVar1;
      }
    }
  }
  else {
    iStack_44 = SUB84(param_1,0);
    if (uStack_48 == 0x3ff00000 && iStack_44 == 0) {
      dVar1 = DOUBLE_80576e28 * param_1 + DOUBLE_80576e30 * param_1;
    }
    else {
      dVar1 = (double)DAT_80570c00;
    }
  }
  return dVar1;
}



// ===== 80262c68 thunk_FUN_8025f2dc =====

/* WARNING: Removing unreachable block (ram,0x8025f43c) */
/* WARNING: Removing unreachable block (ram,0x8025f380) */
/* WARNING: Removing unreachable block (ram,0x8025f3f4) */
/* WARNING: Removing unreachable block (ram,0x8025f4ec) */

double thunk_FUN_8025f2dc(double param_1,double param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  double dStack_18;
  
  uStack_1c = SUB84(param_2,0);
  uStack_20 = (uint)((ulonglong)param_2 >> 0x20);
  uVar2 = uStack_20 & 0x7fffffff;
  uStack_28 = (uint)((ulonglong)param_1 >> 0x20);
  uStack_24 = SUB84(param_1,0);
  uVar3 = uStack_28 & 0x7fffffff;
  if (((uVar2 | (uStack_1c | -uStack_1c) >> 0x1f) < 0x7ff00001) &&
     ((uVar3 | (uStack_24 | -uStack_24) >> 0x1f) < 0x7ff00001)) {
    if (param_2 == 1.0) {
      dStack_18 = FUN_80262358(param_1);
    }
    else {
      uVar4 = uStack_28 >> 0x1f | uStack_20 >> 0x1e & 2;
      if (((ulonglong)param_1 & 0x7fffffff00000000) == 0 && uStack_24 == 0) {
        if (uVar4 == 2) {
          return DOUBLE_80576eb0;
        }
        if (uVar4 < 2) {
          return param_1;
        }
        if (uVar4 < 4) {
          return DOUBLE_80576eb8;
        }
      }
      dStack_18 = DOUBLE_80576ec0;
      if (((ulonglong)param_2 & 0x7fffffff00000000) == 0 && uStack_1c == 0) {
        if (-1 < (longlong)param_1) {
          dStack_18 = DOUBLE_80576ec8;
        }
      }
      else {
        if (uVar2 == 0x7ff00000) {
          if (uVar3 == 0x7ff00000) {
            if (uVar4 == 2) {
              return DOUBLE_80576ee0;
            }
            if (uVar4 < 2) {
              if (uVar4 == 0) {
                return DOUBLE_80576ed0;
              }
              return DOUBLE_80576ed8;
            }
            if (uVar4 < 4) {
              return DOUBLE_80576ee8;
            }
          }
          else {
            if (uVar4 == 2) {
              return DOUBLE_80576eb0;
            }
            if (uVar4 < 2) {
              if (uVar4 == 0) {
                return DOUBLE_80576ef0;
              }
              return DOUBLE_80576ef8;
            }
            if (uVar4 < 4) {
              return DOUBLE_80576eb8;
            }
          }
        }
        if (uVar3 == 0x7ff00000) {
          if (-1 < (longlong)param_1) {
            dStack_18 = DOUBLE_80576ec8;
          }
        }
        else {
          iVar1 = (int)(uVar3 - uVar2) >> 0x14;
          if (iVar1 < 0x3d) {
            if (((longlong)param_2 < 0) && (iVar1 < -0x3c)) {
              dStack_18 = DOUBLE_80576ef0;
            }
            else {
              dStack_18 = FUN_80262358(ABS(param_1 / param_2));
            }
          }
          else {
            dStack_18 = DOUBLE_80576ec8;
          }
          if (uVar4 == 1) {
            dStack_18 = -dStack_18;
          }
          else if (uVar4 != 0) {
            if (uVar4 < 3) {
              dStack_18 = DOUBLE_80576eb0 - (dStack_18 - DOUBLE_80576f00);
            }
            else {
              dStack_18 = (dStack_18 - DOUBLE_80576f00) - DOUBLE_80576eb0;
            }
          }
        }
      }
    }
  }
  else {
    dStack_18 = param_2 + param_1;
  }
  return dStack_18;
}



// ===== 80262c6c thunk_FUN_8025f54c =====

double thunk_FUN_8025f54c(double param_1,double param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined8 uStack_18;
  uint uStack_10;
  uint uStack_c;
  
  uStack_10 = (uint)((ulonglong)param_2 >> 0x20);
  uStack_18._0_4_ = (uint)((ulonglong)param_1 >> 0x20);
  uStack_c = SUB84(param_2,0);
  uVar1 = uStack_10 & 0x7fffffff;
  uVar4 = uStack_18._0_4_ & 0x80000000;
  uStack_18._4_4_ = SUB84(param_1,0);
  uVar6 = uStack_18._0_4_ ^ uVar4;
  if (((((ulonglong)param_2 & 0x7fffffff00000000) == 0 && uStack_c == 0) ||
      (0x7fefffff < (int)uVar6)) || (0x7ff00000 < (uVar1 | (uStack_c | -uStack_c) >> 0x1f))) {
    return (param_1 * param_2) / (param_1 * param_2);
  }
  if ((int)uVar6 <= (int)uVar1) {
    if ((int)uVar6 < (int)uVar1) {
      return param_1;
    }
    if (uStack_18._4_4_ < uStack_c) {
      return param_1;
    }
    if (uStack_18._4_4_ == uStack_c) {
      return *(double *)(&DAT_8033d770 + (uVar4 >> 0x1c));
    }
  }
  if ((int)uVar6 < 0x100000) {
    if (uVar6 == 0) {
      iVar8 = -0x413;
      for (uVar7 = uStack_18._4_4_; 0 < (int)uVar7; uVar7 = uVar7 << 1) {
        iVar8 = iVar8 + -1;
      }
    }
    else {
      iVar8 = -0x3fe;
      for (iVar2 = uStack_18._0_4_ << 0xb; 0 < iVar2; iVar2 = iVar2 << 1) {
        iVar8 = iVar8 + -1;
      }
    }
  }
  else {
    iVar8 = ((int)uVar6 >> 0x14) + -0x3ff;
  }
  if (uVar1 < 0x100000) {
    if (((ulonglong)param_2 & 0x7fffffff00000000) == 0) {
      iVar2 = -0x413;
      for (uVar7 = uStack_c; 0 < (int)uVar7; uVar7 = uVar7 << 1) {
        iVar2 = iVar2 + -1;
      }
    }
    else {
      iVar2 = -0x3fe;
      for (iVar5 = uStack_10 << 0xb; 0 < iVar5; iVar5 = iVar5 << 1) {
        iVar2 = iVar2 + -1;
      }
    }
  }
  else {
    iVar2 = ((int)uVar1 >> 0x14) + -0x3ff;
  }
  if (iVar8 < -0x3fe) {
    iVar5 = -iVar8 + -0x3fe;
    if (iVar5 < 0x20) {
      uVar7 = uStack_18._4_4_ >> 0x20 - iVar5;
      uStack_18._4_4_ = uStack_18._4_4_ << iVar5;
      uVar7 = uVar6 << iVar5 | uVar7;
    }
    else {
      uVar7 = uStack_18._4_4_ << -iVar8 + -0x41e;
      uStack_18._4_4_ = 0;
    }
  }
  else {
    uVar7 = uVar6 & 0xfffff | 0x100000;
  }
  if (iVar2 < -0x3fe) {
    iVar5 = -iVar2 + -0x3fe;
    if (iVar5 < 0x20) {
      uVar6 = uStack_c >> 0x20 - iVar5;
      uStack_c = uStack_c << iVar5;
      uVar6 = uVar1 << iVar5 | uVar6;
    }
    else {
      uVar6 = uStack_c << -iVar2 + -0x41e;
      uStack_c = 0;
    }
  }
  else {
    uVar6 = uStack_10 & 0xfffff | 0x100000;
  }
  iVar8 = iVar8 - iVar2;
  do {
    if (iVar8 == 0) {
      uVar6 = uVar7 - uVar6;
      if (uStack_18._4_4_ < uStack_c) {
        uVar6 = uVar6 - 1;
      }
      if (-1 < (int)uVar6) {
        uStack_18._4_4_ = uStack_18._4_4_ - uStack_c;
        uVar7 = uVar6;
      }
      if (uVar7 == 0 && uStack_18._4_4_ == 0) {
        uStack_18 = *(double *)(&DAT_8033d770 + (uVar4 >> 0x1c));
      }
      else {
        for (; (int)uVar7 < 0x100000; uVar7 = uVar7 * 2 - iVar8) {
          iVar8 = (int)uStack_18._4_4_ >> 0x1f;
          uStack_18._4_4_ = uStack_18._4_4_ * 2;
          iVar2 = iVar2 + -1;
        }
        if (iVar2 < -0x3fe) {
          uVar1 = -iVar2 - 0x3fe;
          if ((int)uVar1 < 0x15) {
            uVar3 = uStack_18._4_4_ >> uVar1 | uVar7 << 0x20 - uVar1;
            uVar6 = (int)uVar7 >> (uVar1 & 0x3f);
          }
          else {
            uVar6 = uVar4;
            if ((int)uVar1 < 0x20) {
              uVar3 = uVar7 << 0x20 - uVar1 | uStack_18._4_4_ >> uVar1;
            }
            else {
              uVar3 = (int)uVar7 >> (-iVar2 - 0x41eU & 0x3f);
            }
          }
          uStack_18 = (double)CONCAT44(uVar6 | uVar4,uVar3);
        }
        else {
          uStack_18 = (double)CONCAT44(uVar7 - 0x100000 | (iVar2 + 0x3ff) * 0x100000 | uVar4,
                                       uStack_18._4_4_);
        }
      }
      return uStack_18;
    }
    iVar5 = uVar7 - uVar6;
    uVar1 = uStack_18._4_4_ - uStack_c;
    if (uStack_18._4_4_ < uStack_c) {
      iVar5 = iVar5 + -1;
    }
    if (iVar5 < 0) {
      uVar7 = uVar7 * 2 - ((int)uStack_18._4_4_ >> 0x1f);
      uVar1 = uStack_18._4_4_;
    }
    else {
      if (iVar5 == 0 && uVar1 == 0) {
        return *(double *)(&DAT_8033d770 + (uVar4 >> 0x1c));
      }
      uVar7 = iVar5 * 2 - ((int)uVar1 >> 0x1f);
    }
    uStack_18._4_4_ = uVar1 * 2;
    iVar8 = iVar8 + -1;
  } while( true );
}



// ===== 80262c70 thunk_FUN_8025fb30 =====

double thunk_FUN_8025fb30(double param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  undefined8 uStack_18;
  
  iVar1 = 0;
  uStack_18._0_4_ = (uint)((ulonglong)param_1 >> 0x20);
  uStack_18._4_4_ = SUB84(param_1,0);
  uVar3 = uStack_18._0_4_;
  dVar4 = param_1;
  if ((longlong)param_1 < 0x10000000000000) {
    if (((ulonglong)param_1 & 0x7fffffff00000000) == 0 && uStack_18._4_4_ == 0) {
      DAT_805719c0 = 0x21;
      return DOUBLE_80576f88 / DOUBLE_805719e0;
    }
    if ((longlong)param_1 < 0) {
      DAT_805719c0 = 0x21;
      return (param_1 - param_1) / DOUBLE_805719e0;
    }
    iVar1 = -0x36;
    uStack_18._0_4_ = (uint)((ulonglong)(param_1 * DOUBLE_80576f90) >> 0x20);
    uVar3 = uStack_18._0_4_;
    dVar4 = param_1 * DOUBLE_80576f90;
  }
  uStack_18 = dVar4;
  if ((int)uVar3 < 0x7ff00000) {
    iVar2 = iVar1 + ((int)uVar3 >> 0x14) + -0x3ff;
    iVar1 = iVar2 >> 0x1f;
    uStack_18 = (double)CONCAT44(uVar3 & 0xfffff | (iVar1 + 0x3ff) * 0x100000,uStack_18._4_4_);
    dVar5 = (double)CONCAT44(0x43300000,iVar2 - iVar1 ^ 0x80000000) - DOUBLE_80576fb0;
    dVar4 = FUN_8025f87c(uStack_18);
    uStack_18 = DOUBLE_80576f98 * dVar5 + DOUBLE_80576fa0 * dVar4 + DOUBLE_80576fa8 * dVar5;
  }
  else {
    uStack_18 = uStack_18 + uStack_18;
  }
  return uStack_18;
}



// ===== 80262c74 thunk_FUN_8025fc44 =====

/* WARNING: Removing unreachable block (ram,0x80260474) */
/* WARNING: Removing unreachable block (ram,0x8026046c) */
/* WARNING: Removing unreachable block (ram,0x80260464) */
/* WARNING: Removing unreachable block (ram,0x8026045c) */
/* WARNING: Removing unreachable block (ram,0x80260454) */
/* WARNING: Removing unreachable block (ram,0x8026044c) */
/* WARNING: Removing unreachable block (ram,0x8025fc7c) */
/* WARNING: Removing unreachable block (ram,0x8025fc74) */
/* WARNING: Removing unreachable block (ram,0x8025fc6c) */
/* WARNING: Removing unreachable block (ram,0x8025fc64) */
/* WARNING: Removing unreachable block (ram,0x8025fc5c) */
/* WARNING: Removing unreachable block (ram,0x8025fc54) */

double thunk_FUN_8025fc44(double param_1,double param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  uint uStack_b8;
  int iStack_b4;
  uint uStack_b0;
  uint uStack_ac;
  undefined8 uStack_a8;
  double dStack_a0;
  undefined8 uStack_98;
  double dStack_90;
  double dStack_88;
  double dStack_80;
  double dStack_78;
  undefined8 uStack_70;
  
  uStack_b0 = (uint)((ulonglong)param_2 >> 0x20);
  uStack_ac = SUB84(param_2,0);
  uVar4 = uStack_b0 & 0x7fffffff;
  uStack_b8 = (uint)((ulonglong)param_1 >> 0x20);
  iStack_b4 = SUB84(param_1,0);
  uStack_b8 = uStack_b8 & 0x7fffffff;
  if (((ulonglong)param_2 & 0x7fffffff00000000) == 0 && uStack_ac == 0) {
    dVar8 = DOUBLE_80576fb8;
  }
  else if (((uStack_b8 < 0x7ff00001) &&
           (((uStack_b8 != 0x7ff00000 || (iStack_b4 == 0)) && (uVar4 < 0x7ff00001)))) &&
          ((uVar4 != 0x7ff00000 || (uStack_ac == 0)))) {
    iVar2 = 0;
    if ((longlong)param_1 < 0) {
      if (uVar4 < 0x43400000) {
        if (0x3fefffff < uVar4) {
          iVar6 = ((int)uVar4 >> 0x14) + -0x3ff;
          if (iVar6 < 0x15) {
            if ((uStack_ac == 0) &&
               (uVar5 = (int)uVar4 >> (0x14U - iVar6 & 0x3f), uVar4 == uVar5 << 0x14U - iVar6)) {
              iVar2 = 2 - (uVar5 & 1);
            }
          }
          else {
            uVar5 = uStack_ac >> 0x34 - iVar6;
            if (uStack_ac == uVar5 << 0x34 - iVar6) {
              iVar2 = 2 - (uVar5 & 1);
            }
          }
        }
      }
      else {
        iVar2 = 2;
      }
    }
    if (uStack_ac == 0) {
      if (uVar4 == 0x7ff00000) {
        if (uStack_b8 == 0x3ff00000 && iStack_b4 == 0) {
          return param_2 - param_2;
        }
        if (uStack_b8 < 0x3ff00000) {
          if ((longlong)param_2 < 0) {
            return -param_2;
          }
          return DOUBLE_80576fc0;
        }
        if ((longlong)param_2 < 0) {
          return DOUBLE_80576fc0;
        }
        return param_2;
      }
      if (uVar4 == 0x3ff00000) {
        if ((longlong)param_2 < 0) {
          return DOUBLE_80576fb8 / param_1;
        }
        return param_1;
      }
      if (uStack_b0 == 0x40000000) {
        return param_1 * param_1;
      }
      if ((uStack_b0 == 0x3fe00000) && (-1 < (longlong)param_1)) {
        dVar8 = thunk_FUN_80262c78(param_1);
        return dVar8;
      }
    }
    dVar8 = ABS(param_1);
    if ((iStack_b4 == 0) &&
       (((uStack_b8 == 0x7ff00000 || (((ulonglong)param_1 & 0x7fffffff00000000) == 0)) ||
        (uStack_b8 == 0x3ff00000)))) {
      if ((longlong)param_2 < 0) {
        dVar8 = DOUBLE_80576fb8 / dVar8;
      }
      if ((longlong)param_1 < 0) {
        if (uStack_b8 == 0x3ff00000 && iVar2 == 0) {
          dVar8 = (dVar8 - dVar8) / (dVar8 - dVar8);
        }
        else if (iVar2 == 1) {
          dVar8 = -dVar8;
        }
      }
    }
    else if ((longlong)param_1 < 0 && iVar2 == 0) {
      DAT_805719c0 = 0x21;
      dVar8 = (double)DAT_80570c00;
    }
    else {
      uStack_a8._4_4_ = SUB84(DOUBLE_80576fc0,0);
      uVar1 = uStack_a8._4_4_;
      if (uVar4 < 0x41e00001) {
        iVar6 = 0;
        dStack_78 = dVar8;
        if (uStack_b8 < 0x100000) {
          iVar6 = -0x35;
          dStack_78._0_4_ = (uint)((ulonglong)(dVar8 * DOUBLE_80577000) >> 0x20);
          uStack_b8 = dStack_78._0_4_;
          dStack_78 = dVar8 * DOUBLE_80577000;
        }
        uVar5 = uStack_b8 & 0xfffff;
        uVar4 = uVar5 | 0x3ff00000;
        iVar6 = iVar6 + ((int)uStack_b8 >> 0x14);
        uVar7 = iVar6 - 0x3ff;
        if (uVar5 < 0x3988f) {
          iVar3 = 0;
        }
        else if (uVar5 < 0xbb67a) {
          iVar3 = 1;
        }
        else {
          uVar4 = uVar4 - 0x100000;
          iVar3 = 0;
          uVar7 = iVar6 - 0x3fe;
        }
        dStack_78 = (double)CONCAT44(uVar4,dStack_78._4_4_);
        dVar11 = (double)(&DAT_8033d780)[iVar3];
        dVar8 = DOUBLE_80576fb8 / (dStack_78 + dVar11);
        uStack_a8 = (double)CONCAT44(((int)uVar4 >> 1 | 0x20000000U) + iVar3 * 0x40000 + 0x80000,
                                     uStack_a8._4_4_);
        dVar9 = (dStack_78 - dVar11) * dVar8;
        dVar10 = dVar9 * dVar9;
        dStack_a0 = (double)((ulonglong)dVar9 & 0xffffffff00000000);
        dVar12 = (double)CONCAT44(0x43300000,uVar7 ^ 0x80000000) - DOUBLE_805770c0;
        dVar8 = dVar8 * (((dStack_78 - dVar11) - dStack_a0 * uStack_a8) -
                        dStack_a0 * (dStack_78 - (uStack_a8 - dVar11)));
        dVar10 = dVar10 * dVar10 *
                 (DOUBLE_80577008 +
                 dVar10 * (DOUBLE_80577010 +
                          dVar10 * (DOUBLE_80577018 +
                                   dVar10 * (DOUBLE_80577020 +
                                            dVar10 * (DOUBLE_80577028 + DOUBLE_80577030 * dVar10))))
                 ) + dVar8 * (dStack_a0 + dVar9);
        uStack_a8 = (double)((ulonglong)(DOUBLE_80577038 + dStack_a0 * dStack_a0 + dVar10) &
                            0xffffffff00000000);
        dVar8 = dVar8 * uStack_a8 +
                (dVar10 - ((uStack_a8 - DOUBLE_80577038) - dStack_a0 * dStack_a0)) * dVar9;
        dStack_80 = (double)((ulonglong)(dStack_a0 * uStack_a8 + dVar8) & 0xffffffff00000000);
        dVar9 = (double)(&DAT_8033d7a0)[iVar3] +
                DOUBLE_80577048 * dStack_80 +
                DOUBLE_80577050 * (dVar8 - (dStack_80 - dStack_a0 * uStack_a8));
        dStack_90 = (double)((ulonglong)
                             (dVar12 + DOUBLE_80577040 * dStack_80 + dVar9 +
                                       (double)(&DAT_8033d790)[iVar3]) & 0xffffffff00000000);
        dVar9 = dVar9 - (((dStack_90 - dVar12) - (double)(&DAT_8033d790)[iVar3]) -
                        DOUBLE_80577040 * dStack_80);
      }
      else {
        if (0x43f00000 < uVar4) {
          if (uStack_b8 < 0x3ff00000) {
            if ((longlong)param_2 < 0) {
              return DOUBLE_80576fc8;
            }
            return DOUBLE_80576fc0;
          }
          if (0x3fefffff < uStack_b8) {
            if ((longlong)param_2 < 0x100000000) {
              return DOUBLE_80576fc0;
            }
            return DOUBLE_80576fc8;
          }
        }
        if (uStack_b8 < 0x3fefffff) {
          if ((longlong)param_2 < 0) {
            return DOUBLE_80576fc8;
          }
          return DOUBLE_80576fc0;
        }
        if (0x3ff00000 < uStack_b8) {
          if ((longlong)param_2 < 0x100000000) {
            return DOUBLE_80576fc0;
          }
          return DOUBLE_80576fc8;
        }
        dVar8 = param_1 - DOUBLE_80576fb8;
        dVar9 = DOUBLE_80576ff0 * dVar8 -
                DOUBLE_80576ff8 *
                dVar8 * dVar8 *
                (DOUBLE_80576fd0 - dVar8 * (DOUBLE_80576fd8 - DOUBLE_80576fe0 * dVar8));
        dStack_90 = (double)((ulonglong)(DOUBLE_80576fe8 * dVar8 + dVar9) & 0xffffffff00000000);
        dVar9 = dVar9 - (dStack_90 - DOUBLE_80576fe8 * dVar8);
      }
      dVar8 = DOUBLE_80576fb8;
      if ((longlong)param_1 < 0 && iVar2 == 1) {
        dVar8 = DOUBLE_80577058;
      }
      dStack_88 = (double)((ulonglong)uStack_b0 << 0x20);
      dVar10 = dStack_88 * dStack_90;
      dVar12 = dStack_90 * (param_2 - dStack_88) + param_2 * dVar9;
      dVar9 = dVar12 + dVar10;
      uStack_70._0_4_ = (uint)((ulonglong)dVar9 >> 0x20);
      if ((longlong)dVar9 < 0x4090000000000000) {
        if (0x4090cbff < (uStack_70._0_4_ & 0x7fffffff)) {
          if (dVar9 != -1075.0) {
            return DOUBLE_80577070 * DOUBLE_80577070 * dVar8;
          }
          if (dVar12 <= -1075.0 - dVar10) {
            return DOUBLE_80577070 * DOUBLE_80577070 * dVar8;
          }
        }
      }
      else {
        if (dVar9 != 1024.0) {
          return DOUBLE_80577060 * DOUBLE_80577060 * dVar8;
        }
        if (1024.0 - dVar10 < DOUBLE_80577068 + dVar12) {
          return DOUBLE_80577060 * DOUBLE_80577060 * dVar8;
        }
      }
      iVar2 = 0;
      if (0x3fe00000 < (uStack_70._0_4_ & 0x7fffffff)) {
        uStack_70._0_4_ =
             uStack_70._0_4_ + (0x100000 >> ((uStack_70._0_4_ >> 0x14 & 0x7ff) - 0x3fe & 0x3f));
        uVar4 = ((int)(uStack_70._0_4_ & 0x7fffffff) >> 0x14) - 0x3ff;
        uStack_98 = (double)CONCAT44(uStack_70._0_4_ & ~(0xfffff >> (uVar4 & 0x3f)),uVar1);
        iVar2 = (int)(uStack_70._0_4_ & 0xfffff | 0x100000) >> (0x14 - uVar4 & 0x3f);
        if ((longlong)dVar9 < 0) {
          iVar2 = -iVar2;
        }
        dVar10 = dVar10 - uStack_98;
      }
      uStack_98 = (double)((ulonglong)(dVar12 + dVar10) & 0xffffffff00000000);
      dVar10 = DOUBLE_80577080 * (dVar12 - (uStack_98 - dVar10)) + DOUBLE_80577088 * uStack_98;
      dVar12 = DOUBLE_80577078 * uStack_98 + dVar10;
      dVar9 = dVar12 * dVar12;
      dVar10 = dVar10 - (dVar12 - DOUBLE_80577078 * uStack_98);
      dVar9 = dVar12 - dVar9 * (DOUBLE_80577090 +
                               dVar9 * (DOUBLE_80577098 +
                                       dVar9 * (DOUBLE_805770a0 +
                                               dVar9 * (DOUBLE_805770a8 + DOUBLE_805770b0 * dVar9)))
                               );
      dVar9 = DOUBLE_80576fb8 -
              (((dVar12 * dVar9) / (dVar9 - DOUBLE_805770b8) - (dVar10 + dVar12 * dVar10)) - dVar12)
      ;
      uStack_70._0_4_ = (uint)((ulonglong)dVar9 >> 0x20);
      if ((int)(uStack_70._0_4_ + iVar2 * 0x100000) >> 0x14 < 1) {
        uStack_70 = (double)FUN_8025ec98(dVar9,iVar2);
      }
      else {
        uStack_70 = (double)CONCAT44(uStack_70._0_4_ + iVar2 * 0x100000,SUB84(dVar9,0));
      }
      dVar8 = dVar8 * uStack_70;
    }
  }
  else {
    dVar8 = param_1 + param_2;
  }
  return dVar8;
}



// ===== 80262c78 FUN_80262c78 =====

/* WARNING: Removing unreachable block (ram,0x80262e68) */
/* WARNING: Removing unreachable block (ram,0x80262e70) */
/* WARNING: Removing unreachable block (ram,0x80262e74) */

double FUN_80262c78(double param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint local_18;
  int iStack_14;
  undefined8 local_10;
  
  local_18 = (uint)((ulonglong)param_1 >> 0x20);
  iStack_14 = SUB84(param_1,0);
  if ((local_18 & 0x7ff00000) == 0x7ff00000) {
    DAT_805719c0 = 0x21;
    return param_1 + param_1 * param_1;
  }
  if ((longlong)param_1 < 0x100000000) {
    if (iStack_14 == 0 && ((ulonglong)param_1 & 0x7fffffff00000000) == 0) {
      return param_1;
    }
    if ((longlong)param_1 < 0) {
      DAT_805719c0 = 0x21;
      return (double)DAT_80570c00;
    }
  }
  iVar2 = (int)local_18 >> 0x14;
  if (iVar2 == 0) {
    iVar2 = 0;
    while( true ) {
      uVar6 = (uint)((ulonglong)param_1 >> 0x20);
      uVar3 = SUB84(param_1,0);
      if (uVar6 != 0) break;
      param_1 = (double)CONCAT44(uVar3 >> 0xb,uVar3 << 0x15);
      iVar2 = iVar2 + -0x15;
    }
    iVar5 = 0;
    for (; (uVar6 & 0x100000) == 0; uVar6 = uVar6 << 1) {
      iVar5 = iVar5 + 1;
    }
    iVar2 = iVar2 - (iVar5 + -1);
    param_1 = (double)CONCAT44(uVar6 | uVar3 >> 0x20 - iVar5,uVar3 << iVar5);
  }
  uVar6 = SUB84(param_1,0);
  uVar3 = (uint)((ulonglong)param_1 >> 0x20) & 0xfffff | 0x100000;
  if ((iVar2 - 0x3ffU & 1) != 0) {
    uVar3 = uVar3 * 2 - ((int)uVar6 >> 0x1f);
    uVar6 = uVar6 * 2;
  }
  iVar4 = uVar3 * 2 - ((int)uVar6 >> 0x1f);
  uVar7 = 0;
  iVar5 = 0;
  uVar8 = 0;
  uVar10 = 0;
  for (uVar3 = 0x200000; uVar1 = uVar6 * 2, uVar3 != 0; uVar3 = uVar3 >> 1) {
    iVar9 = iVar5 + uVar3;
    if (iVar9 <= iVar4) {
      iVar5 = iVar9 + uVar3;
      iVar4 = iVar4 - iVar9;
      uVar10 = uVar10 + uVar3;
    }
    iVar4 = ((uVar6 & 0x7fffffff) >> 0x1e) + iVar4 * 2;
    uVar6 = uVar1;
  }
  for (uVar6 = 0x80000000; uVar6 != 0; uVar6 = uVar6 >> 1) {
    uVar3 = uVar7 + uVar6;
    iVar9 = iVar5;
    if ((iVar5 < iVar4) || ((iVar5 == iVar4 && (uVar3 <= uVar1)))) {
      uVar7 = uVar3 + uVar6;
      if (((uVar3 & 0x80000000) == 0x80000000) && ((uVar7 & 0x80000000) == 0)) {
        iVar9 = iVar5 + 1;
      }
      iVar4 = iVar4 - iVar5;
      if (uVar1 < uVar3) {
        iVar4 = iVar4 + -1;
      }
      uVar1 = uVar1 - uVar3;
      uVar8 = uVar8 + uVar6;
    }
    iVar4 = iVar4 * 2 - ((int)uVar1 >> 0x1f);
    uVar1 = uVar1 * 2;
    iVar5 = iVar9;
  }
  if (iVar4 != 0 || uVar1 != 0) {
    if (uVar8 == 0xffffffff) {
      uVar8 = 0;
      uVar10 = uVar10 + 1;
    }
    else {
      uVar8 = uVar8 + (uVar8 & 1);
    }
  }
  uVar8 = uVar8 >> 1;
  if ((uVar10 & 1) == 1) {
    uVar8 = uVar8 | 0x80000000;
  }
  local_10 = (double)CONCAT44(((int)uVar10 >> 1) + 0x3fe00000 +
                              ((iVar2 + -0x3ff) * 0x80000 & 0xfff00000U),uVar8);
  return local_10;
}



// ===== 80262ec0 thunk_FUN_80262c78 =====

/* WARNING: Removing unreachable block (ram,0x80262e68) */
/* WARNING: Removing unreachable block (ram,0x80262e70) */
/* WARNING: Removing unreachable block (ram,0x80262e74) */

double thunk_FUN_80262c78(double param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  
  uStack_18 = (uint)((ulonglong)param_1 >> 0x20);
  iStack_14 = SUB84(param_1,0);
  if ((uStack_18 & 0x7ff00000) == 0x7ff00000) {
    DAT_805719c0 = 0x21;
    return param_1 + param_1 * param_1;
  }
  if ((longlong)param_1 < 0x100000000) {
    if (iStack_14 == 0 && ((ulonglong)param_1 & 0x7fffffff00000000) == 0) {
      return param_1;
    }
    if ((longlong)param_1 < 0) {
      DAT_805719c0 = 0x21;
      return (double)DAT_80570c00;
    }
  }
  iVar2 = (int)uStack_18 >> 0x14;
  if (iVar2 == 0) {
    iVar2 = 0;
    while( true ) {
      uVar6 = (uint)((ulonglong)param_1 >> 0x20);
      uVar3 = SUB84(param_1,0);
      if (uVar6 != 0) break;
      param_1 = (double)CONCAT44(uVar3 >> 0xb,uVar3 << 0x15);
      iVar2 = iVar2 + -0x15;
    }
    iVar5 = 0;
    for (; (uVar6 & 0x100000) == 0; uVar6 = uVar6 << 1) {
      iVar5 = iVar5 + 1;
    }
    iVar2 = iVar2 - (iVar5 + -1);
    param_1 = (double)CONCAT44(uVar6 | uVar3 >> 0x20 - iVar5,uVar3 << iVar5);
  }
  uVar6 = SUB84(param_1,0);
  uVar3 = (uint)((ulonglong)param_1 >> 0x20) & 0xfffff | 0x100000;
  if ((iVar2 - 0x3ffU & 1) != 0) {
    uVar3 = uVar3 * 2 - ((int)uVar6 >> 0x1f);
    uVar6 = uVar6 * 2;
  }
  iVar4 = uVar3 * 2 - ((int)uVar6 >> 0x1f);
  uVar7 = 0;
  iVar5 = 0;
  uVar8 = 0;
  uVar10 = 0;
  for (uVar3 = 0x200000; uVar1 = uVar6 * 2, uVar3 != 0; uVar3 = uVar3 >> 1) {
    iVar9 = iVar5 + uVar3;
    if (iVar9 <= iVar4) {
      iVar5 = iVar9 + uVar3;
      iVar4 = iVar4 - iVar9;
      uVar10 = uVar10 + uVar3;
    }
    iVar4 = ((uVar6 & 0x7fffffff) >> 0x1e) + iVar4 * 2;
    uVar6 = uVar1;
  }
  for (uVar6 = 0x80000000; uVar6 != 0; uVar6 = uVar6 >> 1) {
    uVar3 = uVar7 + uVar6;
    iVar9 = iVar5;
    if ((iVar5 < iVar4) || ((iVar5 == iVar4 && (uVar3 <= uVar1)))) {
      uVar7 = uVar3 + uVar6;
      if (((uVar3 & 0x80000000) == 0x80000000) && ((uVar7 & 0x80000000) == 0)) {
        iVar9 = iVar5 + 1;
      }
      iVar4 = iVar4 - iVar5;
      if (uVar1 < uVar3) {
        iVar4 = iVar4 + -1;
      }
      uVar1 = uVar1 - uVar3;
      uVar8 = uVar8 + uVar6;
    }
    iVar4 = iVar4 * 2 - ((int)uVar1 >> 0x1f);
    uVar1 = uVar1 * 2;
    iVar5 = iVar9;
  }
  if (iVar4 != 0 || uVar1 != 0) {
    if (uVar8 == 0xffffffff) {
      uVar8 = 0;
      uVar10 = uVar10 + 1;
    }
    else {
      uVar8 = uVar8 + (uVar8 & 1);
    }
  }
  uVar8 = uVar8 >> 1;
  if ((uVar10 & 1) == 1) {
    uVar8 = uVar8 | 0x80000000;
  }
  uStack_10 = (double)CONCAT44(((int)uVar10 >> 1) + 0x3fe00000 +
                               ((iVar2 + -0x3ff) * 0x80000 & 0xfff00000U),uVar8);
  return uStack_10;
}



// ===== 80262ec4 FUN_80262ec4 =====

void FUN_80262ec4(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 == 1) {
    if ((*param_2 == 0) || ((param_2[3] & 0x10U) != 0)) {
      FUN_8022c640(0x80000);
    }
    else {
      FUN_8022c6c0(0x80000);
    }
  }
  else if (param_1 < 1) {
    if (-1 < param_1) {
      if (((*param_2 == 0) && (DAT_80500ab0 == 0)) || ((param_2[3] & 0x10U) != 0)) {
        FUN_8022c640(0x410000);
      }
      else {
        FUN_8022c6c0(0x410000);
      }
    }
  }
  else if (param_1 < 3) {
    iVar1 = FUN_8022c310(0x19);
    if ((iVar1 == 0) || ((param_2[3] & 0x10U) != 0)) {
      FUN_8022c640(0x40);
    }
    else {
      FUN_8022c6c0(0x40);
    }
  }
  return;
}



// ===== 80262fb4 FUN_80262fb4 =====

void FUN_80262fb4(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  
  uVar10 = FUN_80255a04();
  iVar4 = (int)((ulonglong)uVar10 >> 0x20);
  pbVar7 = (byte *)uVar10;
  iVar1 = iVar4 * 0x40;
  FUN_8022c2b0();
  if (((*(uint *)(&DAT_80500a3c + iVar1) & 3) == 0) && ((*(uint *)(&DAT_80500a3c + iVar1) & 4) != 0)
     ) {
    *(int *)(&DAT_80500a34 + iVar1) = param_5;
    if (param_5 != 0) {
      *(uint *)(&DAT_cd006800 + iVar4 * 0x14) = *(uint *)(&DAT_cd006800 + iVar4 * 0x14) & 0x7f5 | 8;
      FUN_8022c6c0(0x200000 >> iVar4 * 3);
    }
    *(uint *)(&DAT_80500a3c + iVar1) = *(uint *)(&DAT_80500a3c + iVar1) | 2;
    if (param_4 != 0) {
      uVar3 = 0;
      iVar8 = 0;
      if (0 < (int)param_3) {
        if (8 < (int)param_3) {
          bVar2 = false;
          if ((-1 < (int)param_3) && ((int)param_3 < 0x7fffffff)) {
            bVar2 = true;
          }
          if ((bVar2) && (uVar9 = param_3 - 1 >> 3, pbVar5 = pbVar7, 0 < (int)(param_3 - 8))) {
            do {
              uVar3 = uVar3 | (uint)*pbVar5 << (3 - iVar8) * 8 |
                      (uint)pbVar5[1] << (3 - (iVar8 + 1)) * 8 |
                      (uint)pbVar5[2] << (3 - (iVar8 + 2)) * 8 | (uint)pbVar5[3] << iVar8 * -8 |
                      (uint)pbVar5[4] << (3 - (iVar8 + 4)) * 8 |
                      (uint)pbVar5[5] << (3 - (iVar8 + 5)) * 8 |
                      (uint)pbVar5[6] << (3 - (iVar8 + 6)) * 8 |
                      (uint)pbVar5[7] << (3 - (iVar8 + 7)) * 8;
              pbVar5 = pbVar5 + 8;
              iVar8 = iVar8 + 8;
              uVar9 = uVar9 - 1;
            } while (uVar9 != 0);
          }
        }
        pbVar5 = pbVar7 + iVar8;
        iVar6 = param_3 - iVar8;
        if (iVar8 < (int)param_3) {
          do {
            uVar3 = uVar3 | (uint)*pbVar5 << (3 - iVar8) * 8;
            pbVar5 = pbVar5 + 1;
            iVar8 = iVar8 + 1;
            iVar6 = iVar6 + -1;
          } while (iVar6 != 0);
        }
      }
      *(uint *)(iVar4 * 0x14 + -0x32ff97f0) = uVar3;
    }
    *(byte **)(&DAT_80500a44 + iVar1) = pbVar7;
    *(uint *)(&DAT_80500a40 + iVar1) = param_3 & (int)(param_4 - 1U | 1U - param_4) >> 0x1f;
    *(uint *)(&DAT_cd00680c + iVar4 * 0x14) = param_4 << 2 | 1U | (param_3 - 1) * 0x10;
    FUN_8022c2d8();
  }
  else {
    FUN_8022c2d8();
  }
  FUN_80255a50();
  return;
}



// ===== 80263230 FUN_80263230 =====

void FUN_80263230(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  iVar3 = (int)uVar5;
  for (; param_3 != 0; param_3 = param_3 - uVar4) {
    uVar4 = 4;
    if ((int)param_3 < 4) {
      uVar4 = param_3;
    }
    iVar2 = FUN_80262fb4(iVar1,iVar3,uVar4,param_4,0);
    if ((iVar2 == 0) || (iVar2 = FUN_802633cc(iVar1), iVar2 == 0)) break;
    iVar3 = iVar3 + uVar4;
  }
  FUN_80255a58();
  return;
}



// ===== 802632d4 FUN_802632d4 =====

void FUN_802632d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_80255a04();
  iVar2 = (int)((ulonglong)uVar3 >> 0x20);
  iVar1 = iVar2 * 0x40;
  FUN_8022c2b0();
  if (((*(uint *)(&DAT_80500a3c + iVar1) & 3) == 0) && ((*(uint *)(&DAT_80500a3c + iVar1) & 4) != 0)
     ) {
    *(int *)(&DAT_80500a34 + iVar1) = param_5;
    if (param_5 != 0) {
      *(uint *)(&DAT_cd006800 + iVar2 * 0x14) = *(uint *)(&DAT_cd006800 + iVar2 * 0x14) & 0x7f5 | 8;
      FUN_8022c6c0(0x200000 >> iVar2 * 3);
    }
    *(uint *)(&DAT_80500a3c + iVar1) = *(uint *)(&DAT_80500a3c + iVar1) | 1;
    iVar2 = iVar2 * 0x14;
    *(uint *)(iVar2 + -0x32ff97fc) = (uint)uVar3 & 0xffffffe0;
    *(undefined4 *)(iVar2 + -0x32ff97f8) = param_3;
    *(uint *)(&DAT_cd00680c + iVar2) = param_4 << 2 | 3;
    FUN_8022c2d8();
  }
  else {
    FUN_8022c2d8();
  }
  FUN_80255a50();
  return;
}



// ===== 802633cc FUN_802633cc =====

undefined4 FUN_802633cc(int param_1)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  
  iVar1 = param_1 * 0x40;
  uVar8 = 0;
  iVar9 = param_1 * 0x14;
  do {
    if ((*(uint *)(&DAT_80500a3c + iVar1) & 4) == 0) {
      return 0;
    }
  } while ((*(uint *)(&DAT_cd00680c + iVar9) & 1) != 0);
  FUN_8022c2b0();
  if ((*(uint *)(&DAT_80500a3c + iVar1) & 4) != 0) {
    if ((*(uint *)(&DAT_80500a3c + iVar1) & 3) != 0) {
      if ((*(uint *)(&DAT_80500a3c + iVar1) & 2) != 0) {
        iVar6 = *(int *)(&DAT_80500a40 + iVar1);
        if (iVar6 != 0) {
          puVar5 = *(undefined1 **)(&DAT_80500a44 + iVar1);
          uVar3 = *(uint *)(iVar9 + -0x32ff97f0);
          iVar4 = 0;
          if (0 < iVar6) {
            if (8 < iVar6) {
              bVar2 = false;
              if ((-1 < iVar6) && (iVar6 < 0x7fffffff)) {
                bVar2 = true;
              }
              if ((bVar2) && (uVar10 = iVar6 - 1U >> 3, 0 < iVar6 + -8)) {
                do {
                  *puVar5 = (char)(uVar3 >> (3 - iVar4) * 8);
                  puVar5[1] = (char)(uVar3 >> (3 - (iVar4 + 1)) * 8);
                  puVar5[2] = (char)(uVar3 >> (3 - (iVar4 + 2)) * 8);
                  puVar5[3] = (char)(uVar3 >> iVar4 * -8);
                  puVar5[4] = (char)(uVar3 >> (3 - (iVar4 + 4)) * 8);
                  puVar5[5] = (char)(uVar3 >> (3 - (iVar4 + 5)) * 8);
                  puVar5[6] = (char)(uVar3 >> (3 - (iVar4 + 6)) * 8);
                  puVar5[7] = (char)(uVar3 >> (3 - (iVar4 + 7)) * 8);
                  puVar5 = puVar5 + 8;
                  iVar4 = iVar4 + 8;
                  uVar10 = uVar10 - 1;
                } while (uVar10 != 0);
              }
            }
            iVar7 = iVar6 - iVar4;
            if (iVar4 < iVar6) {
              do {
                *puVar5 = (char)(uVar3 >> (3 - iVar4) * 8);
                puVar5 = puVar5 + 1;
                iVar4 = iVar4 + 1;
                iVar7 = iVar7 + -1;
              } while (iVar7 != 0);
            }
          }
        }
      }
      *(uint *)(&DAT_80500a3c + iVar1) = *(uint *)(&DAT_80500a3c + iVar1) & 0xfffffffc;
    }
    uVar3 = FUN_80226600();
    if (((((uVar3 != 0xff) || (uVar3 = FUN_80225448(), (uVar3 & 0xf0000000) == 0x20000000)) ||
         (*(int *)(&DAT_80500a40 + iVar1) != 4)) ||
        (((*(uint *)(&DAT_cd006800 + iVar9) & 0x70) != 0 ||
         (((*(int *)(iVar9 + -0x32ff97f0) != 0x1010000 &&
           (*(int *)(iVar9 + -0x32ff97f0) != 0x5070000)) &&
          (*(int *)(iVar9 + -0x32ff97f0) != 0x4220001)))))) || (DAT_800030e6 == -0x7e00)) {
      uVar8 = 1;
    }
  }
  FUN_8022c2d8();
  return uVar8;
}



// ===== 80263648 FUN_80263648 =====

void FUN_80263648(void)

{
  int iVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_80255a08();
  iVar1 = (int)((ulonglong)uVar2 >> 0x20);
  FUN_8022c2b0();
  *(int *)(&DAT_80500a30 + iVar1 * 0x40) = (int)uVar2;
  if (iVar1 == 2) {
    FUN_80262ec4(0,(int *)&DAT_80500a30);
  }
  else {
    FUN_80262ec4(iVar1,(int *)(&DAT_80500a30 + iVar1 * 0x40));
  }
  FUN_8022c2d8();
  FUN_80255a54();
  return;
}



// ===== 802636cc FUN_802636cc =====

undefined4 FUN_802636cc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  
  if (param_1 == 2) {
    uVar1 = 1;
  }
  else {
    uVar1 = 1;
    FUN_8022c2b0();
    iVar2 = param_1 * 0x14;
    uVar3 = *(uint *)(&DAT_cd006800 + iVar2);
    if ((*(uint *)(&DAT_80500a3c + param_1 * 0x40) & 8) == 0) {
      if ((uVar3 & 0x800) != 0) {
        *(uint *)(&DAT_cd006800 + iVar2) = *(uint *)(&DAT_cd006800 + iVar2) & 0x7f5 | 0x800;
        (&DAT_80500a50)[param_1 * 0x10] = 0;
        (&DAT_800030c0)[param_1] = 0;
      }
      if ((uVar3 & 0x1000) == 0) {
        (&DAT_80500a50)[param_1 * 0x10] = 0;
        (&DAT_800030c0)[param_1] = 0;
        uVar1 = 0;
      }
      else {
        uVar4 = FUN_8023029c();
        uVar4 = FUN_80255b5c((uint)((ulonglong)uVar4 >> 0x20),(uint)uVar4,0,DAT_800000f8 / 4000);
        uVar4 = FUN_80255b5c((uint)((ulonglong)uVar4 >> 0x20),(uint)uVar4,0,100);
        iVar2 = (int)uVar4 + 1;
        if ((&DAT_800030c0)[param_1] == 0) {
          (&DAT_800030c0)[param_1] = iVar2;
        }
        if (iVar2 - (&DAT_800030c0)[param_1] < 3) {
          uVar1 = 0;
        }
      }
    }
    else if (((uVar3 & 0x1000) == 0) || ((uVar3 & 0x800) != 0)) {
      (&DAT_80500a50)[param_1 * 0x10] = 0;
      (&DAT_800030c0)[param_1] = 0;
      uVar1 = 0;
    }
    FUN_8022c2d8();
  }
  return uVar1;
}



// ===== 8026384c FUN_8026384c =====

void FUN_8026384c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  int aiStack_28 [10];
  
  uVar4 = FUN_80255a0c();
  iVar2 = (int)((ulonglong)uVar4 >> 0x20);
  iVar1 = iVar2 * 0x40;
  iVar3 = FUN_802636cc(iVar2);
  if ((iVar3 != 0) && ((&DAT_80500a50)[iVar2 * 0x10] == 0)) {
    FUN_802643ac(iVar2,0,aiStack_28);
  }
  FUN_8022c2b0();
  if ((&DAT_80500a50)[iVar2 * 0x10] == 0) {
    FUN_8022c2d8();
  }
  else {
    FUN_8022c2b0();
    if (((*(uint *)(&DAT_80500a3c + iVar1) & 8) == 0) && (iVar3 = FUN_802636cc(iVar2), iVar3 != 0))
    {
      *(uint *)(&DAT_cd006800 + iVar2 * 0x14) = *(uint *)(&DAT_cd006800 + iVar2 * 0x14) & 0x7f5 | 2;
      *(int *)(&DAT_80500a38 + iVar1) = (int)uVar4;
      FUN_8022c6c0(0x100000 >> iVar2 * 3);
      *(uint *)(&DAT_80500a3c + iVar1) = *(uint *)(&DAT_80500a3c + iVar1) | 8;
      FUN_8022c2d8();
    }
    else {
      FUN_8022c2d8();
    }
    FUN_8022c2d8();
  }
  FUN_80255a58();
  return;
}



// ===== 80263964 FUN_80263964 =====

undefined4 FUN_80263964(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1 * 0x40;
  FUN_8022c2b0();
  if ((*(uint *)(&DAT_80500a3c + iVar1) & 8) == 0) {
    FUN_8022c2d8();
    uVar2 = 1;
  }
  else if (((*(uint *)(&DAT_80500a3c + iVar1) & 0x10) == 0) ||
          (*(int *)(&DAT_80500a48 + iVar1) != 0)) {
    *(uint *)(&DAT_80500a3c + iVar1) = *(uint *)(&DAT_80500a3c + iVar1) & 0xfffffff7;
    FUN_8022c640(0x500000 >> param_1 * 3);
    FUN_8022c2d8();
    uVar2 = 1;
  }
  else {
    FUN_8022c2d8();
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 80263a1c FUN_80263a1c =====

void FUN_80263a1c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  
  lVar5 = FUN_80255a0c();
  iVar2 = (int)((ulonglong)lVar5 >> 0x20);
  iVar4 = (int)lVar5;
  iVar1 = iVar2 * 0x40;
  FUN_8022c2b0();
  if (((*(uint *)(&DAT_80500a3c + iVar1) & 4) == 0) &&
     ((iVar2 == 2 ||
      ((((iVar4 != 0 || ((*(uint *)(&DAT_80500a3c + iVar1) & 8) != 0)) ||
        (iVar3 = FUN_802636cc(iVar2), iVar3 != 0)) &&
       (((*(uint *)(&DAT_80500a3c + iVar1) & 0x10) != 0 &&
        (*(int *)(&DAT_80500a48 + iVar1) == iVar4)))))))) {
    *(uint *)(&DAT_80500a3c + iVar1) = *(uint *)(&DAT_80500a3c + iVar1) | 4;
    *(uint *)(&DAT_cd006800 + iVar2 * 0x14) =
         *(uint *)(&DAT_cd006800 + iVar2 * 0x14) & 0x405 | param_3 << 4 | (1 << iVar4) << 7;
    if ((*(uint *)(&DAT_80500a3c + iVar1) & 8) != 0) {
      if (iVar2 == 1) {
        FUN_8022c640(0x20000);
      }
      else if ((lVar5 < 0x100000000) && (-1 < lVar5)) {
        FUN_8022c640(0x100000);
      }
    }
    FUN_8022c2d8();
  }
  else {
    FUN_8022c2d8();
  }
  FUN_80255a58();
  return;
}



// ===== 80263b4c FUN_80263b4c =====

uint FUN_80263b4c(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = param_1 * 0x40;
  FUN_8022c2b0();
  if ((*(uint *)(&DAT_80500a3c + iVar1) & 4) == 0) {
    FUN_8022c2d8();
    uVar2 = 0;
  }
  else {
    *(uint *)(&DAT_80500a3c + iVar1) = *(uint *)(&DAT_80500a3c + iVar1) & 0xfffffffb;
    uVar2 = *(uint *)(&DAT_cd006800 + param_1 * 0x14);
    *(uint *)(&DAT_cd006800 + param_1 * 0x14) = uVar2 & 0x405;
    if ((*(uint *)(&DAT_80500a3c + iVar1) & 8) != 0) {
      if (param_1 == 1) {
        FUN_8022c6c0(0x20000);
      }
      else if ((param_1 < 1) && (-1 < param_1)) {
        FUN_8022c6c0(0x100000);
      }
    }
    FUN_8022c2d8();
    if ((param_1 == 2) || ((uVar2 & 0x80) == 0)) {
      uVar2 = 1;
    }
    else {
      uVar2 = FUN_802636cc(param_1);
      uVar2 = (-uVar2 | uVar2) >> 0x1f;
    }
  }
  return uVar2;
}



// ===== 80263c4c FUN_80263c4c =====

void FUN_80263c4c(int param_1,uint param_2)

{
  int iVar1;
  code *pcVar2;
  undefined1 auStack_2d8 [716];
  
  iVar1 = (param_1 + -9) / 3;
  *(uint *)(&DAT_cd006800 + iVar1 * 0x14) = *(uint *)(&DAT_cd006800 + iVar1 * 0x14) & 0x7f5 | 2;
  pcVar2 = *(code **)(&DAT_80500a30 + iVar1 * 0x40);
  if (pcVar2 != (code *)0x0) {
    FUN_80228148((int)auStack_2d8);
    FUN_80227f20((uint)auStack_2d8);
    (*pcVar2)(iVar1,param_2);
    FUN_80228148((int)auStack_2d8);
    FUN_80227f20(param_2);
  }
  return;
}



// ===== 80263d04 FUN_80263d04 =====

void FUN_80263d04(void)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  code *pcVar9;
  uint uVar10;
  undefined8 uVar11;
  undefined1 auStack_2e8 [744];
  
  uVar11 = FUN_80255a0c();
  iVar5 = (int)((ulonglong)uVar11 >> 0x20);
  iVar3 = (iVar5 + -10) / 3;
  iVar1 = iVar3 * 0x40;
  FUN_8022c640(0x80000000 >> iVar5);
  iVar5 = iVar3 * 0x14;
  *(uint *)(&DAT_cd006800 + iVar5) = *(uint *)(&DAT_cd006800 + iVar5) & 0x7f5 | 8;
  pcVar9 = *(code **)(&DAT_80500a34 + iVar1);
  if (pcVar9 != (code *)0x0) {
    *(undefined4 *)(&DAT_80500a34 + iVar1) = 0;
    if ((*(uint *)(&DAT_80500a3c + iVar1) & 3) != 0) {
      if ((*(uint *)(&DAT_80500a3c + iVar1) & 2) != 0) {
        iVar7 = *(int *)(&DAT_80500a40 + iVar1);
        if (iVar7 != 0) {
          puVar6 = *(undefined1 **)(&DAT_80500a44 + iVar1);
          uVar4 = *(uint *)(iVar5 + -0x32ff97f0);
          iVar5 = 0;
          if (0 < iVar7) {
            if (8 < iVar7) {
              bVar2 = false;
              if ((-1 < iVar7) && (iVar7 < 0x7fffffff)) {
                bVar2 = true;
              }
              if ((bVar2) && (uVar10 = iVar7 - 1U >> 3, 0 < iVar7 + -8)) {
                do {
                  *puVar6 = (char)(uVar4 >> (3 - iVar5) * 8);
                  puVar6[1] = (char)(uVar4 >> (3 - (iVar5 + 1)) * 8);
                  puVar6[2] = (char)(uVar4 >> (3 - (iVar5 + 2)) * 8);
                  puVar6[3] = (char)(uVar4 >> iVar5 * -8);
                  puVar6[4] = (char)(uVar4 >> (3 - (iVar5 + 4)) * 8);
                  puVar6[5] = (char)(uVar4 >> (3 - (iVar5 + 5)) * 8);
                  puVar6[6] = (char)(uVar4 >> (3 - (iVar5 + 6)) * 8);
                  puVar6[7] = (char)(uVar4 >> (3 - (iVar5 + 7)) * 8);
                  puVar6 = puVar6 + 8;
                  iVar5 = iVar5 + 8;
                  uVar10 = uVar10 - 1;
                } while (uVar10 != 0);
              }
            }
            iVar8 = iVar7 - iVar5;
            if (iVar5 < iVar7) {
              do {
                *puVar6 = (char)(uVar4 >> (3 - iVar5) * 8);
                puVar6 = puVar6 + 1;
                iVar5 = iVar5 + 1;
                iVar8 = iVar8 + -1;
              } while (iVar8 != 0);
            }
          }
        }
      }
      *(uint *)(&DAT_80500a3c + iVar1) = *(uint *)(&DAT_80500a3c + iVar1) & 0xfffffffc;
    }
    FUN_80228148((int)auStack_2e8);
    FUN_80227f20((uint)auStack_2e8);
    (*pcVar9)(iVar3,(uint)uVar11);
    FUN_80228148((int)auStack_2e8);
    FUN_80227f20((uint)uVar11);
  }
  FUN_80255a58();
  return;
}



// ===== 80263f1c FUN_80263f1c =====

void FUN_80263f1c(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined1 auStack_2d8 [712];
  
  iVar2 = (param_1 + -0xb) / 3;
  FUN_8022c640(0x500000 >> iVar2 * 3);
  iVar1 = iVar2 * 0x40;
  pcVar3 = *(code **)(&DAT_80500a38 + iVar1);
  *(uint *)(&DAT_80500a3c + iVar1) = *(uint *)(&DAT_80500a3c + iVar1) & 0xfffffff7;
  if (pcVar3 != (code *)0x0) {
    FUN_80228148((int)auStack_2d8);
    FUN_80227f20((uint)auStack_2d8);
    *(undefined4 *)(&DAT_80500a38 + iVar1) = 0;
    (*pcVar3)(iVar2,param_2);
    FUN_80228148((int)auStack_2d8);
    FUN_80227f20(param_2);
  }
  return;
}



// ===== 80263fec FUN_80263fec =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80263fec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined4 extraout_r4;
  undefined4 uVar2;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  int *piVar3;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar4;
  undefined8 extraout_f1;
  undefined8 uVar5;
  int iStackY_1c;
  int in_stack_ffffffe8;
  
  do {
    do {
    } while ((_DAT_cd00680c & 1) == 1);
  } while (((_DAT_cd006820 & 1) == 1) || ((_DAT_cd006834 & 1) == 1));
  FUN_8022c640(0x7f8000);
  _DAT_cd006814 = 0;
  _DAT_cd006828 = 0;
  _DAT_cd006800 = 0x2000;
  FUN_8022c2fc(9,FUN_80263c4c);
  FUN_8022c2fc(10,FUN_80263d04);
  FUN_8022c2fc(0xb,FUN_80263f1c);
  FUN_8022c2fc(0xc,FUN_80263c4c);
  FUN_8022c2fc(0xd,FUN_80263d04);
  FUN_8022c2fc(0xe,FUN_80263f1c);
  FUN_8022c2fc(0xf,FUN_80263c4c);
  FUN_8022c2fc(0x10,FUN_80263d04);
  piVar3 = &DAT_805719e8;
  uVar4 = FUN_802643ac(0,2,&DAT_805719e8);
  if (DAT_80571448 == 0) {
    piVar3 = (int *)((int)register0x00000004 + -0x18);
    iVar1 = FUN_802643ac(0,0,piVar3);
    if ((iVar1 == 0) || (in_stack_ffffffe8 != 0x7010000)) {
      piVar3 = (int *)((int)register0x00000004 + -0x18);
      uVar5 = FUN_802643ac(1,0,piVar3);
      uVar2 = (undefined4)uVar5;
      uVar4 = extraout_f1;
      if (((int)((ulonglong)uVar5 >> 0x20) != 0) && (in_stack_ffffffe8 == 0x7010000)) {
        uVar4 = FUN_802648d0(0,2);
        uVar2 = extraout_r4_01;
      }
    }
    else {
      uVar4 = FUN_802648d0(1,0);
      uVar2 = extraout_r4_00;
    }
  }
  else {
    DAT_800030c4 = 0;
    DAT_800030c0 = 0;
    DAT_80500a90 = 0;
    DAT_80500a50 = 0;
    uVar2 = extraout_r4;
    FUN_802636cc(0);
    FUN_802636cc(1);
  }
  FUN_80226610(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80570c10,uVar2,
               piVar3,in_r6,in_r7,in_r8,in_r9,in_r10,in_stack_ffffffe8);
  return;
}



// ===== 802641b0 FUN_802641b0 =====

void FUN_802641b0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a0c();
  iVar6 = (int)((ulonglong)uVar7 >> 0x20);
  iVar3 = (int)uVar7;
  iVar1 = iVar6 * 0x40;
  piVar5 = (int *)(&DAT_80500a30 + iVar1);
  FUN_8022c2b0();
  if ((*(uint *)(&DAT_80500a3c + iVar1) & 0x10) == 0) {
    *(uint *)(&DAT_80500a3c + iVar1) = *(uint *)(&DAT_80500a3c + iVar1) | 0x10;
    *(int *)(&DAT_80500a48 + iVar1) = iVar3;
    FUN_80262ec4(iVar6,piVar5);
    FUN_8022c2d8();
  }
  else {
    if (param_3 != 0) {
      iVar4 = *(int *)(&DAT_80500a54 + iVar1);
      piVar2 = piVar5;
      iVar6 = iVar4;
      if (0 < iVar4) {
        do {
          if (iVar3 == piVar2[10]) {
            FUN_8022c2d8();
            goto LAB_80264294;
          }
          piVar2 = piVar2 + 2;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      piVar5[iVar4 * 2 + 0xb] = param_3;
      piVar5[*(int *)(&DAT_80500a54 + iVar1) * 2 + 10] = iVar3;
      *(int *)(&DAT_80500a54 + iVar1) = *(int *)(&DAT_80500a54 + iVar1) + 1;
    }
    FUN_8022c2d8();
  }
LAB_80264294:
  FUN_80255a58();
  return;
}



// ===== 802642ac FUN_802642ac =====

undefined4 FUN_802642ac(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  
  iVar1 = param_1 * 0x40;
  FUN_8022c2b0();
  if ((*(uint *)(&DAT_80500a3c + iVar1) & 0x10) == 0) {
    FUN_8022c2d8();
    uVar3 = 0;
  }
  else {
    *(uint *)(&DAT_80500a3c + iVar1) = *(uint *)(&DAT_80500a3c + iVar1) & 0xffffffef;
    FUN_80262ec4(param_1,(int *)(&DAT_80500a30 + iVar1));
    if (0 < *(int *)(&DAT_80500a54 + iVar1)) {
      pcVar4 = *(code **)(&DAT_80500a5c + iVar1);
      iVar2 = *(int *)(&DAT_80500a54 + iVar1) + -1;
      *(int *)(&DAT_80500a54 + iVar1) = iVar2;
      if (0 < iVar2) {
        FUN_802591b4((uint)(&DAT_80500a58 + iVar1),(uint)(&DAT_80500a60 + iVar1),
                     *(int *)(&DAT_80500a54 + iVar1) << 3);
      }
      (*pcVar4)(param_1,0);
    }
    FUN_8022c2d8();
    uVar3 = 1;
  }
  return uVar3;
}



// ===== 80264384 FUN_80264384 =====

void FUN_80264384(undefined4 param_1)

{
  int aiStack_8 [2];
  
  FUN_802643ac(param_1,0,aiStack_8);
  return;
}



// ===== 802643ac FUN_802643ac =====

void FUN_802643ac(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  code *pcVar13;
  int unaff_r31;
  longlong lVar14;
  undefined4 local_38 [14];
  
  lVar14 = FUN_802559fc();
  iVar7 = (int)((ulonglong)lVar14 >> 0x20);
  iVar11 = (int)lVar14;
  iVar1 = iVar7 * 0x40;
  if ((lVar14 == 2) && (DAT_805719e8 != 0)) {
    *param_3 = DAT_805719e8;
    goto LAB_80264740;
  }
  if ((lVar14 < 0x200000000) && (iVar11 == 0)) {
    iVar8 = FUN_802636cc(iVar7);
    if (iVar8 == 0) goto LAB_80264740;
    if ((&DAT_80500a50)[iVar7 * 0x10] == (&DAT_800030c0)[iVar7]) {
      *param_3 = *(int *)(&DAT_80500a4c + iVar1);
      goto LAB_80264740;
    }
    FUN_8022c2b0();
    if (((*(uint *)(&DAT_80500a3c + iVar1) & 8) == 0) && (iVar8 = FUN_802636cc(iVar7), iVar8 != 0))
    {
      *(uint *)(&DAT_cd006800 + iVar7 * 0x14) = *(uint *)(&DAT_cd006800 + iVar7 * 0x14) & 0x7f5 | 2;
      *(undefined4 *)(&DAT_80500a38 + iVar1) = 0;
      FUN_8022c6c0(0x100000 >> iVar7 * 3);
      *(uint *)(&DAT_80500a3c + iVar1) = *(uint *)(&DAT_80500a3c + iVar1) | 8;
      FUN_8022c2d8();
      bVar2 = true;
    }
    else {
      FUN_8022c2d8();
      bVar2 = false;
    }
    if (!bVar2) goto LAB_80264740;
    unaff_r31 = (&DAT_800030c0)[iVar7];
  }
  FUN_8022c2b0();
  uVar12 = 0;
  if ((lVar14 < 0x200000000) && (iVar11 == 0)) {
    uVar12 = 1;
  }
  uVar9 = FUN_802641b0(iVar7,iVar11,(int)(-uVar12 | uVar12) >> 0x1f & 0x80264384);
  uVar12 = countLeadingZeros(uVar9);
  uVar12 = uVar12 >> 5;
  if (uVar12 == 0) {
    uVar9 = FUN_80263a1c(iVar7,iVar11,0);
    uVar3 = countLeadingZeros(uVar9);
    uVar12 = uVar3 >> 5;
    if (uVar12 == 0) {
      local_38[0] = 0;
      uVar9 = FUN_80262fb4(iVar7,local_38,2,1,0);
      uVar12 = countLeadingZeros(uVar9);
      uVar9 = FUN_802633cc(iVar7);
      uVar4 = countLeadingZeros(uVar9);
      uVar9 = FUN_80262fb4(iVar7,param_3,4,0,0);
      uVar5 = countLeadingZeros(uVar9);
      uVar9 = FUN_802633cc(iVar7);
      uVar6 = countLeadingZeros(uVar9);
      uVar10 = FUN_80263b4c(iVar7);
      uVar10 = countLeadingZeros(uVar10);
      uVar12 = (uVar3 | uVar12 | uVar4 | uVar5 | uVar6 | uVar10) >> 5;
    }
    FUN_8022c2b0();
    if ((*(uint *)(&DAT_80500a3c + iVar1) & 0x10) == 0) {
      FUN_8022c2d8();
    }
    else {
      *(uint *)(&DAT_80500a3c + iVar1) = *(uint *)(&DAT_80500a3c + iVar1) & 0xffffffef;
      FUN_80262ec4(iVar7,(int *)(&DAT_80500a30 + iVar1));
      if (0 < *(int *)(&DAT_80500a54 + iVar1)) {
        pcVar13 = *(code **)(&DAT_80500a5c + iVar1);
        iVar8 = *(int *)(&DAT_80500a54 + iVar1) + -1;
        *(int *)(&DAT_80500a54 + iVar1) = iVar8;
        if (0 < iVar8) {
          FUN_802591b4((uint)(&DAT_80500a58 + iVar1),(uint)(&DAT_80500a60 + iVar1),
                       *(int *)(&DAT_80500a54 + iVar1) << 3);
        }
        (*pcVar13)(iVar7,0);
      }
      FUN_8022c2d8();
    }
  }
  FUN_8022c2d8();
  if ((lVar14 < 0x200000000) && (iVar11 == 0)) {
    FUN_8022c2b0();
    if ((*(uint *)(&DAT_80500a3c + iVar1) & 8) == 0) {
      FUN_8022c2d8();
    }
    else if (((*(uint *)(&DAT_80500a3c + iVar1) & 0x10) == 0) ||
            (*(int *)(&DAT_80500a48 + iVar1) != 0)) {
      *(uint *)(&DAT_80500a3c + iVar1) = *(uint *)(&DAT_80500a3c + iVar1) & 0xfffffff7;
      FUN_8022c640(0x500000 >> iVar7 * 3);
      FUN_8022c2d8();
    }
    else {
      FUN_8022c2d8();
    }
    FUN_8022c2b0();
    if (uVar12 == 0 &&
        -1 < ((&DAT_800030c0)[iVar7] - unaff_r31 | unaff_r31 - (&DAT_800030c0)[iVar7])) {
      *(int *)(&DAT_80500a4c + iVar1) = *param_3;
      (&DAT_80500a50)[iVar7 * 0x10] = unaff_r31;
    }
    FUN_8022c2d8();
  }
  else {
    countLeadingZeros(uVar12);
  }
LAB_80264740:
  FUN_80255a48();
  return;
}



// ===== 80264758 FUN_80264758 =====

uint FUN_80264758(int param_1,int param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 local_18 [2];
  
  if (((param_1 != 2) && (param_2 == 0)) && (iVar5 = FUN_8026384c(), iVar5 == 0)) {
    return 0;
  }
  uVar6 = FUN_802641b0(param_1,param_2,0);
  uVar1 = countLeadingZeros(uVar6);
  uVar1 = uVar1 >> 5;
  if (uVar1 == 0) {
    uVar6 = FUN_80263a1c(param_1,param_2,0);
    uVar1 = countLeadingZeros(uVar6);
    uVar1 = uVar1 >> 5;
    if (uVar1 == 0) {
      local_18[0] = 0x20011300;
      uVar6 = FUN_80262fb4(param_1,local_18,4,1,0);
      uVar1 = countLeadingZeros(uVar6);
      uVar6 = FUN_802633cc(param_1);
      uVar2 = countLeadingZeros(uVar6);
      uVar6 = FUN_80262fb4(param_1,param_3,4,0,0);
      uVar3 = countLeadingZeros(uVar6);
      uVar6 = FUN_802633cc(param_1);
      uVar4 = countLeadingZeros(uVar6);
      uVar7 = FUN_80263b4c(param_1);
      uVar7 = countLeadingZeros(uVar7);
      uVar1 = (uVar1 | uVar2 | uVar3 | uVar4 | uVar7) >> 5;
    }
    FUN_802642ac(param_1);
  }
  if ((param_1 != 2) && (param_2 == 0)) {
    FUN_80263964(param_1);
  }
  if (uVar1 == 0) {
    uVar1 = (-*param_3 - 1U | *param_3 + 1U) >> 0x1f;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 802648d0 FUN_802648d0 =====

void FUN_802648d0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *local_18 [4];
  
  iVar2 = FUN_802643ac(param_1,param_2,(int *)local_18);
  if (iVar2 == 0) {
    return;
  }
  if (local_18[0] == (undefined4 *)0x1020000) {
    return;
  }
  if ((int)local_18[0] < 0x1020000) {
    if (local_18[0] == (undefined4 *)0x4) {
      return;
    }
    if ((int)local_18[0] < 4) {
      if (local_18[0] == (undefined4 *)&DAT_80000010) {
        return;
      }
      if ((int)local_18[0] < -0x7ffffff0) {
        if (local_18[0] == (undefined4 *)&DAT_80000008) {
          return;
        }
        if (-0x7ffffff9 < (int)local_18[0]) goto LAB_80264a44;
        puVar1 = (undefined4 *)&DAT_80000004;
      }
      else {
        if (local_18[0] == (undefined4 *)0xffffffff) {
          return;
        }
        if (-2 < (int)local_18[0]) goto LAB_80264a44;
        puVar1 = &DAT_80000020;
      }
      if (local_18[0] == puVar1) {
        return;
      }
    }
    else {
      if (local_18[0] == (undefined4 *)0x20) {
        return;
      }
      if ((int)local_18[0] < 0x20) {
        if (local_18[0] == (undefined4 *)0x10) {
          return;
        }
        if (((int)local_18[0] < 0x10) && (local_18[0] == (undefined4 *)0x8)) {
          return;
        }
      }
      else if (local_18[0] == (undefined4 *)0x1010000) {
        return;
      }
    }
  }
  else {
    if (local_18[0] == (undefined4 *)0x4040404) {
      return;
    }
    if ((int)local_18[0] < 0x4040404) {
      if (local_18[0] == (undefined4 *)0x4020100) {
        return;
      }
      if ((int)local_18[0] < 0x4020100) {
        if (local_18[0] == (undefined4 *)0x3010000) {
          return;
        }
        if (((int)local_18[0] < 0x3010000) && (local_18[0] == (undefined4 *)0x2020000)) {
          return;
        }
      }
      else {
        if (local_18[0] == (undefined4 *)0x4020300) {
          return;
        }
        if (((int)local_18[0] < 0x4020300) && (local_18[0] == (undefined4 *)0x4020200)) {
          return;
        }
      }
    }
    else {
      if (local_18[0] == (undefined4 *)0x4130000) {
        return;
      }
      if ((int)local_18[0] < 0x4130000) {
        if (local_18[0] == (undefined4 *)0x4120000) {
          return;
        }
        if (((int)local_18[0] < 0x4120000) && (local_18[0] == (undefined4 *)0x4060000)) {
          return;
        }
      }
      else if (local_18[0] == (undefined4 *)0x4220000) {
        return;
      }
    }
  }
LAB_80264a44:
  uVar3 = FUN_80264758(param_1,param_2,(int *)local_18);
  if (uVar3 != 0) {
    DAT_805719f4 = 0xa5ff005a;
    DAT_805719f0 = 0xa5ff005a;
    DAT_805719f8 = param_2;
    DAT_805719fc = param_1;
  }
  return;
}



// ===== 80264a8c FUN_80264a8c =====

uint FUN_80264a8c(int param_1,undefined4 param_2,undefined4 param_3,uint *param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 local_18;
  uint local_14 [2];
  
  if (param_5 == 2) {
    local_14[0] = (uint)*(ushort *)param_4 << 0x18 | (*(ushort *)param_4 & 0xff00) << 8;
  }
  else if ((param_5 < 2) && (0 < param_5)) {
    local_14[0] = (uint)*(byte *)param_4 << 0x18;
  }
  else {
    uVar9 = *param_4;
    local_14[0] = uVar9 << 0x18 | (uVar9 & 0xff00) << 8 | uVar9 >> 0x18 | uVar9 >> 8 & 0xff00;
  }
  local_18 = param_3;
  uVar7 = FUN_802641b0(param_1,param_2,0);
  uVar9 = countLeadingZeros(uVar7);
  if (uVar9 >> 5 == 0) {
    uVar7 = FUN_80263a1c(param_1,param_2,4);
    uVar1 = countLeadingZeros(uVar7);
    if ((uVar9 | uVar1) >> 5 == 0) {
      uVar7 = FUN_80262fb4(param_1,&local_18,4,1,0);
      uVar2 = countLeadingZeros(uVar7);
      uVar7 = FUN_802633cc(param_1);
      uVar3 = countLeadingZeros(uVar7);
      uVar7 = FUN_80262fb4(param_1,local_14,4,1,0);
      uVar4 = countLeadingZeros(uVar7);
      uVar7 = FUN_802633cc(param_1);
      uVar5 = countLeadingZeros(uVar7);
      uVar8 = FUN_80263b4c(param_1);
      uVar8 = countLeadingZeros(uVar8);
      uVar7 = FUN_802642ac(param_1);
      uVar6 = countLeadingZeros(uVar7);
      uVar9 = countLeadingZeros((uVar9 | uVar1 | uVar2 | uVar3 | uVar4 | uVar5 | uVar8 | uVar6) >> 5
                               );
      uVar9 = uVar9 >> 5;
    }
    else {
      FUN_802642ac(param_1);
      uVar9 = 0;
    }
  }
  else {
    uVar9 = 0;
  }
  return uVar9;
}



// ===== 80264c18 FUN_80264c18 =====

uint FUN_80264c18(void)

{
  return (-DAT_8038f2e0 - 1U | DAT_8038f2e0 + 1U) >> 0x1f;
}



// ===== 80264c34 FUN_80264c34 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_80264c34(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  
  uVar7 = _DAT_cd006438;
  _DAT_cd006434 = _DAT_cd006434 & 0xfffffffe | 0x80000000;
  uVar3 = _DAT_cd006438;
  if (DAT_8038f2e0 != -1) {
    lVar10 = FUN_802302bc();
    puVar5 = DAT_8038f2ec;
    uVar6 = 0;
    uVar3 = DAT_8038f2e8 >> 2;
    *(longlong *)(&DAT_80500b70 + DAT_8038f2e0 * 8) = lVar10;
    if (uVar3 != 0) {
      if (8 < uVar3) {
        iVar4 = -0x32ff9c00;
        uVar8 = uVar3 - 1 >> 3;
        if (uVar3 != 8) {
          do {
            uVar6 = uVar6 + 8;
            *puVar5 = *(undefined4 *)(iVar4 + 0x80);
            puVar5[1] = *(undefined4 *)(iVar4 + 0x84);
            puVar5[2] = *(undefined4 *)(iVar4 + 0x88);
            puVar5[3] = *(undefined4 *)(iVar4 + 0x8c);
            puVar5[4] = *(undefined4 *)(iVar4 + 0x90);
            puVar5[5] = *(undefined4 *)(iVar4 + 0x94);
            puVar5[6] = *(undefined4 *)(iVar4 + 0x98);
            puVar1 = (undefined4 *)(iVar4 + 0x9c);
            iVar4 = iVar4 + 0x20;
            puVar5[7] = *puVar1;
            puVar5 = puVar5 + 8;
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
        }
      }
      iVar4 = uVar3 - uVar6;
      iVar2 = uVar6 * 4 + -0x32ff9c00;
      if (uVar6 < uVar3) {
        do {
          puVar1 = (undefined4 *)(iVar2 + 0x80);
          iVar2 = iVar2 + 4;
          uVar6 = uVar6 + 1;
          *puVar5 = *puVar1;
          puVar5 = puVar5 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
    uVar3 = DAT_8038f2e8 & 3;
    if (uVar3 != 0) {
      uVar6 = *(uint *)(&DAT_cd006480 + uVar6 * 4);
      uVar8 = 0;
      if ((8 < uVar3) && (uVar9 = uVar3 - 1 >> 3, uVar3 != 8)) {
        do {
          *(char *)puVar5 = (char)(uVar6 >> (3 - uVar8) * 8);
          *(char *)((int)puVar5 + 1) = (char)(uVar6 >> (3 - (uVar8 + 1)) * 8);
          *(char *)((int)puVar5 + 2) = (char)(uVar6 >> (3 - (uVar8 + 2)) * 8);
          *(char *)((int)puVar5 + 3) = (char)(uVar6 >> uVar8 * -8);
          *(char *)(puVar5 + 1) = (char)(uVar6 >> (3 - (uVar8 + 4)) * 8);
          iVar4 = uVar8 + 6;
          iVar2 = uVar8 + 7;
          *(char *)((int)puVar5 + 5) = (char)(uVar6 >> (3 - (uVar8 + 5)) * 8);
          uVar8 = uVar8 + 8;
          *(char *)((int)puVar5 + 6) = (char)(uVar6 >> (3 - iVar4) * 8);
          *(char *)((int)puVar5 + 7) = (char)(uVar6 >> (3 - iVar2) * 8);
          puVar5 = puVar5 + 2;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
      iVar4 = uVar3 - uVar8;
      if (uVar8 < uVar3) {
        do {
          iVar2 = 3 - uVar8;
          uVar8 = uVar8 + 1;
          *(char *)puVar5 = (char)(uVar6 >> iVar2 * 8);
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
    if ((_DAT_cd006434 & 0x20000000) == 0) {
      lVar10 = FUN_802302bc();
      uVar3 = 0;
      *(longlong *)(&DAT_80500b90 + DAT_8038f2e0 * 8) = lVar10;
    }
    else {
      uVar7 = uVar7 >> (3 - DAT_8038f2e0) * 8;
      uVar3 = uVar7 & 0xf;
      if (((uVar7 & 8) != 0) && (((&DAT_8038f2f8)[DAT_8038f2e0] & 0x80) == 0)) {
        (&DAT_8038f2f8)[DAT_8038f2e0] = 8;
      }
      if (uVar3 == 0) {
        uVar3 = 4;
      }
    }
    DAT_8038f2e0 = -1;
  }
  return uVar3;
}



// ===== 80264f28 FUN_80264f28 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80264f28(void)

{
  uint uVar1;
  bool bVar2;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  undefined8 uVar13;
  longlong lVar14;
  
  uVar13 = FUN_802559e4();
  uVar5 = _DAT_cd006434;
  uVar1 = DAT_8038f2e0;
  if ((_DAT_cd006434 & 0xc0000000) == 0xc0000000) {
    uVar4 = FUN_80264c34();
    pcVar3 = DAT_8038f2f0;
    DAT_8038f2f0 = (code *)0x0;
    iVar11 = 0;
    uVar12 = uVar1;
    do {
      iVar9 = (int)(uVar12 + 1) >> 0x1f;
      uVar12 = (iVar9 * 4 | (uVar12 + 1) * 0x40000000 + iVar9 >> 0x1e) - iVar9;
      if (((&DAT_80500af0)[uVar12 * 8] != -1) &&
         (lVar14 = FUN_802302bc(),
         (uint)((uint)lVar14 < (uint)(&DAT_80500b0c)[uVar12 * 8]) +
         ((&DAT_80500b08)[uVar12 * 8] ^ 0x80000000) <=
         ((uint)((ulonglong)lVar14 >> 0x20) ^ 0x80000000))) {
        iVar11 = FUN_80265534((&DAT_80500af0)[uVar12 * 8],(&DAT_80500af4)[uVar12 * 8],
                              (&DAT_80500af8)[uVar12 * 8],(&DAT_80500afc)[uVar12 * 8],
                              (&DAT_80500b00)[uVar12 * 8],(&DAT_80500b04)[uVar12 * 8]);
        if (iVar11 != 0) {
          FUN_80226a70((int *)(&DAT_80500bb0 + uVar12 * 0x30));
          (&DAT_80500af0)[uVar12 * 8] = 0xffffffff;
        }
        break;
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < 4);
    if (pcVar3 != (code *)0x0) {
      (*pcVar3)(uVar1,uVar4,(int)uVar13);
    }
    _DAT_cd006438 = _DAT_cd006438 & 0xf000000 >> ((uVar1 & 7) << 3);
    if ((&DAT_8038f2f8)[uVar1] == 0x80) {
      bVar2 = false;
      if (((&DAT_80500af0)[uVar1 * 8] != -1) || (DAT_8038f2e0 == uVar1)) {
        bVar2 = true;
      }
      if (!bVar2) {
        FUN_802659f8(uVar1,&DAT_80571a00,1,&DAT_8038f2f8 + uVar1,3,0x80265b64,0,
                     ((uint)((ulonglong)(DAT_800000f8 >> 2) * 0x431bde83 >> 0x29) & 0x7fffc0) +
                     (DAT_800000f8 >> 2) / 0x1e848 >> 3);
      }
    }
  }
  if ((uVar5 & 0x18000000) == 0x18000000) {
    uVar5 = FUN_8023f41c();
    uVar5 = uVar5 + 1;
    puVar10 = &DAT_8038f2f8;
    iVar9 = -0x32ff9c00;
    uVar1 = DAT_8038f2e4 >> 0x10;
    puVar8 = &DAT_80500c70;
    puVar7 = &DAT_80500c90;
    puVar6 = (uint *)&DAT_80500ca0;
    iVar11 = 0;
    do {
      FUN_8022c2b0();
      uVar12 = _DAT_cd006438 >> (3 - iVar11) * 8;
      if (((uVar12 & 8) != 0) && ((*puVar10 & 0x80) == 0)) {
        *puVar10 = 8;
      }
      FUN_8022c2d8();
      if ((uVar12 & 0x20) != 0) {
        *puVar8 = *(undefined4 *)(iVar9 + 4);
        puVar8[1] = *(undefined4 *)(iVar9 + 8);
        *puVar7 = 1;
        *puVar6 = uVar5;
      }
      iVar11 = iVar11 + 1;
      iVar9 = iVar9 + 0xc;
      puVar8 = puVar8 + 2;
      puVar7 = puVar7 + 1;
      puVar6 = puVar6 + 1;
      puVar10 = puVar10 + 1;
    } while (iVar11 < 4);
    uVar1 = (uVar1 & 0x3ff) >> 1;
    if ((((((DAT_8038f2e4 & 0x80) == 0) || ((DAT_80500ca0 != 0 && (uVar5 <= uVar1 + DAT_80500ca0))))
         && (((DAT_8038f2e4 & 0x40) == 0 || ((DAT_80500ca4 != 0 && (uVar5 <= uVar1 + DAT_80500ca4)))
             ))) &&
        (((DAT_8038f2e4 & 0x20) == 0 || ((DAT_80500ca8 != 0 && (uVar5 <= uVar1 + DAT_80500ca8))))))
       && (((DAT_8038f2e4 & 0x10) == 0 || ((DAT_80500cac != 0 && (uVar5 <= uVar1 + DAT_80500cac)))))
       ) {
      DAT_80500ca0 = 0;
      puVar7 = &DAT_80500cb0;
      iVar11 = 0;
      DAT_80500ca4 = 0;
      DAT_80500ca8 = 0;
      DAT_80500cac = 0;
      do {
        if ((code *)*puVar7 != (code *)0x0) {
          (*(code *)*puVar7)((int)((ulonglong)uVar13 >> 0x20),(int)uVar13);
        }
        iVar11 = iVar11 + 1;
        puVar7 = puVar7 + 1;
      } while (iVar11 < 4);
    }
  }
  FUN_80255a30();
  return;
}



// ===== 80265314 FUN_80265314 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_80265314(int param_1)

{
  uint uVar1;
  
  FUN_8022c2b0();
  uVar1 = _DAT_cd006434 >> 0x1b;
  if (param_1 == 0) {
    _DAT_cd006434 = _DAT_cd006434 & 0xf7ffffff;
  }
  else {
    DAT_80500ca0 = 0;
    _DAT_cd006434 = _DAT_cd006434 | 0x8000000;
    DAT_80500ca4 = 0;
    DAT_80500ca8 = 0;
    DAT_80500cac = 0;
  }
  _DAT_cd006434 = _DAT_cd006434 & 0x7ffffffe;
  FUN_8022c2d8();
  return uVar1 & 1;
}



// ===== 8026538c FUN_8026538c =====

undefined4 FUN_8026538c(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  FUN_8022c2b0();
  iVar2 = 0;
  piVar1 = &DAT_80500cb0;
  iVar3 = 4;
  do {
    if (*piVar1 == param_1) {
      (&DAT_80500cb0)[iVar2] = 0;
      iVar2 = 0;
      if ((((DAT_80500cb0 == 0) && (iVar2 = 1, DAT_80500cb4 == 0)) && (iVar2 = 2, DAT_80500cb8 == 0)
          ) && (iVar2 = 3, DAT_80500cbc == 0)) {
        iVar2 = 4;
      }
      if (iVar2 == 4) {
        FUN_80265314(0);
      }
      FUN_8022c2d8();
      return 1;
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_8022c2d8();
  return 0;
}



// ===== 80265474 FUN_80265474 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80265474(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined8 uVar1;
  undefined4 in_stack_fffffff8;
  
  if (DAT_80571a04 == 0) {
    uVar1 = FUN_80226610(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         DAT_80570c18,param_10,param_11,param_12,param_13,param_14,param_15,param_16
                         ,in_stack_fffffff8);
    DAT_80500b50 = 0xffffffff;
    DAT_80500b30 = 0xffffffff;
    DAT_80500b10 = 0xffffffff;
    DAT_80500af0 = 0xffffffff;
    DAT_8038f2e4 = 0;
    FUN_802660d8(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,&DAT_8038f2e0,
                 &DAT_80500af0,&DAT_80500000,0xffffffff,param_14,param_15,param_16);
    do {
    } while ((_DAT_cd006434 & 1) != 0);
    _DAT_cd006434 = 0x80000000;
    FUN_8022c2fc(0x14,FUN_80264f28);
    FUN_8022c6c0(0x800);
    FUN_80265e14();
    FUN_80265e14();
    FUN_80265e14();
    FUN_80265e14();
    DAT_80571a04 = 1;
  }
  return;
}



// ===== 80265534 FUN_80265534 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80265534(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
                 ,uint param_6)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined8 uVar9;
  
  uVar9 = FUN_80255a08();
  uVar3 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar5 = (int)uVar9;
  FUN_8022c2b0();
  if (DAT_8038f2e0 == 0xffffffff) {
    _DAT_cd006438 = _DAT_cd006438 & 0xf000000 >> ((uVar3 & 7) << 3);
    uVar1 = param_3 + 3 >> 2;
    uVar4 = 0;
    DAT_8038f2e0 = uVar3;
    DAT_8038f2e8 = param_5;
    DAT_8038f2ec = param_4;
    DAT_8038f2f0 = param_6;
    if (uVar1 != 0) {
      if (8 < uVar1) {
        uVar8 = uVar1 - 1 >> 3;
        iVar6 = -0x32ff9c00;
        if (uVar1 != 8) {
          do {
            DAT_8038f2e0 = (uint)((ulonglong)uVar9 >> 0x20);
            puVar7 = (undefined4 *)uVar9;
            uVar4 = uVar4 + 8;
            *(undefined4 *)(iVar6 + 0x80) = *puVar7;
            *(undefined4 *)(iVar6 + 0x84) = puVar7[1];
            *(undefined4 *)(iVar6 + 0x88) = puVar7[2];
            *(undefined4 *)(iVar6 + 0x8c) = puVar7[3];
            *(undefined4 *)(iVar6 + 0x90) = puVar7[4];
            *(undefined4 *)(iVar6 + 0x94) = puVar7[5];
            *(undefined4 *)(iVar6 + 0x98) = puVar7[6];
            *(undefined4 *)(iVar6 + 0x9c) = puVar7[7];
            uVar9 = CONCAT44(DAT_8038f2e0,puVar7 + 8);
            iVar6 = iVar6 + 0x20;
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
        }
      }
      iVar6 = uVar1 - uVar4;
      puVar7 = (undefined4 *)(iVar5 + uVar4 * 4);
      iVar5 = uVar4 * 4 + -0x32ff9c00;
      if (uVar4 < uVar1) {
        do {
          uVar2 = *puVar7;
          puVar7 = puVar7 + 1;
          *(undefined4 *)(iVar5 + 0x80) = uVar2;
          iVar5 = iVar5 + 4;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
    }
    _DAT_cd006434 =
         (uVar3 & 3) << 1 |
         (param_5 & ~((int)~(param_5 - 0x80 | 0x80 - param_5) >> 0x1f) & 0x7f) << 8 |
         (param_3 & ~((int)~(param_3 - 0x80 | 0x80 - param_3) >> 0x1f) & 0x7f) << 0x10 |
         (-param_6 | param_6) >> 1 & 0x40000000 | _DAT_cd006434 & 0xbf8080f9 | 0x80000000 | 1;
    FUN_8022c2d8();
  }
  else {
    FUN_8022c2d8();
  }
  FUN_80255a54();
  return;
}



// ===== 802656e4 FUN_802656e4 =====

void FUN_802656e4(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 * 0xc + -0x32ff9c00) = param_2;
  return;
}



// ===== 802656f8 FUN_802656f8 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_802656f8(int param_1,int param_2)

{
  uint uVar1;
  
  FUN_8022c2b0();
  uVar1 = DAT_8038f2e4 & 0xfc0000ff | param_1 << 0x10 | param_2 << 8;
  DAT_8038f2e4 = uVar1;
  _DAT_cd006430 = uVar1;
  FUN_8022c2d8();
  return uVar1;
}



// ===== 80265754 FUN_80265754 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_80265754(uint param_1)

{
  uint uVar1;
  
  if (param_1 == 0) {
    uVar1 = DAT_8038f2e4;
  }
  else {
    FUN_8022c2b0();
    uVar1 = DAT_8038f2e4 & ~(param_1 >> 0x1c) | param_1 >> 0x18 & (param_1 >> 0x1c | 0x3fffff0);
    _DAT_cd006438 = 0x80000000;
    DAT_8038f2e4 = uVar1;
    _DAT_cd006430 = uVar1;
    FUN_8022c2d8();
  }
  return uVar1;
}



// ===== 802657dc FUN_802657dc =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_802657dc(uint param_1)

{
  uint uVar1;
  
  if (param_1 == 0) {
    uVar1 = DAT_8038f2e4;
  }
  else {
    FUN_8022c2b0();
    uVar1 = DAT_8038f2e4 & ~(param_1 >> 0x18 & 0xf0);
    DAT_8038f2e4 = uVar1;
    _DAT_cd006430 = uVar1;
    FUN_8022c2d8();
  }
  return uVar1;
}



// ===== 80265848 FUN_80265848 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80265848(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  
  FUN_8022c2b0();
  FUN_8022c2b0();
  uVar1 = _DAT_cd006438 >> (3 - param_1) * 8;
  if ((uVar1 & 8) != 0) {
    if (((&DAT_8038f2f8)[param_1] & 0x80) == 0) {
      (&DAT_8038f2f8)[param_1] = 8;
    }
  }
  FUN_8022c2d8();
  if ((uVar1 & 0x20) != 0) {
    (&DAT_80500c70)[param_1 * 2] = *(undefined4 *)(&DAT_cd006404 + param_1 * 0xc);
    (&DAT_80500c74)[param_1 * 2] = *(undefined4 *)(&DAT_cd006408 + param_1 * 0xc);
    (&DAT_80500c90)[param_1] = 1;
  }
  iVar2 = (&DAT_80500c90)[param_1];
  (&DAT_80500c90)[param_1] = 0;
  if (iVar2 != 0) {
    *param_2 = (&DAT_80500c70)[param_1 * 2];
    param_2[1] = (&DAT_80500c74)[param_1 * 2];
  }
  FUN_8022c2d8();
  return iVar2;
}



// ===== 8026596c FUN_8026596c =====

void FUN_8026596c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (param_1 + 0x7faff450) / 0x30 + (param_1 + 0x7faff450 >> 0x1f);
  iVar1 = iVar1 - (iVar1 >> 0x1f);
  if (((&DAT_80500af0)[iVar1 * 8] != -1) &&
     (iVar2 = FUN_80265534((&DAT_80500af0)[iVar1 * 8],(&DAT_80500af4)[iVar1 * 8],
                           (&DAT_80500af8)[iVar1 * 8],(&DAT_80500afc)[iVar1 * 8],
                           (&DAT_80500b00)[iVar1 * 8],(&DAT_80500b04)[iVar1 * 8]), iVar2 != 0)) {
    (&DAT_80500af0)[iVar1 * 8] = 0xffffffff;
  }
  return;
}



// ===== 802659f8 FUN_802659f8 =====

void FUN_802659f8(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
                 ,uint param_6,int param_7,uint param_8)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  longlong lVar8;
  
  uVar7 = FUN_802559f4();
  iVar1 = (int)((ulonglong)uVar7 >> 0x20);
  FUN_8022c2b0();
  if (((&DAT_80500af0)[iVar1 * 8] == -1) && (DAT_8038f2e0 != iVar1)) {
    lVar8 = FUN_802302bc();
    uVar2 = (uint)((ulonglong)lVar8 >> 0x20);
    uVar4 = (uint)lVar8;
    if (param_8 != 0 || param_7 != 0) {
      lVar8 = CONCAT44(param_7 + *(int *)(&DAT_80500b70 + iVar1 * 8) +
                                 (uint)CARRY4(param_8,*(uint *)(&DAT_80500b74 + iVar1 * 8)),
                       param_8 + *(uint *)(&DAT_80500b74 + iVar1 * 8));
    }
    uVar5 = (uint)((ulonglong)lVar8 >> 0x20);
    uVar6 = (uint)lVar8;
    if ((uVar2 ^ 0x80000000) < (uint)(uVar4 < uVar6) + (uVar5 ^ 0x80000000)) {
      FUN_8022697c(&DAT_80500bb0 + iVar1 * 0x30,uVar4,uVar5 - ((uVar6 < uVar4) + uVar2),
                   uVar6 - uVar4,FUN_8026596c);
    }
    else {
      iVar3 = FUN_80265534(iVar1,(int)uVar7,param_3,param_4,param_5,param_6);
      if (iVar3 != 0) {
        FUN_8022c2d8();
        goto LAB_80265b4c;
      }
    }
    *(undefined8 *)(&DAT_80500af0 + iVar1 * 8) = uVar7;
    (&DAT_80500af8)[iVar1 * 8] = param_3;
    (&DAT_80500afc)[iVar1 * 8] = param_4;
    (&DAT_80500b00)[iVar1 * 8] = param_5;
    (&DAT_80500b04)[iVar1 * 8] = param_6;
    *(longlong *)(&DAT_80500b08 + iVar1 * 8) = lVar8;
    FUN_8022c2d8();
  }
  else {
    FUN_8022c2d8();
  }
LAB_80265b4c:
  FUN_80255a40();
  return;
}



// ===== 80265b64 FUN_80265b64 =====

void FUN_80265b64(void)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  code *pcVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  
  uVar10 = FUN_80255a08();
  iVar2 = (int)(uVar10 >> 0x20);
  iVar8 = iVar2 * 4;
  (&DAT_8038f2f8)[iVar2] = (&DAT_8038f2f8)[iVar2] & 0xffffff7f | (uint)uVar10;
  lVar11 = FUN_802302bc();
  uVar6 = (&DAT_8038f2f8)[iVar2];
  *(longlong *)(&DAT_80500b90 + iVar2 * 8) = lVar11;
  uVar1 = DAT_80571a0c & ~(0x80000000U >> iVar2);
  uVar5 = DAT_80571a0c & 0x80000000U >> iVar2;
  DAT_80571a0c = uVar1;
  if (((((uVar10 & 0xf) == 0) && ((uVar6 & 0x18000000) == 0x8000000)) && ((uVar6 & 0x80000000) != 0)
      ) && ((uVar6 & 0x4000000) == 0)) {
    uVar3 = FUN_8022e98c(iVar2);
    uVar1 = (uint)uVar3 << 8;
    if ((uVar5 == 0) || ((uVar1 & 0x100000) == 0)) {
      if ((uVar6 & 0x100000) == 0) {
        if ((uVar6 & 0x40000000) != 0) {
          FUN_8022ea04(iVar2,(uVar6 & 0xcfff00 | 0x100000) >> 8);
          *(uint *)(&DAT_80500cc0 + iVar8) = uVar6 & 0xcfff00 | 0x4e100000;
          (&DAT_8038f2f8)[iVar2] = 0x80;
          FUN_802659f8(iVar2,&DAT_80500cc0 + iVar8,3,&DAT_8038f2f8 + iVar2,3,0x80265b64,0,0);
          goto LAB_80265dfc;
        }
        FUN_8022ea04(iVar2,0);
      }
      else if ((uVar1 & 0xcfff00) != (uVar6 & 0xcfff00)) {
        if ((uVar1 & 0x100000) == 0) {
          uVar1 = uVar6 & 0xcfff00 | 0x100000;
          FUN_8022ea04(iVar2,(uVar6 & 0xcfff00 | 0x100000) >> 8);
        }
        *(uint *)(&DAT_80500cc0 + iVar8) = uVar1 | 0x4e000000;
        (&DAT_8038f2f8)[iVar2] = 0x80;
        FUN_802659f8(iVar2,&DAT_80500cc0 + iVar8,3,&DAT_8038f2f8 + iVar2,3,0x80265b64,0,0);
        goto LAB_80265dfc;
      }
      uVar7 = (&DAT_8038f2f8)[iVar2];
      iVar8 = 0;
      puVar9 = (undefined4 *)(&DAT_80500cd0 + iVar2 * 0x10);
      do {
        pcVar4 = (code *)*puVar9;
        if (pcVar4 != (code *)0x0) {
          *puVar9 = 0;
          (*pcVar4)(iVar2,uVar7);
        }
        iVar8 = iVar8 + 1;
        puVar9 = puVar9 + 1;
      } while (iVar8 < 4);
    }
    else {
      *(uint *)(&DAT_80500cc0 + iVar8) = uVar1 & 0xcfff00 | 0x4e100000;
      (&DAT_8038f2f8)[iVar2] = 0x80;
      FUN_802659f8(iVar2,&DAT_80500cc0 + iVar8,3,&DAT_8038f2f8 + iVar2,3,0x80265b64,0,0);
    }
  }
  else {
    FUN_8022ea04(iVar2,0);
    uVar7 = (&DAT_8038f2f8)[iVar2];
    iVar8 = 0;
    puVar9 = (undefined4 *)(&DAT_80500cd0 + iVar2 * 0x10);
    do {
      pcVar4 = (code *)*puVar9;
      if (pcVar4 != (code *)0x0) {
        *puVar9 = 0;
        (*pcVar4)(iVar2,uVar7);
      }
      iVar8 = iVar8 + 1;
      puVar9 = puVar9 + 1;
    } while (iVar8 < 4);
  }
LAB_80265dfc:
  FUN_80255a54();
  return;
}



// ===== 80265e14 FUN_80265e14 =====

void FUN_80265e14(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  longlong *plVar6;
  longlong lVar7;
  
  uVar1 = FUN_80255a0c();
  FUN_8022c2b0();
  iVar4 = (&DAT_8038f2f8)[uVar1];
  puVar5 = &DAT_8038f2f8 + uVar1;
  plVar6 = (longlong *)(&DAT_80500b90 + uVar1 * 8);
  lVar7 = FUN_802302bc();
  uVar3 = (uint)lVar7 - *(uint *)(&DAT_80500b94 + uVar1 * 8);
  uVar2 = (int)((ulonglong)lVar7 >> 0x20) -
          ((uint)((uint)lVar7 < *(uint *)(&DAT_80500b94 + uVar1 * 8)) + *(int *)plVar6);
  if ((DAT_8038f2e4 & 0x80 >> (uVar1 & 0x3f)) == 0) {
    if (((uint)((DAT_800000f8 / 4000) * 0x32 < uVar3) + (uVar2 ^ 0x80000000) < 0x80000001) &&
       (iVar4 != 8)) {
      FUN_8022c2d8();
      goto LAB_80265fb0;
    }
    if ((uint)((DAT_800000f8 / 4000) * 0x4b < uVar3) + (uVar2 ^ 0x80000000) < 0x80000001) {
      *puVar5 = 0x80;
    }
    else {
      *puVar5 = 0x80;
    }
  }
  else {
    if (iVar4 != 8) {
      lVar7 = FUN_802302bc();
      *plVar6 = lVar7;
      FUN_8022c2d8();
      goto LAB_80265fb0;
    }
    *puVar5 = 0x80;
  }
  lVar7 = FUN_802302bc();
  *plVar6 = lVar7;
  FUN_802659f8(uVar1,&DAT_80571a08,1,puVar5,3,0x80265b64,0,
               ((uint)((ulonglong)(DAT_800000f8 >> 2) * 0x431bde83 >> 0x29) & 0x7fffc0) +
               (DAT_800000f8 >> 2) / 0x1e848 >> 3);
  FUN_8022c2d8();
LAB_80265fb0:
  FUN_80255a58();
  return;
}



// ===== 80265fc8 FUN_80265fc8 =====

undefined4 FUN_80265fc8(int param_1,undefined *param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  FUN_8022c2b0();
  uVar3 = FUN_80265e14();
  if (((&DAT_8038f2f8)[param_1] & 0x80) == 0) {
    (*(code *)param_2)(param_1,uVar3);
  }
  else {
    iVar1 = param_1 * 0x10;
    puVar2 = *(undefined **)(&DAT_80500cd0 + iVar1);
    if (puVar2 != param_2) {
      if (puVar2 == (undefined *)0x0) {
        *(undefined **)(&DAT_80500cd0 + iVar1) = param_2;
      }
      else if (*(undefined **)(&DAT_80500cd4 + iVar1) != param_2) {
        if (*(undefined **)(&DAT_80500cd4 + iVar1) == (undefined *)0x0) {
          *(undefined **)(&DAT_80500cd4 + iVar1) = param_2;
        }
        else if (*(undefined **)(&DAT_80500cd8 + iVar1) != param_2) {
          if (*(undefined **)(&DAT_80500cd8 + iVar1) == (undefined *)0x0) {
            *(undefined **)(&DAT_80500cd8 + iVar1) = param_2;
          }
          else if ((*(undefined **)(&DAT_80500cdc + iVar1) != param_2) &&
                  (*(undefined **)(&DAT_80500cdc + iVar1) == (undefined *)0x0)) {
            *(undefined **)(&DAT_80500cdc + iVar1) = param_2;
          }
        }
      }
    }
  }
  FUN_8022c2d8();
  return uVar3;
}



// ===== 802660d8 FUN_802660d8 =====

void FUN_802660d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  ulonglong uVar5;
  undefined4 in_stack_ffffffe8;
  
  if (0xb < param_9) {
    param_9 = 0xb;
  }
  uVar5 = FUN_8022c2b0();
  uVar3 = (undefined4)uVar5;
  DAT_80571a10 = param_9;
  iVar2 = FUN_8023f4ac();
  if (iVar2 == 2) {
LAB_80266140:
    puVar4 = &DAT_8038f308;
  }
  else {
    if (iVar2 < 2) {
      if (iVar2 == 0) goto LAB_80266140;
      if (-1 < iVar2) {
        puVar4 = (undefined2 *)0x8038f338;
        goto LAB_80266164;
      }
    }
    else if (iVar2 == 5) goto LAB_80266140;
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_SISetSamplingRate__unknown_TV_fo_8038f368,uVar3,param_11,param_12,param_13,
                 param_14,param_15,param_16,in_stack_ffffffe8);
    param_9 = 0;
    puVar4 = &DAT_8038f308;
  }
LAB_80266164:
  uVar1 = DAT_cc00206c;
  FUN_802656f8(((uVar1 & 1) + 1) * (uint)(ushort)puVar4[param_9 * 2],
               (uint)*(byte *)(puVar4 + param_9 * 2 + 1));
  FUN_8022c2d8();
  return;
}



// ===== 802661b0 FUN_802661b0 =====

void FUN_802661b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_802660d8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80571a10,param_10
               ,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 802661b8 FUN_802661b8 =====

void FUN_802661b8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 *param_12,
                 int param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined *puVar4;
  char *pcVar5;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  int local_18 [2];
  int local_10;
  
  bVar2 = false;
  bVar1 = false;
  while (!bVar2) {
    iVar3 = FUN_802663cc((int)local_18);
    if (iVar3 == 0) {
      pcVar5 = (char *)0x0;
      if ((bVar1) && (pcVar5 = DAT_80571a18, *DAT_80571a18 == '\0')) {
        iVar3 = FUN_80268fa4();
        if (iVar3 == 0) {
          FUN_8026b2d8(0,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
        }
        bVar1 = false;
      }
      else {
        bVar1 = true;
        param_1 = FUN_80266f40(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               pcVar5,param_10,param_11,param_12,param_13,param_14,param_15,param_16
                              );
        param_10 = extraout_r4_00;
      }
    }
    else {
      bVar1 = false;
      if (local_18[0] == 2) {
        puVar4 = FUN_80266d5c(local_10);
        FUN_802670fc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)puVar4,
                     param_10,param_11,param_12,param_13,param_14,param_15,param_16);
      }
      else if (local_18[0] < 2) {
        if ((local_18[0] != 0) && (-1 < local_18[0])) {
          bVar2 = true;
        }
      }
      else if (local_18[0] == 5) {
        FUN_80268fb4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,param_10,
                     param_11,param_12,param_13,param_14,param_15,param_16);
      }
      else if (local_18[0] < 5) {
        FUN_802693bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_18,
                     param_10,param_11,param_12,param_13,param_14,param_15,param_16);
      }
      param_1 = FUN_802662b0((int)local_18);
      param_10 = extraout_r4;
    }
  }
  return;
}



// ===== 802662b0 FUN_802662b0 =====

void FUN_802662b0(int param_1)

{
  FUN_80266cf8(*(int *)(param_1 + 8));
  return;
}



// ===== 802662d4 FUN_802662d4 =====

void FUN_802662d4(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[2] = 0xffffffff;
  return;
}



// ===== 802662ec FUN_802662ec =====

undefined4 FUN_802662ec(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  FUN_802689dc();
  if (DAT_80500d14 == 2) {
    uVar2 = 0x100;
  }
  else {
    iVar1 = DAT_80500d18 + DAT_80500d14 >> 0x1f;
    iVar1 = ((DAT_80500d18 + DAT_80500d14 & 1U ^ -iVar1) + iVar1) * 0xc;
    FUN_8000449c(iVar1 + -0x7faff2e4,param_1,0xc);
    *(uint *)(&DAT_80500d20 + iVar1) = DAT_80500d34;
    DAT_80500d34 = DAT_80500d34 + 1;
    if (DAT_80500d34 < 0x100) {
      DAT_80500d34 = 0x100;
    }
    DAT_80500d14 = DAT_80500d14 + 1;
  }
  FUN_802689d4();
  return uVar2;
}



// ===== 802663cc FUN_802663cc =====

undefined4 FUN_802663cc(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  FUN_802689dc();
  if (0 < DAT_80500d14) {
    FUN_8000449c(param_1,DAT_80500d18 * 0xc + -0x7faff2e4,0xc);
    DAT_80500d18 = DAT_80500d18 + 1;
    DAT_80500d14 = DAT_80500d14 + -1;
    if (DAT_80500d18 == 2) {
      DAT_80500d18 = 0;
    }
    uVar1 = 1;
  }
  FUN_802689d4();
  return uVar1;
}



// ===== 80266480 FUN_80266480 =====

undefined4 FUN_80266480(void)

{
  FUN_802689e4();
  FUN_802689dc();
  DAT_80500d14 = 0;
  DAT_80500d18 = 0;
  DAT_80500d34 = 0x100;
  FUN_802689d4();
  return 0;
}



// ===== 802664d8 FUN_802664d8 =====

void FUN_802664d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_8026aefc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               s_MetroTRK_for_Revolution_v0_1_8033da88,param_10,param_11,param_12,param_13,param_14,
               param_15,param_16);
  return;
}



// ===== 80266500 FUN_80266500 =====

undefined4 FUN_80266500(void)

{
  FUN_80266ec4();
  return 0;
}



// ===== 80266524 FUN_80266524 =====

/* WARNING: Removing unreachable block (ram,0x80266580) */
/* WARNING: Removing unreachable block (ram,0x80266594) */
/* WARNING: Removing unreachable block (ram,0x8026658c) */

int FUN_80266524(void)

{
  int iVar1;
  int iVar2;
  
  DAT_80500d38 = 1;
  FUN_80267070();
  iVar1 = FUN_80266480();
  if (iVar1 == 0) {
    iVar1 = FUN_80266e50();
  }
  if (iVar1 == 0) {
    iVar1 = FUN_8026723c();
  }
  FUN_8026aea4();
  if (iVar1 == 0) {
    iVar1 = FUN_80266ecc();
  }
  if (iVar1 == 0) {
    iVar1 = FUN_8026abe4();
  }
  if (iVar1 == 0) {
    iVar2 = FUN_8026b07c();
    FUN_80268f6c(DAT_80571a18);
    if (iVar2 != 0) {
      iVar1 = iVar2;
    }
  }
  return iVar1;
}



// ===== 8026665c FUN_8026665c =====

undefined4 FUN_8026665c(void)

{
  FUN_8026af8c();
  return 0;
}



// ===== 80266688 FUN_80266688 =====

void FUN_80266688(int param_1,undefined1 *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined1 auStack_28 [8];
  
  iVar2 = 0;
  for (iVar5 = 0; (iVar2 == 0 && (iVar5 < param_3)); iVar5 = iVar5 + 1) {
    if (DAT_80500d38 == 0) {
      puVar4 = auStack_28;
    }
    else {
      puVar4 = param_2;
    }
    iVar2 = 0;
    uVar1 = *(int *)(param_1 + 8) - *(int *)(param_1 + 0xc);
    uVar3 = 4;
    if (uVar1 < 4) {
      iVar2 = 0x302;
      uVar3 = uVar1;
    }
    FUN_8000449c((int)puVar4,param_1 + *(int *)(param_1 + 0xc) + 0x10,uVar3);
    *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + uVar3;
    if ((DAT_80500d38 == 0) && (iVar2 == 0)) {
      *param_2 = puVar4[3];
      param_2[1] = puVar4[2];
      param_2[2] = puVar4[1];
      param_2[3] = *puVar4;
    }
    param_2 = param_2 + 4;
  }
  return;
}



// ===== 80266778 FUN_80266778 =====

void FUN_80266778(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar2 = 0;
  for (iVar4 = 0; (iVar2 == 0 && (iVar4 < param_3)); iVar4 = iVar4 + 1) {
    iVar3 = *(int *)(param_1 + 0xc);
    iVar2 = 0;
    bVar1 = *(int *)(param_1 + 8) == iVar3;
    if (bVar1) {
      iVar2 = 0x302;
    }
    uVar5 = (uint)!bVar1;
    FUN_8000449c(param_2 + iVar4,param_1 + iVar3 + 0x10,uVar5);
    *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + uVar5;
  }
  return;
}



// ===== 80266810 FUN_80266810 =====

int FUN_80266810(int param_1,undefined1 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 auStack_28 [20];
  
  if (DAT_80500d38 == 0) {
    puVar4 = auStack_28;
  }
  else {
    puVar4 = param_2;
  }
  iVar3 = 0;
  uVar1 = *(int *)(param_1 + 8) - *(int *)(param_1 + 0xc);
  uVar2 = 8;
  if (uVar1 < 8) {
    iVar3 = 0x302;
    uVar2 = uVar1;
  }
  FUN_8000449c((int)puVar4,param_1 + *(int *)(param_1 + 0xc) + 0x10,uVar2);
  *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + uVar2;
  if ((DAT_80500d38 == 0) && (iVar3 == 0)) {
    *param_2 = puVar4[7];
    param_2[1] = puVar4[6];
    param_2[2] = puVar4[5];
    param_2[3] = puVar4[4];
    param_2[4] = puVar4[3];
    param_2[5] = puVar4[2];
    param_2[6] = puVar4[1];
    param_2[7] = *puVar4;
  }
  return iVar3;
}



// ===== 802668f8 FUN_802668f8 =====

void FUN_802668f8(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_28;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  
  iVar1 = 0;
  for (iVar6 = 0; (iVar1 == 0 && (iVar6 < param_3)); iVar6 = iVar6 + 1) {
    uVar2 = *param_2;
    local_28 = uVar2;
    uVar2 = local_28;
    if (DAT_80500d38 == 0) {
      local_28._3_1_ = (undefined1)uVar2;
      puVar3 = (undefined4 *)&local_24;
      local_28._2_1_ = (undefined1)((uint)uVar2 >> 8);
      local_28._1_1_ = (undefined1)((uint)uVar2 >> 0x10);
      local_28._0_1_ = (undefined1)((uint)uVar2 >> 0x18);
      local_24 = (undefined1)local_28;
      local_23 = local_28._2_1_;
      local_22 = local_28._1_1_;
      local_21 = local_28._0_1_;
    }
    else {
      puVar3 = &local_28;
    }
    iVar4 = *(int *)(param_1 + 0xc);
    iVar1 = 0;
    uVar5 = 4;
    if (0x880U - iVar4 < 4) {
      iVar1 = 0x301;
      uVar5 = 0x880U - iVar4;
    }
    if (uVar5 == 1) {
      *(undefined1 *)(param_1 + iVar4 + 0x10) = *(undefined1 *)puVar3;
    }
    else {
      local_28 = uVar2;
      FUN_8000449c(param_1 + iVar4 + 0x10,(int)puVar3,uVar5);
    }
    param_2 = param_2 + 1;
    *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + uVar5;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0xc);
  }
  return;
}



// ===== 802669f4 FUN_802669f4 =====

int FUN_802669f4(int param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar2 = 0;
  for (iVar4 = 0; (iVar2 == 0 && (iVar4 < param_3)); iVar4 = iVar4 + 1) {
    uVar3 = *(uint *)(param_1 + 0xc);
    uVar1 = *param_2;
    if (uVar3 < 0x880) {
      *(uint *)(param_1 + 0xc) = uVar3 + 1;
      iVar2 = 0;
      *(undefined1 *)(param_1 + uVar3 + 0x10) = uVar1;
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    }
    else {
      iVar2 = 0x301;
    }
    param_2 = param_2 + 1;
  }
  return iVar2;
}



// ===== 80266a5c FUN_80266a5c =====

undefined4 FUN_80266a5c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  
  local_28 = param_3;
  uVar1 = local_28;
  local_24 = param_4;
  uVar2 = local_24;
  if (DAT_80500d38 == 0) {
    local_24._3_1_ = (undefined1)param_4;
    puVar4 = (undefined4 *)&local_20;
    local_24._2_1_ = (undefined1)((uint)param_4 >> 8);
    local_24._1_1_ = (undefined1)((uint)param_4 >> 0x10);
    local_24._0_1_ = (undefined1)((uint)param_4 >> 0x18);
    local_28._3_1_ = (undefined1)param_3;
    local_28._2_1_ = (undefined1)((uint)param_3 >> 8);
    local_28._1_1_ = (undefined1)((uint)param_3 >> 0x10);
    local_28._0_1_ = (undefined1)((uint)param_3 >> 0x18);
    local_20 = (undefined1)local_24;
    local_1f = local_24._2_1_;
    local_1e = local_24._1_1_;
    local_1d = local_24._0_1_;
    local_1c = (undefined1)local_28;
    local_1b = local_28._2_1_;
    local_1a = local_28._1_1_;
    local_19 = local_28._0_1_;
  }
  else {
    puVar4 = &local_28;
  }
  iVar3 = *(int *)(param_1 + 0xc);
  uVar6 = 0;
  uVar5 = 8;
  if (0x880U - iVar3 < 8) {
    uVar6 = 0x301;
    uVar5 = 0x880U - iVar3;
  }
  if (uVar5 == 1) {
    *(undefined1 *)(param_1 + iVar3 + 0x10) = *(undefined1 *)puVar4;
  }
  else {
    local_28 = uVar1;
    local_24 = uVar2;
    FUN_8000449c(param_1 + iVar3 + 0x10,(int)puVar4,uVar5);
  }
  *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + uVar5;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0xc);
  return uVar6;
}



// ===== 80266b58 FUN_80266b58 =====

undefined4 FUN_80266b58(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar1 = *(int *)(param_1 + 8) - *(int *)(param_1 + 0xc);
    if (uVar1 < param_3) {
      uVar2 = 0x302;
      param_3 = uVar1;
    }
    FUN_8000449c(param_2,param_1 + *(int *)(param_1 + 0xc) + 0x10,param_3);
    *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3;
  }
  return uVar2;
}



// ===== 80266be4 FUN_80266be4 =====

undefined4 FUN_80266be4(int param_1,undefined1 *param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_3 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0xc);
    if (0x880U - iVar1 < param_3) {
      uVar2 = 0x301;
      param_3 = 0x880U - iVar1;
    }
    if (param_3 == 1) {
      *(undefined1 *)(param_1 + iVar1 + 0x10) = *param_2;
    }
    else {
      FUN_8000449c(param_1 + iVar1 + 0x10,(int)param_2,param_3);
    }
    *(uint *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0xc);
  }
  return uVar2;
}



// ===== 80266c88 FUN_80266c88 =====

undefined4 FUN_80266c88(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_2 < 0x881) {
    *(uint *)(param_1 + 0xc) = param_2;
    if (*(uint *)(param_1 + 8) < param_2) {
      *(uint *)(param_1 + 8) = param_2;
    }
  }
  else {
    uVar1 = 0x301;
  }
  return uVar1;
}



// ===== 80266cb8 FUN_80266cb8 =====

void FUN_80266cb8(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (param_2 == 0) {
    FUN_8000446c(param_1 + 0x10,0,0x880);
  }
  return;
}



// ===== 80266cf8 FUN_80266cf8 =====

void FUN_80266cf8(int param_1)

{
  if (((param_1 != -1) && (-1 < param_1)) && (param_1 < 3)) {
    FUN_802689dc();
    (&DAT_80500d44)[param_1 * 0x224] = 0;
    FUN_802689d4();
  }
  return;
}



// ===== 80266d5c FUN_80266d5c =====

undefined * FUN_80266d5c(int param_1)

{
  undefined *puVar1;
  
  puVar1 = (undefined *)0x0;
  if ((-1 < param_1) && (param_1 < 3)) {
    puVar1 = &DAT_80500d40 + param_1 * 0x890;
  }
  return puVar1;
}



// ===== 80266d88 FUN_80266d88 =====

int FUN_80266d88(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int *param_9,undefined4 *param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = 0x300;
  *param_10 = 0;
  puVar1 = param_10;
  for (iVar2 = 0; iVar2 < 3; iVar2 = iVar2 + 1) {
    puVar4 = (undefined4 *)0x0;
    if ((-1 < iVar2) && (iVar2 < 3)) {
      puVar1 = (undefined4 *)(iVar2 * 0x890);
      puVar4 = puVar1 + -0x1febfcb0;
    }
    FUN_802689dc();
    if (puVar4[1] == 0) {
      puVar4[2] = 0;
      iVar3 = 0;
      puVar4[3] = 0;
      puVar4[1] = 1;
      *param_10 = puVar4;
      *param_9 = iVar2;
      iVar2 = 3;
    }
    FUN_802689d4();
  }
  if (iVar3 == 0x300) {
    FUN_80267074(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_ERROR___No_buffer_available_8033daa8,puVar1,param_11,param_12,param_13,param_14,
                 param_15,param_16);
  }
  return iVar3;
}



// ===== 80266e50 FUN_80266e50 =====

undefined4 FUN_80266e50(void)

{
  int iVar1;
  undefined *puVar2;
  
  puVar2 = &DAT_80500d40;
  iVar1 = 0;
  do {
    FUN_802689e4();
    FUN_802689dc();
    *(undefined4 *)(puVar2 + 4) = 0;
    FUN_802689d4();
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x890;
  } while (iVar1 < 3);
  return 0;
}



// ===== 80266ec4 FUN_80266ec4 =====

undefined4 FUN_80266ec4(void)

{
  return 0;
}



// ===== 80266ecc FUN_80266ecc =====

undefined4 FUN_80266ecc(void)

{
  DAT_805026f0 = 0xffffffff;
  DAT_805026f8 = 0;
  DAT_805026fc = 0;
  return 0;
}



// ===== 80266ef0 FUN_80266ef0 =====

void FUN_80266ef0(undefined4 param_1)

{
  undefined4 auStack_18 [2];
  undefined4 local_10;
  
  FUN_802662d4(auStack_18,2);
  DAT_805026f0 = 0xffffffff;
  local_10 = param_1;
  FUN_802662ec((int)auStack_18);
  return;
}



// ===== 80266f40 FUN_80266f40 =====

void FUN_80266f40(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 auStack_18 [2];
  int local_10;
  
  local_10 = FUN_80266fa0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                          param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  if (local_10 != -1) {
    FUN_80266d5c(local_10);
    FUN_802662d4(auStack_18,2);
    DAT_805026f0 = 0xffffffff;
    FUN_802662ec((int)auStack_18);
  }
  return;
}



// ===== 80266fa0 FUN_80266fa0 =====

int FUN_80266fa0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  undefined8 extraout_f1;
  int local_8d8;
  int local_8d4;
  int local_8d0 [16];
  undefined1 auStack_890 [2188];
  
  iVar1 = FUN_8026b004();
  if (iVar1 < 1) {
    local_8d4 = -1;
  }
  else {
    iVar1 = FUN_80266d88(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &local_8d4,&local_8d8,param_11,param_12,param_13,param_14,param_15,param_16
                        );
    FUN_80266c88(local_8d8,0);
    iVar2 = FUN_8026afc8();
    if (iVar2 == 0) {
      FUN_802669f4(local_8d8,(undefined1 *)local_8d0,0x40);
      if (0 < local_8d0[0] + -0x40) {
        iVar1 = FUN_8026afc8();
        if (iVar1 == 0) {
          FUN_802669f4(local_8d8,auStack_890,local_8d0[0]);
        }
        else {
          FUN_80266cf8(local_8d4);
          local_8d4 = -1;
        }
      }
    }
    else {
      FUN_80266cf8(iVar1);
      local_8d4 = -1;
    }
  }
  return local_8d4;
}



// ===== 80267070 FUN_80267070 =====

void FUN_80267070(void)

{
  return;
}



// ===== 80267074 FUN_80267074 =====

void FUN_80267074(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 extraout_r4;
  undefined8 uVar3;
  char acStackY_1c [4];
  uint in_stack_ffffffe8;
  
  while( true ) {
    cVar1 = *param_9;
    param_9 = param_9 + 1;
    if (cVar1 == '\0') break;
    uVar2 = FUN_80268310();
    in_stack_ffffffe8 = CONCAT13(cVar1,(int3)in_stack_ffffffe8) & 0xff00ffff;
    uVar3 = FUN_80268304(0);
    FUN_80228554(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,acStackY_1c + 4,
                 extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffe8
                );
    FUN_80268304(uVar2);
  }
  return;
}



// ===== 802670fc FUN_802670fc =====

undefined4
FUN_802670fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = 0;
  uVar2 = 0x500;
  FUN_80266c88(param_9,0);
  switch(*(undefined1 *)(param_9 + 0x14)) {
  case 1:
    uVar2 = FUN_8026827c();
    break;
  case 2:
    uVar2 = FUN_802681e0();
    break;
  case 3:
    uVar2 = FUN_80268164(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    break;
  case 4:
    uVar2 = FUN_802680e0();
    break;
  case 5:
    uVar2 = FUN_802680d8();
    break;
  case 7:
    uVar2 = FUN_802680e8();
    break;
  case 0x10:
    uVar2 = FUN_80267e90(param_9);
    break;
  case 0x11:
    uVar2 = FUN_80267c74(param_9);
    break;
  case 0x12:
    uVar2 = FUN_80267a50(param_9);
    break;
  case 0x13:
    uVar2 = FUN_80267794(param_9);
    break;
  case 0x17:
    uVar2 = FUN_80267244(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         uVar1,param_11,param_12,param_13,param_14,param_15,param_16);
    break;
  case 0x18:
    uVar2 = FUN_802676b0();
    break;
  case 0x19:
    uVar2 = FUN_802673dc(param_9);
    break;
  case 0x1a:
    uVar2 = FUN_80267310();
  }
  return uVar2;
}



// ===== 8026723c FUN_8026723c =====

undefined4 FUN_8026723c(void)

{
  return 0;
}



