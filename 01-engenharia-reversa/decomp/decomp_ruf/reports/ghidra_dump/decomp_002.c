// ===== 80061fb0 FUN_80061fb0 =====

uint FUN_80061fb0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9)

{
  FUN_80061594(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  FUN_80061fac();
  return (7U - *(int *)(param_9 + 0xc) | *(int *)(param_9 + 0xc) - 7U) >> 0x1f;
}



// ===== 80061ff8 FUN_80061ff8 =====

undefined4 * FUN_80061ff8(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  FUN_80070a70(param_1);
  fVar1 = FLOAT_80572550;
  param_1[0x20] = FLOAT_80572550;
  fVar2 = FLOAT_80572554;
  *param_1 = &DAT_8034ff48;
  fVar3 = FLOAT_80572558;
  param_1[0x1f] = fVar1;
  fVar4 = FLOAT_8057255c;
  param_1[0x1e] = fVar1;
  param_1[0x23] = fVar1;
  param_1[0x22] = fVar1;
  param_1[0x21] = fVar1;
  param_1[0x26] = fVar1;
  param_1[0x25] = fVar1;
  param_1[0x24] = fVar1;
  param_1[0x32] = fVar1;
  param_1[0x31] = fVar1;
  param_1[0x30] = fVar1;
  param_1[0x37] = fVar1;
  param_1[0x36] = fVar1;
  param_1[0x35] = fVar1;
  param_1[0x3c] = fVar1;
  param_1[0x3b] = fVar1;
  param_1[0x3a] = fVar1;
  param_1[0x4b] = fVar1;
  param_1[0x4a] = fVar1;
  param_1[0x49] = fVar1;
  *(undefined2 *)(param_1 + 0x50) = 0;
  *(undefined1 *)((int)param_1 + 0x142) = 0;
  *(undefined1 *)((int)param_1 + 0x143) = 0;
  param_1[0x1c] = 0;
  param_1[0x1e] = DAT_804890c8;
  param_1[0x1f] = DAT_804890cc;
  param_1[0x20] = fVar2;
  param_1[0x2c] = fVar3;
  param_1[0x2d] = fVar4;
  param_1[0x2f] = 0;
  FUN_8000443c((int)(param_1 + 0x27),0,4);
  fVar1 = FLOAT_80572554;
  param_1[0x28] = FLOAT_80572558;
  param_1[0x27] = param_1[0x27] & 0xdfffffff | 0x10000000;
  param_1[0x2e] = 3;
  param_1[0x34] = fVar1;
  param_1[0x33] = 0;
  FUN_80064ac8((int)param_1);
  fVar1 = FLOAT_80572550;
  param_1[0x2b] = 0xb7;
  param_1[0x49] = DAT_804890c8;
  param_1[0x4a] = DAT_804890cc;
  param_1[0x4b] = DAT_804890d0;
  param_1[0x4c] = fVar1;
  param_1[0x4d] = fVar1;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x35] = DAT_804890c8;
  param_1[0x36] = DAT_804890cc;
  param_1[0x37] = DAT_804890d0;
  *(undefined2 *)(param_1 + 0x1d) = 1;
  param_1[0x51] = 0;
  param_1[0x3d] = 0;
  param_1[0x38] = 0;
  return param_1;
}



// ===== 80062190 FUN_80062190 =====

int FUN_80062190(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 800621d0 FUN_800621d0 =====

int FUN_800621d0(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_80070b9c(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 80062284 FUN_80062284 =====

void FUN_80062284(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x70) != 0) {
    piVar1 = (int *)FUN_800545e4();
    FUN_80058638(&DAT_80469958,*(int *)(param_1 + 0x70),piVar1);
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  FUN_80064ac8(param_1);
  *(undefined4 *)(param_1 + 0xac) = 0xb7;
  *(undefined4 *)(param_1 + 0x144) = 0;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  return;
}



// ===== 800622f8 FUN_800622f8 =====

void FUN_800622f8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int *param_11,int *param_12)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  ushort *puVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 extraout_f1;
  double dVar13;
  undefined8 uVar14;
  
  uVar14 = FUN_80255a00();
  piVar5 = (int *)((ulonglong)uVar14 >> 0x20);
  iVar10 = (int)uVar14;
  iVar6 = FUN_8007dad4(iVar10);
  iVar12 = *(int *)(iVar6 + 8);
  iVar6 = FUN_8007dad4(iVar10);
  iVar11 = *(int *)(iVar6 + 0xc);
  FUN_8000443c((int)(piVar5 + 0x27),0,4);
  uVar14 = FUN_80064ac8((int)piVar5);
  puVar7 = (ushort *)FUN_8007d13c(iVar12);
  piVar5[0x29] = (uint)*puVar7;
  iVar6 = FUN_8007d13c(iVar12);
  piVar5[0x2a] = (uint)*(ushort *)(iVar6 + 2);
  piVar8 = (int *)FUN_800545e4();
  uVar9 = FUN_80058314(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb966a8,
                       piVar5[0x2a],1);
  iVar6 = FUN_80057fd8(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)&DAT_80469958,piVar5[0x29],1);
  uVar14 = extraout_f1;
  iVar6 = FUN_8005854c(&DAT_80469958,iVar6,uVar9,piVar8);
  piVar5[0x1c] = iVar6;
  piVar5[0x3f] = iVar11;
  if (iVar11 == 0x8c) {
    piVar5[0x3e] = 0;
  }
  else {
    FUN_80058d20(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,iVar11,1
                );
    piVar5[0x3e] = 1;
    piVar5[0x40] = 0;
    piVar5[0x41] = 0;
  }
  iVar6 = FUN_8007dd4c(iVar10);
  piVar5[0x51] = iVar6;
  dVar13 = (double)FLOAT_80572560;
  piVar5[0x2b] = iVar10;
  (**(code **)(*piVar5 + 0x54))(dVar13,piVar5,0,1,1);
  iVar6 = *param_11;
  iVar11 = param_11[1];
  iVar12 = param_11[2];
  iVar1 = *param_12;
  iVar2 = param_12[1];
  iVar3 = param_12[2];
  piVar5[0x21] = iVar6;
  piVar5[0x22] = iVar11;
  piVar5[0x23] = iVar12;
  piVar5[1] = iVar6;
  piVar5[2] = iVar11;
  piVar5[3] = iVar12;
  piVar5[4] = iVar1;
  piVar5[5] = iVar2;
  piVar5[6] = iVar3;
  piVar5[10] = iVar6;
  piVar5[0xb] = iVar11;
  piVar5[0xc] = iVar12;
  piVar5[0xd] = iVar1;
  piVar5[0xe] = iVar2;
  piVar5[0xf] = iVar3;
  piVar5[0x24] = DAT_804890c8;
  piVar5[0x25] = DAT_804890cc;
  piVar5[0x26] = DAT_804890d0;
  iVar6 = FUN_8007dad4(iVar10);
  piVar5[0x2c] = *(int *)(iVar6 + 0x14);
  iVar6 = FUN_8007dad4(iVar10);
  piVar5[0x2d] = *(int *)(iVar6 + 0x10);
  piVar8 = (int *)FUN_8007dad4(iVar10);
  piVar5[0x2e] = *piVar8;
  (**(code **)(*piVar5 + 0x68))(piVar5,1);
  piVar5[0x49] = DAT_804890c8;
  fVar4 = FLOAT_80572550;
  piVar5[0x4a] = DAT_804890cc;
  piVar5[0x4b] = DAT_804890d0;
  piVar5[0x4c] = (int)fVar4;
  piVar5[0x4d] = (int)fVar4;
  piVar5[0x4e] = 0;
  if ((piVar5[0x2e] != 2) && (iVar6 = FUN_80031cf8(piVar5[0x1c],0xd), iVar6 != 0)) {
    FUN_8007b13c(iVar6,FUN_800652e8);
    *(int **)(iVar6 + 0x60) = piVar5;
  }
  piVar5[0x3d] = 0;
  piVar5[0x38] = 0;
  FUN_80065210((int)piVar5);
  (**(code **)(*piVar5 + 0x10))(piVar5);
  piVar5[0x30] = DAT_804890ec;
  piVar5[0x31] = DAT_804890f0;
  piVar5[0x32] = DAT_804890f4;
  FUN_80255a4c();
  return;
}



// ===== 800625b8 FUN_800625b8 =====

/* WARNING: Removing unreachable block (ram,0x80062964) */
/* WARNING: Removing unreachable block (ram,0x8006295c) */
/* WARNING: Removing unreachable block (ram,0x80062704) */
/* WARNING: Removing unreachable block (ram,0x80062700) */
/* WARNING: Removing unreachable block (ram,0x800626fc) */
/* WARNING: Removing unreachable block (ram,0x800626f8) */
/* WARNING: Removing unreachable block (ram,0x800626b0) */
/* WARNING: Removing unreachable block (ram,0x800626ac) */
/* WARNING: Removing unreachable block (ram,0x800626a8) */
/* WARNING: Removing unreachable block (ram,0x800626a4) */
/* WARNING: Removing unreachable block (ram,0x800625d0) */
/* WARNING: Removing unreachable block (ram,0x800625c8) */

void FUN_800625b8(int *param_1)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  int *piVar7;
  double dVar8;
  double dVar9;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  int local_30;
  int local_2c;
  
  param_1[0x44] = 0;
  if (param_1[0x3e] != 0) {
    (**(code **)(*param_1 + 0x5c))();
    (**(code **)(*param_1 + 0x4c))(param_1);
    if (param_1[0x44] != 0) {
      (**(code **)(*param_1 + 0x58))(param_1);
    }
    (**(code **)(*param_1 + 0x60))(param_1);
  }
  local_34 = (float)param_1[0x21];
  local_30 = param_1[0x22];
  local_2c = param_1[0x23];
  if ((((param_1[0x46] != 0) && (-1 < (int)(param_1[0x27] << 8 | (uint)param_1[0x27] >> 0x18))) &&
      (iVar5 = FUN_80031cf8(param_1[0x1c],0x1d), iVar5 != 0)) &&
     (pfVar6 = *(float **)(iVar5 + 0x48), pfVar6 != (float *)0x0)) {
    local_4c = *pfVar6;
    local_48 = pfVar6[1];
    local_44 = pfVar6[2];
    local_40 = local_4c;
    local_3c = local_48;
    local_38 = local_44;
    FUN_802343a4(&local_4c,(float *)(param_1 + 0x35),&local_4c);
    local_40 = local_4c;
    local_38 = local_44;
    piVar7 = *(int **)(iVar5 + 0x48);
    iVar2 = piVar7[1];
    iVar1 = piVar7[2];
    param_1[0x35] = *piVar7;
    param_1[0x36] = iVar2;
    param_1[0x37] = iVar1;
    fVar4 = FLOAT_80572550;
    local_3c = FLOAT_80572550;
    if (param_1[0x2e] == 0) {
      fVar3 = FLOAT_80572564;
      if (ABS(local_4c) <= FLOAT_80572564) {
        fVar3 = ABS(local_4c);
      }
      if (local_4c <= FLOAT_80572550) {
        local_40 = FLOAT_80572560;
      }
      else {
        local_40 = FLOAT_80572554;
      }
      local_40 = local_40 * fVar3;
      fVar3 = ABS(local_44);
      if (FLOAT_80572564 < fVar3) {
        fVar3 = FLOAT_80572564;
      }
      if (local_44 <= FLOAT_80572550) {
        local_38 = FLOAT_80572560;
      }
      else {
        local_38 = FLOAT_80572554;
      }
      local_38 = local_38 * fVar3;
    }
    *(float *)(*(int *)(iVar5 + 0x48) + 8) = FLOAT_80572550;
    **(float **)(iVar5 + 0x48) = fVar4;
    dVar8 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    fVar3 = local_38;
    fVar4 = local_40;
    dVar9 = FUN_80262704(dVar8);
    dVar9 = (double)(float)dVar9;
    dVar8 = FUN_80262b10(dVar8);
    local_40 = (float)((double)fVar4 * dVar9 + (double)(float)((double)fVar3 * (double)(float)dVar8)
                      );
    local_38 = (float)((double)fVar4 * -(double)(float)dVar8 +
                      (double)(float)((double)fVar3 * dVar9));
    FUN_80234380(&local_34,&local_40,&local_34);
  }
  if ((int)(param_1[0x27] << 9 | (uint)param_1[0x27] >> 0x17) < 0) {
    local_34 = (float)param_1[10];
    param_1[0x21] = (int)local_34;
    param_1[0x22] = param_1[0xb];
    param_1[0x23] = param_1[0xc];
    local_30 = param_1[0x22];
    local_2c = param_1[0x23];
  }
  else {
    FUN_80234380(&local_34,(float *)(param_1 + 0x24),&local_34);
    FUN_800629e8(param_1,&local_34);
    param_1[0x21] = (int)local_34;
    param_1[0x22] = local_30;
    param_1[0x23] = local_2c;
  }
  param_1[0x24] = DAT_804890c8;
  param_1[0x25] = DAT_804890cc;
  param_1[0x26] = DAT_804890d0;
  param_1[1] = (int)local_34;
  param_1[2] = local_30;
  param_1[3] = local_2c;
  if ((param_1[0x3e] != 0) && (param_1[0x44] != 0)) {
    if (param_1[0x45] != 0) {
      dVar8 = (double)(float)param_1[0x43];
      (**(code **)(*param_1 + 0x54))((double)FLOAT_80572550,param_1,param_1[0x40],1,1);
      (**(code **)(*param_1 + 0x50))(dVar8,param_1);
    }
    param_1[0x44] = 1;
  }
  (**(code **)(*param_1 + 0xb0))(param_1);
  return;
}



// ===== 800629e8 FUN_800629e8 =====

void FUN_800629e8(int *param_1,float *param_2)

{
  int iVar1;
  double dVar2;
  float local_18;
  float local_14;
  float local_10;
  
  local_18 = *param_2;
  local_14 = param_2[1];
  local_10 = param_2[2];
  FUN_80063d50(param_1,&local_18);
  FUN_80062af4();
  if (-1 < (int)(param_1[0x27] << 6 | (uint)param_1[0x27] >> 0x1a)) {
    dVar2 = (double)(**(code **)(*param_1 + 100))(param_1,&local_18);
    local_14 = (float)dVar2;
    if (FLOAT_80572568 <= (float)dVar2) {
      iVar1 = (**(code **)(*param_1 + 0x28))(param_1);
      local_14 = *(float *)(iVar1 + 4);
    }
  }
  *param_2 = local_18;
  param_2[1] = local_14;
  param_2[2] = local_10;
  return;
}



// ===== 80062af4 FUN_80062af4 =====

void FUN_80062af4(void)

{
  int *piVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  float *pfVar5;
  undefined8 uVar6;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  undefined4 local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  undefined4 local_8c;
  undefined4 local_88;
  int *local_84;
  undefined4 local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  int local_20;
  int *local_1c;
  
  uVar6 = FUN_80255a0c();
  piVar1 = (int *)((ulonglong)uVar6 >> 0x20);
  pfVar5 = (float *)uVar6;
  if ((-1 < (int)(piVar1[0x27] << 2 | (uint)piVar1[0x27] >> 0x1e)) &&
     (((DAT_8057118c & 0x10000) != 0 || (piVar1[0x2e] == 2)))) {
    local_f8 = *pfVar5;
    local_f4 = pfVar5[1];
    local_f0 = pfVar5[2];
    local_70 = FLOAT_80572550;
    local_74 = FLOAT_80572550;
    local_78 = FLOAT_80572550;
    local_38 = FLOAT_80572550;
    local_3c = FLOAT_80572550;
    local_40 = FLOAT_80572550;
    local_80 = 0;
    local_6c = DAT_804890c8;
    local_68 = DAT_804890cc;
    local_64 = DAT_804890d0;
    local_4c = DAT_804890c8;
    local_48 = DAT_804890cc;
    local_44 = DAT_804890d0;
    local_24 = 0;
    local_20 = 0;
    local_7c = FLOAT_8057256c;
    local_28 = FLOAT_80572550;
    local_2c = FLOAT_80572550;
    local_30 = FLOAT_80572550;
    local_34 = FLOAT_80572550;
    local_54 = FLOAT_80572550;
    local_58 = FLOAT_80572550;
    local_5c = FLOAT_80572550;
    local_60 = FLOAT_80572550;
    local_1c = piVar1;
    uVar2 = FUN_80063010(piVar1,&local_80,&local_f8);
    if (uVar2 != 0) {
      (**(code **)(*piVar1 + 0x6c))(piVar1,&local_80);
      if (local_20 == 0) {
        if ((int)(piVar1[0x27] << 3 | (uint)piVar1[0x27] >> 0x1d) < 0) {
          pfVar3 = (float *)(**(code **)(*piVar1 + 0x28))(piVar1);
          *pfVar5 = *pfVar3;
          pfVar5[1] = pfVar3[1];
          pfVar5[2] = pfVar3[2];
        }
        else {
          uVar2 = countLeadingZeros((uint)(ABS(local_4c - DAT_804890c8) < FLOAT_80572574));
          uVar2 = uVar2 >> 5;
          if (uVar2 == 0) {
            uVar2 = countLeadingZeros((uint)(ABS(local_48 - DAT_804890cc) < FLOAT_80572574));
            uVar2 = uVar2 >> 5;
          }
          if (uVar2 == 0) {
            uVar2 = countLeadingZeros((uint)(ABS(local_44 - DAT_804890d0) < FLOAT_80572574));
            uVar2 = uVar2 >> 5;
          }
          if (uVar2 == 0) {
            pfVar3 = (float *)(**(code **)(*piVar1 + 0x28))(piVar1);
            local_128 = *pfVar5;
            local_124 = pfVar5[1];
            local_120 = pfVar5[2];
            FUN_802343a4(&local_128,pfVar3,&local_128);
            local_188 = local_128;
            local_184 = local_124;
            local_180 = local_120;
            FUN_800630c0(piVar1,pfVar5,&local_188,(int)&local_80,(int)&local_f8);
          }
          else {
            pfVar3 = (float *)(**(code **)(*piVar1 + 0x28))(piVar1);
            local_110 = *pfVar5;
            local_10c = pfVar5[1];
            local_108 = pfVar5[2];
            FUN_802343a4(&local_110,pfVar3,&local_110);
            local_11c = local_110;
            local_118 = local_10c;
            local_114 = local_108;
            local_170 = local_110;
            local_16c = local_10c;
            local_168 = local_108;
            iVar4 = FUN_800630c0(piVar1,pfVar5,&local_170,(int)&local_80,(int)&local_f8);
            if (iVar4 == 0) {
              local_6c = local_4c;
              local_68 = local_48;
              local_64 = local_44;
              local_17c = local_11c;
              local_178 = local_118;
              local_174 = local_114;
              FUN_800630c0(piVar1,pfVar5,&local_17c,(int)&local_80,(int)&local_f8);
            }
          }
        }
      }
      else {
        local_d8 = FLOAT_80572550;
        local_dc = FLOAT_80572550;
        local_e0 = FLOAT_80572550;
        local_a0 = FLOAT_80572550;
        local_a4 = FLOAT_80572550;
        local_a8 = FLOAT_80572550;
        local_e8 = 0;
        local_d4 = DAT_804890c8;
        local_d0 = DAT_804890cc;
        local_cc = DAT_804890d0;
        local_b4 = DAT_804890c8;
        local_b0 = DAT_804890cc;
        local_ac = DAT_804890d0;
        local_8c = 0;
        local_88 = 0;
        local_e4 = FLOAT_8057256c;
        local_90 = FLOAT_80572550;
        local_94 = FLOAT_80572550;
        local_98 = FLOAT_80572550;
        local_9c = FLOAT_80572550;
        local_bc = FLOAT_80572550;
        local_c0 = FLOAT_80572550;
        local_c4 = FLOAT_80572550;
        local_c8 = FLOAT_80572550;
        local_140 = local_6c;
        local_13c = local_68;
        local_138 = local_64;
        local_84 = piVar1;
        FUN_802343c8((double)(float)piVar1[0x2c],&local_140,&local_140);
        local_134 = local_140;
        local_130 = local_13c;
        local_12c = local_138;
        FUN_802343c8((double)FLOAT_80572570,&local_134,&local_134);
        local_104 = local_78;
        local_100 = local_74;
        local_fc = local_70;
        FUN_80234380(&local_104,&local_134,&local_104);
        uVar2 = FUN_80063010(piVar1,&local_e8,&local_104);
        if (uVar2 == 0) {
          *pfVar5 = local_104;
          pfVar5[1] = local_100;
          pfVar5[2] = local_fc;
        }
        else {
          local_164 = local_d4;
          local_160 = local_d0;
          local_15c = local_cc;
          FUN_802343c8((double)(float)piVar1[0x2c],&local_164,&local_164);
          local_158 = local_164;
          local_154 = local_160;
          local_150 = local_15c;
          FUN_802343c8((double)FLOAT_80572570,&local_158,&local_158);
          local_14c = local_e0;
          local_148 = local_dc;
          local_144 = local_d8;
          FUN_80234380(&local_14c,&local_158,&local_14c);
          *pfVar5 = local_14c;
          pfVar5[1] = local_148;
          pfVar5[2] = local_144;
        }
      }
    }
  }
  FUN_80255a58();
  return;
}



// ===== 80063010 FUN_80063010 =====

uint FUN_80063010(int *param_1,undefined4 param_2,float *param_3)

{
  float *pfVar1;
  uint uVar2;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
  local_1c = *pfVar1;
  local_18 = pfVar1[1];
  local_28 = *param_3;
  local_24 = param_3[1];
  local_20 = param_3[2];
  local_14 = pfVar1[2];
  uVar2 = FUN_8008c458(&DAT_8046d8c8,param_2,&local_1c,&local_28,param_1[0x2f],
                       (uint)*(ushort *)(param_1 + 0x1d));
  return (-uVar2 | uVar2) >> 0x1f;
}



// ===== 800630c0 FUN_800630c0 =====

/* WARNING: Removing unreachable block (ram,0x800633a0) */
/* WARNING: Removing unreachable block (ram,0x800630d0) */

void FUN_800630c0(undefined4 param_1,undefined4 param_2,float *param_3,int param_4,int param_5)

{
  int *piVar1;
  float *pfVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  double in_f31;
  double dVar6;
  double in_ps31_1;
  undefined8 uVar7;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  undefined4 local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  int *local_94;
  undefined4 local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  int *local_2c;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar7 = FUN_80255a0c();
  piVar1 = (int *)((ulonglong)uVar7 >> 0x20);
  pfVar5 = (float *)uVar7;
  pfVar2 = (float *)(**(code **)(*piVar1 + 0x28))();
  local_104 = *pfVar2;
  local_100 = pfVar2[1];
  local_fc = pfVar2[2];
  local_108 = FLOAT_80572550;
  local_10c = FLOAT_80572550;
  local_110 = FLOAT_80572550;
  local_114 = FLOAT_80572550;
  local_118 = FLOAT_80572550;
  local_11c = FLOAT_80572550;
  iVar3 = (**(code **)(*piVar1 + 0x28))(piVar1);
  dVar6 = (double)(*(float *)(param_5 + 4) - *(float *)(iVar3 + 4));
  FUN_800633c0(piVar1,&local_110,&local_104,param_3,param_4);
  local_10c = (float)((double)local_10c + dVar6);
  local_80 = FLOAT_80572550;
  local_84 = FLOAT_80572550;
  local_88 = FLOAT_80572550;
  local_48 = FLOAT_80572550;
  local_4c = FLOAT_80572550;
  local_50 = FLOAT_80572550;
  local_90 = 0;
  local_7c = DAT_804890c8;
  local_78 = DAT_804890cc;
  local_74 = DAT_804890d0;
  local_5c = DAT_804890c8;
  local_58 = DAT_804890cc;
  local_54 = DAT_804890d0;
  local_34 = 0;
  local_30 = 0;
  local_8c = FLOAT_8057256c;
  local_38 = FLOAT_80572550;
  local_3c = FLOAT_80572550;
  local_40 = FLOAT_80572550;
  local_44 = FLOAT_80572550;
  local_64 = FLOAT_80572550;
  local_68 = FLOAT_80572550;
  local_6c = FLOAT_80572550;
  local_70 = FLOAT_80572550;
  local_2c = piVar1;
  uVar4 = FUN_80063010(piVar1,&local_90,&local_110);
  if (uVar4 == 0) {
    *pfVar5 = local_110;
    pfVar5[1] = local_10c;
    pfVar5[2] = local_108;
  }
  else if (piVar1[0x2e] == 0) {
    local_128 = local_110;
    local_124 = local_10c;
    local_120 = local_108;
    FUN_802343a4(&local_128,&local_104,&local_128);
    FUN_800633c0(piVar1,&local_11c,&local_104,&local_128,(int)&local_90);
    local_118 = (float)((double)local_118 + dVar6);
    local_e8 = FLOAT_80572550;
    local_ec = FLOAT_80572550;
    local_f0 = FLOAT_80572550;
    local_b0 = FLOAT_80572550;
    local_b4 = FLOAT_80572550;
    local_b8 = FLOAT_80572550;
    local_f8 = 0;
    local_e4 = DAT_804890c8;
    local_e0 = DAT_804890cc;
    local_dc = DAT_804890d0;
    local_c4 = DAT_804890c8;
    local_c0 = DAT_804890cc;
    local_bc = DAT_804890d0;
    local_9c = 0;
    local_98 = 0;
    local_f4 = FLOAT_8057256c;
    local_a0 = FLOAT_80572550;
    local_a4 = FLOAT_80572550;
    local_a8 = FLOAT_80572550;
    local_ac = FLOAT_80572550;
    local_cc = FLOAT_80572550;
    local_d0 = FLOAT_80572550;
    local_d4 = FLOAT_80572550;
    local_d8 = FLOAT_80572550;
    local_94 = piVar1;
    uVar4 = FUN_80063010(piVar1,&local_f8,&local_11c);
    if (uVar4 == 0) {
      *pfVar5 = local_11c;
      pfVar5[1] = local_118;
      pfVar5[2] = local_114;
    }
    else {
      *pfVar5 = local_104;
      pfVar5[1] = local_100;
      pfVar5[2] = local_fc;
      pfVar5[1] = (float)((double)local_100 + dVar6);
    }
  }
  else {
    *pfVar5 = local_104;
    pfVar5[1] = local_100;
    pfVar5[2] = local_fc;
    pfVar5[1] = (float)((double)local_100 + dVar6);
  }
  FUN_80255a58();
  return;
}



// ===== 800633c0 FUN_800633c0 =====

/* WARNING: Removing unreachable block (ram,0x80063d30) */
/* WARNING: Removing unreachable block (ram,0x80063d28) */
/* WARNING: Removing unreachable block (ram,0x80063d20) */
/* WARNING: Removing unreachable block (ram,0x800633e0) */
/* WARNING: Removing unreachable block (ram,0x800633d8) */
/* WARNING: Removing unreachable block (ram,0x800633d0) */

void FUN_800633c0(undefined4 param_1,float *param_2,float *param_3,float *param_4,int param_5)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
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
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  
  local_50 = *param_4;
  local_48 = param_4[2];
  local_4c = FLOAT_80572550;
  local_54 = FLOAT_80572550;
  local_58 = FLOAT_80572550;
  local_5c = FLOAT_80572550;
  FUN_80234484((float *)(param_5 + 0x14),(float *)&DAT_804890ec,&local_5c);
  bVar3 = false;
  local_58 = FLOAT_80572550;
  if ((FLOAT_80572550 == local_5c) && (FLOAT_80572550 == local_54)) {
    bVar3 = true;
  }
  if (bVar3) {
    fVar1 = param_3[1];
    fVar2 = param_3[2];
    *param_2 = *param_3;
    param_2[1] = fVar1;
    param_2[2] = fVar2;
  }
  else {
    bVar3 = false;
    if ((FLOAT_80572550 == local_5c) && (FLOAT_80572550 == local_54)) {
      bVar3 = true;
    }
    if (!bVar3) {
      FUN_802343e4(&local_5c,&local_5c);
    }
    local_60 = FLOAT_80572550;
    local_64 = FLOAT_80572550;
    local_68 = FLOAT_80572550;
    local_74 = local_5c;
    local_70 = local_58;
    local_6c = local_54;
    FUN_802343c8((double)FLOAT_80572560,&local_74,&local_74);
    dVar6 = FUN_80234440(&local_50);
    if ((double)FLOAT_80572578 <= dVar6) {
      bVar3 = false;
      if (((FLOAT_80572550 == local_50) && (FLOAT_80572550 == local_4c)) &&
         (FLOAT_80572550 == local_48)) {
        bVar3 = true;
      }
      if (!bVar3) {
        FUN_802343e4(&local_50,&local_50);
      }
      local_a8 = FLOAT_80572550;
      local_ac = FLOAT_80572550;
      local_b0 = FLOAT_80572550;
      FUN_802343e4(&local_5c,&local_b0);
      dVar7 = thunk_FUN_8025f2dc((double)local_b0,(double)local_a8);
      if ((float)dVar7 <= FLOAT_8057257c) {
        dVar7 = thunk_FUN_8025f2dc((double)local_b0,(double)local_a8);
        if (FLOAT_80572584 < (float)dVar7) {
          dVar7 = thunk_FUN_8025f2dc((double)local_b0,(double)local_a8);
          dVar7 = (double)(float)dVar7;
        }
        else {
          dVar7 = thunk_FUN_8025f2dc((double)local_b0,(double)local_a8);
          dVar7 = (double)(FLOAT_80572580 + (float)dVar7);
        }
      }
      else {
        dVar7 = thunk_FUN_8025f2dc((double)local_b0,(double)local_a8);
        dVar7 = (double)((float)dVar7 - FLOAT_80572580);
      }
      local_9c = FLOAT_80572550;
      local_a0 = FLOAT_80572550;
      local_a4 = FLOAT_80572550;
      FUN_802343e4(&local_50,&local_a4);
      dVar8 = thunk_FUN_8025f2dc((double)local_a4,(double)local_9c);
      if ((float)dVar8 <= FLOAT_8057257c) {
        dVar8 = thunk_FUN_8025f2dc((double)local_a4,(double)local_9c);
        if (FLOAT_80572584 < (float)dVar8) {
          dVar8 = thunk_FUN_8025f2dc((double)local_a4,(double)local_9c);
          dVar8 = (double)(float)dVar8;
        }
        else {
          dVar8 = thunk_FUN_8025f2dc((double)local_a4,(double)local_9c);
          dVar8 = (double)(FLOAT_80572580 + (float)dVar8);
        }
      }
      else {
        dVar8 = thunk_FUN_8025f2dc((double)local_a4,(double)local_9c);
        dVar8 = (double)((float)dVar8 - FLOAT_80572580);
      }
      if (dVar7 <= (double)FLOAT_8057257c) {
        if ((double)FLOAT_80572584 < dVar7) {
          dVar9 = dVar7;
        }
        else {
          dVar9 = (double)(float)((double)FLOAT_80572580 + dVar7);
        }
      }
      else {
        dVar9 = (double)(float)(dVar7 - (double)FLOAT_80572580);
      }
      dVar9 = (double)(float)(dVar9 - dVar8);
      if (dVar9 <= (double)FLOAT_8057257c) {
        if (dVar9 < (double)FLOAT_80572584) {
          dVar9 = (double)(float)(dVar9 + (double)FLOAT_80572580);
        }
      }
      else {
        dVar9 = (double)(float)(dVar9 - (double)FLOAT_80572580);
      }
      dVar4 = (double)FLOAT_8057257c;
      if (dVar9 <= dVar4) {
        if (dVar7 <= dVar4) {
          if ((double)FLOAT_80572584 < dVar7) {
            dVar9 = dVar7;
          }
          else {
            dVar9 = (double)(float)((double)FLOAT_80572580 + dVar7);
          }
        }
        else {
          dVar9 = (double)(float)(dVar7 - (double)FLOAT_80572580);
        }
        dVar9 = (double)(float)(dVar9 - dVar8);
        if (dVar9 <= (double)FLOAT_8057257c) {
          if (dVar9 < (double)FLOAT_80572584) {
            dVar9 = (double)(float)(dVar9 + (double)FLOAT_80572580);
          }
        }
        else {
          dVar9 = (double)(float)(dVar9 - (double)FLOAT_80572580);
        }
        dVar4 = (double)FLOAT_80572584;
        if (dVar4 < dVar9) {
          if (dVar7 <= (double)FLOAT_8057257c) {
            if (dVar7 <= dVar4) {
              dVar7 = (double)(float)((double)FLOAT_80572580 + dVar7);
            }
          }
          else {
            dVar7 = (double)(float)(dVar7 - (double)FLOAT_80572580);
          }
          dVar7 = (double)(float)(dVar7 - dVar8);
          if (dVar7 <= (double)FLOAT_8057257c) {
            if (dVar7 < (double)FLOAT_80572584) {
              dVar7 = (double)(float)(dVar7 + (double)FLOAT_80572580);
            }
          }
          else {
            dVar7 = (double)(float)(dVar7 - (double)FLOAT_80572580);
          }
        }
        else {
          if (dVar7 <= (double)FLOAT_8057257c) {
            if (dVar7 <= dVar4) {
              dVar7 = (double)(float)((double)FLOAT_80572580 + dVar7);
            }
          }
          else {
            dVar7 = (double)(float)(dVar7 - (double)FLOAT_80572580);
          }
          fVar1 = (float)(dVar7 - dVar8);
          if (fVar1 <= FLOAT_8057257c) {
            if (fVar1 < FLOAT_80572584) {
              fVar1 = fVar1 + FLOAT_80572580;
            }
          }
          else {
            fVar1 = fVar1 - FLOAT_80572580;
          }
          dVar7 = (double)(FLOAT_80572580 + fVar1);
        }
      }
      else {
        if (dVar7 <= dVar4) {
          if (dVar7 <= (double)FLOAT_80572584) {
            dVar7 = (double)(float)((double)FLOAT_80572580 + dVar7);
          }
        }
        else {
          dVar7 = (double)(float)(dVar7 - (double)FLOAT_80572580);
        }
        fVar1 = (float)(dVar7 - dVar8);
        if (fVar1 <= FLOAT_8057257c) {
          if (fVar1 < FLOAT_80572584) {
            fVar1 = fVar1 + FLOAT_80572580;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_80572580;
        }
        dVar7 = (double)(fVar1 - FLOAT_80572580);
      }
      local_c0 = FLOAT_80572550;
      local_c4 = FLOAT_80572550;
      local_c8 = FLOAT_80572550;
      FUN_802343e4(&local_74,&local_c8);
      dVar8 = thunk_FUN_8025f2dc((double)local_c8,(double)local_c0);
      if ((float)dVar8 <= FLOAT_8057257c) {
        dVar8 = thunk_FUN_8025f2dc((double)local_c8,(double)local_c0);
        if (FLOAT_80572584 < (float)dVar8) {
          dVar8 = thunk_FUN_8025f2dc((double)local_c8,(double)local_c0);
          dVar8 = (double)(float)dVar8;
        }
        else {
          dVar8 = thunk_FUN_8025f2dc((double)local_c8,(double)local_c0);
          dVar8 = (double)(FLOAT_80572580 + (float)dVar8);
        }
      }
      else {
        dVar8 = thunk_FUN_8025f2dc((double)local_c8,(double)local_c0);
        dVar8 = (double)((float)dVar8 - FLOAT_80572580);
      }
      local_b4 = FLOAT_80572550;
      local_b8 = FLOAT_80572550;
      local_bc = FLOAT_80572550;
      FUN_802343e4(&local_50,&local_bc);
      dVar9 = thunk_FUN_8025f2dc((double)local_bc,(double)local_b4);
      if ((float)dVar9 <= FLOAT_8057257c) {
        dVar9 = thunk_FUN_8025f2dc((double)local_bc,(double)local_b4);
        if (FLOAT_80572584 < (float)dVar9) {
          dVar9 = thunk_FUN_8025f2dc((double)local_bc,(double)local_b4);
          dVar9 = (double)(float)dVar9;
        }
        else {
          dVar9 = thunk_FUN_8025f2dc((double)local_bc,(double)local_b4);
          dVar9 = (double)(FLOAT_80572580 + (float)dVar9);
        }
      }
      else {
        dVar9 = thunk_FUN_8025f2dc((double)local_bc,(double)local_b4);
        dVar9 = (double)((float)dVar9 - FLOAT_80572580);
      }
      if (dVar8 <= (double)FLOAT_8057257c) {
        if ((double)FLOAT_80572584 < dVar8) {
          dVar4 = dVar8;
        }
        else {
          dVar4 = (double)(float)((double)FLOAT_80572580 + dVar8);
        }
      }
      else {
        dVar4 = (double)(float)(dVar8 - (double)FLOAT_80572580);
      }
      dVar4 = (double)(float)(dVar4 - dVar9);
      if (dVar4 <= (double)FLOAT_8057257c) {
        if (dVar4 < (double)FLOAT_80572584) {
          dVar4 = (double)(float)(dVar4 + (double)FLOAT_80572580);
        }
      }
      else {
        dVar4 = (double)(float)(dVar4 - (double)FLOAT_80572580);
      }
      dVar5 = (double)FLOAT_8057257c;
      if (dVar4 <= dVar5) {
        if (dVar8 <= dVar5) {
          if ((double)FLOAT_80572584 < dVar8) {
            dVar4 = dVar8;
          }
          else {
            dVar4 = (double)(float)((double)FLOAT_80572580 + dVar8);
          }
        }
        else {
          dVar4 = (double)(float)(dVar8 - (double)FLOAT_80572580);
        }
        dVar4 = (double)(float)(dVar4 - dVar9);
        if (dVar4 <= (double)FLOAT_8057257c) {
          if (dVar4 < (double)FLOAT_80572584) {
            dVar4 = (double)(float)(dVar4 + (double)FLOAT_80572580);
          }
        }
        else {
          dVar4 = (double)(float)(dVar4 - (double)FLOAT_80572580);
        }
        dVar5 = (double)FLOAT_80572584;
        if (dVar5 < dVar4) {
          if (dVar8 <= (double)FLOAT_8057257c) {
            if (dVar8 <= dVar5) {
              dVar8 = (double)(float)((double)FLOAT_80572580 + dVar8);
            }
          }
          else {
            dVar8 = (double)(float)(dVar8 - (double)FLOAT_80572580);
          }
          fVar1 = (float)(dVar8 - dVar9);
          if (fVar1 <= FLOAT_8057257c) {
            if (fVar1 < FLOAT_80572584) {
              fVar1 = fVar1 + FLOAT_80572580;
            }
          }
          else {
            fVar1 = fVar1 - FLOAT_80572580;
          }
        }
        else {
          if (dVar8 <= (double)FLOAT_8057257c) {
            if (dVar8 <= dVar5) {
              dVar8 = (double)(float)((double)FLOAT_80572580 + dVar8);
            }
          }
          else {
            dVar8 = (double)(float)(dVar8 - (double)FLOAT_80572580);
          }
          fVar1 = (float)(dVar8 - dVar9);
          if (fVar1 <= FLOAT_8057257c) {
            if (fVar1 < FLOAT_80572584) {
              fVar1 = fVar1 + FLOAT_80572580;
            }
          }
          else {
            fVar1 = fVar1 - FLOAT_80572580;
          }
          fVar1 = FLOAT_80572580 + fVar1;
        }
      }
      else {
        if (dVar8 <= dVar5) {
          if (dVar8 <= (double)FLOAT_80572584) {
            dVar8 = (double)(float)((double)FLOAT_80572580 + dVar8);
          }
        }
        else {
          dVar8 = (double)(float)(dVar8 - (double)FLOAT_80572580);
        }
        fVar1 = (float)(dVar8 - dVar9);
        if (fVar1 <= FLOAT_8057257c) {
          if (fVar1 < FLOAT_80572584) {
            fVar1 = fVar1 + FLOAT_80572580;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_80572580;
        }
        fVar1 = fVar1 - FLOAT_80572580;
      }
      fVar1 = ABS(fVar1);
      if (fVar1 <= (float)ABS(dVar7)) {
        local_68 = local_74;
        local_64 = local_70;
        local_60 = local_6c;
      }
      else {
        local_68 = local_5c;
        local_64 = local_58;
        local_60 = local_54;
        fVar1 = (float)ABS(dVar7);
      }
      dVar7 = (double)(FLOAT_80572554 - fVar1 / FLOAT_80572588);
      local_98 = local_68;
      local_94 = local_64;
      local_90 = local_60;
      FUN_802343c8(dVar6,&local_98,&local_98);
      local_8c = local_98;
      local_88 = local_94;
      local_84 = local_90;
      FUN_802343c8(dVar7,&local_8c,&local_8c);
      local_80 = *param_3;
      local_7c = param_3[1];
      local_78 = param_3[2];
      FUN_80234380(&local_80,&local_8c,&local_80);
      *param_2 = local_80;
      param_2[1] = local_7c;
      param_2[2] = local_78;
    }
    else {
      fVar1 = param_3[1];
      fVar2 = param_3[2];
      *param_2 = *param_3;
      param_2[1] = fVar1;
      param_2[2] = fVar2;
    }
  }
  return;
}



// ===== 80063d50 FUN_80063d50 =====

void FUN_80063d50(int *param_1,float *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  if ((((DAT_8057118c & 4) != 0) && (-1 < (int)(param_1[0x27] << 5 | (uint)param_1[0x27] >> 0x1b)))
     && (iVar2 = (**(code **)(*param_1 + 0x70))(), piVar5 = DAT_804863d8, iVar2 == 0)) {
    if (((param_1[0x2e] != 0) &&
        (iVar2 = (**(code **)(*DAT_804863d8 + 0x70))(DAT_804863d8), iVar2 == 0)) &&
       (uVar1 = piVar5[0x27], -1 < (int)(uVar1 << 5 | uVar1 >> 0x1b))) {
      FUN_80063ef8(param_1,param_2,piVar5);
    }
    puVar4 = DAT_8046b7e4;
    while (puVar4 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)*puVar4;
      piVar5 = (int *)puVar4[2];
      puVar4 = puVar3;
      if (((piVar5 != param_1) && (piVar5[0x27] < 0)) &&
         ((iVar2 = (**(code **)(*piVar5 + 0x70))(piVar5), iVar2 == 0 &&
          (-1 < (int)(piVar5[0x27] << 5 | (uint)piVar5[0x27] >> 0x1b))))) {
        FUN_80063ef8(param_1,param_2,piVar5);
      }
    }
    puVar4 = DAT_8046ad74;
    while (puVar4 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)*puVar4;
      piVar5 = (int *)puVar4[2];
      puVar4 = puVar3;
      if ((((piVar5 != param_1) && (piVar5[0x27] < 0)) &&
          (iVar2 = (**(code **)(*piVar5 + 0x70))(piVar5), iVar2 == 0)) &&
         (-1 < (int)(piVar5[0x27] << 5 | (uint)piVar5[0x27] >> 0x1b))) {
        FUN_80063ef8(param_1,param_2,piVar5);
      }
    }
  }
  return;
}



// ===== 80063ef8 FUN_80063ef8 =====

/* WARNING: Removing unreachable block (ram,0x80064520) */
/* WARNING: Removing unreachable block (ram,0x80064518) */
/* WARNING: Removing unreachable block (ram,0x80064510) */
/* WARNING: Removing unreachable block (ram,0x80063f18) */
/* WARNING: Removing unreachable block (ram,0x80063f10) */
/* WARNING: Removing unreachable block (ram,0x80063f08) */

undefined4 FUN_80063ef8(int *param_1,float *param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  bool bVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  if (((param_1[0x2e] == 1) && (param_3[0x2e] == 1)) && (iRam8057114c == 6)) {
    uVar3 = 0;
  }
  else {
    dVar11 = (double)(float)param_1[0x2c];
    dVar10 = (double)(float)param_3[0x2c];
    dVar9 = (double)((float)(dVar11 + dVar10) * (float)(dVar11 + dVar10));
    pfVar4 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    pfVar5 = (float *)(**(code **)(*param_3 + 0x28))(param_3);
    local_4c = *pfVar5;
    local_48 = pfVar5[1];
    local_44 = pfVar5[2];
    FUN_802343a4(&local_4c,pfVar4,&local_4c);
    FUN_80234428(&local_4c);
    pfVar4 = (float *)(**(code **)(*param_3 + 0x28))(param_3);
    local_58 = *pfVar4;
    local_54 = pfVar4[1];
    local_50 = pfVar4[2];
    FUN_802343a4(&local_58,param_2,&local_58);
    local_54 = FLOAT_80572550;
    dVar8 = FUN_80234428(&local_58);
    if (dVar8 <= dVar9) {
      dVar8 = FUN_80234440(&local_58);
      if ((double)FLOAT_80572578 <= dVar8) {
        dVar9 = (double)(float)((double)(float)(dVar11 + dVar10) - dVar8);
        if ((double)FLOAT_80572550 != dVar8) {
          FUN_802343c8((double)(float)((double)FLOAT_80572554 / dVar8),&local_58,&local_58);
        }
        if ((int)(param_3[0x27] << 4 | (uint)param_3[0x27] >> 0x1c) < 0) {
          if ((int)(param_1[0x27] << 4 | (uint)param_1[0x27] >> 0x1c) < 0) {
            if (param_1[0x2e] == 1) {
              if (param_3[0x2e] != 1) {
                FUN_802343c8(dVar9,&local_58,&local_58);
                param_3[0x24] = (int)local_58;
                param_3[0x25] = (int)local_54;
                param_3[0x26] = (int)local_50;
                return 1;
              }
            }
            else if (((param_1[0x2e] == 0) && (param_3[0x2e] == 2)) &&
                    (iVar6 = (**(code **)(*param_3 + 0x140))(param_3), iVar6 != 0)) {
              FUN_802343c8(dVar9,&local_58,&local_58);
              param_3[0x24] = (int)local_58;
              param_3[0x25] = (int)local_54;
              param_3[0x26] = (int)local_50;
              return 1;
            }
            if ((double)FLOAT_80572564 < dVar9) {
              dVar9 = (double)FLOAT_80572564;
            }
            FUN_802343c8(dVar9,&local_58,&local_58);
            FUN_802343a4(param_2,&local_58,param_2);
            pfVar4 = (float *)(**(code **)(*param_3 + 0x28))(param_3);
            local_64 = *param_2;
            local_60 = param_2[1];
            local_5c = param_2[2];
            FUN_802343a4(&local_64,pfVar4,&local_64);
            local_60 = FLOAT_80572550;
            dVar8 = FUN_80234440(&local_64);
            if (dVar8 < (double)(float)(dVar11 + dVar10)) {
              local_68 = FLOAT_80572550;
              local_6c = FLOAT_80572550;
              local_70 = FLOAT_80572550;
              pfVar4 = (float *)(**(code **)(*param_3 + 0x28))(param_3);
              local_7c = *pfVar4;
              local_78 = pfVar4[1];
              local_74 = pfVar4[2];
              bVar7 = FUN_80078ba4((double)(float)param_3[0x2c],(double)(float)param_1[0x2c],
                                   &local_70,&local_7c,(float *)(param_1 + 1),param_2);
              if (bVar7) {
                local_88 = local_70;
                local_84 = local_6c;
                local_80 = local_68;
                FUN_802343a4(&local_88,&local_7c,&local_88);
                local_84 = FLOAT_80572550;
                dVar8 = FUN_80234440(&local_88);
                if (dVar8 <= (double)FLOAT_80572578) {
                  local_88 = DAT_804890d4;
                  local_84 = DAT_804890d8;
                  local_80 = DAT_804890dc;
                  dVar8 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
                  fVar2 = local_80;
                  fVar1 = local_88;
                  dVar9 = FUN_80262704(dVar8);
                  dVar9 = (double)(float)dVar9;
                  dVar8 = FUN_80262b10(dVar8);
                  local_88 = (float)((double)fVar1 * dVar9 +
                                    (double)(float)((double)fVar2 * (double)(float)dVar8));
                  local_80 = (float)((double)fVar1 * -(double)(float)dVar8 +
                                    (double)(float)((double)fVar2 * dVar9));
                }
                else {
                  bVar7 = false;
                  if (((FLOAT_80572550 == local_88) && (FLOAT_80572550 == local_84)) &&
                     (FLOAT_80572550 == local_80)) {
                    bVar7 = true;
                  }
                  if (!bVar7) {
                    FUN_802343e4(&local_88,&local_88);
                  }
                }
                local_ac = local_88;
                local_a8 = local_84;
                local_a4 = local_80;
                FUN_802343c8((double)(float)param_1[0x2c],&local_ac,&local_ac);
                local_a0 = local_ac;
                local_9c = local_a8;
                local_98 = local_a4;
                FUN_802343c8((double)FLOAT_8057258c,&local_a0,&local_a0);
                local_94 = local_70;
                local_90 = local_6c;
                local_8c = local_68;
                FUN_80234380(&local_94,&local_a0,&local_94);
                *param_2 = local_94;
                param_2[1] = local_90;
                param_2[2] = local_8c;
              }
            }
          }
          else {
            FUN_802343c8(dVar9,&local_58,&local_58);
            FUN_802343a4(param_2,&local_58,param_2);
          }
        }
        else if ((int)(param_1[0x27] << 4 | (uint)param_1[0x27] >> 0x1c) < 0) {
          FUN_802343c8(dVar9,&local_58,&local_58);
          param_3[0x24] = (int)local_58;
          param_3[0x25] = (int)local_54;
          param_3[0x26] = (int)local_50;
        }
        else if (param_1[0x2e] == 0) {
          if ((double)FLOAT_80572590 < dVar9) {
            dVar9 = (double)FLOAT_80572590;
          }
          FUN_802343c8(dVar9,&local_58,&local_58);
          param_3[0x24] = (int)local_58;
          param_3[0x25] = (int)local_54;
          param_3[0x26] = (int)local_50;
          FUN_802343a4(param_2,&local_58,param_2);
        }
        else if (param_3[0x2e] == 0) {
          if ((double)FLOAT_80572564 < dVar9) {
            dVar9 = (double)FLOAT_80572564;
          }
          FUN_802343c8(dVar9,&local_58,&local_58);
          FUN_802343a4(param_2,&local_58,param_2);
        }
        else {
          if ((double)FLOAT_80572594 < dVar9) {
            dVar9 = (double)FLOAT_80572594;
          }
          FUN_802343c8(dVar9,&local_58,&local_58);
          param_3[0x24] = (int)local_58;
          param_3[0x25] = (int)local_54;
          param_3[0x26] = (int)local_50;
          FUN_802343a4(param_2,&local_58,param_2);
        }
        uVar3 = 1;
      }
      else {
        uVar3 = 1;
      }
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}



// ===== 8006454c FUN_8006454c =====

void FUN_8006454c(int param_1)

{
  float fVar1;
  int iVar2;
  float local_248;
  float local_244;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
  float local_218;
  float local_214;
  float local_210;
  undefined4 local_20c;
  float local_208;
  float local_204;
  float local_200;
  undefined4 local_1fc;
  float local_1f8;
  float local_1f4;
  float local_1f0;
  undefined4 local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1cc;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_1b8;
  float local_1b4;
  float local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  float local_1a0;
  float local_19c;
  float local_198;
  float local_194;
  float local_190;
  float local_18c;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  undefined4 local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  undefined4 local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  undefined4 local_11c;
  float local_118;
  float local_114;
  float local_110;
  undefined4 local_10c;
  float local_108;
  float local_104;
  float local_100;
  undefined4 local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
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
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if (*(int *)(param_1 + 0xe0) != 0) {
    iVar2 = FUN_80031cf8(*(int *)(*(int *)(param_1 + 0xe0) + 0x70),*(uint *)(param_1 + 0xe4));
    fVar1 = FLOAT_80572554;
    local_58 = FLOAT_80572550;
    if (iVar2 != 0) {
      *(float *)(param_1 + 0x50) = FLOAT_80572550;
      *(float *)(param_1 + 0x40) = fVar1;
      *(float *)(param_1 + 0x60) = local_58;
      *(float *)(param_1 + 0x44) = local_58;
      *(float *)(param_1 + 0x54) = fVar1;
      *(float *)(param_1 + 100) = local_58;
      *(float *)(param_1 + 0x48) = local_58;
      *(float *)(param_1 + 0x58) = local_58;
      *(float *)(param_1 + 0x68) = fVar1;
      *(float *)(param_1 + 0x4c) = local_58;
      *(float *)(param_1 + 0x5c) = local_58;
      *(float *)(param_1 + 0x6c) = local_58;
      local_48 = local_58;
      local_64 = local_58;
      local_44 = local_58;
      local_60 = local_58;
      local_50 = local_58;
      local_5c = local_58;
      local_4c = local_58;
      local_3c = local_58;
      local_68 = *(float *)(param_1 + 0x1c);
      local_54 = *(undefined4 *)(param_1 + 0x20);
      local_40 = *(undefined4 *)(param_1 + 0x24);
      FUN_802337a0(&local_68,(float *)(param_1 + 0x40),(float *)(param_1 + 0x40));
      local_e8 = FLOAT_80572550;
      local_f8 = FLOAT_80572554;
      local_d8 = FLOAT_80572550;
      local_f4 = FLOAT_80572550;
      local_e4 = FLOAT_80572554;
      local_d4 = FLOAT_80572550;
      local_f0 = FLOAT_80572550;
      local_e0 = FLOAT_80572550;
      local_d0 = FLOAT_80572554;
      local_ec = FLOAT_80572550;
      local_dc = FLOAT_80572550;
      local_cc = FLOAT_80572550;
      FUN_80233a2c((double)*(float *)(param_1 + 0x10),&local_f8,'x');
      FUN_802337a0(&local_f8,(float *)(param_1 + 0x40),(float *)(param_1 + 0x40));
      local_b8 = FLOAT_80572550;
      local_c8 = FLOAT_80572554;
      local_a8 = FLOAT_80572550;
      local_c4 = FLOAT_80572550;
      local_b4 = FLOAT_80572554;
      local_a4 = FLOAT_80572550;
      local_c0 = FLOAT_80572550;
      local_b0 = FLOAT_80572550;
      local_a0 = FLOAT_80572554;
      local_bc = FLOAT_80572550;
      local_ac = FLOAT_80572550;
      local_9c = FLOAT_80572550;
      FUN_80233a2c((double)*(float *)(param_1 + 0x14),&local_c8,'y');
      FUN_802337a0(&local_c8,(float *)(param_1 + 0x40),(float *)(param_1 + 0x40));
      local_88 = FLOAT_80572550;
      local_98 = FLOAT_80572554;
      local_78 = FLOAT_80572550;
      local_94 = FLOAT_80572550;
      local_84 = FLOAT_80572554;
      local_74 = FLOAT_80572550;
      local_90 = FLOAT_80572550;
      local_80 = FLOAT_80572550;
      local_70 = FLOAT_80572554;
      local_8c = FLOAT_80572550;
      local_7c = FLOAT_80572550;
      local_6c = FLOAT_80572550;
      FUN_80233a2c((double)*(float *)(param_1 + 0x18),&local_98,'z');
      FUN_802337a0(&local_98,(float *)(param_1 + 0x40),(float *)(param_1 + 0x40));
      local_118 = FLOAT_80572550;
      local_128 = FLOAT_80572554;
      local_108 = FLOAT_80572550;
      local_124 = FLOAT_80572550;
      local_114 = FLOAT_80572554;
      local_104 = FLOAT_80572550;
      local_120 = FLOAT_80572550;
      local_110 = FLOAT_80572550;
      local_100 = FLOAT_80572554;
      local_11c = *(undefined4 *)(param_1 + 0xe8);
      local_10c = *(undefined4 *)(param_1 + 0xec);
      local_fc = *(undefined4 *)(param_1 + 0xf0);
      FUN_802337a0(&local_128,(float *)(param_1 + 0x40),(float *)(param_1 + 0x40));
      FUN_802337a0(*(float **)(iVar2 + 0x50),(float *)(param_1 + 0x40),(float *)(param_1 + 0x40));
      FUN_800315c0(*(float **)(param_1 + 0x70),(float *)(param_1 + 0x40));
      *(undefined4 *)(param_1 + 0x84) = *(undefined4 *)(param_1 + 0x4c);
      *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x5c);
      *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x6c);
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_1 + 0x4c);
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x5c);
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x6c);
      return;
    }
    FUN_80065210(param_1);
  }
  fVar1 = FLOAT_80572554;
  local_148 = FLOAT_80572550;
  *(float *)(param_1 + 0x50) = FLOAT_80572550;
  *(float *)(param_1 + 0x40) = fVar1;
  *(float *)(param_1 + 0x60) = local_148;
  *(float *)(param_1 + 0x44) = local_148;
  *(float *)(param_1 + 0x54) = fVar1;
  *(float *)(param_1 + 100) = local_148;
  *(float *)(param_1 + 0x48) = local_148;
  *(float *)(param_1 + 0x58) = local_148;
  *(float *)(param_1 + 0x68) = fVar1;
  *(float *)(param_1 + 0x4c) = local_148;
  *(float *)(param_1 + 0x5c) = local_148;
  *(float *)(param_1 + 0x6c) = local_148;
  local_138 = local_148;
  local_154 = local_148;
  local_134 = local_148;
  local_150 = local_148;
  local_140 = local_148;
  local_14c = local_148;
  local_13c = local_148;
  local_12c = local_148;
  local_158 = *(float *)(param_1 + 0x1c);
  local_144 = *(undefined4 *)(param_1 + 0x20);
  local_130 = *(undefined4 *)(param_1 + 0x24);
  FUN_802337a0(&local_158,(float *)(param_1 + 0x40),(float *)(param_1 + 0x40));
  local_1d8 = FLOAT_80572550;
  local_1e8 = FLOAT_80572554;
  local_1c8 = FLOAT_80572550;
  local_1e4 = FLOAT_80572550;
  local_1d4 = FLOAT_80572554;
  local_1c4 = FLOAT_80572550;
  local_1e0 = FLOAT_80572550;
  local_1d0 = FLOAT_80572550;
  local_1c0 = FLOAT_80572554;
  local_1dc = FLOAT_80572550;
  local_1cc = FLOAT_80572550;
  local_1bc = FLOAT_80572550;
  FUN_80233a2c((double)*(float *)(param_1 + 0x10),&local_1e8,'x');
  FUN_802337a0(&local_1e8,(float *)(param_1 + 0x40),(float *)(param_1 + 0x40));
  local_1a8 = FLOAT_80572550;
  local_1b8 = FLOAT_80572554;
  local_198 = FLOAT_80572550;
  local_1b4 = FLOAT_80572550;
  local_1a4 = FLOAT_80572554;
  local_194 = FLOAT_80572550;
  local_1b0 = FLOAT_80572550;
  local_1a0 = FLOAT_80572550;
  local_190 = FLOAT_80572554;
  local_1ac = FLOAT_80572550;
  local_19c = FLOAT_80572550;
  local_18c = FLOAT_80572550;
  FUN_80233a2c((double)*(float *)(param_1 + 0x14),&local_1b8,'y');
  FUN_802337a0(&local_1b8,(float *)(param_1 + 0x40),(float *)(param_1 + 0x40));
  local_178 = FLOAT_80572550;
  local_188 = FLOAT_80572554;
  local_168 = FLOAT_80572550;
  local_184 = FLOAT_80572550;
  local_174 = FLOAT_80572554;
  local_164 = FLOAT_80572550;
  local_180 = FLOAT_80572550;
  local_170 = FLOAT_80572550;
  local_160 = FLOAT_80572554;
  local_17c = FLOAT_80572550;
  local_16c = FLOAT_80572550;
  local_15c = FLOAT_80572550;
  FUN_80233a2c((double)*(float *)(param_1 + 0x18),&local_188,'z');
  FUN_802337a0(&local_188,(float *)(param_1 + 0x40),(float *)(param_1 + 0x40));
  local_208 = FLOAT_80572550;
  local_218 = FLOAT_80572554;
  local_1f8 = FLOAT_80572550;
  local_214 = FLOAT_80572550;
  local_204 = FLOAT_80572554;
  local_1f4 = FLOAT_80572550;
  local_210 = FLOAT_80572550;
  local_200 = FLOAT_80572550;
  local_1f0 = FLOAT_80572554;
  local_20c = *(undefined4 *)(param_1 + 0x84);
  local_1fc = *(undefined4 *)(param_1 + 0x88);
  local_1ec = *(undefined4 *)(param_1 + 0x8c);
  FUN_802337a0(&local_218,(float *)(param_1 + 0x40),(float *)(param_1 + 0x40));
  local_28 = FLOAT_80572550;
  local_38 = FLOAT_80572554;
  local_18 = FLOAT_80572550;
  local_34 = FLOAT_80572550;
  local_24 = FLOAT_80572554;
  local_14 = FLOAT_80572550;
  local_30 = FLOAT_80572550;
  local_20 = FLOAT_80572550;
  local_10 = FLOAT_80572554;
  local_2c = FLOAT_80572550;
  local_1c = FLOAT_80572550;
  local_c = FLOAT_80572550;
  local_248 = FLOAT_80572554;
  local_238 = FLOAT_80572550;
  local_228 = FLOAT_80572550;
  local_244 = FLOAT_80572550;
  local_234 = FLOAT_80572554;
  local_224 = FLOAT_80572550;
  local_240 = FLOAT_80572550;
  local_230 = FLOAT_80572550;
  local_220 = FLOAT_80572554;
  local_23c = FLOAT_80572550;
  local_22c = FLOAT_80572550;
  local_21c = FLOAT_80572550;
  FUN_80233a2c((double)*(float *)(param_1 + 0x14),&local_248,'y');
  FUN_802337a0(&local_248,&local_38,&local_38);
  FUN_8023411c(&local_38,(float *)&DAT_804890d4,(float *)(param_1 + 0x78));
  FUN_800315c0(*(float **)(param_1 + 0x70),(float *)(param_1 + 0x40));
  fVar1 = *(float *)(param_1 + 0x14);
  if (fVar1 <= FLOAT_8057257c) {
    if (fVar1 <= FLOAT_80572584) {
      fVar1 = FLOAT_80572580 + fVar1;
    }
  }
  else {
    fVar1 = fVar1 - FLOAT_80572580;
  }
  *(float *)(param_1 + 0x14) = fVar1;
  return;
}



// ===== 80064ac8 FUN_80064ac8 =====

void FUN_80064ac8(int param_1)

{
  float fVar1;
  double dVar2;
  
  fVar1 = FLOAT_80572598;
  *(undefined4 *)(param_1 + 0xf8) = 0;
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0xfc) = 0x8c;
  *(undefined4 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(float *)(param_1 + 0x108) = fVar1;
  dVar2 = FUN_80064b40();
  if ((double)FLOAT_805725a0 == dVar2) {
    fVar1 = FLOAT_80572554;
  }
  else {
    fVar1 = FLOAT_8057259c;
  }
  *(float *)(param_1 + 0x10c) = fVar1;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  return;
}



// ===== 80064b40 FUN_80064b40 =====

double FUN_80064b40(void)

{
  return (double)FLOAT_80571118;
}



// ===== 80064b48 FUN_80064b48 =====

void FUN_80064b48(double param_1,int param_2)

{
  *(float *)(*(int *)(param_2 + 0x70) + 0x54) = (float)param_1;
  return;
}



// ===== 80064b54 FUN_80064b54 =====

void FUN_80064b54(int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x58) = *(undefined4 *)(param_1 + 0x10c);
  uVar1 = FUN_800355ac(*(int *)(param_1 + 0x70),0);
  *(undefined4 *)(param_1 + 0x110) = uVar1;
  return;
}



// ===== 80064b98 FUN_80064b98 =====

/* WARNING: Removing unreachable block (ram,0x80064c4c) */
/* WARNING: Removing unreachable block (ram,0x80064ba8) */

void FUN_80064b98(int param_1,uint param_2)

{
  double dVar1;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  
  if (*(int *)(param_1 + 0xcc) == 0) {
    FUN_800318a8(*(int *)(param_1 + 0x70),param_2);
  }
  else {
    FUN_80253f64(1,3,1);
    dVar1 = (double)DAT_803d27ac;
    local_28 = DAT_803d27a0;
    local_24 = DAT_803d27a4;
    local_20 = DAT_803d27a8;
    local_1c = *(float *)(param_1 + 0xd0);
    FUN_8004a4fc(&local_28);
    FUN_800318a8(*(int *)(param_1 + 0x70),param_2);
    local_1c = (float)dVar1;
    FUN_8004a4fc(&local_28);
    if ((param_2 & 6) != 0) {
      FUN_80253f64(1,3,1);
    }
  }
  return;
}



// ===== 80064c6c FUN_80064c6c =====

/* WARNING: Removing unreachable block (ram,0x80064d60) */
/* WARNING: Removing unreachable block (ram,0x80064c7c) */

void FUN_80064c6c(int *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  if ((param_1[0x3e] != 0) && ((param_4 != 0 || (param_1[0x40] != param_2)))) {
    (**(code **)(*param_1 + 0x50))((double)FLOAT_80572554,param_1);
    param_1[0x45] = param_3;
    param_1[0x41] = param_1[0x40];
    param_1[0x40] = param_2;
    uVar1 = FUN_800590b4(-0x7fb95e00,param_1[0x3f],param_2);
    FUN_80035740(param_1[0x1c],uVar1,0);
    iVar2 = FUN_800590b4(-0x7fb95e00,param_1[0x3f],param_2);
    uVar3 = *(uint *)(iVar2 + 0x14);
    param_1[0x44] = 0;
    param_1[0x46] = uVar3 >> 1 & 1;
    param_1[0x35] = DAT_804890c8;
    param_1[0x36] = DAT_804890cc;
    param_1[0x37] = DAT_804890d0;
  }
  return;
}



// ===== 80064d84 FUN_80064d84 =====

void FUN_80064d84(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  ushort *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  
  uVar11 = FUN_80255a00();
  piVar1 = (int *)((ulonglong)uVar11 >> 0x20);
  iVar6 = (int)uVar11;
  if (piVar1[0x2b] != 0xb7) {
    iVar2 = FUN_8007dad4(piVar1[0x2b]);
    iVar9 = *(int *)(iVar2 + 8);
    iVar2 = FUN_8007dad4(piVar1[0x2b]);
    iVar8 = *(int *)(iVar2 + 0xc);
    iVar2 = FUN_8007dad4(iVar6);
    iVar10 = *(int *)(iVar2 + 8);
    iVar2 = FUN_8007dad4(iVar6);
    iVar7 = *(int *)(iVar2 + 0xc);
    iVar2 = FUN_8007dd4c(iVar6);
    piVar1[0x51] = iVar2;
    if (iVar10 != iVar9) {
      if (param_11 != 0) {
        FUN_80057d6c((int *)&DAT_80469958,piVar1[0x29],0);
        FUN_80057c80(-0x7fb966a8,piVar1[0x2a],0);
      }
      piVar3 = (int *)FUN_800545e4();
      uVar11 = FUN_80058638(&DAT_80469958,piVar1[0x1c],piVar3);
      puVar4 = (ushort *)FUN_8007d13c(iVar10);
      piVar1[0x29] = (uint)*puVar4;
      iVar2 = FUN_8007d13c(iVar10);
      piVar1[0x2a] = (uint)*(ushort *)(iVar2 + 2);
      piVar3 = (int *)FUN_800545e4();
      uVar5 = FUN_80058314(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           -0x7fb966a8,piVar1[0x2a],1);
      iVar2 = FUN_80057fd8(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int *)&DAT_80469958,piVar1[0x29],1);
      iVar2 = FUN_8005854c(&DAT_80469958,iVar2,uVar5,piVar3);
      piVar1[0x1c] = iVar2;
    }
    if (iVar7 != iVar8) {
      if (param_11 != 0) {
        FUN_80058f78(-0x7fb95e00,iVar8,0);
      }
      uVar11 = FUN_80064ac8((int)piVar1);
      piVar1[0x3f] = iVar7;
      if (iVar7 == 0x8c) {
        piVar1[0x3e] = 0;
      }
      else {
        FUN_80058d20(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,
                     iVar7,1);
        piVar1[0x3e] = 1;
        piVar1[0x40] = 0;
        piVar1[0x41] = 0;
      }
      (**(code **)(*piVar1 + 0x54))((double)FLOAT_80572560,piVar1,0,1,1);
    }
    piVar1[0x2b] = iVar6;
    piVar3 = (int *)FUN_8007dad4(iVar6);
    piVar1[0x2e] = *piVar3;
    iVar2 = FUN_8007dad4(iVar6);
    piVar1[0x2c] = *(int *)(iVar2 + 0x14);
    iVar6 = FUN_8007dad4(iVar6);
    piVar1[0x2d] = *(int *)(iVar6 + 0x10);
  }
  FUN_80255a4c();
  return;
}



// ===== 80064f9c FUN_80064f9c =====

double FUN_80064f9c(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x70) + 0x48);
  if (iVar1 == 0) {
    return (double)FLOAT_80572550;
  }
  return (double)*(float *)(iVar1 + 0x18);
}



// ===== 80064fbc FUN_80064fbc =====

void FUN_80064fbc(int *param_1)

{
  float *pfVar1;
  float local_18;
  float local_14;
  float local_10;
  
  pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
  DAT_803d26ac = *pfVar1;
  DAT_803d26b0 = pfVar1[1] + FLOAT_805725a4;
  DAT_803d26b4 = pfVar1[2] + FLOAT_805725a4;
  local_18 = DAT_803d26ac;
  local_14 = DAT_803d26b0;
  local_10 = DAT_803d26b4;
  FUN_802343c8((double)FLOAT_80572560,&local_18,&local_18);
  DAT_803d2734 = local_18;
  DAT_803d2738 = local_14;
  DAT_803d273c = local_10;
  FUN_8005768c(-0x7fc2d988,1);
  return;
}



// ===== 80065070 FUN_80065070 =====

uint FUN_80065070(int *param_1,float *param_2)

{
  float fVar1;
  float *pfVar2;
  float local_28;
  int local_24;
  int local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_28 = (float)param_1[0x1e];
  local_24 = param_1[0x1f];
  local_20 = param_1[0x20];
  FUN_802343c8((double)FLOAT_805725a8,&local_28,&local_28);
  pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
  local_1c = *pfVar2;
  local_18 = pfVar2[1];
  local_14 = pfVar2[2];
  FUN_80234380(&local_1c,&local_28,&local_1c);
  fVar1 = FLOAT_805725ac;
  *param_2 = local_1c;
  param_2[1] = local_18;
  param_2[2] = local_14;
  param_2[1] = local_18 + ((float)param_1[0x2d] - fVar1);
  return DAT_8057118c & 2;
}



// ===== 80065140 FUN_80065140 =====

/* WARNING: Removing unreachable block (ram,0x800651b4) */
/* WARNING: Removing unreachable block (ram,0x80065150) */

void FUN_80065140(int *param_1)

{
  int iVar1;
  float *pfVar2;
  int iVar3;
  double dVar4;
  
  iVar3 = param_1[0x2f];
  iVar1 = (**(code **)(*param_1 + 0x28))();
  dVar4 = (double)*(float *)(iVar1 + 8);
  pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
  FUN_8008b9e0((double)*pfVar2,dVar4,(int)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150),
               (undefined2 *)(param_1 + 0x50),iVar3);
  return;
}



// ===== 800651d4 FUN_800651d4 =====

void FUN_800651d4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_1 + 0x9c);
  uVar1 = *param_4;
  uVar2 = param_4[1];
  uVar3 = param_4[2];
  *(undefined4 *)(param_1 + 0xe0) = param_2;
  *(undefined4 *)(param_1 + 0xe4) = param_3;
  *(undefined4 *)(param_1 + 0xe8) = uVar1;
  *(undefined4 *)(param_1 + 0xec) = uVar2;
  *(undefined4 *)(param_1 + 0xf0) = uVar3;
  *(int *)(param_1 + 0xf4) = (int)(uVar4 << 5 | uVar4 >> 0x1b) >> 0x1f;
  *(uint *)(param_1 + 0x9c) = uVar4 | 0x4000000;
  return;
}



// ===== 80065210 FUN_80065210 =====

void FUN_80065210(int param_1)

{
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xe8) = DAT_804890c8;
  *(undefined4 *)(param_1 + 0xec) = DAT_804890cc;
  *(undefined4 *)(param_1 + 0xf0) = DAT_804890d0;
  *(uint *)(param_1 + 0x9c) =
       (*(uint *)(param_1 + 0xf4) & 1) << 0x1a | *(uint *)(param_1 + 0x9c) & 0xfbffffff;
  *(undefined4 *)(param_1 + 0xf4) = 0;
  return;
}



// ===== 80065254 FUN_80065254 =====

void FUN_80065254(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xb8) != 2) {
    iVar1 = FUN_8007dad4(*(int *)(param_1 + 0xac));
    if (*(int *)(iVar1 + 4) == 0) {
      iVar1 = FUN_8007dad4(*(int *)(param_1 + 0xac));
      FUN_80057c10((int *)&DAT_80469958,*(int *)(iVar1 + 8),0);
      iVar1 = FUN_8007dad4(*(int *)(param_1 + 0xac));
      FUN_80058f78(-0x7fb95e00,*(int *)(iVar1 + 0xc),0);
    }
    else {
      FUN_800734a0(*(int *)(param_1 + 0xac));
    }
  }
  return;
}



// ===== 800652e8 FUN_800652e8 =====

/* WARNING: Removing unreachable block (ram,0x80065eec) */
/* WARNING: Removing unreachable block (ram,0x80065ee4) */
/* WARNING: Removing unreachable block (ram,0x80065300) */
/* WARNING: Removing unreachable block (ram,0x800652f8) */

void FUN_800652e8(undefined4 param_1,int param_2)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  float *pfVar5;
  bool bVar6;
  double dVar7;
  double dVar8;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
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
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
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
  
  piVar4 = *(int **)(param_2 + 0x60);
  FUN_802337a0(*(float **)(param_2 + 0x30),*(float **)(param_2 + 0x4c),*(float **)(param_2 + 0x50));
  local_34 = FLOAT_80572550;
  local_38 = FLOAT_80572550;
  local_3c = FLOAT_80572550;
  if ((piVar4[0x4e] == 0) || ((DAT_8057118c & 2) == 0)) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*piVar4 + 0x90))(piVar4,&local_3c);
  }
  if (iVar2 != 0) {
    pfVar5 = *(float **)(param_2 + 0x50);
    if (*(int *)(param_2 + 0x40) == 0) {
      pfVar3 = *(float **)(param_2 + 0x54);
    }
    else {
      pfVar3 = (float *)(*(int *)(*(int *)(param_2 + 0x40) + 0x20) + 0x40);
    }
    local_48 = FLOAT_8057259c * (pfVar3[3] - *pfVar3) + *pfVar3;
    local_44 = FLOAT_8057259c * (pfVar3[4] - pfVar3[1]) + pfVar3[1];
    local_4c = FLOAT_80572550;
    local_50 = FLOAT_80572550;
    local_40 = FLOAT_8057259c * (pfVar3[5] - pfVar3[2]) + pfVar3[2];
    local_54 = FLOAT_80572550;
    FUN_80042474(&local_54,pfVar5,&local_48);
    local_58 = FLOAT_80572550;
    local_5c = FLOAT_80572550;
    local_60 = FLOAT_80572550;
    pfVar3 = (float *)(**(code **)(*piVar4 + 0x28))(piVar4);
    local_6c = local_3c;
    local_68 = local_38;
    local_64 = local_34;
    FUN_802343a4(&local_6c,pfVar3,&local_6c);
    local_68 = FLOAT_80572550;
    dVar7 = FUN_80234440(&local_6c);
    if ((double)FLOAT_80572578 <= dVar7) {
      bVar6 = false;
      if (((FLOAT_80572550 == local_6c) && (FLOAT_80572550 == local_68)) &&
         (FLOAT_80572550 == local_64)) {
        bVar6 = true;
      }
      if (!bVar6) {
        FUN_802343e4(&local_6c,&local_6c);
      }
      local_78 = DAT_804890d4;
      local_74 = DAT_804890d8;
      local_70 = DAT_804890dc;
      dVar7 = (double)(**(code **)(*piVar4 + 0x2c))(piVar4);
      local_a8 = local_78;
      local_a4 = local_74;
      local_a0 = local_70;
      dVar8 = FUN_80262704(dVar7);
      dVar8 = (double)(float)dVar8;
      dVar7 = FUN_80262b10(dVar7);
      local_b8 = FLOAT_80572550;
      local_bc = FLOAT_80572550;
      local_78 = (float)((double)local_a8 * dVar8 +
                        (double)(float)((double)local_a0 * (double)(float)dVar7));
      local_c0 = FLOAT_80572550;
      local_70 = (float)((double)local_a8 * -(double)(float)dVar7 +
                        (double)(float)((double)local_a0 * dVar8));
      FUN_802343e4(&local_78,&local_c0);
      dVar7 = thunk_FUN_8025f2dc((double)local_c0,(double)local_b8);
      if ((float)dVar7 <= FLOAT_8057257c) {
        dVar7 = thunk_FUN_8025f2dc((double)local_c0,(double)local_b8);
        if (FLOAT_80572584 < (float)dVar7) {
          thunk_FUN_8025f2dc((double)local_c0,(double)local_b8);
        }
        else {
          thunk_FUN_8025f2dc((double)local_c0,(double)local_b8);
        }
      }
      else {
        thunk_FUN_8025f2dc((double)local_c0,(double)local_b8);
      }
      local_ac = FLOAT_80572550;
      local_b0 = FLOAT_80572550;
      local_b4 = FLOAT_80572550;
      FUN_802343e4(&local_6c,&local_b4);
      dVar7 = thunk_FUN_8025f2dc((double)local_b4,(double)local_ac);
      if ((float)dVar7 <= FLOAT_8057257c) {
        dVar7 = thunk_FUN_8025f2dc((double)local_b4,(double)local_ac);
        if (FLOAT_80572584 < (float)dVar7) {
          thunk_FUN_8025f2dc((double)local_b4,(double)local_ac);
        }
        else {
          thunk_FUN_8025f2dc((double)local_b4,(double)local_ac);
        }
      }
      else {
        thunk_FUN_8025f2dc((double)local_b4,(double)local_ac);
      }
      local_84 = local_3c;
      local_80 = local_38;
      local_7c = local_34;
      FUN_802343a4(&local_84,&local_54,&local_84);
      local_90 = -DAT_804890d4;
      local_8c = -DAT_804890d8;
      local_88 = -DAT_804890dc;
      FUN_800424c8(&local_90,*(float **)(param_2 + 0x30),&local_90);
      bVar6 = false;
      local_9c = local_90;
      local_98 = local_8c;
      local_94 = local_88;
      if (((FLOAT_80572550 == local_90) && (FLOAT_80572550 == local_8c)) &&
         (FLOAT_80572550 == local_88)) {
        bVar6 = true;
      }
      if (!bVar6) {
        FUN_802343e4(&local_9c,&local_9c);
      }
      local_d0 = FLOAT_80572550;
      local_d4 = FLOAT_80572550;
      local_d8 = FLOAT_80572550;
      FUN_802343e4(&local_78,&local_d8);
      dVar7 = thunk_FUN_8025f2dc((double)local_d8,(double)local_d0);
      if ((float)dVar7 <= FLOAT_8057257c) {
        dVar7 = thunk_FUN_8025f2dc((double)local_d8,(double)local_d0);
        if (FLOAT_80572584 < (float)dVar7) {
          thunk_FUN_8025f2dc((double)local_d8,(double)local_d0);
        }
        else {
          thunk_FUN_8025f2dc((double)local_d8,(double)local_d0);
        }
      }
      else {
        thunk_FUN_8025f2dc((double)local_d8,(double)local_d0);
      }
      local_c4 = FLOAT_80572550;
      local_c8 = FLOAT_80572550;
      local_cc = FLOAT_80572550;
      FUN_802343e4(&local_9c,&local_cc);
      dVar7 = thunk_FUN_8025f2dc((double)local_cc,(double)local_c4);
      if ((float)dVar7 <= FLOAT_8057257c) {
        dVar7 = thunk_FUN_8025f2dc((double)local_cc,(double)local_c4);
        if (FLOAT_80572584 < (float)dVar7) {
          thunk_FUN_8025f2dc((double)local_cc,(double)local_c4);
        }
        else {
          thunk_FUN_8025f2dc((double)local_cc,(double)local_c4);
        }
      }
      else {
        thunk_FUN_8025f2dc((double)local_cc,(double)local_c4);
      }
      FUN_8006606c(&local_84,&local_dc,&local_e0);
      FUN_8006606c(&local_90,&local_e4,&local_e8);
      local_e0 = local_e0 - local_e8;
      local_dc = local_dc - local_e4;
      if (FLOAT_8057257c < ABS(local_e0)) {
        if (local_e0 <= FLOAT_80572550) {
          local_e0 = FLOAT_80572580 + local_e0;
        }
        else {
          local_e0 = local_e0 - FLOAT_80572580;
        }
      }
      if (FLOAT_8057257c < ABS(local_dc)) {
        if (local_dc <= FLOAT_80572550) {
          local_dc = FLOAT_80572580 + local_dc;
        }
        else {
          local_dc = local_dc - FLOAT_80572580;
        }
      }
      if (((ABS(local_e0) < FLOAT_805725b0) && (ABS(local_dc) < FLOAT_805725b4)) ||
         ((piVar4[0x4f] != 0 &&
          ((ABS(local_e0) < FLOAT_805725c8 && (ABS(local_dc) < FLOAT_805725cc)))))) {
        if ((FLOAT_805725b0 < ABS(local_dc)) &&
           (bVar6 = local_dc <= FLOAT_80572550, local_dc = FLOAT_805725b0, bVar6)) {
          local_dc = FLOAT_805725b8;
        }
        if ((FLOAT_805725bc < ABS(local_e0)) &&
           (bVar6 = local_e0 <= FLOAT_80572550, local_e0 = FLOAT_805725bc, bVar6)) {
          local_e0 = FLOAT_805725c0;
        }
        fVar1 = FLOAT_805725c4 * (local_dc - (float)piVar4[0x4d]) + (float)piVar4[0x4d];
        if (fVar1 <= FLOAT_8057257c) {
          if (fVar1 <= FLOAT_80572584) {
            fVar1 = FLOAT_80572580 + fVar1;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_80572580;
        }
        piVar4[0x4d] = (int)fVar1;
        fVar1 = FLOAT_805725c4 * (local_e0 - (float)piVar4[0x4c]) + (float)piVar4[0x4c];
        if (fVar1 <= FLOAT_8057257c) {
          if (fVar1 <= FLOAT_80572584) {
            fVar1 = FLOAT_80572580 + fVar1;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_80572580;
        }
        piVar4[0x4c] = (int)fVar1;
        piVar4[0x4f] = 1;
      }
      else {
        fVar1 = -(FLOAT_805725c4 * (float)piVar4[0x4d] - (float)piVar4[0x4d]);
        if (fVar1 <= FLOAT_8057257c) {
          if (fVar1 <= FLOAT_80572584) {
            fVar1 = FLOAT_80572580 + fVar1;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_80572580;
        }
        piVar4[0x4d] = (int)fVar1;
        fVar1 = -(FLOAT_805725c4 * (float)piVar4[0x4c] - (float)piVar4[0x4c]);
        if (fVar1 <= FLOAT_8057257c) {
          if (fVar1 <= FLOAT_80572584) {
            fVar1 = FLOAT_80572580 + fVar1;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_80572580;
        }
        piVar4[0x4c] = (int)fVar1;
        piVar4[0x4f] = 0;
      }
      FUN_80066110((double)(local_e4 + (float)piVar4[0x4d]),-(double)FLOAT_80572550,&local_60);
      FUN_802343c8((double)FLOAT_80572560,&local_60,&local_60);
      FUN_80065f10(pfVar5,&local_60);
      return;
    }
  }
  fVar1 = FLOAT_80572550;
  piVar4[0x4d] = (int)FLOAT_80572550;
  piVar4[0x4c] = (int)fVar1;
  piVar4[0x49] = DAT_804890c8;
  piVar4[0x4a] = DAT_804890cc;
  piVar4[0x4b] = DAT_804890d0;
  piVar4[0x4f] = 0;
  return;
}



// ===== 80065f10 FUN_80065f10 =====

void FUN_80065f10(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  local_2c = *param_1;
  local_28 = param_1[4];
  local_24 = param_1[8];
  local_20 = param_1[1];
  local_1c = param_1[5];
  local_18 = param_1[9];
  local_14 = param_1[2];
  local_10 = param_1[6];
  local_c = param_1[10];
  dVar4 = FUN_80234440(&local_2c);
  fVar1 = (float)dVar4;
  dVar4 = FUN_80234440(&local_20);
  fVar2 = (float)dVar4;
  dVar4 = FUN_80234440(&local_14);
  fVar3 = (float)dVar4;
  FUN_802343e4(param_2,&local_14);
  FUN_80234484(&local_20,&local_14,&local_2c);
  FUN_802343e4(&local_2c,&local_2c);
  FUN_80234484(&local_14,&local_2c,&local_20);
  FUN_802343e4(&local_20,&local_20);
  *param_1 = local_2c * fVar1;
  param_1[4] = local_28 * fVar1;
  param_1[8] = local_24 * fVar1;
  param_1[1] = local_20 * fVar2;
  param_1[5] = local_1c * fVar2;
  param_1[9] = local_18 * fVar2;
  param_1[2] = local_14 * fVar3;
  param_1[6] = local_10 * fVar3;
  param_1[10] = local_c * fVar3;
  return;
}



// ===== 8006606c FUN_8006606c =====

/* WARNING: Removing unreachable block (ram,0x800660ec) */
/* WARNING: Removing unreachable block (ram,0x8006607c) */

double FUN_8006606c(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  double dVar2;
  double dVar3;
  
  dVar2 = FUN_80234440(param_1);
  fVar1 = FLOAT_80572550;
  if ((double)FLOAT_805725d0 <= dVar2) {
    dVar3 = thunk_FUN_8025f2dc((double)*param_1,(double)param_1[2]);
    *param_2 = (float)dVar3;
    dVar3 = thunk_FUN_8025f044((double)(float)((double)param_1[1] / dVar2));
    *param_3 = -(float)dVar3;
  }
  else {
    dVar2 = (double)FLOAT_80572550;
    *param_2 = FLOAT_80572550;
    *param_3 = fVar1;
  }
  return dVar2;
}



// ===== 80066110 FUN_80066110 =====

/* WARNING: Removing unreachable block (ram,0x800661a4) */
/* WARNING: Removing unreachable block (ram,0x8006619c) */
/* WARNING: Removing unreachable block (ram,0x80066194) */
/* WARNING: Removing unreachable block (ram,0x8006618c) */
/* WARNING: Removing unreachable block (ram,0x80066138) */
/* WARNING: Removing unreachable block (ram,0x80066130) */
/* WARNING: Removing unreachable block (ram,0x80066128) */
/* WARNING: Removing unreachable block (ram,0x80066120) */

void FUN_80066110(double param_1,double param_2,float *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar1 = FUN_80262b10(param_1);
  dVar4 = (double)(float)dVar1;
  dVar1 = FUN_80262704(param_1);
  dVar3 = (double)(float)dVar1;
  dVar1 = FUN_80262b10(param_2);
  dVar2 = (double)(float)dVar1;
  dVar1 = FUN_80262704(param_2);
  param_3[1] = (float)dVar2;
  *param_3 = (float)(dVar4 * (double)(float)dVar1);
  param_3[2] = (float)(dVar3 * (double)(float)dVar1);
  return;
}



// ===== 80066204 FUN_80066204 =====

undefined4 * FUN_80066204(undefined4 *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  int iVar8;
  undefined4 *puVar9;
  float *pfVar10;
  float *pfVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  
  FUN_800f2a1c(param_1);
  fVar7 = FLOAT_805725d8;
  *param_1 = &DAT_803500d0;
  param_1[0x99] = fVar7;
  param_1[0x98] = fVar7;
  param_1[0x97] = fVar7;
  param_1[0x9c] = fVar7;
  param_1[0x9b] = fVar7;
  param_1[0x9a] = fVar7;
  param_1[0xa0] = fVar7;
  param_1[0x9f] = fVar7;
  param_1[0x9e] = fVar7;
  param_1[0xa3] = fVar7;
  param_1[0xa2] = fVar7;
  param_1[0xa1] = fVar7;
  FUN_80255624((int)(param_1 + 0xa7),FUN_8007021c,FUN_80070278,0xac,4);
  FUN_80255624((int)(param_1 + 0x153),FUN_8007d490,FUN_8007d6ac,0x1a0,2);
  FUN_8007021c(param_1 + 0x224);
  FUN_800949d0(param_1 + 0x24f);
  fVar7 = FLOAT_805725d8;
  puVar12 = param_1 + 0x29d;
  puVar9 = param_1 + 0x2a0;
  param_1[0x259] = FLOAT_805725d8;
  param_1[600] = fVar7;
  param_1[599] = fVar7;
  param_1[0x25f] = fVar7;
  param_1[0x25e] = fVar7;
  param_1[0x25d] = fVar7;
  param_1[0x262] = fVar7;
  param_1[0x261] = fVar7;
  param_1[0x260] = fVar7;
  param_1[0x266] = fVar7;
  param_1[0x265] = fVar7;
  param_1[0x264] = fVar7;
  param_1[0x269] = fVar7;
  param_1[0x268] = fVar7;
  param_1[0x267] = fVar7;
  param_1[0x26e] = fVar7;
  param_1[0x26d] = fVar7;
  param_1[0x26c] = fVar7;
  param_1[0x271] = fVar7;
  param_1[0x270] = fVar7;
  param_1[0x26f] = fVar7;
  param_1[0x274] = fVar7;
  param_1[0x273] = fVar7;
  param_1[0x272] = fVar7;
  param_1[0x277] = fVar7;
  param_1[0x276] = fVar7;
  param_1[0x275] = fVar7;
  *(undefined2 *)(param_1 + 0x28a) = 0x2e8;
  *(undefined1 *)((int)param_1 + 0xa2a) = 1;
  *(undefined1 *)((int)param_1 + 0xa2b) = 1;
  param_1[0x28e] = fVar7;
  param_1[0x28d] = fVar7;
  param_1[0x28c] = fVar7;
  *(undefined2 *)(param_1 + 0x290) = 0;
  *(undefined1 *)((int)param_1 + 0xa42) = 0;
  *(undefined1 *)((int)param_1 + 0xa43) = 0;
  *(undefined2 *)(param_1 + 0x293) = 0x2e8;
  *(undefined1 *)((int)param_1 + 0xa4e) = 1;
  *(undefined1 *)((int)param_1 + 0xa4f) = 1;
  *(undefined2 *)(param_1 + 0x294) = 0x2e8;
  *(undefined1 *)((int)param_1 + 0xa52) = 1;
  *(undefined1 *)((int)param_1 + 0xa53) = 1;
  *(undefined2 *)(param_1 + 0x29c) = 0x2e8;
  *(undefined1 *)((int)param_1 + 0xa72) = 1;
  *(undefined1 *)((int)param_1 + 0xa73) = 1;
  if (puVar12 < puVar9) {
    uVar13 = (int)puVar9 - (int)(param_1 + 0x29d);
    uVar14 = uVar13 + 3;
    uVar15 = ((int)uVar14 >> 2) + (uint)((int)uVar14 < 0 && (uVar14 & 3) != 0);
    uVar16 = uVar15 + 1;
    if (8 < (int)uVar16) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0x29d <= puVar9) {
        bVar1 = true;
        if (((uVar13 & 0x80000000) == 0) && ((uVar14 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar15 & 0x80000000) == 0) && ((uVar16 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if ((bVar3) &&
         (uVar13 = (uint)((int)param_1 + (0xa7f - (int)puVar12)) >> 5, puVar12 < param_1 + 0x298)) {
        do {
          *(undefined2 *)puVar12 = 0x2e8;
          *(undefined1 *)((int)puVar12 + 2) = 1;
          *(undefined1 *)((int)puVar12 + 3) = 1;
          *(undefined2 *)(puVar12 + 1) = 0x2e8;
          *(undefined1 *)((int)puVar12 + 6) = 1;
          *(undefined1 *)((int)puVar12 + 7) = 1;
          *(undefined2 *)(puVar12 + 2) = 0x2e8;
          *(undefined1 *)((int)puVar12 + 10) = 1;
          *(undefined1 *)((int)puVar12 + 0xb) = 1;
          *(undefined2 *)(puVar12 + 3) = 0x2e8;
          *(undefined1 *)((int)puVar12 + 0xe) = 1;
          *(undefined1 *)((int)puVar12 + 0xf) = 1;
          *(undefined2 *)(puVar12 + 4) = 0x2e8;
          *(undefined1 *)((int)puVar12 + 0x12) = 1;
          *(undefined1 *)((int)puVar12 + 0x13) = 1;
          *(undefined2 *)(puVar12 + 5) = 0x2e8;
          *(undefined1 *)((int)puVar12 + 0x16) = 1;
          *(undefined1 *)((int)puVar12 + 0x17) = 1;
          *(undefined2 *)(puVar12 + 6) = 0x2e8;
          *(undefined1 *)((int)puVar12 + 0x1a) = 1;
          *(undefined1 *)((int)puVar12 + 0x1b) = 1;
          *(undefined2 *)(puVar12 + 7) = 0x2e8;
          *(undefined1 *)((int)puVar12 + 0x1e) = 1;
          *(undefined1 *)((int)puVar12 + 0x1f) = 1;
          puVar12 = puVar12 + 8;
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
      }
    }
    uVar13 = (uint)((int)param_1 + (0xa83 - (int)puVar12)) >> 2;
    if (puVar12 < param_1 + 0x2a0) {
      do {
        *(undefined2 *)puVar12 = 0x2e8;
        *(undefined1 *)((int)puVar12 + 2) = 1;
        *(undefined1 *)((int)puVar12 + 3) = 1;
        puVar12 = puVar12 + 1;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
  }
  puVar12 = param_1 + 0x2a3;
  puVar9 = param_1 + 0x2ad;
  *(undefined2 *)(param_1 + 0x2a1) = 0x2e8;
  *(undefined1 *)((int)param_1 + 0xa86) = 1;
  *(undefined1 *)((int)param_1 + 0xa87) = 1;
  if (puVar12 < puVar9) {
    uVar13 = (int)puVar9 - (int)(param_1 + 0x2a3);
    uVar14 = uVar13 + 7;
    uVar15 = ((int)uVar14 >> 3) + (uint)((int)uVar14 < 0 && (uVar14 & 7) != 0);
    uVar16 = uVar15 + 1;
    if (8 < (int)uVar16) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0x2a3 <= puVar9) {
        bVar1 = true;
        if (((uVar13 & 0x80000000) == 0) && ((uVar14 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar15 & 0x80000000) == 0) && ((uVar16 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if ((bVar3) &&
         (uVar13 = (uint)((int)param_1 + (0xab3 - (int)puVar12)) >> 6, puVar12 < param_1 + 0x29d)) {
        do {
          *(undefined2 *)puVar12 = 0x2e8;
          *(undefined1 *)((int)puVar12 + 2) = 1;
          *(undefined1 *)((int)puVar12 + 3) = 1;
          *(undefined2 *)(puVar12 + 2) = 0x2e8;
          *(undefined1 *)((int)puVar12 + 10) = 1;
          *(undefined1 *)((int)puVar12 + 0xb) = 1;
          *(undefined2 *)(puVar12 + 4) = 0x2e8;
          *(undefined1 *)((int)puVar12 + 0x12) = 1;
          *(undefined1 *)((int)puVar12 + 0x13) = 1;
          *(undefined2 *)(puVar12 + 6) = 0x2e8;
          *(undefined1 *)((int)puVar12 + 0x1a) = 1;
          *(undefined1 *)((int)puVar12 + 0x1b) = 1;
          *(undefined2 *)(puVar12 + 8) = 0x2e8;
          *(undefined1 *)((int)puVar12 + 0x22) = 1;
          *(undefined1 *)((int)puVar12 + 0x23) = 1;
          *(undefined2 *)(puVar12 + 10) = 0x2e8;
          *(undefined1 *)((int)puVar12 + 0x2a) = 1;
          *(undefined1 *)((int)puVar12 + 0x2b) = 1;
          *(undefined2 *)(puVar12 + 0xc) = 0x2e8;
          *(undefined1 *)((int)puVar12 + 0x32) = 1;
          *(undefined1 *)((int)puVar12 + 0x33) = 1;
          *(undefined2 *)(puVar12 + 0xe) = 0x2e8;
          *(undefined1 *)((int)puVar12 + 0x3a) = 1;
          *(undefined1 *)((int)puVar12 + 0x3b) = 1;
          puVar12 = puVar12 + 0x10;
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
      }
    }
    uVar13 = (uint)((int)param_1 + (0xabb - (int)puVar12)) >> 3;
    if (puVar12 < param_1 + 0x2ad) {
      do {
        *(undefined2 *)puVar12 = 0x2e8;
        *(undefined1 *)((int)puVar12 + 2) = 1;
        *(undefined1 *)((int)puVar12 + 3) = 1;
        puVar12 = puVar12 + 2;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
  }
  fVar7 = FLOAT_805725d8;
  param_1[0x2b3] = FLOAT_805725d8;
  param_1[0x2b2] = fVar7;
  param_1[0x2b1] = fVar7;
  FUN_8018b660(param_1 + 0x2b5);
  FUN_8019fa70(param_1 + 0x337);
  FUN_800a17a4(param_1 + 0x37c);
  FUN_80255624((int)(param_1 + 0x3ca),FUN_800cdb68,FUN_800cdbc0,0xf4,5);
  FUN_8006f1b4(param_1 + 0x4fb);
  param_1[0x4fb] = &DAT_80350198;
  FUN_800cdb68(param_1 + 0x534);
  fVar7 = FLOAT_805725d8;
  pfVar11 = (float *)(param_1 + 0x581);
  pfVar10 = (float *)(param_1 + 0x584);
  param_1[0x580] = FLOAT_805725d8;
  param_1[0x57f] = fVar7;
  param_1[0x57e] = fVar7;
  fVar7 = FLOAT_805725d8;
  if (pfVar11 < pfVar10) {
    uVar13 = (int)pfVar10 - (int)(param_1 + 0x581);
    uVar14 = uVar13 + 0xb;
    iVar8 = (int)uVar14 / 0xc + ((int)uVar14 >> 0x1f);
    uVar15 = iVar8 - (iVar8 >> 0x1f);
    uVar16 = uVar15 + 1;
    if (8 < (int)uVar16) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0x581 <= pfVar10) {
        bVar1 = true;
        if (((uVar13 & 0x80000000) == 0) && ((uVar14 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar15 & 0x80000000) == 0) && ((uVar16 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if (bVar3) {
        uVar13 = (uint)((int)param_1 + (0x160f - (int)pfVar11)) / 0x60;
        if (pfVar11 < param_1 + 0x56c) {
          do {
            pfVar11[2] = fVar7;
            pfVar11[1] = fVar7;
            *pfVar11 = fVar7;
            pfVar11[5] = fVar7;
            pfVar11[4] = fVar7;
            pfVar11[3] = fVar7;
            pfVar11[8] = fVar7;
            pfVar11[7] = fVar7;
            pfVar11[6] = fVar7;
            pfVar11[0xb] = fVar7;
            pfVar11[10] = fVar7;
            pfVar11[9] = fVar7;
            pfVar11[0xe] = fVar7;
            pfVar11[0xd] = fVar7;
            pfVar11[0xc] = fVar7;
            pfVar11[0x11] = fVar7;
            pfVar11[0x10] = fVar7;
            pfVar11[0xf] = fVar7;
            pfVar11[0x14] = fVar7;
            pfVar11[0x13] = fVar7;
            pfVar11[0x12] = fVar7;
            pfVar11[0x17] = fVar7;
            pfVar11[0x16] = fVar7;
            pfVar11[0x15] = fVar7;
            pfVar11 = pfVar11 + 0x18;
            uVar13 = uVar13 - 1;
          } while (uVar13 != 0);
        }
      }
    }
    fVar7 = FLOAT_805725d8;
    uVar13 = (uint)((int)param_1 + (0x161b - (int)pfVar11)) / 0xc;
    if (pfVar11 < param_1 + 0x584) {
      do {
        pfVar11[2] = fVar7;
        pfVar11[1] = fVar7;
        *pfVar11 = fVar7;
        pfVar11 = pfVar11 + 3;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
  }
  fVar7 = FLOAT_805725d8;
  param_1[0x58c] = FLOAT_805725d8;
  param_1[0x58b] = fVar7;
  param_1[0x58a] = fVar7;
  param_1[0x97] = DAT_804890d4;
  param_1[0x98] = DAT_804890d8;
  param_1[0x99] = DAT_804890dc;
  param_1[0x95] = 8;
  param_1[0x96] = 8;
  param_1[0x9d] = fVar7;
  param_1[0x292] = 0;
  param_1[0x223] = 1;
  param_1[0x282] = 0x21;
  param_1[0x283] = 0x21;
  param_1[0x284] = 0x21;
  param_1[0x285] = 0;
  FUN_8006c418((int)param_1);
  FUN_8006c34c((int)param_1);
  param_1[0x29a] = 0;
  param_1[0x29b] = 4;
  param_1[0x2a0] = 0;
  param_1[0x286] = 0x78;
  param_1[0x571] = 0xffffffff;
  param_1[0x572] = 0;
  FUN_8006c858((int)param_1);
  uVar4 = DAT_804890c8;
  param_1[0x267] = DAT_804890c8;
  uVar5 = DAT_804890cc;
  param_1[0x268] = DAT_804890cc;
  uVar6 = DAT_804890d0;
  param_1[0x269] = DAT_804890d0;
  param_1[0x26f] = uVar4;
  param_1[0x270] = uVar5;
  param_1[0x271] = uVar6;
  param_1[0x279] = 0;
  param_1[0x27b] = 1;
  param_1[0x27a] = 0;
  param_1[0x27c] = 0;
  param_1[0x27e] = 0;
  param_1[0x27d] = 0;
  param_1[0x579] = 0;
  param_1[0x587] = 0;
  param_1[0x588] = 0;
  param_1[0x589] = 0;
  param_1[0x58e] = 0;
  param_1[0x58f] = 0;
  param_1[0x590] = 0;
  param_1[0x591] = 0;
  FUN_801a0954((int)param_1);
  param_1[0x287] = 0;
  param_1[0x299] = 0;
  param_1[0x592] = 0;
  return param_1;
}



// ===== 80066970 FUN_80066970 =====

int FUN_80066970(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_8006f3ec(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 80066a24 FUN_80066a24 =====

int FUN_80066a24(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_800949e4(param_1,-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80066a7c FUN_80066a7c =====

int FUN_80066a7c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80066abc FUN_80066abc =====

int FUN_80066abc(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    FUN_800cdbc0(param_1 + 0x14d0,-1);
    if (param_1 + 0x13ec != 0) {
      FUN_8006f3ec(param_1 + 0x13ec,0);
    }
    FUN_8025571c(param_1 + 0xf28,FUN_800cdbc0,0xf4,5);
    FUN_800a182c(param_1 + 0xdf0,-1);
    FUN_8019fad4(param_1 + 0xcdc,-1);
    FUN_8018b6cc(param_1 + 0xad4,-1);
    if (param_1 + 0x93c != 0) {
      FUN_800949e4(param_1 + 0x93c,-1);
    }
    FUN_80070278((undefined4 *)(param_1 + 0x890),-1);
    FUN_8025571c(param_1 + 0x54c,FUN_8007d6ac,0x1a0,2);
    FUN_8025571c(param_1 + 0x29c,FUN_80070278,0xac,4);
    FUN_800f2a8c(param_1,0);
    if ((0 < param_2) && (param_1 != 0)) {
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,param_1);
      }
    }
  }
  return param_1;
}



// ===== 80066c18 FUN_80066c18 =====

void FUN_80066c18(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  FUN_8006c878(param_1);
  FUN_801a0954(param_1);
  iVar1 = *(int *)(param_1 + 0xa48);
  if (iVar1 == 0) {
    FUN_80082a24();
  }
  else {
    FUN_80082a10((short)*(undefined4 *)(iVar1 + 0x74),*(undefined1 *)(iVar1 + 0x79),
                 *(undefined1 *)(iVar1 + 0x78));
    (**(code **)(**(int **)(param_1 + 0xa48) + 0x18))();
    *(undefined4 *)(param_1 + 0xa48) = 0;
  }
  piVar4 = (int *)(param_1 + 0x54c);
  iVar2 = 0;
  iVar1 = param_1;
  do {
    if (*(int *)(iVar1 + 0x5c0) != 0x2e8) {
      FUN_800817c0();
    }
    (**(code **)(*piVar4 + 0x18))(piVar4);
    iVar2 = iVar2 + 1;
    piVar4 = piVar4 + 0x68;
    iVar1 = iVar1 + 0x1a0;
  } while (iVar2 < 2);
  piVar4 = (int *)(param_1 + 0x29c);
  iVar2 = 0;
  iVar1 = param_1;
  do {
    if (*(int *)(iVar1 + 0x310) != 0x2e8) {
      FUN_800817c0();
    }
    (**(code **)(*piVar4 + 0x18))(piVar4);
    iVar2 = iVar2 + 1;
    piVar4 = piVar4 + 0x2b;
    iVar1 = iVar1 + 0xac;
  } while (iVar2 < 4);
  if (DAT_80499214 != 0x2e8) {
    FUN_800817c0();
    DAT_80499214 = 0x2e8;
    DAT_80499216 = 1;
    DAT_80499217 = 1;
  }
  *(undefined4 *)(param_1 + 0xa80) = 0;
  if (*(int **)(param_1 + 0x15c8) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0x15c8));
    *(undefined4 *)(param_1 + 0x15c8) = 0;
  }
  if (*(int *)(param_1 + 0x15c4) != -1) {
    FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0x15c4));
    *(undefined4 *)(param_1 + 0x15c4) = 0xffffffff;
  }
  (**(code **)(*(int *)(param_1 + 0x890) + 0x18))(param_1 + 0x890);
  FUN_801a06a0();
  FUN_8006c34c(param_1);
  FUN_8006c418(param_1);
  FUN_800f2d8c(param_1);
  piVar4 = *(int **)(param_1 + 0x15e4);
  if (piVar4 != (int *)0x0) {
    if ((&DAT_8035616c)[piVar4[2]] != 0) {
      FUN_80157e6c(piVar4);
    }
    *(undefined4 *)(param_1 + 0x15e4) = 0;
  }
  uVar3 = 0;
  iVar1 = param_1;
  do {
    if (*(int **)(iVar1 + 0x163c) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + 0x163c) + 0x18))();
      piVar4 = *(int **)(iVar1 + 0x163c);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))(piVar4,1);
      }
      *(undefined4 *)(iVar1 + 0x163c) = 0;
    }
    uVar3 = uVar3 + 1;
    iVar1 = iVar1 + 4;
  } while (uVar3 < 2);
  *(undefined4 *)(param_1 + 0x1644) = 0;
  *(undefined4 *)(param_1 + 0x1648) = 0;
  return;
}



// ===== 80066ea4 FUN_80066ea4 =====

void FUN_80066ea4(int *param_1)

{
  int *piVar1;
  
  FUN_8006c5ec((int)param_1);
  FUN_8019bf38(param_1,0,0);
  param_1[0x282] = 0x21;
  param_1[0x283] = 0x21;
  param_1[0x284] = 0x21;
  param_1[0x285] = 0;
  FUN_8014660c(param_1);
  FUN_8006c878((int)param_1);
  FUN_801a0954((int)param_1);
  FUN_80186ca4(param_1);
  param_1[0x2a0] = 0;
  if ((int *)param_1[0x572] != (int *)0x0) {
    FUN_80157e6c((int *)param_1[0x572]);
    param_1[0x572] = 0;
  }
  if (param_1[0x571] != -1) {
    FUN_801206f4(-0x7fb46180,param_1[0x571]);
    param_1[0x571] = -1;
  }
  (**(code **)(param_1[0x224] + 0x18))(param_1 + 0x224);
  piVar1 = (int *)param_1[0x579];
  if (piVar1 != (int *)0x0) {
    if ((&DAT_8035616c)[piVar1[2]] != 0) {
      FUN_80157e6c(piVar1);
    }
    param_1[0x579] = 0;
  }
  param_1[0x592] = 0;
  return;
}



// ===== 80066fac FUN_80066fac =====

/* WARNING: Removing unreachable block (ram,0x8006729c) */
/* WARNING: Removing unreachable block (ram,0x80066fbc) */

bool FUN_80066fac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10,int *param_11,int *param_12)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  
  iVar5 = FUN_800f2b5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                       param_10,param_11,param_12);
  if (iVar5 != 0) {
    pfVar6 = (float *)(**(code **)(*param_9 + 0x28))(param_9);
    fVar1 = *pfVar6;
    fVar2 = pfVar6[2];
    dVar8 = (double)(**(code **)(*param_9 + 0x2c))(param_9);
    iVar7 = (**(code **)(*param_9 + 0x28))(param_9);
    dVar9 = (double)FUN_8008a2fc((double)fVar1,(double)fVar2,
                                 (double)(FLOAT_805725dc + *(float *)(iVar7 + 4)),
                                 &DAT_8046d8c8 + DAT_80471a18 * 0x4150,param_9 + 0x2f,1);
    param_9[0x21] = (int)fVar1;
    param_9[0x22] = (int)(float)dVar9;
    param_9[0x23] = (int)fVar2;
    param_9[1] = (int)fVar1;
    param_9[2] = (int)(float)dVar9;
    param_9[3] = (int)fVar2;
    (**(code **)(*param_9 + 0x24))(dVar8,param_9);
    param_9[0x9e] = (int)fVar1;
    param_9[0x9f] = (int)(float)dVar9;
    param_9[0xa0] = (int)fVar2;
    param_9[0xa1] = DAT_804890c8;
    param_9[0xa2] = DAT_804890cc;
    param_9[0xa3] = DAT_804890d0;
    param_9[0xa2] = (int)(float)dVar8;
    param_9[0xa5] = 0;
    param_9[0xa4] = 0;
    param_9[0xa6] = 0;
    param_9[0x27] = param_9[0x27] & 0xefffffff;
    param_9[0x2e] = 0;
    param_9[0x282] = 0x21;
    param_9[0x283] = 0x21;
    param_9[0x284] = 0x21;
    param_9[0x285] = 0;
    FUN_8006c418((int)param_9);
    FUN_8006c34c((int)param_9);
    param_9[0x292] = 0;
    FUN_80094a24(param_9 + 0x24f,300,1000);
    fVar2 = FLOAT_805725e0;
    fVar1 = FLOAT_805725d8;
    param_9[0x256] = (int)FLOAT_805725e0;
    param_9[0x252] = (int)fVar1;
    param_9[0x255] = (int)fVar2;
    param_9[0x254] = (int)fVar2;
    param_9[0x253] = (int)fVar2;
    param_9[0x25c] = 0;
    param_9[599] = DAT_804890c8;
    param_9[600] = DAT_804890cc;
    param_9[0x259] = DAT_804890d0;
    param_9[0x25a] = (int)fVar1;
    param_9[0x25b] = (int)fVar1;
    param_9[0x25d] = DAT_804890c8;
    param_9[0x25e] = DAT_804890cc;
    param_9[0x25f] = DAT_804890d0;
    param_9[0x260] = DAT_804890c8;
    param_9[0x261] = DAT_804890cc;
    param_9[0x262] = DAT_804890d0;
    param_9[0x263] = (int)fVar1;
    param_9[0x27] = param_9[0x27] | 0x8000000;
    param_9[0x29a] = 0;
    param_9[0x29b] = 4;
    FUN_801465c4((int)param_9,1);
    fVar1 = FLOAT_805725e0;
    param_9[0x2a0] = 0;
    param_9[0x26b] = (int)fVar1;
    param_9[0x571] = -1;
    param_9[0x572] = 0;
    FUN_800672c4((int)param_9);
    FUN_80186704((int)param_9);
    FUN_8006c858((int)param_9);
    fVar1 = FLOAT_805725d8;
    iVar7 = param_9[0x267];
    iVar3 = param_9[0x268];
    iVar4 = param_9[0x269];
    param_9[0x26f] = iVar7;
    param_9[0x270] = iVar3;
    param_9[0x271] = iVar4;
    param_9[0x279] = 0;
    param_9[0x27b] = 1;
    param_9[0x27a] = 0;
    param_9[0x27c] = 0;
    param_9[0x27e] = 0;
    param_9[0x275] = iVar7;
    param_9[0x276] = iVar3;
    param_9[0x277] = iVar4;
    param_9[0x272] = iVar7;
    param_9[0x273] = iVar3;
    param_9[0x274] = iVar4;
    param_9[0x278] = (int)fVar1;
    param_9[0x579] = 0;
    (**(code **)(*param_9 + 0xb4))(param_9);
    FUN_801a0954((int)param_9);
    param_9[0x287] = 0;
    param_9[0x592] = 0;
  }
  return iVar5 != 0;
}



// ===== 800672c4 FUN_800672c4 =====

void FUN_800672c4(int param_1)

{
  *(undefined2 *)(param_1 + 0xa84) = 0x2e8;
  *(undefined1 *)(param_1 + 0xa86) = 1;
  *(undefined1 *)(param_1 + 0xa87) = 1;
  *(undefined4 *)(param_1 + 0xa88) = 0;
  *(undefined2 *)(param_1 + 0xa8c) = 0x2e8;
  *(undefined1 *)(param_1 + 0xa8e) = 1;
  *(undefined1 *)(param_1 + 0xa8f) = 1;
  *(undefined4 *)(param_1 + 0xa90) = 0;
  *(undefined2 *)(param_1 + 0xa94) = 0x2e8;
  *(undefined1 *)(param_1 + 0xa96) = 1;
  *(undefined1 *)(param_1 + 0xa97) = 1;
  *(undefined4 *)(param_1 + 0xa98) = 0;
  *(undefined2 *)(param_1 + 0xa9c) = 0x2e8;
  *(undefined1 *)(param_1 + 0xa9e) = 1;
  *(undefined1 *)(param_1 + 0xa9f) = 1;
  *(undefined4 *)(param_1 + 0xaa0) = 0;
  *(undefined2 *)(param_1 + 0xaa4) = 0x2e8;
  *(undefined1 *)(param_1 + 0xaa6) = 1;
  *(undefined1 *)(param_1 + 0xaa7) = 1;
  *(undefined4 *)(param_1 + 0xaa8) = 0;
  *(undefined2 *)(param_1 + 0xaac) = 0x2e8;
  *(undefined1 *)(param_1 + 0xaae) = 1;
  *(undefined1 *)(param_1 + 0xaaf) = 1;
  *(undefined4 *)(param_1 + 0xab0) = 0;
  return;
}



// ===== 80067334 FUN_80067334 =====

void FUN_80067334(int *param_1)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  ushort *puVar8;
  
  puVar8 = (ushort *)(param_1 + 0x2a1);
  bVar3 = true;
  uVar6 = 0;
  piVar7 = param_1;
  do {
    iVar4 = piVar7[0x2a2];
    if (iVar4 != 0) {
      if (uVar6 == 3) {
        uVar5 = (uint)*puVar8;
        if (uVar5 == 0x2e8) {
          FUN_800690f0((int)param_1,1);
        }
        else if (((uVar5 != param_1[0xef]) ||
                 (*(char *)(puVar8 + 1) != *(char *)((int)param_1 + 0x3c1))) ||
                (*(char *)((int)puVar8 + 3) != *(char *)(param_1 + 0xf0))) {
          FUN_800691a4((int)param_1,uVar5,1,(uint)*(byte *)((int)puVar8 + 3),
                       (uint)*(byte *)(puVar8 + 1));
        }
      }
      else if ((int)uVar6 < 3) {
        if (uVar6 == 1) {
          if (iVar4 == 1) {
            FUN_800c494c(param_1,(uint)*puVar8,(uint)*(byte *)((int)puVar8 + 3),
                         (uint)*(byte *)(puVar8 + 1));
          }
          else {
            iVar4 = param_1[0x292];
            if (iVar4 == 0) {
              if ((*puVar8 != 0x2e8) && (FUN_8006c470((int)param_1,puVar8), param_1[0xa4] != 0x11))
              {
                param_1[0xa4] = 0x12;
                param_1[0x296] = 0x12;
                FUN_800bff48(param_1);
                bVar3 = false;
              }
            }
            else if (*puVar8 == 0x2e8) {
              param_1[0xa4] = 0x11;
              param_1[0x296] = 0x11;
              FUN_800bfee8(param_1);
            }
            else if ((((uint)*puVar8 != *(uint *)(iVar4 + 0x74)) ||
                     (*(char *)((int)puVar8 + 3) != *(char *)(iVar4 + 0x78))) ||
                    (*(char *)(puVar8 + 1) != *(char *)(iVar4 + 0x79))) {
              FUN_8006c470((int)param_1,puVar8);
              param_1[0xa4] = 0x11;
              param_1[0x296] = 0x11;
              FUN_800bfee8(param_1);
            }
          }
        }
        else if ((int)uVar6 < 1) {
          if (-1 < (int)uVar6) {
            if (param_1[0x292] == 0) {
              if (iVar4 - 2U < 2) {
                if ((iVar4 == 3) && (param_1[0x170] != 0x2e8)) {
                  FUN_800693a8((int)param_1,0,0);
                }
                if (*puVar8 == 0x2e8) {
                  iVar4 = param_1[0x170];
                  if (iVar4 != 0x2e8) {
                    param_1[0xa4] = 0x11;
                    bVar2 = false;
                    param_1[0x296] = 0x11;
                    if (((((0x20d < iVar4) && (iVar4 < 0x224)) ||
                         ((0x239 < iVar4 && (iVar4 < 0x250)))) ||
                        (((0x24f < iVar4 && (iVar4 < 0x266)) || ((0x27a < iVar4 && (iVar4 < 0x280)))
                         ))) || ((0x27f < iVar4 && (iVar4 < 0x285)))) {
                      bVar2 = true;
                    }
                    if (bVar2) {
                      FUN_800bffe8(param_1);
                    }
                    else {
                      bVar2 = false;
                      if ((0x1f7 < iVar4) && (iVar4 < 0x287)) {
                        bVar2 = true;
                      }
                      if (bVar2) {
                        FUN_800bff68(param_1);
                      }
                      else {
                        FUN_800bfee8(param_1);
                        bVar3 = false;
                      }
                    }
                  }
                }
                else if (param_1[0x170] == 0x2e8) {
                  FUN_8006c454((int)param_1,puVar8);
                  param_1[0xa4] = 0x12;
                  bVar2 = false;
                  param_1[0x296] = 0x12;
                  uVar1 = *puVar8;
                  if ((((0x20d < uVar1) && (uVar1 < 0x224)) ||
                      (((0x239 < uVar1 && (uVar1 < 0x250)) || ((0x24f < uVar1 && (uVar1 < 0x266)))))
                      ) || (((0x27a < uVar1 && (uVar1 < 0x280)) ||
                            ((0x27f < uVar1 && (uVar1 < 0x285)))))) {
                    bVar2 = true;
                  }
                  if (bVar2) {
                    FUN_800c0008(param_1);
                  }
                  else {
                    bVar2 = false;
                    if ((0x1f7 < uVar1) && (uVar1 < 0x287)) {
                      bVar2 = true;
                    }
                    if (bVar2) {
                      FUN_800bff88(param_1);
                    }
                    else {
                      FUN_800bff48(param_1);
                    }
                  }
                }
                else if ((((uint)*puVar8 != param_1[0x170]) ||
                         (*(char *)((int)puVar8 + 3) != *(char *)(param_1 + 0x171))) ||
                        (*(char *)(puVar8 + 1) != *(char *)((int)param_1 + 0x5c5))) {
                  FUN_8006c454((int)param_1,puVar8);
                  iVar4 = param_1[0x170];
                  bVar2 = false;
                  param_1[0xa4] = 0x11;
                  param_1[0x296] = 0x11;
                  if ((((((0x20d < iVar4) && (iVar4 < 0x224)) ||
                        ((0x239 < iVar4 && (iVar4 < 0x250)))) ||
                       ((0x24f < iVar4 && (iVar4 < 0x266)))) || ((0x27a < iVar4 && (iVar4 < 0x280)))
                      ) || ((0x27f < iVar4 && (iVar4 < 0x285)))) {
                    bVar2 = true;
                  }
                  if (bVar2) {
                    FUN_800bffe8(param_1);
                  }
                  else {
                    bVar2 = false;
                    if ((0x1f7 < iVar4) && (iVar4 < 0x287)) {
                      bVar2 = true;
                    }
                    if (bVar2) {
                      FUN_800bff68(param_1);
                    }
                    else {
                      FUN_800bfee8(param_1);
                      bVar3 = false;
                    }
                  }
                }
              }
            }
            else if (*puVar8 == 0x2e8) {
              FUN_800693a8((int)param_1,0,0);
            }
            else {
              FUN_800693a8((int)param_1,0,0);
              FUN_8006c6c0(param_1,(uint)*puVar8,(uint)*(byte *)((int)puVar8 + 3),
                           (uint)*(byte *)(puVar8 + 1),1);
            }
          }
        }
        else {
          uVar5 = (uint)*puVar8;
          if (uVar5 == 0x2e8) {
            FUN_800690f0((int)param_1,0);
          }
          else if (((uVar5 != param_1[0xc4]) ||
                   (*(char *)(puVar8 + 1) != *(char *)((int)param_1 + 0x315))) ||
                  (*(char *)((int)puVar8 + 3) != *(char *)(param_1 + 0xc5))) {
            FUN_800691a4((int)param_1,uVar5,0,(uint)*(byte *)((int)puVar8 + 3),
                         (uint)*(byte *)(puVar8 + 1));
          }
        }
      }
      else if (uVar6 == 5) {
        uVar5 = (uint)*puVar8;
        if (uVar5 == 0x2e8) {
          FUN_800690f0((int)param_1,3);
        }
        else if (((uVar5 != param_1[0x145]) ||
                 (*(char *)(puVar8 + 1) != *(char *)((int)param_1 + 0x519))) ||
                (*(char *)((int)puVar8 + 3) != *(char *)(param_1 + 0x146))) {
          FUN_800691a4((int)param_1,uVar5,3,(uint)*(byte *)((int)puVar8 + 3),
                       (uint)*(byte *)(puVar8 + 1));
        }
      }
      else if ((int)uVar6 < 5) {
        uVar5 = (uint)*puVar8;
        if (uVar5 == 0x2e8) {
          FUN_800690f0((int)param_1,2);
        }
        else if (((uVar5 != param_1[0x11a]) ||
                 (*(char *)(puVar8 + 1) != *(char *)((int)param_1 + 0x46d))) ||
                (*(char *)((int)puVar8 + 3) != *(char *)(param_1 + 0x11b))) {
          FUN_800691a4((int)param_1,uVar5,2,(uint)*(byte *)((int)puVar8 + 3),
                       (uint)*(byte *)(puVar8 + 1));
        }
      }
    }
    *puVar8 = 0x2e8;
    uVar6 = uVar6 + 1;
    *(undefined1 *)((int)puVar8 + 3) = 1;
    *(undefined1 *)(puVar8 + 1) = 1;
    puVar8 = puVar8 + 4;
    piVar7[0x2a2] = 0;
    piVar7 = piVar7 + 2;
  } while (uVar6 < 6);
  if (!bVar3) {
    param_1[0x298] = 0;
    param_1[0x297] = 0;
  }
  FUN_80081be0();
  return;
}



// ===== 80067950 FUN_80067950 =====

void FUN_80067950(int param_1,undefined2 *param_2,int param_3,int param_4)

{
  int iVar1;
  
  if (param_4 != 2) {
    param_4 = 3;
  }
  iVar1 = param_1 + param_3 * 8;
  *(int *)(iVar1 + 0xa88) = param_4;
  *(undefined2 *)(iVar1 + 0xa84) = *param_2;
  *(undefined1 *)(iVar1 + 0xa87) = *(undefined1 *)((int)param_2 + 3);
  *(undefined1 *)(iVar1 + 0xa86) = *(undefined1 *)(param_2 + 1);
  return;
}



// ===== 80067984 FUN_80067984 =====

void FUN_80067984(undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9,
                 undefined4 param_10,float *param_11,float param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  float fVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 extraout_r4;
  double dVar8;
  undefined8 extraout_f1;
  undefined8 uVar9;
  double dVar10;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  FUN_800816b0();
  FUN_801a0bac();
  if ((0 < param_9[0x299]) && (iVar3 = param_9[0x299] + -1, param_9[0x299] = iVar3, iVar3 == 0)) {
    param_9[0x297] = 1;
  }
  uVar4 = FUN_800c4830((int)param_9);
  if (uVar4 == 0) {
    param_9[0x2a0] = 0;
  }
  else {
    piVar5 = (int *)param_9[0x2a0];
    if (piVar5 != (int *)0x0) {
      if (piVar5[0x27] < 0) {
        pfVar6 = (float *)(**(code **)(*piVar5 + 0x28))();
        pfVar7 = (float *)(**(code **)(*param_9 + 0x28))(param_9);
        param_12 = *pfVar7;
        local_18 = pfVar7[1];
        local_14 = pfVar7[2];
        param_11 = &local_1c;
        local_1c = param_12;
        FUN_802343a4(&local_1c,pfVar6,&local_1c);
        dVar10 = FUN_80234428(&local_1c);
        if ((double)FLOAT_805725f0 < dVar10) {
          param_9[0x2a0] = 0;
        }
      }
      else {
        param_9[0x2a0] = 0;
      }
    }
  }
  iVar3 = (**(code **)(*param_9 + 0x94))(param_9);
  if (iVar3 != 0) {
    FUN_800dbd88();
    FUN_800f2c58(param_9);
    goto LAB_80067cb0;
  }
  if ((int)(param_9[0x27] << 1 | (uint)param_9[0x27] >> 0x1f) < 0) {
    FUN_8006ca24(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_800f2c58(param_9);
    goto LAB_80067cb0;
  }
  FUN_8006d898(param_9);
  iVar3 = param_9[0xa4];
  param_9[0xa5] = iVar3;
  if ((((DAT_8049908a == 0) && (iVar3 != 0x1d)) && (iVar3 != 0x1f)) &&
     (FLOAT_805725f4 <= *(float *)(param_9[0x1c] + 0x54))) {
    if (iVar3 == 0x19) {
LAB_80067b4c:
      FUN_80065210((int)param_9);
      param_9[0x223] = 1;
    }
    else {
      if ((iVar3 == 0x18) || (iVar3 == 0x1a)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (bVar2) goto LAB_80067b4c;
    }
    FUN_8006c388(param_9);
    FUN_8006c5ec((int)param_9);
    FUN_8014660c(param_9);
    param_12 = 4.62428e-44;
    param_9[0x282] = 0x21;
    param_9[0x283] = 0x21;
    param_9[0x284] = 0x21;
    param_9[0x285] = 0;
    FUN_8019bf38(param_9,0,0);
    FUN_80186c4c(param_9);
    FUN_800c30d4(param_9);
    uVar4 = FUN_80040b64();
    param_11 = (float *)(**(code **)(*param_9 + 0x28))(param_9);
    FUN_8010a794(-0x7fb46260,(uVar4 & 1) + 0x424,param_11);
    DAT_8057118c = DAT_8057118c & 0xffff6ffe;
  }
  FUN_800694f8(param_9);
  FUN_8006907c((int)param_9);
  fVar1 = (float)param_9[0x252];
  dVar10 = (double)FLOAT_805725d8;
  dVar8 = (double)(float)((double)fVar1 - (double)FLOAT_805725e0);
  if (dVar10 <= dVar8) {
    dVar10 = dVar8;
  }
  param_9[0x252] = (int)(float)dVar10;
  uVar9 = FUN_8006ca24((double)fVar1,dVar10,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_800c0808(uVar9,dVar10,param_3,param_4,param_5,param_6,param_7,param_8,param_9,extraout_r4,
               (uint)param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_80186728(param_9);
  FUN_800f2c58(param_9);
  pfVar6 = (float *)(**(code **)(*param_9 + 0x30))(param_9);
  pfVar7 = (float *)(**(code **)(*param_9 + 0x28))(param_9);
  local_28 = *pfVar7;
  local_24 = pfVar7[1];
  local_20 = pfVar7[2];
  FUN_802343a4(&local_28,pfVar6,&local_28);
  param_9[0x9a] = (int)local_28;
  param_9[0x9b] = (int)local_24;
  param_9[0x9c] = (int)local_20;
LAB_80067cb0:
  FUN_80081be0();
  return;
}



// ===== 80067cf0 FUN_80067cf0 =====

void FUN_80067cf0(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  FUN_800f35d4(param_1);
  piVar3 = (int *)(param_1 + 0x29c);
  iVar1 = 0;
  do {
    (**(code **)(*piVar3 + 0x10))(piVar3);
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 0x2b;
  } while (iVar1 < 4);
  piVar3 = (int *)(param_1 + 0x54c);
  iVar1 = 0;
  do {
    (**(code **)(*piVar3 + 0x10))(piVar3);
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 0x68;
  } while (iVar1 < 2);
  uVar2 = 0;
  iVar1 = param_1;
  do {
    if (*(int **)(iVar1 + 0x163c) != (int *)0x0) {
      (**(code **)(**(int **)(iVar1 + 0x163c) + 0x10))();
    }
    uVar2 = uVar2 + 1;
    iVar1 = iVar1 + 4;
  } while (uVar2 < 2);
  (**(code **)(*(int *)(param_1 + 0x890) + 0x10))(param_1 + 0x890);
  return;
}



// ===== 80067dcc FUN_80067dcc =====

/* WARNING: Removing unreachable block (ram,0x8006801c) */
/* WARNING: Removing unreachable block (ram,0x80067ddc) */

void FUN_80067dcc(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  double in_f31;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  
  FUN_800f2cbc(param_1,param_2);
  if (*(int *)(param_1 + 0xcc) != 0) {
    in_f31 = (double)DAT_803d27ac;
    local_38 = DAT_803d27a0;
    local_34 = DAT_803d27a4;
    local_30 = DAT_803d27a8;
    local_2c = *(float *)(param_1 + 0xd0);
    FUN_8004a4fc(&local_38);
  }
  if ((*(int *)(param_1 + 0x88c) != 0) && (*(int *)(param_1 + 0x144) == 0)) {
    if (*(int *)(param_1 + 0x1b8) == 0) {
      piVar3 = (int *)(param_1 + 0x29c);
      iVar1 = 0;
      do {
        (**(code **)(*piVar3 + 0x14))(piVar3,param_2);
        iVar1 = iVar1 + 1;
        piVar3 = piVar3 + 0x2b;
      } while (iVar1 < 4);
    }
    iVar1 = *(int *)(param_1 + 0xa48);
    if ((iVar1 == 0) && (4 < *(int *)(param_1 + 0x290) - 0xcU)) {
      if (*(int *)(param_1 + 0x900) == 0) {
        if (*(int *)(param_1 + 0xa5c) != 0) {
          piVar3 = (int *)(param_1 + 0x54c);
          iVar1 = 0;
          do {
            (**(code **)(*piVar3 + 0x14))(piVar3,param_2);
            iVar1 = iVar1 + 1;
            piVar3 = piVar3 + 0x68;
          } while (iVar1 < 2);
        }
      }
      else if (*(int *)(param_1 + 0xa60) != 0) {
        (**(code **)(*(int *)(param_1 + 0x890) + 0x14))(param_1 + 0x890,param_2);
      }
    }
    else if (iVar1 != 0) {
      if (*(int *)(param_1 + 0xa60) == 0) {
        *(uint *)(iVar1 + 0xb4) = *(uint *)(iVar1 + 0xb4) & 0x7fffffff;
      }
      else if ((*(int *)(param_1 + 0x290) == 1) && (*(int *)(param_1 + 0x298) == 1)) {
        *(uint *)(iVar1 + 0xb4) = *(uint *)(iVar1 + 0xb4) & 0x7fffffff;
      }
      else {
        *(uint *)(iVar1 + 0xb4) = *(uint *)(iVar1 + 0xb4) | 0x80000000;
      }
    }
  }
  uVar2 = 0;
  iVar1 = param_1;
  do {
    piVar3 = *(int **)(iVar1 + 0x163c);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x14))(piVar3,param_2);
    }
    uVar2 = uVar2 + 1;
    iVar1 = iVar1 + 4;
  } while (uVar2 < 2);
  if ((FLOAT_805725d8 < *(float *)(param_1 + 0x948)) && ((int)*(uint *)(param_1 + 0x970) < 0)) {
    DAT_803d279c = *(float *)(param_1 + 0x958);
    DAT_803d2798 = *(float *)(param_1 + 0x954);
    DAT_803d2794 = *(float *)(param_1 + 0x950);
    DAT_803d2790 = *(float *)(param_1 + 0x94c);
    *(uint *)(param_1 + 0x970) = *(uint *)(param_1 + 0x970) & 0x7fffffff;
    FUN_8003d818((double)DAT_803d2790,(double)DAT_803d2794,(double)DAT_803d2798,(double)DAT_803d279c
                );
  }
  if (*(int *)(param_1 + 0xcc) != 0) {
    local_2c = (float)in_f31;
    FUN_8004a4fc(&local_38);
  }
  return;
}



// ===== 80068044 FUN_80068044 =====

/* WARNING: Removing unreachable block (ram,0x80068ac0) */
/* WARNING: Removing unreachable block (ram,0x80068ab8) */
/* WARNING: Removing unreachable block (ram,0x80068ab0) */
/* WARNING: Removing unreachable block (ram,0x80068064) */
/* WARNING: Removing unreachable block (ram,0x8006805c) */
/* WARNING: Removing unreachable block (ram,0x80068054) */

void FUN_80068044(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,
                 undefined4 *param_5)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  double dVar8;
  double extraout_f1;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double in_f29;
  double dVar13;
  double in_f30;
  double in_f31;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar14;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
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
  uVar14 = FUN_80255a0c();
  piVar5 = (int *)((ulonglong)uVar14 >> 0x20);
  pfVar7 = (float *)uVar14;
  *param_5 = 0;
  dVar13 = extraout_f1;
  pfVar6 = (float *)(**(code **)(*piVar5 + 0x28))();
  *param_3 = *pfVar6;
  param_3[1] = pfVar6[1];
  param_3[2] = pfVar6[2];
  dVar9 = (double)(**(code **)(*piVar5 + 0x2c))(piVar5);
  *param_4 = (float)dVar9;
  if ((*pfVar7 != FLOAT_805725d8) || (pfVar7[2] != FLOAT_805725d8)) {
    iVar4 = DAT_805710e0 * 0x6d0;
    local_b0 = *(undefined4 *)(&DAT_803d1a68 + iVar4);
    local_ac = *(undefined4 *)(&DAT_803d1a6c + iVar4);
    local_b4 = *(float *)(&DAT_803d1a64 + iVar4);
    local_78 = FLOAT_805725e0;
    local_68 = FLOAT_805725d8;
    local_58 = FLOAT_805725d8;
    local_74 = FLOAT_805725d8;
    local_64 = FLOAT_805725e0;
    local_54 = FLOAT_805725d8;
    local_70 = FLOAT_805725d8;
    local_60 = FLOAT_805725d8;
    local_50 = FLOAT_805725e0;
    local_6c = FLOAT_805725d8;
    local_5c = FLOAT_805725d8;
    local_4c = FLOAT_805725d8;
    FUN_802343c8((double)FLOAT_80572600,&local_b4,&local_b4);
    local_dc = FLOAT_805725d8;
    local_e0 = FLOAT_805725d8;
    local_e4 = FLOAT_805725d8;
    FUN_802343e4(&local_b4,&local_e4);
    dVar9 = thunk_FUN_8025f2dc((double)local_e4,(double)local_dc);
    if ((float)dVar9 <= FLOAT_805725e4) {
      dVar9 = thunk_FUN_8025f2dc((double)local_e4,(double)local_dc);
      if (FLOAT_805725ec < (float)dVar9) {
        dVar9 = thunk_FUN_8025f2dc((double)local_e4,(double)local_dc);
        dVar9 = (double)(float)dVar9;
      }
      else {
        dVar9 = thunk_FUN_8025f2dc((double)local_e4,(double)local_dc);
        dVar9 = (double)(FLOAT_805725e8 + (float)dVar9);
      }
    }
    else {
      dVar9 = thunk_FUN_8025f2dc((double)local_e4,(double)local_dc);
      dVar9 = (double)((float)dVar9 - FLOAT_805725e8);
    }
    local_a8 = FLOAT_805725e0;
    local_98 = FLOAT_805725d8;
    local_88 = FLOAT_805725d8;
    local_a4 = FLOAT_805725d8;
    local_94 = FLOAT_805725e0;
    local_84 = FLOAT_805725d8;
    local_a0 = FLOAT_805725d8;
    local_90 = FLOAT_805725d8;
    local_80 = FLOAT_805725e0;
    local_9c = FLOAT_805725d8;
    local_8c = FLOAT_805725d8;
    local_7c = FLOAT_805725d8;
    FUN_80233a2c(-dVar9,&local_a8,'y');
    FUN_802337a0(&local_a8,&local_78,&local_78);
    FUN_8023411c(&local_78,pfVar7,pfVar7);
    dVar9 = FUN_80234440(pfVar7);
    if ((double)FLOAT_805725d8 != dVar9) {
      FUN_802343c8((double)(float)((double)FLOAT_805725e0 / dVar9),pfVar7,pfVar7);
    }
    local_c0 = *pfVar7;
    bVar3 = false;
    local_bc = pfVar7[1];
    bVar2 = false;
    local_b8 = pfVar7[2];
    if ((FLOAT_805725d8 == local_c0) && (FLOAT_805725d8 == local_bc)) {
      bVar2 = true;
    }
    if ((bVar2) && (FLOAT_805725d8 == local_b8)) {
      bVar3 = true;
    }
    if (!bVar3) {
      FUN_802343e4(&local_c0,&local_c0);
    }
    dVar10 = (double)FUN_8006b53c((double)(float)piVar5[5]);
    local_e8 = FLOAT_805725d8;
    local_ec = FLOAT_805725d8;
    local_f0 = FLOAT_805725d8;
    FUN_802343e4(&local_c0,&local_f0);
    dVar11 = thunk_FUN_8025f2dc((double)local_f0,(double)local_e8);
    if ((float)dVar11 <= FLOAT_805725e4) {
      dVar11 = thunk_FUN_8025f2dc((double)local_f0,(double)local_e8);
      if (FLOAT_805725ec < (float)dVar11) {
        dVar11 = thunk_FUN_8025f2dc((double)local_f0,(double)local_e8);
        dVar11 = (double)(float)dVar11;
      }
      else {
        dVar11 = thunk_FUN_8025f2dc((double)local_f0,(double)local_e8);
        dVar11 = (double)(FLOAT_805725e8 + (float)dVar11);
      }
    }
    else {
      dVar11 = thunk_FUN_8025f2dc((double)local_f0,(double)local_e8);
      dVar11 = (double)((float)dVar11 - FLOAT_805725e8);
    }
    dVar11 = -dVar11;
    if (dVar11 <= (double)FLOAT_805725e4) {
      if (dVar11 <= (double)FLOAT_805725ec) {
        dVar11 = (double)(float)((double)FLOAT_805725e8 + dVar11);
      }
    }
    else {
      dVar11 = (double)(float)(dVar11 - (double)FLOAT_805725e8);
    }
    dVar10 = (double)(float)(dVar11 - dVar10);
    if (dVar10 <= (double)FLOAT_805725e4) {
      if (dVar10 < (double)FLOAT_805725ec) {
        dVar10 = (double)(float)(dVar10 + (double)FLOAT_805725e8);
      }
    }
    else {
      dVar10 = (double)(float)(dVar10 - (double)FLOAT_805725e8);
    }
    if (((double)FLOAT_80572604 == dVar13) && (FLOAT_80572608 <= (float)ABS(dVar10))) {
      dVar13 = (double)FLOAT_8057260c;
    }
    dVar12 = (double)FLOAT_805725e4;
    dVar11 = (double)((float)(dVar12 * dVar13) / FLOAT_80572610);
    if (dVar10 <= dVar11) {
      if ((double)(float)((double)FLOAT_80572614 * -dVar13) <= dVar10) {
        dVar13 = (double)(float)(dVar10 + (double)(float)piVar5[5]);
        if (dVar13 <= dVar12) {
          if (dVar13 <= (double)FLOAT_805725ec) {
            dVar13 = (double)(float)((double)FLOAT_805725e8 + dVar13);
          }
        }
        else {
          dVar13 = (double)(float)(dVar13 - (double)FLOAT_805725e8);
        }
        *param_4 = (float)dVar13;
      }
      else {
        dVar13 = (double)((float)(dVar12 * -dVar13) / FLOAT_80572610 + (float)piVar5[5]);
        if (dVar13 <= dVar12) {
          if (dVar13 <= (double)FLOAT_805725ec) {
            dVar13 = (double)(float)((double)FLOAT_805725e8 + dVar13);
          }
        }
        else {
          dVar13 = (double)(float)(dVar13 - (double)FLOAT_805725e8);
        }
        *param_4 = (float)dVar13;
      }
    }
    else {
      dVar13 = (double)(float)(dVar11 + (double)(float)piVar5[5]);
      if (dVar13 <= dVar12) {
        if (dVar13 <= (double)FLOAT_805725ec) {
          dVar13 = (double)(float)((double)FLOAT_805725e8 + dVar13);
        }
      }
      else {
        dVar13 = (double)(float)(dVar13 - (double)FLOAT_805725e8);
      }
      *param_4 = (float)dVar13;
    }
    local_c4 = FLOAT_805725d8;
    local_c8 = FLOAT_805725d8;
    local_cc = FLOAT_805725d8;
    dVar13 = (double)*param_4;
    if (dVar13 <= (double)FLOAT_805725e4) {
      if (dVar13 <= (double)FLOAT_805725ec) {
        dVar13 = (double)(float)((double)FLOAT_805725e8 + dVar13);
      }
    }
    else {
      dVar13 = (double)(float)(dVar13 - (double)FLOAT_805725e8);
    }
    dVar11 = FUN_80262b10(dVar13);
    local_cc = (float)dVar11;
    local_c8 = FLOAT_805725d8;
    dVar13 = FUN_80262704(dVar13);
    local_c4 = (float)dVar13;
    local_100 = FLOAT_805725d8;
    local_104 = FLOAT_805725d8;
    local_108 = FLOAT_805725d8;
    FUN_802343e4((float *)(piVar5 + 0x97),&local_108);
    dVar13 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
    if ((float)dVar13 <= FLOAT_805725e4) {
      dVar13 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
      if (FLOAT_805725ec < (float)dVar13) {
        dVar13 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
        dVar13 = (double)(float)dVar13;
      }
      else {
        dVar13 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
        dVar13 = (double)(FLOAT_805725e8 + (float)dVar13);
      }
    }
    else {
      dVar13 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
      dVar13 = (double)((float)dVar13 - FLOAT_805725e8);
    }
    local_f4 = FLOAT_805725d8;
    local_f8 = FLOAT_805725d8;
    local_fc = FLOAT_805725d8;
    FUN_802343e4(&local_cc,&local_fc);
    dVar11 = thunk_FUN_8025f2dc((double)local_fc,(double)local_f4);
    if ((float)dVar11 <= FLOAT_805725e4) {
      dVar11 = thunk_FUN_8025f2dc((double)local_fc,(double)local_f4);
      if (FLOAT_805725ec < (float)dVar11) {
        dVar11 = thunk_FUN_8025f2dc((double)local_fc,(double)local_f4);
        dVar11 = (double)(float)dVar11;
      }
      else {
        dVar11 = thunk_FUN_8025f2dc((double)local_fc,(double)local_f4);
        dVar11 = (double)(FLOAT_805725e8 + (float)dVar11);
      }
    }
    else {
      dVar11 = thunk_FUN_8025f2dc((double)local_fc,(double)local_f4);
      dVar11 = (double)((float)dVar11 - FLOAT_805725e8);
    }
    if (dVar13 <= (double)FLOAT_805725e4) {
      if ((double)FLOAT_805725ec < dVar13) {
        dVar12 = dVar13;
      }
      else {
        dVar12 = (double)(float)((double)FLOAT_805725e8 + dVar13);
      }
    }
    else {
      dVar12 = (double)(float)(dVar13 - (double)FLOAT_805725e8);
    }
    dVar12 = (double)(float)(dVar12 - dVar11);
    if (dVar12 <= (double)FLOAT_805725e4) {
      if (dVar12 < (double)FLOAT_805725ec) {
        dVar12 = (double)(float)(dVar12 + (double)FLOAT_805725e8);
      }
    }
    else {
      dVar12 = (double)(float)(dVar12 - (double)FLOAT_805725e8);
    }
    dVar8 = (double)FLOAT_805725e4;
    if (dVar12 <= dVar8) {
      if (dVar13 <= dVar8) {
        if ((double)FLOAT_805725ec < dVar13) {
          dVar12 = dVar13;
        }
        else {
          dVar12 = (double)(float)((double)FLOAT_805725e8 + dVar13);
        }
      }
      else {
        dVar12 = (double)(float)(dVar13 - (double)FLOAT_805725e8);
      }
      dVar12 = (double)(float)(dVar12 - dVar11);
      if (dVar12 <= (double)FLOAT_805725e4) {
        if (dVar12 < (double)FLOAT_805725ec) {
          dVar12 = (double)(float)(dVar12 + (double)FLOAT_805725e8);
        }
      }
      else {
        dVar12 = (double)(float)(dVar12 - (double)FLOAT_805725e8);
      }
      dVar8 = (double)FLOAT_805725ec;
      if (dVar8 < dVar12) {
        if (dVar13 <= (double)FLOAT_805725e4) {
          if (dVar13 <= dVar8) {
            dVar13 = (double)(float)((double)FLOAT_805725e8 + dVar13);
          }
        }
        else {
          dVar13 = (double)(float)(dVar13 - (double)FLOAT_805725e8);
        }
        fVar1 = (float)(dVar13 - dVar11);
        if (fVar1 <= FLOAT_805725e4) {
          if (fVar1 < FLOAT_805725ec) {
            fVar1 = fVar1 + FLOAT_805725e8;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_805725e8;
        }
      }
      else {
        if (dVar13 <= (double)FLOAT_805725e4) {
          if (dVar13 <= dVar8) {
            dVar13 = (double)(float)((double)FLOAT_805725e8 + dVar13);
          }
        }
        else {
          dVar13 = (double)(float)(dVar13 - (double)FLOAT_805725e8);
        }
        fVar1 = (float)(dVar13 - dVar11);
        if (fVar1 <= FLOAT_805725e4) {
          if (fVar1 < FLOAT_805725ec) {
            fVar1 = fVar1 + FLOAT_805725e8;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_805725e8;
        }
        fVar1 = FLOAT_805725e8 + fVar1;
      }
    }
    else {
      if (dVar13 <= dVar8) {
        if (dVar13 <= (double)FLOAT_805725ec) {
          dVar13 = (double)(float)((double)FLOAT_805725e8 + dVar13);
        }
      }
      else {
        dVar13 = (double)(float)(dVar13 - (double)FLOAT_805725e8);
      }
      fVar1 = (float)(dVar13 - dVar11);
      if (fVar1 <= FLOAT_805725e4) {
        if (fVar1 < FLOAT_805725ec) {
          fVar1 = fVar1 + FLOAT_805725e8;
        }
      }
      else {
        fVar1 = fVar1 - FLOAT_805725e8;
      }
      fVar1 = fVar1 - FLOAT_805725e8;
    }
    if (FLOAT_805725f8 < ABS(-fVar1)) {
      piVar5[0x97] = DAT_804890d4;
      piVar5[0x98] = DAT_804890d8;
      piVar5[0x99] = DAT_804890dc;
    }
    if ((float)ABS(dVar10) < FLOAT_805725f8) {
      dVar13 = FUN_80234440((float *)(piVar5 + 0x97));
      FUN_802343c8((double)(float)((double)(float)((double)FLOAT_805725e0 + dVar13) * dVar9),
                   &local_cc,&local_cc);
      piVar5[0x97] = (int)local_cc;
      piVar5[0x98] = (int)local_c8;
      piVar5[0x99] = (int)local_c4;
      dVar13 = FUN_80234440((float *)(piVar5 + 0x97));
      if ((double)FLOAT_80572618 <= dVar13) {
        if (dVar13 <= (double)FLOAT_805725fc) {
          if (((double)FLOAT_8057261c < dVar13) && (dVar13 < (double)FLOAT_80572620)) {
            dVar13 = (double)FLOAT_80572620;
          }
        }
        else {
          dVar13 = (double)FLOAT_805725fc;
        }
      }
      else {
        dVar13 = (double)FLOAT_80572618;
      }
      if (((double)FLOAT_80572620 <= dVar13) && ((DAT_80499094 & 2) != 0)) {
        dVar13 = (double)FLOAT_8057261c;
      }
      bVar3 = false;
      bVar2 = false;
      if ((FLOAT_805725d8 == (float)piVar5[0x97]) && (FLOAT_805725d8 == (float)piVar5[0x98])) {
        bVar2 = true;
      }
      if ((bVar2) && (FLOAT_805725d8 == (float)piVar5[0x99])) {
        bVar3 = true;
      }
      if (!bVar3) {
        FUN_802343e4((float *)(piVar5 + 0x97),(float *)(piVar5 + 0x97));
      }
      FUN_802343c8(dVar13,(float *)(piVar5 + 0x97),(float *)(piVar5 + 0x97));
      pfVar6 = (float *)(**(code **)(*piVar5 + 0x28))(piVar5);
      local_d8 = *pfVar6;
      local_d4 = pfVar6[1];
      local_d0 = pfVar6[2];
      FUN_80234380(&local_d8,&local_cc,&local_d8);
      *param_3 = local_d8;
      param_3[1] = local_d4;
      param_3[2] = local_d0;
    }
  }
  FUN_80255a58();
  return;
}



// ===== 80068ae0 FUN_80068ae0 =====

/* WARNING: Removing unreachable block (ram,0x8006905c) */
/* WARNING: Removing unreachable block (ram,0x80068af0) */

void FUN_80068ae0(undefined4 param_1,undefined4 param_2,float *param_3,undefined4 *param_4)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  float *pfVar5;
  double dVar6;
  double dVar7;
  double in_f31;
  double in_ps31_1;
  undefined8 uVar8;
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
  float local_98;
  undefined4 local_94;
  undefined4 local_90;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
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
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar8 = FUN_80255a0c();
  piVar3 = (int *)((ulonglong)uVar8 >> 0x20);
  pfVar5 = (float *)uVar8;
  *param_4 = 8;
  pfVar4 = (float *)(**(code **)(*piVar3 + 0x28))();
  fVar1 = FLOAT_805725d8;
  *param_3 = *pfVar4;
  param_3[1] = pfVar4[1];
  param_3[2] = pfVar4[2];
  if ((*pfVar5 != fVar1) || (pfVar5[2] != fVar1)) {
    dVar6 = FUN_80234440(pfVar5);
    if ((double)FLOAT_805725d8 != dVar6) {
      FUN_802343c8((double)(float)((double)FLOAT_805725e0 / dVar6),pfVar5,pfVar5);
    }
    iVar2 = DAT_805710e0 * 0x6d0;
    local_90 = *(undefined4 *)(&DAT_803d1a6c + iVar2);
    local_94 = *(undefined4 *)(&DAT_803d1a68 + iVar2);
    local_98 = *(float *)(&DAT_803d1a64 + iVar2);
    local_58 = FLOAT_805725e0;
    local_48 = FLOAT_805725d8;
    local_38 = FLOAT_805725d8;
    local_54 = FLOAT_805725d8;
    local_44 = FLOAT_805725e0;
    local_34 = FLOAT_805725d8;
    local_50 = FLOAT_805725d8;
    local_40 = FLOAT_805725d8;
    local_30 = FLOAT_805725e0;
    local_4c = FLOAT_805725d8;
    local_3c = FLOAT_805725d8;
    local_2c = FLOAT_805725d8;
    local_b4 = FLOAT_805725d8;
    local_b8 = FLOAT_805725d8;
    local_bc = FLOAT_805725d8;
    FUN_802343e4(&local_98,&local_bc);
    dVar7 = thunk_FUN_8025f2dc((double)local_bc,(double)local_b4);
    if ((float)dVar7 <= FLOAT_805725e4) {
      dVar7 = thunk_FUN_8025f2dc((double)local_bc,(double)local_b4);
      if (FLOAT_805725ec < (float)dVar7) {
        dVar7 = thunk_FUN_8025f2dc((double)local_bc,(double)local_b4);
        dVar7 = (double)(float)dVar7;
      }
      else {
        dVar7 = thunk_FUN_8025f2dc((double)local_bc,(double)local_b4);
        dVar7 = (double)(FLOAT_805725e8 + (float)dVar7);
      }
    }
    else {
      dVar7 = thunk_FUN_8025f2dc((double)local_bc,(double)local_b4);
      dVar7 = (double)((float)dVar7 - FLOAT_805725e8);
    }
    local_88 = FLOAT_805725e0;
    local_78 = FLOAT_805725d8;
    local_68 = FLOAT_805725d8;
    local_84 = FLOAT_805725d8;
    local_74 = FLOAT_805725e0;
    local_64 = FLOAT_805725d8;
    local_80 = FLOAT_805725d8;
    local_70 = FLOAT_805725d8;
    local_60 = FLOAT_805725e0;
    local_7c = FLOAT_805725d8;
    local_6c = FLOAT_805725d8;
    local_5c = FLOAT_805725d8;
    FUN_80233a2c(-dVar7,&local_88,'y');
    FUN_802337a0(&local_88,&local_58,&local_58);
    FUN_8023411c(&local_58,pfVar5,pfVar5);
    dVar7 = FUN_80234440((float *)(piVar3 + 0x97));
    dVar6 = (double)(float)((double)(float)((double)FLOAT_805725e0 + dVar7) * dVar6);
    if ((double)FLOAT_80572624 <= dVar6) {
      dVar6 = (double)FLOAT_80572624;
    }
    local_a4 = *pfVar5;
    local_a0 = pfVar5[1];
    pfVar5[2] = pfVar5[2] * FLOAT_80572600;
    local_9c = pfVar5[2];
    FUN_802343c8(dVar6,&local_a4,&local_a4);
    piVar3[0x97] = (int)local_a4;
    piVar3[0x98] = (int)local_a0;
    piVar3[0x99] = (int)local_9c;
    pfVar4 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
    local_b0 = *pfVar4;
    local_ac = pfVar4[1];
    local_a8 = pfVar4[2];
    FUN_80234380(&local_b0,(float *)(piVar3 + 0x97),&local_b0);
    *param_3 = local_b0;
    param_3[1] = local_ac;
    param_3[2] = local_a8;
    dVar6 = (double)(**(code **)(*piVar3 + 0x2c))(piVar3);
    local_c0 = FLOAT_805725d8;
    local_c4 = FLOAT_805725d8;
    local_c8 = FLOAT_805725d8;
    FUN_802343e4((float *)(piVar3 + 0x97),&local_c8);
    dVar7 = thunk_FUN_8025f2dc((double)local_c8,(double)local_c0);
    if ((float)dVar7 <= FLOAT_805725e4) {
      dVar7 = thunk_FUN_8025f2dc((double)local_c8,(double)local_c0);
      if (FLOAT_805725ec < (float)dVar7) {
        dVar7 = thunk_FUN_8025f2dc((double)local_c8,(double)local_c0);
        dVar7 = (double)(float)dVar7;
      }
      else {
        dVar7 = thunk_FUN_8025f2dc((double)local_c8,(double)local_c0);
        dVar7 = (double)(FLOAT_805725e8 + (float)dVar7);
      }
    }
    else {
      dVar7 = thunk_FUN_8025f2dc((double)local_c8,(double)local_c0);
      dVar7 = (double)((float)dVar7 - FLOAT_805725e8);
    }
    if (dVar7 <= (double)FLOAT_805725e4) {
      if (dVar7 <= (double)FLOAT_805725ec) {
        dVar7 = (double)(float)((double)FLOAT_805725e8 + dVar7);
      }
    }
    else {
      dVar7 = (double)(float)(dVar7 - (double)FLOAT_805725e8);
    }
    fVar1 = (float)(dVar7 - dVar6);
    if (fVar1 <= FLOAT_805725e4) {
      if (fVar1 < FLOAT_805725ec) {
        fVar1 = fVar1 + FLOAT_805725e8;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_805725e8;
    }
    if ((fVar1 <= FLOAT_80572628) || (FLOAT_8057262c < fVar1)) {
      if ((fVar1 <= FLOAT_8057262c) || (FLOAT_80572630 < fVar1)) {
        if ((fVar1 <= FLOAT_80572630) || (FLOAT_80572634 < fVar1)) {
          if ((fVar1 <= FLOAT_80572634) || (FLOAT_80572638 < fVar1)) {
            if ((fVar1 <= FLOAT_80572638) || (FLOAT_8057263c < fVar1)) {
              if ((fVar1 <= FLOAT_8057263c) || (FLOAT_80572640 < fVar1)) {
                if ((fVar1 <= FLOAT_80572640) || (FLOAT_80572644 < fVar1)) {
                  *param_4 = 4;
                }
                else {
                  *param_4 = 5;
                }
              }
              else {
                pfVar4 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
                *param_3 = *pfVar4;
                param_3[1] = pfVar4[1];
                param_3[2] = pfVar4[2];
                *param_4 = 6;
              }
            }
            else {
              *param_4 = 7;
            }
          }
          else {
            *param_4 = 0;
          }
        }
        else {
          *param_4 = 1;
        }
      }
      else {
        pfVar4 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
        *param_3 = *pfVar4;
        param_3[1] = pfVar4[1];
        param_3[2] = pfVar4[2];
        *param_4 = 2;
      }
    }
    else {
      *param_4 = 3;
    }
  }
  FUN_80255a58();
  return;
}



// ===== 8006907c FUN_8006907c =====

void FUN_8006907c(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x298);
  if (iVar1 == 1) {
    uVar2 = FUN_800c7154();
    if (uVar2 == 0) {
      *(undefined4 *)(param_1 + 0x298) = 0;
    }
  }
  else if (((iVar1 < 1) && (-1 < iVar1)) && (uVar2 = FUN_800c7154(), uVar2 != 0)) {
    *(undefined4 *)(param_1 + 0x298) = 1;
  }
  return;
}



// ===== 800690f0 FUN_800690f0 =====

void FUN_800690f0(int param_1,int param_2)

{
  FUN_800817c0();
  (**(code **)(*(int *)(param_1 + param_2 * 0xac + 0x29c) + 0x18))();
  (&DAT_80499166)[param_2 * 2] = 0x2e8;
  (&DAT_80499169)[param_2 * 4] = 1;
  (&DAT_80499168)[param_2 * 4] = 1;
  return;
}



// ===== 80069188 FUN_80069188 =====

uint FUN_80069188(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + param_2 * 0xac + 0x30c);
  return (-uVar1 | uVar1) >> 0x1f;
}



// ===== 800691a4 FUN_800691a4 =====

void FUN_800691a4(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  
  iVar1 = FUN_800f31d8(param_1,param_1 + param_3 * 0xac + 0x29c,param_2,param_4,param_5);
  if (iVar1 != 0) {
    (&DAT_80499166)[param_3 * 2] = (short)param_2;
    (&DAT_80499169)[param_3 * 4] = (char)param_4;
    (&DAT_80499168)[param_3 * 4] = 1;
    FUN_800817c0();
    FUN_8008178c();
  }
  return;
}



// ===== 80069260 FUN_80069260 =====

undefined4 FUN_80069260(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar3 = FUN_800c35b0(param_1);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    iVar3 = param_1 + param_3 * 0x1a0;
    if ((int)(-*(uint *)(iVar3 + 0x5bc) | *(uint *)(iVar3 + 0x5bc)) < 0) {
      (**(code **)(*(int *)(iVar3 + 0x54c) + 0x18))(iVar3 + 0x54c);
    }
    piVar1 = (int *)(param_1 + param_3 * 0x1a0 + 0x54c);
    (**(code **)(*piVar1 + 0x48))(piVar1,param_2,&DAT_804890c8,&DAT_804890c8,param_4,param_5);
    *(undefined4 *)(param_1 + 0xa08) = 0x21;
    *(undefined4 *)(param_1 + 0xa0c) = 0x21;
    *(undefined4 *)(param_1 + 0xa10) = 0x21;
    *(undefined4 *)(param_1 + 0xa14) = 0;
    (&DAT_8049915e)[param_3 * 2] = (short)param_2;
    (&DAT_80499161)[param_3 * 4] = (char)param_4;
    (&DAT_80499160)[param_3 * 4] = (char)param_5;
    FUN_8008178c();
    bVar2 = false;
    if ((0x275 < param_2) && (param_2 < 0x27b)) {
      bVar2 = true;
    }
    if ((bVar2) && ((int)(uint)(byte)(&DAT_8049f7d1)[(param_2 + -0x1f8) * 0x14] < (int)DAT_80499178)
       ) {
      DAT_80499178 = (uint)(byte)(&DAT_8049f7d1)[(param_2 + -0x1f8) * 0x14];
    }
    uVar4 = 1;
  }
  return uVar4;
}



// ===== 800693a8 FUN_800693a8 =====

undefined4 FUN_800693a8(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_3 == 0) && (iVar1 = FUN_800c35b0(param_1), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    FUN_800817c0();
    *(undefined4 *)(param_1 + 0xa08) = 0x21;
    *(undefined4 *)(param_1 + 0xa0c) = 0x21;
    *(undefined4 *)(param_1 + 0xa10) = 0x21;
    *(undefined4 *)(param_1 + 0xa14) = 0;
    (**(code **)(*(int *)(param_1 + param_2 * 0x1a0 + 0x54c) + 0x18))();
    (&DAT_8049915e)[param_2 * 2] = 0x2e8;
    uVar2 = 1;
    (&DAT_80499161)[param_2 * 4] = 1;
    (&DAT_80499160)[param_2 * 4] = 1;
  }
  return uVar2;
}



// ===== 80069478 FUN_80069478 =====

uint FUN_80069478(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + param_2 * 0x1a0 + 0x5bc);
  return (-uVar1 | uVar1) >> 0x1f;
}



// ===== 80069494 FUN_80069494 =====

void FUN_80069494(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = FUN_80069478(param_1,param_2);
  if (uVar1 != 0) {
    FUN_80070380(param_1 + param_2 * 0x1a0 + 0x54c,param_1,param_3);
  }
  return;
}



// ===== 800694f8 FUN_800694f8 =====

/* WARNING: Removing unreachable block (ram,0x80069b9c) */
/* WARNING: Removing unreachable block (ram,0x80069b94) */
/* WARNING: Removing unreachable block (ram,0x80069510) */
/* WARNING: Removing unreachable block (ram,0x80069508) */

void FUN_800694f8(int *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  float *pfVar6;
  bool bVar7;
  double dVar8;
  double dVar9;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined4 local_78;
  float local_74;
  float local_70;
  int local_6c;
  int local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  undefined4 local_48;
  uint uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  longlong local_38;
  longlong local_30;
  
  local_48 = 0x43300000;
  local_40 = 0x43300000;
  if (param_1[0x27d] == 0) {
    piVar5 = (int *)(**(code **)(*param_1 + 0x28))();
    dVar8 = (double)FLOAT_80572648;
    param_1[0x264] = *piVar5;
    param_1[0x265] = piVar5[1];
    param_1[0x266] = piVar5[2];
    local_58 = DAT_804890d4;
    local_54 = DAT_804890d8;
    local_50 = DAT_804890dc;
    FUN_802343c8(dVar8,&local_58,&local_58);
    dVar8 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    local_7c = local_58;
    local_78 = local_54;
    local_74 = local_50;
    dVar9 = FUN_80262704(dVar8);
    dVar9 = (double)(float)dVar9;
    dVar8 = FUN_80262b10(dVar8);
    local_80 = FLOAT_805725d8;
    local_84 = FLOAT_805725d8;
    local_58 = (float)((double)local_7c * dVar9 +
                      (double)(float)((double)local_74 * (double)(float)dVar8));
    local_88 = FLOAT_805725d8;
    local_50 = (float)((double)local_7c * -(double)(float)dVar8 +
                      (double)(float)((double)local_74 * dVar9));
    FUN_802343e4(&local_58,&local_88);
    dVar8 = thunk_FUN_8025f2dc((double)local_88,(double)local_80);
    if ((float)dVar8 <= FLOAT_805725e4) {
      dVar8 = thunk_FUN_8025f2dc((double)local_88,(double)local_80);
      if (FLOAT_805725ec < (float)dVar8) {
        dVar8 = thunk_FUN_8025f2dc((double)local_88,(double)local_80);
        fVar1 = (float)dVar8;
      }
      else {
        dVar8 = thunk_FUN_8025f2dc((double)local_88,(double)local_80);
        fVar1 = FLOAT_805725e8 + (float)dVar8;
      }
    }
    else {
      dVar8 = thunk_FUN_8025f2dc((double)local_88,(double)local_80);
      fVar1 = (float)dVar8 - FLOAT_805725e8;
    }
    fVar2 = FLOAT_80572648;
    local_5c = FLOAT_805725d8;
    local_60 = FLOAT_805725d8;
    local_64 = FLOAT_805725d8;
    if ((fVar1 <= FLOAT_8057264c) || (FLOAT_80572650 < fVar1)) {
      if ((fVar1 <= FLOAT_80572650) || (FLOAT_80572654 < fVar1)) {
        if ((fVar1 <= FLOAT_80572654) || (FLOAT_80572658 < fVar1)) {
          if ((fVar1 <= FLOAT_80572658) || (FLOAT_8057265c < fVar1)) {
            if ((FLOAT_8057264c <= fVar1) || (fVar1 < FLOAT_80572660)) {
              if ((FLOAT_80572660 <= fVar1) || (fVar1 < FLOAT_80572664)) {
                if ((FLOAT_80572664 <= fVar1) || (fVar1 < FLOAT_80572668)) {
                  param_1[0x26a] = 4;
                  local_5c = local_5c - fVar2;
                }
                else {
                  param_1[0x26a] = 1;
                  local_64 = local_5c - fVar2;
                  local_5c = local_5c - fVar2;
                }
              }
              else {
                param_1[0x26a] = 2;
                local_64 = local_5c - fVar2;
              }
            }
            else {
              param_1[0x26a] = 1;
              local_64 = local_5c - fVar2;
              local_5c = local_5c + fVar2;
            }
          }
          else {
            param_1[0x26a] = 5;
            local_64 = local_5c + fVar2;
            local_5c = local_5c - fVar2;
          }
        }
        else {
          param_1[0x26a] = 6;
          local_64 = local_5c + fVar2;
        }
      }
      else {
        param_1[0x26a] = 7;
        local_64 = local_5c + fVar2;
        local_5c = local_5c + fVar2;
      }
    }
    else {
      param_1[0x26a] = 0;
      local_5c = local_5c + fVar2;
    }
    FUN_80234380((float *)(param_1 + 0x264),&local_58,(float *)(param_1 + 0x264));
    fVar1 = (float)param_1[0x264];
    if (fVar1 < FLOAT_805725d8) {
      uVar4 = (uint)((fVar1 - FLOAT_80572648) / FLOAT_80572648);
      uStack_3c = uVar4 ^ 0x80000000;
      param_1[0x264] =
           (int)(FLOAT_80572648 *
                (float)((double)(CONCAT44(local_40,uVar4) ^ 0x80000000) - DOUBLE_80572670));
    }
    else {
      uStack_44 = (int)(fVar1 / FLOAT_80572648) ^ 0x80000000;
      param_1[0x264] =
           (int)(FLOAT_80572648 *
                (float)((double)(CONCAT44(local_48,(int)(fVar1 / FLOAT_80572648)) ^ 0x80000000) -
                       DOUBLE_80572670));
    }
    fVar1 = (float)param_1[0x266];
    if (fVar1 < FLOAT_805725d8) {
      uVar4 = (uint)((fVar1 - FLOAT_80572648) / FLOAT_80572648);
      uStack_3c = uVar4 ^ 0x80000000;
      param_1[0x266] =
           (int)(FLOAT_80572648 *
                (float)((double)(CONCAT44(local_40,uVar4) ^ 0x80000000) - DOUBLE_80572670));
    }
    else {
      uVar4 = (uint)(fVar1 / FLOAT_80572648);
      uStack_44 = uVar4 ^ 0x80000000;
      param_1[0x266] =
           (int)(FLOAT_80572648 *
                (float)((double)(CONCAT44(local_48,uVar4) ^ 0x80000000) - DOUBLE_80572670));
    }
    local_38 = (longlong)(int)uVar4;
    param_1[0x265] = (int)((float)param_1[0x265] + FLOAT_805725f4);
    pfVar6 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    if (*pfVar6 <= FLOAT_805725d8) {
      fVar1 = FLOAT_80572600;
    }
    else {
      fVar1 = FLOAT_805725e0;
    }
    dVar8 = (double)fVar1;
    pfVar6 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_38 = (longlong)(int)ABS(*pfVar6);
    iVar3 = (int)ABS(*pfVar6) + 99;
    iVar3 = iVar3 / 100 + (iVar3 >> 0x1f);
    uVar4 = (iVar3 - (iVar3 >> 0x1f)) * 100;
    uStack_44 = uVar4 ^ 0x80000000;
    param_1[0x264] =
         (int)(float)((double)(float)((double)(CONCAT44(local_48,uVar4) ^ 0x80000000) -
                                     DOUBLE_80572670) * dVar8);
    iVar3 = (**(code **)(*param_1 + 0x28))(param_1);
    if (*(float *)(iVar3 + 8) <= FLOAT_805725d8) {
      fVar1 = FLOAT_80572600;
    }
    else {
      fVar1 = FLOAT_805725e0;
    }
    dVar8 = (double)fVar1;
    iVar3 = (**(code **)(*param_1 + 0x28))(param_1);
    bVar7 = (float)param_1[0x264] <= FLOAT_805725d8;
    local_30 = (longlong)(int)ABS(*(float *)(iVar3 + 8));
    iVar3 = (int)ABS(*(float *)(iVar3 + 8)) + 99;
    iVar3 = iVar3 / 100 + (iVar3 >> 0x1f);
    uVar4 = (iVar3 - (iVar3 >> 0x1f)) * 100;
    uStack_3c = uVar4 ^ 0x80000000;
    param_1[0x266] =
         (int)(float)((double)(float)((double)(CONCAT44(local_40,uVar4) ^ 0x80000000) -
                                     DOUBLE_80572670) * dVar8);
    if (bVar7) {
      fVar1 = FLOAT_805725dc;
    }
    else {
      fVar1 = FLOAT_8057266c;
    }
    bVar7 = (float)param_1[0x266] <= FLOAT_805725d8;
    param_1[0x264] = (int)((float)param_1[0x264] + fVar1);
    if (bVar7) {
      fVar1 = FLOAT_805725dc;
    }
    else {
      fVar1 = FLOAT_8057266c;
    }
    local_70 = (float)param_1[0x264];
    local_6c = param_1[0x265];
    param_1[0x266] = (int)((float)param_1[0x266] + fVar1);
    local_68 = param_1[0x266];
    FUN_80234380(&local_70,&local_64,&local_70);
    param_1[0x267] = (int)local_70;
    param_1[0x268] = local_6c;
    param_1[0x269] = local_68;
    param_1[0x26c] = (int)local_64;
    param_1[0x26d] = (int)local_60;
    param_1[0x26e] = (int)local_5c;
    FUN_80069bb8((int)param_1);
    iVar3 = FUN_80091990(-0x7fb8e130,(float *)(param_1 + 0x267));
    if (iVar3 == 0) {
      param_1[0x287] = 0;
    }
    else {
      param_1[0x287] = 1;
    }
  }
  return;
}



// ===== 80069bb8 FUN_80069bb8 =====

void FUN_80069bb8(int param_1)

{
  float fVar1;
  uint uVar2;
  bool bVar3;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  
  fVar1 = FLOAT_8057267c;
  if (*(int *)(param_1 + 0x9e4) == 0) {
    uVar2 = countLeadingZeros((uint)(ABS(*(float *)(param_1 + 0x99c) - *(float *)(param_1 + 0x9c8))
                                    < FLOAT_80572678));
    uVar2 = uVar2 >> 5;
    if (uVar2 == 0) {
      uVar2 = countLeadingZeros((uint)(ABS(*(float *)(param_1 + 0x9a0) - *(float *)(param_1 + 0x9cc)
                                          ) < FLOAT_80572678));
      uVar2 = uVar2 >> 5;
    }
    if (uVar2 == 0) {
      uVar2 = countLeadingZeros((uint)(ABS(*(float *)(param_1 + 0x9a4) - *(float *)(param_1 + 0x9d0)
                                          ) < FLOAT_80572678));
      uVar2 = uVar2 >> 5;
    }
    if (uVar2 != 0) {
      *(undefined4 *)(param_1 + 0x9d4) = *(undefined4 *)(param_1 + 0x9bc);
      *(undefined4 *)(param_1 + 0x9d8) = *(undefined4 *)(param_1 + 0x9c0);
      *(undefined4 *)(param_1 + 0x9dc) = *(undefined4 *)(param_1 + 0x9c4);
      *(float *)(param_1 + 0x9e0) = fVar1;
    }
    fVar1 = *(float *)(param_1 + 0x9e0) - FLOAT_805725e0;
    bVar3 = fVar1 <= FLOAT_805725d8;
    *(undefined4 *)(param_1 + 0x9c8) = *(undefined4 *)(param_1 + 0x99c);
    *(undefined4 *)(param_1 + 0x9cc) = *(undefined4 *)(param_1 + 0x9a0);
    *(undefined4 *)(param_1 + 0x9d0) = *(undefined4 *)(param_1 + 0x9a4);
    *(float *)(param_1 + 0x9e0) = fVar1;
    if (bVar3) {
      *(undefined4 *)(param_1 + 0x9bc) = *(undefined4 *)(param_1 + 0x99c);
      *(undefined4 *)(param_1 + 0x9c0) = *(undefined4 *)(param_1 + 0x9a0);
      *(undefined4 *)(param_1 + 0x9c4) = *(undefined4 *)(param_1 + 0x9a4);
    }
    else {
      local_14 = *(float *)(param_1 + 0x9c8);
      local_10 = *(float *)(param_1 + 0x9cc);
      local_c = *(undefined4 *)(param_1 + 0x9d0);
      FUN_802343a4(&local_14,(float *)(param_1 + 0x9d4),&local_14);
      local_10 = FLOAT_805725d8;
      FUN_802343c8((double)(FLOAT_805725e0 - *(float *)(param_1 + 0x9e0) / FLOAT_8057267c),&local_14
                   ,&local_14);
      local_2c = *(float *)(param_1 + 0x9d4);
      local_28 = *(undefined4 *)(param_1 + 0x9d8);
      local_24 = *(undefined4 *)(param_1 + 0x9dc);
      FUN_80234380(&local_2c,&local_14,&local_2c);
      fVar1 = FLOAT_805725d8;
      *(float *)(param_1 + 0x9bc) = local_2c;
      *(undefined4 *)(param_1 + 0x9c0) = local_28;
      *(undefined4 *)(param_1 + 0x9c4) = local_24;
      *(float *)(param_1 + 0x9e0) = fVar1;
    }
  }
  else {
    uVar2 = countLeadingZeros((uint)(ABS(*(float *)(param_1 + 0x990) - *(float *)(param_1 + 0x9c8))
                                    < FLOAT_80572678));
    uVar2 = uVar2 >> 5;
    if (uVar2 == 0) {
      uVar2 = countLeadingZeros((uint)(ABS(*(float *)(param_1 + 0x994) - *(float *)(param_1 + 0x9cc)
                                          ) < FLOAT_80572678));
      uVar2 = uVar2 >> 5;
    }
    if (uVar2 == 0) {
      uVar2 = countLeadingZeros((uint)(ABS(*(float *)(param_1 + 0x998) - *(float *)(param_1 + 0x9d0)
                                          ) < FLOAT_80572678));
      uVar2 = uVar2 >> 5;
    }
    if (uVar2 != 0) {
      *(undefined4 *)(param_1 + 0x9d4) = *(undefined4 *)(param_1 + 0x9bc);
      *(undefined4 *)(param_1 + 0x9d8) = *(undefined4 *)(param_1 + 0x9c0);
      *(undefined4 *)(param_1 + 0x9dc) = *(undefined4 *)(param_1 + 0x9c4);
      *(float *)(param_1 + 0x9e0) = fVar1;
    }
    fVar1 = *(float *)(param_1 + 0x9e0) - FLOAT_805725e0;
    bVar3 = fVar1 <= FLOAT_805725d8;
    *(undefined4 *)(param_1 + 0x9c8) = *(undefined4 *)(param_1 + 0x990);
    *(undefined4 *)(param_1 + 0x9cc) = *(undefined4 *)(param_1 + 0x994);
    *(undefined4 *)(param_1 + 0x9d0) = *(undefined4 *)(param_1 + 0x998);
    *(float *)(param_1 + 0x9e0) = fVar1;
    if (bVar3) {
      *(undefined4 *)(param_1 + 0x9bc) = *(undefined4 *)(param_1 + 0x990);
      *(undefined4 *)(param_1 + 0x9c0) = *(undefined4 *)(param_1 + 0x994);
      *(undefined4 *)(param_1 + 0x9c4) = *(undefined4 *)(param_1 + 0x998);
      *(undefined4 *)(param_1 + 0x9b0) = *(undefined4 *)(param_1 + 0x99c);
      *(undefined4 *)(param_1 + 0x9b4) = *(undefined4 *)(param_1 + 0x9a0);
      *(undefined4 *)(param_1 + 0x9b8) = *(undefined4 *)(param_1 + 0x9a4);
    }
    else {
      local_20 = *(float *)(param_1 + 0x9c8);
      local_1c = *(float *)(param_1 + 0x9cc);
      local_18 = *(undefined4 *)(param_1 + 0x9d0);
      FUN_802343a4(&local_20,(float *)(param_1 + 0x9d4),&local_20);
      local_1c = FLOAT_805725d8;
      FUN_802343c8((double)(FLOAT_805725e0 - *(float *)(param_1 + 0x9e0) / FLOAT_8057267c),&local_20
                   ,&local_20);
      local_38 = *(float *)(param_1 + 0x9d4);
      local_34 = *(undefined4 *)(param_1 + 0x9d8);
      local_30 = *(undefined4 *)(param_1 + 0x9dc);
      FUN_80234380(&local_38,&local_20,&local_38);
      fVar1 = FLOAT_805725d8;
      *(float *)(param_1 + 0x9bc) = local_38;
      *(undefined4 *)(param_1 + 0x9c0) = local_34;
      *(undefined4 *)(param_1 + 0x9c4) = local_30;
      *(float *)(param_1 + 0x9e0) = fVar1;
      FUN_80234380((float *)(param_1 + 0x9b0),(float *)(param_1 + 0x9bc),(float *)(param_1 + 0x9b0))
      ;
    }
  }
  return;
}



// ===== 80069f38 FUN_80069f38 =====

void FUN_80069f38(void)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = FUN_80059e38();
  if (iVar2 != 0) {
    bVar1 = false;
    if ((DAT_80571170 != 0) && ((DAT_8057118c & 0x8000) != 0)) {
      bVar1 = true;
    }
    if (bVar1) {
      FUN_800355ac(DAT_80472b1c,0);
    }
  }
  return;
}



// ===== 80069f9c FUN_80069f9c =====

void FUN_80069f9c(int param_1)

{
  bool bVar1;
  int iVar2;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  
  if ((((*(int *)(param_1 + 0xa48) == 0) && (iVar2 = *(int *)(param_1 + 0x290), iVar2 != 0x19)) &&
      (iVar2 != 0x18)) && ((iVar2 != 0x1a && (DAT_805711ec == 0)))) {
    if (*(int *)(param_1 + 0x9e4) == 0) {
      FUN_8006a190(param_1,*(undefined4 *)(param_1 + 0x9e8),*(int *)(param_1 + 0x9ec),
                   (float *)(param_1 + 0x9bc),0);
    }
    else {
      FUN_8006a190(param_1,*(undefined4 *)(param_1 + 0x9e8),*(int *)(param_1 + 0x9ec),
                   (float *)(param_1 + 0x9bc),1);
    }
    bVar1 = false;
    if ((-1 < *(int *)(param_1 + 0x5c0)) && (*(int *)(param_1 + 0x5c0) < 0x25)) {
      bVar1 = true;
    }
    if (bVar1) {
      local_1c = *(undefined4 *)(param_1 + 0x9ac);
      local_28 = FLOAT_80572680;
      local_24 = FLOAT_80572680;
      local_20 = FLOAT_80572684;
      local_38 = DAT_803d27a0;
      local_34 = DAT_803d27a4;
      local_30 = DAT_803d27a8;
      local_2c = DAT_803d27ac;
      DAT_803d27a0 = FLOAT_80572680;
      DAT_803d27a4 = FLOAT_80572680;
      DAT_803d27a8 = FLOAT_80572684;
      DAT_803d27ac = local_1c;
      FUN_8004a4fc(&DAT_803d27a0);
      local_48 = *(float *)(param_1 + 0x9b0);
      local_44 = *(float *)(param_1 + 0x9b4) + FLOAT_805725f4;
      local_40 = *(undefined4 *)(param_1 + 0x9b8);
      FUN_8006ac58(param_1,&local_48);
      DAT_803d27a0 = (float)local_38;
      DAT_803d27a4 = (float)local_34;
      DAT_803d27a8 = (float)local_30;
      DAT_803d27ac = local_2c;
      FUN_8004a4fc(&DAT_803d27a0);
    }
  }
  return;
}



// ===== 8006a190 FUN_8006a190 =====

/* WARNING: Removing unreachable block (ram,0x8006a400) */
/* WARNING: Removing unreachable block (ram,0x8006a1a0) */

void FUN_8006a190(undefined4 param_1,undefined4 param_2,int param_3,float *param_4,int param_5)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined *puVar7;
  int iVar8;
  undefined8 uVar9;
  double dVar10;
  double dVar11;
  double in_f4;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  double dVar12;
  undefined8 uVar13;
  
  uVar13 = FUN_80255a0c();
  iVar5 = (int)((ulonglong)uVar13 >> 0x20);
  puVar7 = &DAT_80471ed0;
  iVar8 = 10;
  do {
    iVar6 = *(int *)(puVar7 + 0xbf8);
    if (iVar6 != 0) {
      bVar1 = false;
      if ((((*(float *)(iVar6 + 0x18) <= *param_4) && (*param_4 <= *(float *)(iVar6 + 0x24))) &&
          (*(float *)(iVar6 + 0x20) <= param_4[2])) && (param_4[2] <= *(float *)(iVar6 + 0x2c))) {
        bVar1 = true;
      }
      if (bVar1) break;
    }
    iVar6 = *(int *)(puVar7 + 0xbfc);
    if (iVar6 != 0) {
      bVar1 = false;
      if (((*(float *)(iVar6 + 0x18) <= *param_4) && (*param_4 <= *(float *)(iVar6 + 0x24))) &&
         ((*(float *)(iVar6 + 0x20) <= param_4[2] && (param_4[2] <= *(float *)(iVar6 + 0x2c))))) {
        bVar1 = true;
      }
      if (bVar1) break;
    }
    puVar7 = puVar7 + 8;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  if (*(int *)(iVar5 + 0x290) == 1) {
    fVar2 = *(float *)(iVar5 + 0x9ac) - FLOAT_80572690;
    fVar3 = FLOAT_8057268c;
    if (FLOAT_8057268c <= fVar2) {
      fVar3 = fVar2;
    }
    *(float *)(iVar5 + 0x9ac) = fVar3;
  }
  else {
    fVar2 = FLOAT_80572688 + *(float *)(iVar5 + 0x9ac);
    fVar3 = FLOAT_805725e0;
    if (fVar2 <= FLOAT_805725e0) {
      fVar3 = fVar2;
    }
    *(float *)(iVar5 + 0x9ac) = fVar3;
  }
  uVar4 = DAT_803d27a8;
  fVar3 = DAT_803d27a4;
  fVar2 = DAT_803d27a0;
  dVar12 = (double)DAT_803d27ac;
  dVar11 = (double)DAT_803d27a0;
  dVar10 = (double)DAT_803d27a4;
  DAT_803d27ac = (float)*(undefined4 *)(iVar5 + 0x9ac);
  uVar9 = FUN_8004a4fc(&DAT_803d27a0);
  if (param_5 == 0) {
    FUN_8006a8d8(iVar5,param_4,(int)uVar13,param_3,0);
  }
  else {
    FUN_8006a420(uVar9,dVar10,dVar11,in_f4,in_f5,in_f6,in_f7,in_f8,iVar5,param_4,(int)uVar13,param_3
                 ,0);
  }
  DAT_803d27ac = (float)dVar12;
  DAT_803d27a0 = fVar2;
  DAT_803d27a4 = fVar3;
  DAT_803d27a8 = uVar4;
  FUN_8004a4fc(&DAT_803d27a0);
  FUN_80255a58();
  return;
}



// ===== 8006a420 FUN_8006a420 =====

/* WARNING: Removing unreachable block (ram,0x8006a8b8) */
/* WARNING: Removing unreachable block (ram,0x8006a430) */

void FUN_8006a420(undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined4 param_9,
                 undefined4 param_10,int param_11,int param_12,int param_13)

{
  uint uVar1;
  float *pfVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  double in_f31;
  double dVar6;
  double in_ps31_1;
  undefined8 uVar7;
  float local_124;
  undefined4 local_120;
  undefined4 local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  undefined4 local_108;
  undefined4 local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  float local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  float local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  float local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  float local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  float local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  uint uStack_3c;
  undefined4 local_38;
  uint uStack_34;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar7 = FUN_80255a00();
  uVar1 = (uint)((ulonglong)uVar7 >> 0x20);
  pfVar2 = (float *)uVar7;
  local_40 = 0x43300000;
  local_38 = 0x43300000;
  local_4c = DAT_80489110;
  local_48 = DAT_80489114;
  local_44 = DAT_80489118;
  FUN_802343c8((double)FLOAT_80572648,&local_4c,&local_4c);
  local_58 = DAT_804890d4;
  local_54 = DAT_804890d8;
  local_50 = DAT_804890dc;
  uVar7 = FUN_802343c8((double)FLOAT_80572648,&local_58,&local_58);
  dVar6 = DOUBLE_80572670;
  for (uVar4 = 0; (int)uVar4 < param_12; uVar4 = uVar4 + 1) {
    local_7c = *pfVar2;
    local_78 = pfVar2[1];
    local_74 = pfVar2[2];
    local_70 = local_7c;
    local_6c = local_78;
    local_68 = local_74;
    local_64 = local_7c;
    local_60 = local_78;
    local_5c = local_74;
    if (uVar4 == 0) {
      uVar7 = FUN_8006ac38(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                           &local_64,param_13);
    }
    else {
      uStack_3c = uVar4 ^ 0x80000000;
      local_b8 = local_58;
      local_b4 = local_54;
      local_b0 = local_50;
      FUN_802343c8((double)(float)((double)(CONCAT44(local_40,uVar4) ^ 0x80000000) - dVar6),
                   &local_b8,&local_b8);
      FUN_80234380(&local_70,&local_b8,&local_70);
      uStack_34 = -uVar4 ^ 0x80000000;
      local_c4 = local_58;
      local_c0 = local_54;
      local_bc = local_50;
      FUN_802343c8((double)(float)((double)(CONCAT44(local_38,-uVar4) ^ 0x80000000) - dVar6),
                   &local_c4,&local_c4);
      uVar7 = FUN_80234380(&local_7c,&local_c4,&local_7c);
      uVar7 = FUN_8006ac38(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                           &local_70,param_13);
      uVar7 = FUN_8006ac38(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                           &local_7c,param_13);
    }
    for (uVar3 = 0; (int)uVar3 < param_11; uVar3 = uVar3 + 1) {
      if (uVar3 != 0) {
        if (uVar4 == 0) {
          uStack_3c = uVar3 ^ 0x80000000;
          local_88 = local_64;
          local_84 = local_60;
          local_80 = local_5c;
          local_94 = local_64;
          local_90 = local_60;
          local_8c = local_5c;
          local_d0 = local_4c;
          local_cc = local_48;
          local_c8 = local_44;
          FUN_802343c8((double)(float)((double)(CONCAT44(local_40,uVar3) ^ 0x80000000) - dVar6),
                       &local_d0,&local_d0);
          FUN_80234380(&local_88,&local_d0,&local_88);
          uStack_34 = -uVar3 ^ 0x80000000;
          local_dc = local_4c;
          local_d8 = local_48;
          local_d4 = local_44;
          FUN_802343c8((double)(float)((double)(CONCAT44(local_38,-uVar3) ^ 0x80000000) - dVar6),
                       &local_dc,&local_dc);
          uVar7 = FUN_80234380(&local_94,&local_dc,&local_94);
          uVar7 = FUN_8006ac38(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                               &local_88,param_13);
          uVar7 = FUN_8006ac38(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                               &local_94,param_13);
        }
        else {
          uStack_3c = uVar3 ^ 0x80000000;
          local_a0 = local_70;
          local_9c = local_6c;
          local_98 = local_68;
          local_ac = local_70;
          local_a8 = local_6c;
          local_a4 = local_68;
          local_e8 = local_4c;
          local_e4 = local_48;
          local_e0 = local_44;
          FUN_802343c8((double)(float)((double)(CONCAT44(local_40,uVar3) ^ 0x80000000) - dVar6),
                       &local_e8,&local_e8);
          FUN_80234380(&local_a0,&local_e8,&local_a0);
          uVar5 = -uVar3;
          uStack_34 = uVar5 ^ 0x80000000;
          local_f4 = local_4c;
          local_f0 = local_48;
          local_ec = local_44;
          FUN_802343c8((double)(float)((double)(CONCAT44(local_38,uVar5) ^ 0x80000000) - dVar6),
                       &local_f4,&local_f4);
          uVar7 = FUN_80234380(&local_ac,&local_f4,&local_ac);
          uVar7 = FUN_8006ac38(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                               &local_a0,param_13);
          FUN_8006ac38(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,&local_ac
                       ,param_13);
          uStack_3c = uVar3 ^ 0x80000000;
          local_10c = local_4c;
          local_108 = local_48;
          local_104 = local_44;
          FUN_802343c8((double)(float)((double)(CONCAT44(local_40,uVar3) ^ 0x80000000) - dVar6),
                       &local_10c,&local_10c);
          local_100 = local_7c;
          local_fc = local_78;
          local_f8 = local_74;
          FUN_80234380(&local_100,&local_10c,&local_100);
          uStack_34 = uVar5 ^ 0x80000000;
          param_4 = (double)local_100;
          param_3 = (double)local_fc;
          local_a0 = local_100;
          local_9c = local_fc;
          local_98 = local_f8;
          local_124 = local_4c;
          local_120 = local_48;
          local_11c = local_44;
          FUN_802343c8((double)(float)((double)(CONCAT44(local_38,uVar5) ^ 0x80000000) - dVar6),
                       &local_124,&local_124);
          local_118 = local_7c;
          local_114 = local_78;
          local_110 = local_74;
          FUN_80234380(&local_118,&local_124,&local_118);
          param_2 = (double)local_118;
          local_ac = local_118;
          local_a8 = local_114;
          local_a4 = local_110;
          uVar7 = FUN_8006ac38((double)local_114,param_2,param_3,param_4,param_5,param_6,param_7,
                               param_8,uVar1,&local_a0,param_13);
          uVar7 = FUN_8006ac38(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                               &local_ac,param_13);
        }
      }
    }
  }
  FUN_80255a4c();
  return;
}



// ===== 8006a8d8 FUN_8006a8d8 =====

/* WARNING: Removing unreachable block (ram,0x8006ac18) */
/* WARNING: Removing unreachable block (ram,0x8006ac10) */
/* WARNING: Removing unreachable block (ram,0x8006a8f0) */
/* WARNING: Removing unreachable block (ram,0x8006a8e8) */

void FUN_8006a8d8(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  double in_f30;
  double dVar13;
  double in_f31;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar14;
  float local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  undefined4 local_b8;
  float local_b4;
  float local_b0;
  undefined4 local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  float local_6c;
  undefined4 local_68;
  uint uStack_64;
  undefined4 local_60;
  uint uStack_5c;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar14 = FUN_802559f4();
  piVar5 = (int *)((ulonglong)uVar14 >> 0x20);
  pfVar6 = (float *)uVar14;
  dVar9 = (double)(**(code **)(*piVar5 + 0x2c))();
  fVar1 = (float)((double)FLOAT_80572610 * dVar9) / FLOAT_805725e4;
  if ((fVar1 < FLOAT_80572694) || (FLOAT_8057260c < fVar1)) {
    if ((fVar1 < FLOAT_80572698) || (FLOAT_80572694 <= fVar1)) {
      if ((FLOAT_805726a0 < fVar1) || (fVar1 <= FLOAT_8057260c)) {
        dVar9 = (double)FLOAT_805725e4;
      }
      else {
        dVar9 = (double)FLOAT_805725f8;
      }
    }
    else {
      dVar9 = (double)FLOAT_8057269c;
    }
  }
  else {
    dVar9 = (double)FLOAT_805725d8;
  }
  local_74 = DAT_804890d4;
  local_70 = DAT_804890d8;
  local_6c = DAT_804890dc;
  FUN_802343c8((double)FLOAT_80572648,&local_74,&local_74);
  fVar4 = local_6c;
  fVar2 = local_74;
  dVar10 = FUN_80262704(dVar9);
  dVar10 = (double)(float)dVar10;
  dVar9 = FUN_80262b10(dVar9);
  local_7c = local_70;
  fVar1 = (float)((double)fVar2 * dVar10 + (double)(float)((double)fVar4 * (double)(float)dVar9));
  fVar2 = (float)((double)fVar2 * -(double)(float)dVar9 + (double)(float)((double)fVar4 * dVar10));
  local_80 = fVar1;
  local_78 = fVar2;
  local_74 = fVar1;
  local_6c = fVar2;
  dVar9 = FUN_80262704(DOUBLE_805726a8);
  dVar13 = (double)(float)dVar9;
  dVar9 = FUN_80262b10(DOUBLE_805726a8);
  uVar3 = local_7c;
  dVar12 = (double)(float)dVar9;
  dVar11 = (double)fVar1;
  fVar1 = (float)(dVar11 * dVar13 + (double)(float)((double)fVar2 * dVar12));
  dVar10 = (double)fVar1;
  fVar2 = (float)(dVar11 * -dVar12 + (double)(float)((double)fVar2 * dVar13));
  dVar9 = DOUBLE_80572670;
  local_80 = fVar1;
  local_78 = fVar2;
  for (uVar8 = 0; (int)uVar8 < param_4; uVar8 = uVar8 + 1) {
    uStack_64 = uVar8 ^ 0x80000000;
    local_8c = *pfVar6;
    local_88 = pfVar6[1];
    local_68 = 0x43300000;
    local_84 = pfVar6[2];
    local_b0 = local_74;
    local_ac = local_70;
    local_a8 = local_6c;
    FUN_802343c8((double)(float)((double)CONCAT44(0x43300000,uStack_64) - dVar9),&local_b0,&local_b0
                );
    uVar14 = FUN_80234380(&local_8c,&local_b0,&local_8c);
    FUN_8006ac38(uVar14,dVar10,dVar11,dVar12,in_f5,in_f6,in_f7,in_f8,(uint)piVar5,&local_8c,param_5)
    ;
    for (iVar7 = 0; iVar7 < param_3; iVar7 = iVar7 + 1) {
      uStack_64 = iVar7 + 1U ^ 0x80000000;
      local_68 = 0x43300000;
      local_98 = local_8c;
      local_94 = local_88;
      local_90 = local_84;
      local_a4 = local_8c;
      local_a0 = local_88;
      local_9c = local_84;
      local_b8 = uVar3;
      local_bc = fVar1;
      local_b4 = fVar2;
      FUN_802343c8((double)(float)((double)CONCAT44(0x43300000,uStack_64) - dVar9),&local_bc,
                   &local_bc);
      FUN_80234380(&local_98,&local_bc,&local_98);
      local_60 = 0x43300000;
      uStack_5c = -(iVar7 + 1) ^ 0x80000000;
      local_c4 = uVar3;
      local_c8 = fVar1;
      local_c0 = fVar2;
      FUN_802343c8((double)(float)((double)CONCAT44(0x43300000,uStack_5c) - dVar9),&local_c8,
                   &local_c8);
      uVar14 = FUN_80234380(&local_a4,&local_c8,&local_a4);
      uVar14 = FUN_8006ac38(uVar14,dVar10,dVar11,dVar12,in_f5,in_f6,in_f7,in_f8,(uint)piVar5,
                            &local_98,param_5);
      FUN_8006ac38(uVar14,dVar10,dVar11,dVar12,in_f5,in_f6,in_f7,in_f8,(uint)piVar5,&local_a4,
                   param_5);
    }
  }
  FUN_80255a40();
  return;
}



// ===== 8006ac38 FUN_8006ac38 =====

void FUN_8006ac38(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,float *param_10,int param_11)

{
  if (param_11 != 0) {
    FUN_801a9f2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10);
    return;
  }
  if ((DAT_8057118c & 0x200) == 0) {
    return;
  }
  FUN_8006ac58(param_9,param_10);
  return;
}



// ===== 8006ac58 FUN_8006ac58 =====

void FUN_8006ac58(int param_1,float *param_2)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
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
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  puVar2 = &DAT_80471ed0;
  iVar4 = 10;
  do {
    iVar3 = *(int *)(puVar2 + 0xbf8);
    if (iVar3 != 0) {
      bVar1 = false;
      if ((*(float *)(iVar3 + 0x18) <= *param_2) && (*param_2 <= *(float *)(iVar3 + 0x24))) {
        if ((*(float *)(iVar3 + 0x20) <= param_2[2]) && (param_2[2] <= *(float *)(iVar3 + 0x2c))) {
          bVar1 = true;
        }
      }
      if (bVar1) {
        bVar1 = true;
        goto LAB_8006ad64;
      }
    }
    iVar3 = *(int *)(puVar2 + 0xbfc);
    if (iVar3 != 0) {
      bVar1 = false;
      if ((*(float *)(iVar3 + 0x18) <= *param_2) && (*param_2 <= *(float *)(iVar3 + 0x24))) {
        if ((*(float *)(iVar3 + 0x20) <= param_2[2]) && (param_2[2] <= *(float *)(iVar3 + 0x2c))) {
          bVar1 = true;
        }
      }
      if (bVar1) {
        bVar1 = true;
        goto LAB_8006ad64;
      }
    }
    puVar2 = puVar2 + 8;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  bVar1 = false;
LAB_8006ad64:
  if ((bVar1) && ((*(int *)(param_1 + 0x290) < 10 || (0x12 < *(int *)(param_1 + 0x290))))) {
    local_3c = param_2[2];
    local_5c = *param_2;
    local_4c = param_2[1];
    local_38 = FLOAT_805725e0;
    local_28 = FLOAT_805725d8;
    local_18 = FLOAT_805725d8;
    local_34 = FLOAT_805725d8;
    local_24 = FLOAT_805725e0;
    local_14 = FLOAT_805725d8;
    local_30 = FLOAT_805725d8;
    local_20 = FLOAT_805725d8;
    local_10 = FLOAT_805725e0;
    local_2c = FLOAT_805725d8;
    local_1c = FLOAT_805725d8;
    local_c = FLOAT_805725d8;
    local_68 = FLOAT_805725e0;
    local_58 = FLOAT_805725d8;
    local_48 = FLOAT_805725d8;
    local_64 = FLOAT_805725d8;
    local_54 = FLOAT_805725e0;
    local_44 = FLOAT_805725d8;
    local_60 = FLOAT_805725d8;
    local_50 = FLOAT_805725d8;
    local_40 = FLOAT_805725e0;
    FUN_802337a0(&local_68,&local_38,&local_38);
    FUN_800315c0(DAT_80472b1c,&local_38);
    FUN_800318a8((int)DAT_80472b1c,7);
  }
  return;
}



// ===== 8006ae40 FUN_8006ae40 =====

/* WARNING: Removing unreachable block (ram,0x8006aec4) */
/* WARNING: Removing unreachable block (ram,0x8006ae50) */

void FUN_8006ae40(int *param_1,undefined4 param_2,int *param_3)

{
  double dVar1;
  float local_28;
  float local_24;
  float local_20;
  
  local_20 = FLOAT_805725d8;
  local_24 = FLOAT_805725d8;
  local_28 = FLOAT_805725d8;
  dVar1 = (double)(float)((double)FLOAT_80572680 * (double)(float)param_1[0x2d]);
  (**(code **)(*param_1 + 0x34))((double)(float)param_1[0x2d],param_1,&local_28,9,&DAT_804890c8);
  (**(code **)(*param_3 + 0x24))((double)FLOAT_805726b0,dVar1,param_3,param_2,&local_28);
  return;
}



// ===== 8006aee4 FUN_8006aee4 =====

/* WARNING: Removing unreachable block (ram,0x8006b348) */
/* WARNING: Removing unreachable block (ram,0x8006aef4) */

void FUN_8006aee4(undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined4 param_9,
                 undefined4 param_10,float *param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float *pfVar7;
  undefined8 extraout_f1;
  double dVar8;
  double in_f31;
  double dVar9;
  double in_ps31_1;
  undefined8 uVar10;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar10 = FUN_80255a0c();
  piVar3 = (int *)((ulonglong)uVar10 >> 0x20);
  iVar6 = (int)uVar10;
  pfVar7 = param_11;
  uVar10 = extraout_f1;
  iVar4 = FUN_8006b8c4((int)piVar3);
  if ((iVar4 == 0) && (iVar4 = FUN_8006e5d4(piVar3), iVar4 != 0)) {
    if ((piVar3[0xa4] == 0x18) || (piVar3[0xa4] == 0x1a)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (((!bVar1) && (piVar3[0xa4] != 0x19)) &&
       (uVar5 = FUN_80097c5c(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             -0x7fc2d608,0,pfVar7,param_12,param_13,param_14,param_15,param_16),
       uVar5 == 0)) {
      dVar9 = (double)*(float *)(iVar6 + 0xa4);
      dVar8 = FUN_80040a00();
      if (dVar9 < (double)(float)((double)FLOAT_80572648 * dVar8)) {
        if (iVar6 != 0) {
          uVar5 = FUN_8006edf0(iVar6,piVar3,(int *)0x0);
          iVar4 = FUN_801986c4(piVar3,iVar6);
          if (iVar4 != -1) {
            FUN_8010a794(-0x7fb46260,iVar4,param_11);
          }
          uVar2 = (uint)DAT_8049908a - (uVar5 & 0xffff);
          if ((int)uVar2 < 0) {
            uVar2 = 0;
          }
          DAT_8049908a = (ushort)uVar2;
          if (0xfffe < (uVar2 & 0xffff)) {
            DAT_8049908a = 0xffff;
          }
          if ((uVar2 & 0xffff) == 0) {
            FUN_8006db64(piVar3);
            FUN_800c30d4(piVar3);
            uVar2 = FUN_80040b64();
            FUN_8010a794(-0x7fb46260,(uVar2 & 1) + 0x424,param_11);
            DAT_8057118c = DAT_8057118c & 0xffff6ffe;
          }
          else {
            iVar4 = FUN_802558e4((double)*(float *)(iVar6 + 0x24));
            iVar4 = FUN_80094a40((int)(piVar3 + 0x24f),iVar4);
            FUN_8006b368(piVar3,(float *)(iVar6 + 8));
            if ((iVar4 == 2) ||
               ((((*(uint *)(iVar6 + 0x30) & 0x80) != 0 &&
                 (uVar2 = FUN_801a8f18(-0x7fb61ec0,0x200000), uVar2 == 0)) && (piVar3[0xa4] != 0x16)
                ))) {
              piVar3[0x251] = 0;
              FUN_8006db64(piVar3);
              FUN_800c3134(piVar3);
              uVar2 = FUN_80040b64();
              FUN_8010a794(-0x7fb46260,uVar2 % 3 + 0x421,param_11);
            }
            else if (((iVar4 == 1) || ((*(uint *)(iVar6 + 0x30) & 0x40) != 0)) &&
                    ((uVar2 = FUN_801a8f18(-0x7fb61ec0,0x200000), uVar2 == 0 &&
                     (piVar3[0xa4] != 0x16)))) {
              FUN_8006db64(piVar3);
              FUN_800c3298(piVar3);
              uVar2 = FUN_80040b64();
              FUN_8010a794(-0x7fb46260,uVar2 % 3 + 0x41e,param_11);
            }
            else if (iVar4 == 0) {
              piVar3[0x252] = (int)((float)piVar3[0x252] + FLOAT_805726b0);
            }
          }
          iVar4 = *(int *)(iVar6 + 0x2c);
          if ((iVar4 != 0) && ((*(uint *)(iVar6 + 0x30) & 0x10000) != 0)) {
            if (*(int *)(iVar6 + 0x34) == 4) {
              FUN_8020b414(0,(uVar5 & 0xffff) / 10,(int *)param_11,iVar4);
            }
            else {
              FUN_8020b414(1,(uVar5 & 0xffff) / 10,(int *)param_11,iVar4);
            }
          }
          iVar4 = FUN_801a043c(piVar3,iVar6,0);
          FUN_8019fc4c(piVar3,iVar4,param_11,&DAT_804890c8);
          FUN_8006d0dc(piVar3,iVar6);
          local_40 = FLOAT_805725d8;
          local_44 = FLOAT_805725d8;
          local_48 = FLOAT_805725d8;
          FUN_8019fbdc(piVar3,&local_48);
          local_54 = local_48;
          local_50 = local_44;
          local_4c = local_40;
          FUN_800d7d2c((double)FLOAT_805725e0,param_2,param_3,param_4,param_5,param_6,param_7,
                       param_8,(uVar5 & 0xffff) / 100,&local_54,0);
        }
      }
      else {
        FUN_8010a794(-0x7fb46260,0x7dc,param_11);
        local_3c = *param_11;
        local_38 = param_11[1];
        local_34 = param_11[2] + FLOAT_80572604;
        FUN_800d783c(0x8b,&local_3c,&DAT_804b15c0,(float *)&DAT_804890c8);
      }
    }
  }
  FUN_80255a58();
  return;
}



// ===== 8006b368 FUN_8006b368 =====

void FUN_8006b368(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  float *pfVar4;
  double dVar5;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pfVar4 = (float *)(**(code **)(*param_1 + 0x28))();
  local_1c = *param_2;
  local_18 = param_2[1];
  local_14 = param_2[2];
  FUN_802343a4(&local_1c,pfVar4,&local_1c);
  local_18 = FLOAT_805725d8;
  dVar5 = FUN_80234440(&local_1c);
  if ((double)FLOAT_805726b4 <= dVar5) {
    bVar3 = false;
    if (((FLOAT_805725d8 == local_1c) && (FLOAT_805725d8 == local_18)) &&
       (FLOAT_805725d8 == local_14)) {
      bVar3 = true;
    }
    if (!bVar3) {
      FUN_802343e4(&local_1c,&local_1c);
    }
  }
  else {
    local_1c = DAT_804890d4;
    local_18 = DAT_804890d8;
    local_14 = DAT_804890dc;
  }
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  param_1[599] = (int)*param_2;
  local_20 = FLOAT_805725d8;
  param_1[600] = (int)fVar1;
  param_1[0x259] = (int)fVar2;
  local_24 = local_20;
  local_28 = local_20;
  FUN_802343e4(&local_1c,&local_28);
  dVar5 = thunk_FUN_8025f2dc((double)local_28,(double)local_20);
  if ((float)dVar5 <= FLOAT_805725e4) {
    dVar5 = thunk_FUN_8025f2dc((double)local_28,(double)local_20);
    if (FLOAT_805725ec < (float)dVar5) {
      dVar5 = thunk_FUN_8025f2dc((double)local_28,(double)local_20);
      fVar1 = (float)dVar5;
    }
    else {
      dVar5 = thunk_FUN_8025f2dc((double)local_28,(double)local_20);
      fVar1 = FLOAT_805725e8 + (float)dVar5;
    }
  }
  else {
    dVar5 = thunk_FUN_8025f2dc((double)local_28,(double)local_20);
    fVar1 = (float)dVar5 - FLOAT_805725e8;
  }
  param_1[0x25a] = (int)fVar1;
  dVar5 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
  dVar5 = (double)FUN_8006b53c((double)(float)((double)(float)param_1[0x25a] - dVar5));
  param_1[0x25b] = (int)(float)dVar5;
  return;
}



// ===== 8006b53c FUN_8006b53c =====

void FUN_8006b53c(double param_1)

{
  for (; param_1 < (double)FLOAT_805725ec;
      param_1 = (double)(float)(param_1 + (double)FLOAT_805725e8)) {
  }
  for (; (double)FLOAT_805725e4 < param_1;
      param_1 = (double)(float)(param_1 - (double)FLOAT_805725e8)) {
  }
  return;
}



// ===== 8006b570 FUN_8006b570 =====

void FUN_8006b570(int param_1)

{
  FUN_8019bf38(param_1,0,0);
  *(float *)(*(int *)(param_1 + 0x70) + 0x54) = FLOAT_805725d8;
  *(undefined4 *)(param_1 + 0x290) = 0;
  *(undefined4 *)(param_1 + 0xa08) = 0x21;
  *(undefined4 *)(param_1 + 0xa0c) = 0x21;
  *(undefined4 *)(param_1 + 0xa10) = 0x21;
  *(undefined4 *)(param_1 + 0xa14) = 0;
  return;
}



// ===== 8006b5cc FUN_8006b5cc =====

/* WARNING: Removing unreachable block (ram,0x8006b8a4) */
/* WARNING: Removing unreachable block (ram,0x8006b89c) */
/* WARNING: Removing unreachable block (ram,0x8006b894) */
/* WARNING: Removing unreachable block (ram,0x8006b88c) */
/* WARNING: Removing unreachable block (ram,0x8006b5f4) */
/* WARNING: Removing unreachable block (ram,0x8006b5ec) */
/* WARNING: Removing unreachable block (ram,0x8006b5e4) */
/* WARNING: Removing unreachable block (ram,0x8006b5dc) */

void FUN_8006b5cc(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int *piVar12;
  double dVar13;
  double in_f28;
  double in_f29;
  double dVar14;
  double in_f30;
  double dVar15;
  double in_f31;
  double dVar16;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar17;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  undefined4 local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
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
  uVar17 = FUN_802559f8();
  piVar4 = (int *)((ulonglong)uVar17 >> 0x20);
  pfVar8 = (float *)uVar17;
  uVar5 = FUN_80065070(piVar4,pfVar8);
  if (uVar5 != 0) {
    if (piVar4[0x7d] == 0) {
      iVar3 = piVar4[0xa4];
      if (((iVar3 == 0) || (iVar3 == 1)) || (iVar3 == 0x19)) {
        dVar14 = (double)FLOAT_805726b8;
        pfVar6 = (float *)(**(code **)(*piVar4 + 0x28))(piVar4);
        local_e0 = *pfVar6;
        local_dc = pfVar6[1];
        dVar15 = (double)FLOAT_805725d8;
        dVar16 = (double)FLOAT_805726bc;
        local_d8 = pfVar6[2];
        local_e4 = FLOAT_805725d8;
        local_e8 = FLOAT_805725d8;
        local_ec = FLOAT_805725d8;
        puVar11 = DAT_8046b7e4;
        piVar12 = (int *)0x0;
        while (puVar11 != (undefined4 *)0x0) {
          puVar10 = (undefined4 *)*puVar11;
          piVar9 = (int *)puVar11[2];
          puVar11 = puVar10;
          if (piVar9[0x27] < 0) {
            pfVar6 = (float *)(**(code **)(*piVar4 + 0x28))(piVar4);
            pfVar7 = (float *)(**(code **)(*piVar9 + 0x28))(piVar9);
            local_f8 = *pfVar7;
            local_f4 = pfVar7[1];
            local_f0 = pfVar7[2];
            FUN_802343a4(&local_f8,pfVar6,&local_f8);
            local_f4 = (float)dVar15;
            dVar13 = FUN_80234428(&local_f8);
            if (dVar13 < dVar14) {
              local_c0 = (float)dVar15;
              local_c4 = (float)dVar15;
              local_c8 = (float)dVar15;
              local_88 = (float)dVar15;
              local_8c = (float)dVar15;
              local_90 = (float)dVar15;
              local_d0 = 0;
              local_bc = DAT_804890c8;
              local_b8 = DAT_804890cc;
              local_b4 = DAT_804890d0;
              local_9c = DAT_804890c8;
              local_98 = DAT_804890cc;
              local_94 = DAT_804890d0;
              local_6c = 0;
              local_74 = 0;
              local_70 = 0;
              local_cc = (float)dVar16;
              local_78 = (float)dVar15;
              local_7c = (float)dVar15;
              local_80 = (float)dVar15;
              local_84 = (float)dVar15;
              local_a4 = (float)dVar15;
              local_a8 = (float)dVar15;
              local_ac = (float)dVar15;
              local_b0 = (float)dVar15;
              pfVar6 = (float *)(**(code **)(*piVar9 + 0x28))(piVar9);
              local_ec = *pfVar6;
              local_e4 = pfVar6[2];
              local_e8 = local_dc;
              iVar3 = FUN_8008c458(&DAT_8046d8c8,&local_d0,&local_e0,&local_ec,piVar4[0x2f],2);
              if (iVar3 == 0) {
                piVar12 = piVar9;
                dVar14 = dVar13;
              }
            }
          }
        }
        if (piVar12 != (int *)0x0) {
          pfVar6 = (float *)(**(code **)(*piVar12 + 0x28))(piVar12);
          fVar2 = FLOAT_80572604;
          *pfVar8 = *pfVar6;
          fVar1 = pfVar6[1];
          pfVar8[1] = fVar1;
          pfVar8[2] = pfVar6[2];
          pfVar8[1] = fVar1 + ((float)piVar12[0x2d] - fVar2);
        }
      }
    }
    else {
      *pfVar8 = (float)piVar4[0x7e];
      pfVar8[1] = (float)piVar4[0x7f];
      pfVar8[2] = (float)piVar4[0x80];
    }
  }
  FUN_80255a44();
  return;
}



// ===== 8006b8c4 FUN_8006b8c4 =====

undefined4 FUN_8006b8c4(int param_1)

{
  bool bVar1;
  int iVar2;
  
  if (FLOAT_805725d8 < *(float *)(param_1 + 0x948)) {
    return 1;
  }
  iVar2 = *(int *)(param_1 + 0x290);
  if (((iVar2 == 0x1b) || (iVar2 == 0x1c)) || (iVar2 == 0x1d)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    return 1;
  }
  if (DAT_8049908a == 0) {
    return 1;
  }
  if ((*(int *)(param_1 + 0x290) == 0x18) || (*(int *)(param_1 + 0x290) == 0x1a)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    return 1;
  }
  if (*(int *)(param_1 + 0x1648) == 0) {
    return 0;
  }
  return 1;
}



// ===== 8006b97c FUN_8006b97c =====

void FUN_8006b97c(int *param_1)

{
  double dVar1;
  
  if ((double)FLOAT_805725d8 < (double)(float)param_1[0x252]) {
    param_1[0x25c] = param_1[0x25c] | 0x80000000;
    param_1[0x253] = (int)DAT_803d2790;
    param_1[0x254] = (int)DAT_803d2794;
    param_1[0x255] = (int)DAT_803d2798;
    param_1[0x256] = (int)DAT_803d279c;
    dVar1 = FUN_80262b10((double)(float)param_1[0x252]);
    DAT_803d2790 = (float)dVar1;
    DAT_803d279c = (float)param_1[0x256];
    DAT_803d2798 = (float)param_1[0x255];
    DAT_803d2794 = (float)param_1[0x254];
    FUN_8003d818((double)DAT_803d2790,(double)DAT_803d2794,(double)DAT_803d2798,(double)DAT_803d279c
                );
  }
  FUN_80064fbc(param_1);
  return;
}



// ===== 8006ba28 FUN_8006ba28 =====

undefined4 FUN_8006ba28(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  
  if (param_1[0x292] == 0) {
    piVar2 = (int *)FUN_8006bb94();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        piVar2 = (int *)FUN_80040cd8(*piVar2,0xb8,piVar2[3],piVar2 + 6);
      }
      else {
        piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0xb8);
      }
    }
    else {
      piVar2 = (int *)FUN_80040db8(*piVar2,0xb8,piVar2[3],piVar2 + 6);
    }
    if (piVar2 != (int *)0x0) {
      FUN_800d5c2c(piVar2);
    }
    uVar1 = (**(code **)(*param_1 + 0x28))(param_1);
    (**(code **)(*piVar2 + 0x48))(piVar2,param_2,uVar1,&DAT_804890c8,param_3,param_4);
    piVar2[0x1f] = 1;
    FUN_800cf688(piVar2[0x29]);
    (**(code **)(*piVar2 + 0x4c))(piVar2,param_1);
    if (param_1[0x292] == 0) {
      param_1[0x292] = (int)piVar2;
    }
    if (param_1[0x51] == 0) {
      FUN_800d612c(param_1[0x292],param_1,0x15);
    }
    else {
      FUN_800d612c(param_1[0x292],param_1,0);
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 8006bb94 FUN_8006bb94 =====

undefined * FUN_8006bb94(void)

{
  return &DAT_80468da8;
}



// ===== 8006bba0 FUN_8006bba0 =====

void FUN_8006bba0(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = (int *)FUN_8006bb94();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return;
}



// ===== 8006bc2c FUN_8006bc2c =====

undefined4 FUN_8006bc2c(int param_1,int param_2,undefined2 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = param_1 + param_2 * 0x1a0;
  if (*(int *)(iVar2 + 0x5c0) == 0x2e8) {
    return 0;
  }
  *param_3 = (short)*(int *)(iVar2 + 0x5c0);
  if (*(int *)(iVar2 + 0x5c0) == 0x2e8) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(param_1 + 0x5c5);
  }
  *(undefined1 *)(param_3 + 1) = uVar1;
  if (*(int *)(iVar2 + 0x5c0) == 0x2e8) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(param_1 + 0x5c4);
  }
  *(undefined1 *)((int)param_3 + 3) = uVar1;
  return 1;
}



// ===== 8006bc8c FUN_8006bc8c =====

undefined4 FUN_8006bc8c(int param_1,int param_2,undefined2 *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar2 = FUN_80069188(param_1,param_2);
  if (uVar2 == 0) {
    uVar3 = 0;
  }
  else {
    iVar4 = param_2 * 0xac;
    *param_3 = (short)*(undefined4 *)(param_1 + iVar4 + 0x310);
    uVar2 = FUN_80069188(param_1,param_2);
    if (uVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined1 *)(param_1 + iVar4 + 0x315);
    }
    *(undefined1 *)(param_3 + 1) = uVar1;
    uVar2 = FUN_80069188(param_1,param_2);
    if (uVar2 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = *(undefined1 *)(param_1 + iVar4 + 0x314);
    }
    *(undefined1 *)((int)param_3 + 3) = uVar1;
    uVar3 = 1;
  }
  return uVar3;
}



// ===== 8006bd4c FUN_8006bd4c =====

/* WARNING: Removing unreachable block (ram,0x8006bd6c) */

undefined4 FUN_8006bd4c(int param_1,undefined2 *param_2)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 0xa48) == 0) {
    return 0;
  }
  *param_2 = (short)*(undefined4 *)(*(int *)(param_1 + 0xa48) + 0x74);
  if (*(int *)(param_1 + 0xa48) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(*(int *)(param_1 + 0xa48) + 0x79);
  }
  *(undefined1 *)(param_2 + 1) = uVar1;
  if (*(int *)(param_1 + 0xa48) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(*(int *)(param_1 + 0xa48) + 0x78);
  }
  *(undefined1 *)((int)param_2 + 3) = uVar1;
  return 1;
}



// ===== 8006bdb4 FUN_8006bdb4 =====

void FUN_8006bdb4(int *param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_8006e5d4(param_1);
  if (iVar1 != 0) {
    if (param_5 == 1) {
      if (param_3[0x2e] == 2) {
        uVar2 = (**(code **)(*param_3 + 0xec))(param_3);
        uVar2 = FUN_800817f4(uVar2 & 0xff);
        FUN_800818cc(uVar2 & 0xffff,1);
      }
    }
    else if (((param_5 == 0) && (param_3 != (int *)0x0)) && (param_3[0x2e] == 2)) {
      param_1[0x2a0] = (int)param_3;
    }
  }
  return;
}



// ===== 8006be68 FUN_8006be68 =====

int FUN_8006be68(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13
                ,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = 0x21;
  if ((param_10 < 0x23a) || (0x24f < param_10)) {
    if ((param_10 < 0x250) || (0x265 < param_10)) {
      if ((param_10 < 0x266) || (0x270 < param_10)) {
        if ((param_10 < 0x224) || (0x239 < param_10)) {
          if ((param_10 < 0x1f8) || (0x20d < param_10)) {
            if ((0x20d < param_10) && (param_10 < 0x224)) {
              iVar2 = 0x16;
            }
          }
          else {
            iVar2 = 0xf;
          }
        }
        else {
          iVar2 = 0x19;
        }
      }
      else {
        iVar2 = 0x1e;
      }
    }
    else {
      iVar2 = 9;
    }
  }
  else {
    iVar2 = 0xd;
  }
  if (iVar2 != 0x21) {
    uVar1 = (uint)*(byte *)(param_9 + 0x5c4);
    uVar3 = FUN_8006d400(param_9,iVar2,uVar1);
    FUN_8006d6d8(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,extraout_r4,
                 uVar1,param_12,param_13,param_14,param_15,param_16);
    if ((&DAT_80468df0)[iVar2 * 0x58] == '\0') {
      iVar2 = 0x21;
    }
  }
  return iVar2;
}



// ===== 8006bf70 FUN_8006bf70 =====

int FUN_8006bf70(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = (&DAT_8049f7cf)[(param_2 + -0x1f8) * 0x14];
  if (bVar1 == 0) {
    return 0x21;
  }
  if ((0x239 < param_2) && (param_2 < 0x250)) {
    iVar2 = 0xe;
    goto LAB_8006c0ec;
  }
  if ((0x24f < param_2) && (param_2 < 0x266)) {
    if (bVar1 < 3) {
      iVar2 = 0xb;
    }
    else {
      iVar2 = 0xc;
    }
    goto LAB_8006c0ec;
  }
  if ((param_2 < 0x266) || (0x270 < param_2)) {
    if ((param_2 < 0x224) || (0x239 < param_2)) {
      if ((param_2 < 0x1f8) || (0x20d < param_2)) {
        if ((param_2 < 0x20e) || (0x223 < param_2)) {
          if ((param_2 < 0x27b) || (0x27f < param_2)) {
            if ((param_2 < 0x271) || (0x275 < param_2)) {
              if ((param_2 < 0x276) || (0x27a < param_2)) {
                if ((param_2 < 0x280) || (0x284 < param_2)) {
                  iVar2 = 0x21;
                }
                else {
                  iVar2 = 5;
                }
              }
              else {
                iVar2 = 7;
              }
            }
            else {
              iVar2 = 3;
            }
          }
          else {
            iVar2 = 1;
          }
        }
        else {
          iVar2 = 0x18;
        }
      }
      else {
        iVar2 = 0x11;
      }
    }
    else if (bVar1 < 3) {
      iVar2 = 0x1c;
    }
    else {
      iVar2 = 0x1d;
    }
    goto LAB_8006c0ec;
  }
  if (param_2 < 0x26c) {
    if ((param_2 != 0x266) && (param_2 < 0x269)) goto LAB_8006c028;
  }
  else if (param_2 != 0x26e) {
LAB_8006c028:
    iVar2 = 0x20;
    goto LAB_8006c0ec;
  }
  iVar2 = 0x1f;
LAB_8006c0ec:
  if ((iVar2 != 0x21) &&
     (FUN_8006d400(param_1,iVar2,(uint)*(byte *)(param_1 + 0x5c4)),
     (&DAT_80468df0)[iVar2 * 0x58] == '\0')) {
    iVar2 = 0x21;
  }
  return iVar2;
}



// ===== 8006c13c FUN_8006c13c =====

void FUN_8006c13c(int *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  ushort local_38;
  byte local_36;
  byte local_35;
  
  uVar7 = DAT_8049908a;
  iVar5 = 0;
  iVar6 = 0;
  do {
    uVar4 = (uint)*(ushort *)((int)&DAT_80499166 + iVar6);
    if (uVar4 != 0x2e8) {
      bVar1 = false;
      if ((0x286 < uVar4) && (uVar4 < 0x2e8)) {
        bVar1 = true;
      }
      if (bVar1) {
        FUN_800691a4((int)param_1,uVar4,iVar5,(uint)(byte)(&DAT_80499169)[iVar6],
                     (uint)(byte)(&DAT_80499168)[iVar6]);
      }
    }
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + 4;
  } while (iVar5 < 4);
  iVar5 = 0;
  iVar6 = 0;
  do {
    uVar4 = (uint)*(ushort *)((int)&DAT_8049915e + iVar6);
    if (uVar4 != 0x2e8) {
      bVar3 = true;
      bVar2 = true;
      bVar1 = false;
      if ((0x1f7 < uVar4) && (uVar4 < 0x287)) {
        bVar1 = true;
      }
      if ((!bVar1) && (0x24 < uVar4)) {
        bVar2 = false;
      }
      if (!bVar2) {
        bVar1 = false;
        if ((0x160 < uVar4) && (uVar4 < 0x169)) {
          bVar1 = true;
        }
        if (!bVar1) {
          bVar3 = false;
        }
      }
      if (bVar3) {
        if (iVar5 == 0) {
          FUN_8006c6c0(param_1,uVar4,(uint)(byte)(&DAT_80499161)[iVar6],
                       (uint)(byte)(&DAT_80499160)[iVar6],1);
        }
        else if (iVar5 == 1) {
          FUN_8006c79c(param_1,uVar4,(uint)(byte)(&DAT_80499161)[iVar6],
                       (uint)(byte)(&DAT_80499160)[iVar6],1);
        }
      }
    }
    iVar5 = iVar5 + 1;
    iVar6 = iVar6 + 4;
  } while (iVar5 < 2);
  if (DAT_80499214 != 0x2e8) {
    FUN_8008178c();
  }
  local_38 = 0x2e8;
  local_36 = 1;
  local_35 = 1;
  FUN_80082a40(&local_38);
  if (local_38 != 0x2e8) {
    FUN_800c494c(param_1,(uint)local_38,(uint)local_35,(uint)local_36);
  }
  FUN_80082a24();
  if (0xfffe < uVar7) {
    uVar7 = 0xffff;
  }
  DAT_8049908a = uVar7;
  return;
}



// ===== 8006c34c FUN_8006c34c =====

void FUN_8006c34c(int param_1)

{
  *(undefined2 *)(param_1 + 0xa70) = 0x2e8;
  *(undefined1 *)(param_1 + 0xa72) = 1;
  *(undefined1 *)(param_1 + 0xa73) = 1;
  *(undefined2 *)(param_1 + 0xa74) = 0x2e8;
  *(undefined1 *)(param_1 + 0xa76) = 1;
  *(undefined1 *)(param_1 + 0xa77) = 1;
  *(undefined2 *)(param_1 + 0xa78) = 0x2e8;
  *(undefined1 *)(param_1 + 0xa7a) = 1;
  *(undefined1 *)(param_1 + 0xa7b) = 1;
  *(undefined2 *)(param_1 + 0xa7c) = 0x2e8;
  *(undefined1 *)(param_1 + 0xa7e) = 1;
  *(undefined1 *)(param_1 + 0xa7f) = 1;
  return;
}



// ===== 8006c388 FUN_8006c388 =====

void FUN_8006c388(int *param_1)

{
  int iVar1;
  
  if (param_1[0xa4] == 0x11) {
    if (param_1[0x296] != 0x20) {
      FUN_801a9808(param_1);
    }
    iVar1 = FUN_800c134c(param_1,1);
    param_1[0xa4] = iVar1;
    if (iVar1 == 0x12) {
      FUN_801a9808(param_1);
    }
  }
  else if ((param_1[0xa4] == 0x12) && (param_1[0x296] != 0x20)) {
    FUN_801a9808(param_1);
  }
  FUN_8006c418((int)param_1);
  FUN_800672c4((int)param_1);
  return;
}



// ===== 8006c418 FUN_8006c418 =====

void FUN_8006c418(int param_1)

{
  *(undefined2 *)(param_1 + 0xa50) = 0x2e8;
  *(undefined1 *)(param_1 + 0xa52) = 1;
  *(undefined1 *)(param_1 + 0xa53) = 1;
  *(undefined2 *)(param_1 + 0xa4c) = 0x2e8;
  *(undefined1 *)(param_1 + 0xa4e) = 1;
  *(undefined1 *)(param_1 + 0xa4f) = 1;
  *(undefined4 *)(param_1 + 0xa54) = 4;
  *(undefined4 *)(param_1 + 0xa58) = 0x20;
  *(undefined4 *)(param_1 + 0xa5c) = 1;
  *(undefined4 *)(param_1 + 0xa60) = 1;
  return;
}



// ===== 8006c454 FUN_8006c454 =====

void FUN_8006c454(int param_1,undefined2 *param_2)

{
  *(undefined2 *)(param_1 + 0xa50) = *param_2;
  *(undefined1 *)(param_1 + 0xa52) = *(undefined1 *)(param_2 + 1);
  *(undefined1 *)(param_1 + 0xa53) = *(undefined1 *)((int)param_2 + 3);
  return;
}



// ===== 8006c470 FUN_8006c470 =====

void FUN_8006c470(int param_1,undefined2 *param_2)

{
  *(undefined2 *)(param_1 + 0xa4c) = *param_2;
  *(undefined1 *)(param_1 + 0xa4e) = *(undefined1 *)(param_2 + 1);
  *(undefined1 *)(param_1 + 0xa4f) = *(undefined1 *)((int)param_2 + 3);
  return;
}



// ===== 8006c48c FUN_8006c48c =====

int FUN_8006c48c(int *param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = (uint)(ushort)(&DAT_80499330)[param_3 * 2];
  if (uVar3 == 0x2e8) {
    param_1[0x29a] = 0;
    param_1[0x29b] = 4;
    return param_2;
  }
  iVar2 = param_1[0x292];
  param_1[0x29a] = iVar2;
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x7c) = 0;
  }
  param_1[0x29b] = param_3;
  param_1[0x292] = 0;
  FUN_8006ba28(param_1,uVar3,(uint)(byte)(&DAT_80499333)[param_3 * 4],
               (uint)(byte)(&DAT_80499332)[param_3 * 4]);
  if ((uVar3 < 0x25) || (0x54 < uVar3)) {
    if ((uVar3 < 0x73) || (0x85 < uVar3)) {
      if ((uVar3 < 0x86) || (0x150 < uVar3)) {
        if ((0x150 < uVar3) && (uVar3 < 0x161)) {
          param_2 = uVar3 - 0x43;
        }
      }
      else {
        param_2 = uVar3 - 0x43;
      }
    }
    else {
      param_2 = uVar3 - 0x43;
    }
  }
  else {
    param_2 = uVar3 - 0x25;
  }
  if ((&DAT_804a045e)[param_2 * 0x10] != '\x01') {
    bVar1 = false;
    if ((0x150 < uVar3) && (uVar3 < 0x161)) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_800bfac4(param_1);
      return 0xd;
    }
  }
  FUN_800bfbb0(param_1);
  return 0xe;
}



// ===== 8006c5ec FUN_8006c5ec =====

/* WARNING: Removing unreachable block (ram,0x8006c62c) */

void FUN_8006c5ec(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0xa6c);
  if (iVar1 != 4) {
    if (*(int *)(param_1 + 0xa48) == 0) {
      (&DAT_80499330)[iVar1 * 2] = 0x2e8;
    }
    else {
      (&DAT_80499332)[iVar1 * 4] = *(undefined1 *)(*(int *)(param_1 + 0xa48) + 0x79);
      (**(code **)(**(int **)(param_1 + 0xa48) + 0x18))();
      piVar2 = *(int **)(param_1 + 0xa48);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2,1);
      }
      *(undefined4 *)(param_1 + 0xa48) = 0;
    }
    iVar1 = *(int *)(param_1 + 0xa68);
    *(int *)(param_1 + 0xa48) = iVar1;
    *(undefined4 *)(param_1 + 0xa68) = 0;
    *(undefined4 *)(param_1 + 0xa6c) = 4;
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x7c) = 1;
    }
  }
  return;
}



// ===== 8006c6c0 FUN_8006c6c0 =====

undefined4 FUN_8006c6c0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == 0x2e8) {
    uVar1 = FUN_800693a8((int)param_1,0,0);
  }
  else {
    iVar2 = FUN_80069260((int)param_1,param_2,0,param_3,param_4);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      if (param_1[0x51] == 0) {
        FUN_80069494((int)param_1,0,0x15);
      }
      else {
        FUN_80069494((int)param_1,0,0);
      }
      if (param_5 != 0) {
        FUN_800bf1d4((double)FLOAT_80572600,param_1,1,1);
      }
      FUN_8010a568(-0x7fb46260,param_2);
      uVar1 = 1;
    }
  }
  return uVar1;
}



// ===== 8006c79c FUN_8006c79c =====

undefined4 FUN_8006c79c(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == 0x2e8) {
    uVar1 = FUN_800693a8((int)param_1,0,0);
  }
  else {
    iVar2 = FUN_80069260((int)param_1,param_2,1,param_3,param_4);
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      FUN_80069494((int)param_1,1,0x14);
      if (param_5 != 0) {
        FUN_800bf1d4((double)FLOAT_805725d8,param_1,1,1);
      }
      FUN_8010a568(-0x7fb46260,param_2);
      uVar1 = 1;
    }
  }
  return uVar1;
}



// ===== 8006c858 FUN_8006c858 =====

void FUN_8006c858(int param_1)

{
  *(undefined4 *)(param_1 + 0x15cc) = 0;
  *(undefined4 *)(param_1 + 0x15d0) = 0;
  *(undefined4 *)(param_1 + 0x15d4) = 0;
  *(undefined4 *)(param_1 + 0x15d8) = 0;
  *(undefined4 *)(param_1 + 0x15dc) = 0;
  *(undefined4 *)(param_1 + 0x15e0) = 0;
  return;
}



// ===== 8006c878 FUN_8006c878 =====

void FUN_8006c878(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    FUN_8006c8c4(param_1,uVar1);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 6);
  return;
}



// ===== 8006c8c4 FUN_8006c8c4 =====

void FUN_8006c8c4(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_2 < 6) {
    iVar2 = param_1 + param_2 * 4;
    piVar1 = *(int **)(iVar2 + 0x15cc);
    if (piVar1 != (int *)0x0) {
      FUN_80157e6c(piVar1);
      *(undefined4 *)(iVar2 + 0x15cc) = 0;
    }
  }
  return;
}



// ===== 8006c910 FUN_8006c910 =====

void FUN_8006c910(int *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (param_2 < 6) {
    local_14 = FLOAT_805725d8;
    local_18 = FLOAT_805725d8;
    local_1c = FLOAT_805725d8;
    FUN_8019fbdc(param_1,&local_1c);
    if (param_1[param_2 + 0x573] == 0) {
      iVar1 = -1;
      if (param_2 == 3) {
        iVar1 = 0xf3;
      }
      else if ((int)param_2 < 3) {
        if (param_2 == 1) {
          iVar1 = 0x25;
        }
        else if (((int)param_2 < 1) && (-1 < (int)param_2)) {
          iVar1 = 0x2f;
        }
      }
      else if (param_2 == 5) {
        iVar1 = 0x31;
      }
      else if ((int)param_2 < 5) {
        iVar1 = 0x30;
      }
      if (iVar1 != -1) {
        piVar2 = FUN_800d7768(iVar1,&local_1c,&DAT_804b15c0,(float *)&DAT_804890c8);
        param_1[param_2 + 0x573] = (int)piVar2;
      }
    }
    else {
      local_28 = local_1c;
      local_24 = local_18;
      local_20 = local_14;
      FUN_8015811c((int *)param_1[param_2 + 0x573],&local_28);
    }
  }
  return;
}



// ===== 8006ca24 FUN_8006ca24 =====

/* WARNING: Removing unreachable block (ram,0x8006cb90) */
/* WARNING: Removing unreachable block (ram,0x8006cb88) */
/* WARNING: Removing unreachable block (ram,0x8006cb80) */
/* WARNING: Removing unreachable block (ram,0x8006ca44) */
/* WARNING: Removing unreachable block (ram,0x8006ca3c) */
/* WARNING: Removing unreachable block (ram,0x8006ca34) */

void FUN_8006ca24(undefined8 param_1,double param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  piVar1 = (int *)FUN_80255a00();
  uVar3 = DAT_80499094;
  if (((DAT_8057118c & 0x100) == 0) || ((int)(piVar1[0x27] << 1 | (uint)piVar1[0x27] >> 0x1f) < 0))
  {
    uVar2 = 0;
    do {
      if ((uVar3 & 1 << uVar2) == 0) {
        FUN_8006c8c4((int)piVar1,uVar2);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < 0x1a);
  }
  else {
    dVar8 = (double)FLOAT_805725e0;
    uVar2 = 0;
    dVar6 = (double)FLOAT_805725d8;
    iVar4 = 0;
    do {
      if ((uVar3 & 1 << uVar2) == 0) {
        FUN_8006c8c4((int)piVar1,uVar2);
      }
      else if (dVar6 <= (double)*(float *)((int)&DAT_804991ac + iVar4)) {
        dVar5 = (double)(float)((double)*(float *)((int)&DAT_804991ac + iVar4) - dVar8);
        if (dVar6 < dVar5) {
          FUN_8006c910(piVar1,uVar2);
          FUN_8006cbd8(dVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,uVar2);
        }
        else {
          dVar5 = dVar6;
          if (uVar2 == 6) {
            dVar7 = dVar6;
            FUN_800817c0();
            DAT_80499214 = 0x2e8;
            DAT_80499216 = 1;
            DAT_80499217 = 1;
            dVar5 = dVar6;
            dVar6 = dVar7;
          }
          uVar3 = uVar3 & ~(1 << uVar2);
          FUN_8006c8c4((int)piVar1,uVar2);
          FUN_8006cbb0(piVar1,uVar2);
        }
        *(float *)((int)&DAT_804991ac + iVar4) = (float)dVar5;
      }
      uVar2 = uVar2 + 1;
      iVar4 = iVar4 + 4;
    } while (uVar2 < 0x1a);
  }
  FUN_80255a4c();
  return;
}



// ===== 8006cbb0 FUN_8006cbb0 =====

void FUN_8006cbb0(undefined4 param_1,int param_2)

{
  DAT_80499094 = DAT_80499094 & ~(1 << param_2);
  if (param_2 < 7) {
    return;
  }
  return;
}



// ===== 8006cbd8 FUN_8006cbd8 =====

void FUN_8006cbd8(double param_1,double param_2,double param_3,double param_4,undefined8 param_5,
                 undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9,int param_10)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  longlong local_10;
  
  uVar4 = (uint)DAT_80499088 + DAT_8049e14c;
  if ((int)uVar4 < 1) {
    uVar4 = 0;
  }
  if (0xfffe < (int)uVar4) {
    uVar4 = 0xffff;
  }
  if ((int)uVar4 < 1) {
    uVar4 = 100;
  }
  if (param_10 == 5) {
    FUN_800c4ab4(param_9);
  }
  else if ((param_10 < 5) && (param_10 == 0)) {
    iVar1 = (int)param_1;
    local_10 = (longlong)iVar1;
    iVar2 = iVar1 / 0x96 + (iVar1 >> 0x1f);
    if ((iVar1 == (iVar2 - (iVar2 >> 0x1f)) * 0x96) &&
       (uVar4 = (uVar4 & 0xffff) / 0x18, uVar4 < DAT_8049908a)) {
      local_14 = FLOAT_805725d8;
      local_18 = FLOAT_805725d8;
      local_1c = FLOAT_805725d8;
      FUN_8019fbdc(param_9,&local_1c);
      local_28 = local_1c;
      local_24 = local_18;
      local_20 = local_14;
      FUN_800d7d2c((double)FLOAT_805725e0,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   uVar4 / 100,&local_28,0);
      uVar3 = (uint)DAT_8049908a;
      DAT_8049908a = (ushort)(uVar3 - uVar4);
      if (0xfffe < (uVar3 - uVar4 & 0xffff)) {
        DAT_8049908a = 0xffff;
      }
    }
  }
  return;
}



// ===== 8006cd5c FUN_8006cd5c =====

void FUN_8006cd5c(int param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  
  bVar1 = false;
  iVar5 = *(int *)(param_1 + 0x5c0);
  if ((-1 < iVar5) && (iVar5 < 0x25)) {
    bVar1 = true;
  }
  if (bVar1) {
    *(undefined4 *)(param_1 + 0x9ec) = 2;
    *(undefined4 *)(param_1 + 0x9e4) = 1;
    *(undefined4 *)(param_1 + 0x9e8) = 2;
    *(undefined4 *)(param_1 + 0x9f0) = 0;
    *(undefined4 *)(param_1 + 0x9f8) = 0;
  }
  else {
    iVar2 = FUN_8007dad4(*(int *)(param_1 + 0xac));
    piVar3 = (int *)FUN_800f2a0c(*(int *)(iVar2 + 0xc));
    if (iVar5 != 0x2e8) {
      bVar1 = false;
      if ((0x160 < iVar5) && (iVar5 < 0x169)) {
        bVar1 = true;
      }
      if (((!bVar1) && ((*(byte *)(*piVar3 + *(int *)(param_1 + 0x100) * 0x24 + 1) & 5) == 0)) &&
         (*(int *)(param_1 + 0xa48) == 0)) {
        uVar4 = FUN_800c70a0();
        if (((uVar4 == 0) || (iVar5 = FUN_800c341c(param_1), iVar5 == 0)) ||
           (iVar5 = FUN_8006cee8(param_1,*(int *)(param_1 + 0x5c0)), iVar5 == 0)) {
          *(undefined4 *)(param_1 + 0x9e4) = 0;
          *(undefined4 *)(param_1 + 0x9ec) = 1;
          *(undefined4 *)(param_1 + 0x9e8) = 0;
          *(undefined4 *)(param_1 + 0x9f0) = 0;
          *(undefined4 *)(param_1 + 0x9f8) = 0;
          return;
        }
        if (*(int *)(param_1 + 0x9e4) == 0) {
          *(undefined4 *)(param_1 + 0x9bc) = *(undefined4 *)(param_1 + 0x99c);
          *(undefined4 *)(param_1 + 0x9c0) = *(undefined4 *)(param_1 + 0x9a0);
          *(undefined4 *)(param_1 + 0x9c4) = *(undefined4 *)(param_1 + 0x9a4);
          return;
        }
        *(undefined4 *)(param_1 + 0x9bc) = *(undefined4 *)(param_1 + 0x990);
        *(undefined4 *)(param_1 + 0x9c0) = *(undefined4 *)(param_1 + 0x994);
        *(undefined4 *)(param_1 + 0x9c4) = *(undefined4 *)(param_1 + 0x998);
        return;
      }
    }
    *(undefined4 *)(param_1 + 0x9e4) = 0;
    *(undefined4 *)(param_1 + 0x9ec) = 1;
    *(undefined4 *)(param_1 + 0x9e8) = 0;
    *(undefined4 *)(param_1 + 0x9f0) = 0;
    *(undefined4 *)(param_1 + 0x9f8) = 0;
  }
  return;
}



// ===== 8006cee8 FUN_8006cee8 =====

undefined4 FUN_8006cee8(int param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  
  bVar2 = false;
  bVar1 = (&DAT_8049f7cf)[(*(int *)(param_1 + 0x5c0) + -0x1f8) * 0x14];
  if ((0x27a < param_2) && (param_2 < 0x280)) {
    bVar2 = true;
  }
  if (bVar2) {
    if (bVar1 == 3) {
      *(undefined4 *)(param_1 + 0x9e4) = 0;
      *(undefined4 *)(param_1 + 0x9ec) = 3;
      *(undefined4 *)(param_1 + 0x9e8) = 1;
      *(undefined4 *)(param_1 + 0x9f0) = 0;
      *(undefined4 *)(param_1 + 0x9f8) = 0;
    }
    else if (bVar1 < 3) {
      if (bVar1 == 1) {
        *(undefined4 *)(param_1 + 0x9e4) = 0;
        *(undefined4 *)(param_1 + 0x9ec) = 1;
        *(undefined4 *)(param_1 + 0x9e8) = 1;
        *(undefined4 *)(param_1 + 0x9f0) = 0;
        *(undefined4 *)(param_1 + 0x9f8) = 0;
      }
      else if (bVar1 != 0) {
        *(undefined4 *)(param_1 + 0x9e4) = 0;
        *(undefined4 *)(param_1 + 0x9ec) = 2;
        *(undefined4 *)(param_1 + 0x9e8) = 1;
        *(undefined4 *)(param_1 + 0x9f0) = 0;
        *(undefined4 *)(param_1 + 0x9f8) = 0;
      }
    }
    else if (bVar1 < 5) {
      *(undefined4 *)(param_1 + 0x9e4) = 0;
      *(undefined4 *)(param_1 + 0x9ec) = 6;
      *(undefined4 *)(param_1 + 0x9e8) = 1;
      *(undefined4 *)(param_1 + 0x9f0) = 0;
      *(undefined4 *)(param_1 + 0x9f8) = 0;
    }
    return 1;
  }
  bVar2 = false;
  if ((0x275 < param_2) && (param_2 < 0x27b)) {
    bVar2 = true;
  }
  if (!bVar2) {
    bVar2 = false;
    if ((0x270 < param_2) && (param_2 < 0x276)) {
      bVar2 = true;
    }
    if (!bVar2) {
      return 0;
    }
  }
  if (bVar1 == 3) {
    *(undefined4 *)(param_1 + 0x9ec) = 3;
    *(undefined4 *)(param_1 + 0x9e4) = 1;
    *(undefined4 *)(param_1 + 0x9e8) = 3;
    *(undefined4 *)(param_1 + 0x9f0) = 0;
    *(undefined4 *)(param_1 + 0x9f8) = 0;
  }
  else if (bVar1 < 3) {
    if (bVar1 == 1) {
      *(undefined4 *)(param_1 + 0x9e4) = 0;
      *(undefined4 *)(param_1 + 0x9ec) = 1;
      *(undefined4 *)(param_1 + 0x9e8) = 1;
      *(undefined4 *)(param_1 + 0x9f0) = 0;
      *(undefined4 *)(param_1 + 0x9f8) = 0;
    }
    else if (bVar1 != 0) {
      *(undefined4 *)(param_1 + 0x9ec) = 2;
      *(undefined4 *)(param_1 + 0x9e4) = 1;
      *(undefined4 *)(param_1 + 0x9e8) = 2;
      *(undefined4 *)(param_1 + 0x9f0) = 0;
      *(undefined4 *)(param_1 + 0x9f8) = 0;
    }
  }
  else if (bVar1 < 5) {
    *(undefined4 *)(param_1 + 0x9ec) = 4;
    *(undefined4 *)(param_1 + 0x9e4) = 1;
    *(undefined4 *)(param_1 + 0x9e8) = 4;
    *(undefined4 *)(param_1 + 0x9f0) = 0;
    *(undefined4 *)(param_1 + 0x9f8) = 0;
  }
  return 1;
}



// ===== 8006d0dc FUN_8006d0dc =====

void FUN_8006d0dc(int *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = FUN_8006e5d4(param_1);
  if (iVar3 != 0) {
    uVar2 = *(uint *)(param_2 + 0x30);
    bVar1 = true;
    if (((DAT_80499094 & 0x1000) == 0) && (uVar4 = FUN_801a8f18(-0x7fb61ec0,0x1000), uVar4 == 0)) {
      bVar1 = false;
    }
    if (!bVar1) {
      if ((uVar2 & 0x1000000) != 0) {
        bVar1 = true;
        if (((DAT_80499094 & 0x80) == 0) && (uVar4 = FUN_801a8f18(-0x7fb61ec0,0x80), uVar4 == 0)) {
          bVar1 = false;
        }
        if (!bVar1) {
          DAT_804991ac = FLOAT_805726c0;
          DAT_80499094 = DAT_80499094 | 1;
        }
      }
      if ((uVar2 & 0x2000000) != 0) {
        bVar1 = true;
        if (((DAT_80499094 & 0x100) == 0) && (uVar4 = FUN_801a8f18(-0x7fb61ec0,0x100), uVar4 == 0))
        {
          bVar1 = false;
        }
        if (!bVar1) {
          DAT_804991b0 = FLOAT_805726c0;
          DAT_80499094 = DAT_80499094 | 2;
        }
      }
      if ((uVar2 & 0x4000000) != 0) {
        bVar1 = true;
        if (((DAT_80499094 & 0x200) == 0) && (uVar4 = FUN_801a8f18(-0x7fb61ec0,0x200), uVar4 == 0))
        {
          bVar1 = false;
        }
        if (!bVar1) {
          DAT_804991bc = FLOAT_805726c0;
          DAT_80499094 = DAT_80499094 | 0x10;
        }
      }
      if ((uVar2 & 0x8000000) != 0) {
        bVar1 = true;
        if (((DAT_80499094 & 0x800) == 0) && (uVar4 = FUN_801a8f18(-0x7fb61ec0,0x800), uVar4 == 0))
        {
          bVar1 = false;
        }
        if (!bVar1) {
          if ((param_1[0xa4] != 0x1b) && (param_1[0xa4] != 0x1c)) {
            FUN_8006db64(param_1);
          }
          DAT_804991c0 = FLOAT_805726c4;
          DAT_80499094 = DAT_80499094 | 0x20;
        }
      }
      if ((uVar2 & 0x10000000) != 0) {
        bVar1 = true;
        if (((DAT_80499094 & 0x400) == 0) && (uVar4 = FUN_801a8f18(-0x7fb61ec0,0x400), uVar4 == 0))
        {
          bVar1 = false;
        }
        if (!bVar1) {
          DAT_804991b8 = FLOAT_805726c0;
          DAT_80499094 = DAT_80499094 | 8;
        }
      }
    }
    if ((uVar2 & 0x20000000) != 0) {
      DAT_804991b4 = FLOAT_80572600;
      DAT_80499094 = DAT_80499094 | 4;
    }
  }
  return;
}



// ===== 8006d388 FUN_8006d388 =====

void FUN_8006d388(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x282];
  if (iVar1 < 0x21) {
    if (((&DAT_80468e44)[iVar1 * 0x16] != -1) &&
       ((&DAT_80468e44)[iVar1 * 0x16] == (int)*(float *)(param_1[0x1c] + 0x54))) {
      if (iVar1 - 0x1fU < 2) {
        FUN_80186cf8(param_1);
      }
      else {
        FUN_8019ca20();
      }
    }
  }
  return;
}



// ===== 8006d400 FUN_8006d400 =====

void FUN_8006d400(int param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 10;
  iVar2 = 0;
  bVar1 = true;
  switch(param_2) {
  case 5:
    iVar2 = 1;
  case 4:
    uVar3 = 5;
    break;
  case 7:
    if (DAT_80499178 == 0) {
      bVar1 = false;
    }
  case 1:
  case 3:
    iVar2 = 1;
  case 0:
  case 2:
  case 6:
    uVar3 = 2;
    break;
  case 0xb:
  case 0xc:
    iVar2 = 1;
  case 9:
  case 10:
    uVar3 = 3;
    break;
  case 0xe:
    iVar2 = 1;
  case 0xd:
    uVar3 = 4;
    break;
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x18:
  case 0x1c:
  case 0x1d:
    iVar2 = 1;
  case 0xf:
  case 0x10:
  case 0x16:
  case 0x17:
  case 0x19:
  case 0x1a:
  case 0x1b:
    uVar3 = 0;
    break;
  case 0x1f:
  case 0x20:
    iVar2 = 1;
  case 0x1e:
    uVar3 = 1;
  }
  if (bVar1) {
    FUN_8006d64c(param_1,uVar3,param_3,iVar2);
    return;
  }
  *(undefined4 *)(param_1 + 0xa08) = 0x21;
  *(undefined4 *)(param_1 + 0xa0c) = 0x21;
  *(undefined4 *)(param_1 + 0xa10) = 0x21;
  *(undefined4 *)(param_1 + 0xa14) = 0;
  return;
}



// ===== 8006d4b4 FUN_8006d4b4 =====

void FUN_8006d4b4(int param_1,int param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  undefined4 uVar2;
  
  uVar2 = 10;
  bVar1 = false;
  if ((0x1f7 < param_2) && (param_2 < 0x20e)) {
    bVar1 = true;
  }
  if (bVar1) {
    uVar2 = 0;
  }
  else {
    bVar1 = false;
    if ((0x20d < param_2) && (param_2 < 0x224)) {
      bVar1 = true;
    }
    if (bVar1) {
      uVar2 = 0;
    }
    else {
      bVar1 = false;
      if ((0x223 < param_2) && (param_2 < 0x23a)) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar2 = 0;
      }
      else {
        bVar1 = false;
        if ((0x239 < param_2) && (param_2 < 0x250)) {
          bVar1 = true;
        }
        if (bVar1) {
          uVar2 = 4;
        }
        else {
          bVar1 = false;
          if ((0x24f < param_2) && (param_2 < 0x266)) {
            bVar1 = true;
          }
          if (bVar1) {
            uVar2 = 3;
          }
          else {
            bVar1 = false;
            if ((0x265 < param_2) && (param_2 < 0x271)) {
              bVar1 = true;
            }
            if (bVar1) {
              uVar2 = 1;
            }
            else {
              bVar1 = false;
              if ((0x270 < param_2) && (param_2 < 0x276)) {
                bVar1 = true;
              }
              if (bVar1) {
                uVar2 = 2;
              }
              else {
                bVar1 = false;
                if ((0x275 < param_2) && (param_2 < 0x27b)) {
                  bVar1 = true;
                }
                if (bVar1) {
                  uVar2 = 2;
                }
                else {
                  bVar1 = false;
                  if ((0x27a < param_2) && (param_2 < 0x280)) {
                    bVar1 = true;
                  }
                  if (bVar1) {
                    uVar2 = 2;
                  }
                  else {
                    bVar1 = false;
                    if ((0x27f < param_2) && (param_2 < 0x285)) {
                      bVar1 = true;
                    }
                    if (bVar1) {
                      uVar2 = 5;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  FUN_8006d64c(param_1,uVar2,param_3,param_4);
  return;
}



// ===== 8006d64c FUN_8006d64c =====

void FUN_8006d64c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined2 uVar1;
  
  FUN_8006d6bc(param_1);
  *(undefined4 *)(param_1 + 0x1610) = param_2;
  uVar1 = FUN_80082068(param_2,param_3,(ushort *)(param_1 + 0x1614),(undefined2 *)(param_1 + 0x1616)
                       ,param_4);
  *(undefined2 *)(param_1 + 0x1618) = uVar1;
  return;
}



// ===== 8006d6bc FUN_8006d6bc =====

void FUN_8006d6bc(int param_1)

{
  *(undefined4 *)(param_1 + 0x1610) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x1618) = 0;
  *(undefined2 *)(param_1 + 0x1616) = 0;
  *(undefined2 *)(param_1 + 0x1614) = 0;
  return;
}



// ===== 8006d6d8 FUN_8006d6d8 =====

void FUN_8006d6d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  
  if (((DAT_8057118c & 0x400) != 0) &&
     (uVar1 = FUN_80097c5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           -0x7fc2d608,0,param_11,param_12,param_13,param_14,param_15,param_16),
     uVar1 == 0)) {
    FUN_80081c68(*(undefined4 *)(param_9 + 0x1610),(uint)*(ushort *)(param_9 + 0x1618));
    uVar1 = (uint)DAT_8049908c - (uint)*(ushort *)(param_9 + 0x1614);
    if ((int)uVar1 < 0) {
      uVar1 = 0;
    }
    DAT_8049908c = (ushort)uVar1;
    if (9999 < (uVar1 & 0xffff)) {
      DAT_8049908c = 10000;
    }
    uVar1 = (uint)DAT_8049908a - (uint)*(ushort *)(param_9 + 0x1616);
    if ((int)uVar1 < 0) {
      uVar1 = 0;
    }
    uVar1 = uVar1 & 0xffff;
    if (0xfffe < uVar1) {
      uVar1 = 0xffff;
    }
    DAT_8049908a = (ushort)uVar1;
    if (uVar1 == 0) {
      DAT_8057118c = DAT_8057118c & 0xffff6ffe;
    }
  }
  FUN_8006d6bc(param_9);
  return;
}



// ===== 8006d7cc FUN_8006d7cc =====

void FUN_8006d7cc(int param_1)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x290);
  if (iVar2 != 0x19) {
    if ((iVar2 == 0x18) || (iVar2 == 0x1a)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (!bVar1) {
      return;
    }
  }
  FUN_800c4f2c();
  return;
}



// ===== 8006d804 FUN_8006d804 =====

void FUN_8006d804(int param_1)

{
  *(float *)(param_1 + 0x948) = FLOAT_805725d8;
  if (0x1a < *(int *)(param_1 + 0x290)) {
    return;
  }
  if (*(int *)(param_1 + 0x290) < 0x18) {
    return;
  }
  *(undefined4 *)(param_1 + 0x88c) = 1;
  FUN_80065210(param_1);
  return;
}



// ===== 8006d830 FUN_8006d830 =====

void FUN_8006d830(int param_1,uint param_2)

{
  FUN_8006c8c4(param_1,param_2);
  FUN_8006cbb0(param_1,param_2);
  (&DAT_804991ac)[param_2] = FLOAT_805725d8;
  return;
}



// ===== 8006d88c FUN_8006d88c =====

void FUN_8006d88c(int param_1)

{
  *(undefined4 *)(param_1 + 0xa60) = 0;
  return;
}



// ===== 8006d898 FUN_8006d898 =====

void FUN_8006d898(int *param_1)

{
  bool bVar1;
  int iVar2;
  float *pfVar3;
  undefined *puVar4;
  int iVar5;
  
  if (((DAT_805706e8 != 0) || (iVar2 = param_1[0xa4], iVar2 == 0x11)) || (iVar2 == 0x12))
  goto LAB_8006db24;
  if (iVar2 != 0x19) {
    pfVar3 = (float *)(**(code **)(*param_1 + 0x28))();
    puVar4 = &DAT_80471ed0;
    iVar2 = 10;
    do {
      iVar5 = *(int *)(puVar4 + 0xbf8);
      if (iVar5 != 0) {
        bVar1 = false;
        if ((*(float *)(iVar5 + 0x18) <= *pfVar3) && (*pfVar3 <= *(float *)(iVar5 + 0x24))) {
          if ((*(float *)(iVar5 + 0x20) <= pfVar3[2]) && (pfVar3[2] <= *(float *)(iVar5 + 0x2c))) {
            bVar1 = true;
          }
        }
        if (bVar1) {
          bVar1 = true;
          goto LAB_8006d9e0;
        }
      }
      iVar5 = *(int *)(puVar4 + 0xbfc);
      if (iVar5 != 0) {
        bVar1 = false;
        if ((*(float *)(iVar5 + 0x18) <= *pfVar3) && (*pfVar3 <= *(float *)(iVar5 + 0x24))) {
          if ((*(float *)(iVar5 + 0x20) <= pfVar3[2]) && (pfVar3[2] <= *(float *)(iVar5 + 0x2c))) {
            bVar1 = true;
          }
        }
        if (bVar1) {
          bVar1 = true;
          goto LAB_8006d9e0;
        }
      }
      puVar4 = puVar4 + 8;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    bVar1 = false;
LAB_8006d9e0:
    if (bVar1) {
      iVar2 = param_1[0x170];
      bVar1 = false;
      if ((0x270 < iVar2) && (iVar2 < 0x276)) {
        bVar1 = true;
      }
      if (bVar1) {
LAB_8006da4c:
        if (param_1[0x292] == 0) {
          if ((&DAT_8049f7cf)[(iVar2 + -0x1f8) * 0x14] == '\0') {
            if (*(int *)(&DAT_803d1a5c + DAT_805710e0 * 0x6d0) != 0) {
              FUN_800564f8((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0),0);
            }
          }
          else if (*(int *)(&DAT_803d1a5c + DAT_805710e0 * 0x6d0) != 1) {
            FUN_800564f8((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0),1);
          }
          goto LAB_8006db24;
        }
      }
      else {
        bVar1 = false;
        if ((0x275 < iVar2) && (iVar2 < 0x27b)) {
          bVar1 = true;
        }
        if (bVar1) goto LAB_8006da4c;
        bVar1 = false;
        if ((0x27a < iVar2) && (iVar2 < 0x280)) {
          bVar1 = true;
        }
        if (bVar1) goto LAB_8006da4c;
      }
      if (*(int *)(&DAT_803d1a5c + DAT_805710e0 * 0x6d0) != 0) {
        FUN_800564f8((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0),0);
      }
      goto LAB_8006db24;
    }
  }
  if (*(int *)(&DAT_803d1a5c + DAT_805710e0 * 0x6d0) != 0) {
    FUN_800564f8((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0),0);
  }
LAB_8006db24:
  iVar2 = *(int *)(&DAT_803d1a5c + DAT_805710e0 * 0x6d0);
  if (param_1[0x95] != iVar2) {
    param_1[0x96] = param_1[0x95];
    param_1[0x95] = iVar2;
  }
  return;
}



// ===== 8006db64 FUN_8006db64 =====

void FUN_8006db64(int *param_1)

{
  FUN_8006c5ec((int)param_1);
  FUN_8014660c(param_1);
  FUN_8006c388(param_1);
  FUN_8019bf38(param_1,0,0);
  param_1[0x282] = 0x21;
  param_1[0x283] = 0x21;
  param_1[0x284] = 0x21;
  param_1[0x285] = 0;
  FUN_80186c4c(param_1);
  return;
}



// ===== 8006dbd0 FUN_8006dbd0 =====

undefined4 FUN_8006dbd0(int param_1,undefined4 param_2,float *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  
  uVar2 = DAT_8057117c;
  iVar5 = 0;
  iVar7 = 0;
  switch(DAT_8057117c) {
  case 0:
    iVar7 = FUN_8014d9a4(0x2015);
    iVar5 = iVar7 + 0x2740;
    break;
  case 1:
    iVar7 = FUN_8014d9a4(0x2017);
    iVar5 = iVar7 + 0x2744;
    break;
  case 2:
    iVar7 = FUN_8014d9a4(0x201b);
    iVar5 = iVar7 + 0x273d;
    break;
  case 3:
    iVar7 = FUN_8014d9a4(0x2011);
    iVar5 = iVar7 + 0x272b;
    break;
  case 4:
    iVar7 = FUN_8014d9a4(0x2019);
    iVar5 = iVar7 + 0x273a;
    break;
  case 5:
    iVar7 = FUN_8014d9a4(0x2024);
    iVar5 = iVar7 + 0x278b;
    break;
  case 6:
    iVar7 = FUN_8014d9a4(0x2028);
    iVar5 = iVar7 + 0x2733;
    break;
  case 7:
    iVar7 = FUN_8014d9a4(0x2028);
    iVar5 = iVar7 + 0x2736;
    break;
  case 8:
    iVar7 = FUN_8014d9a4(0x2026);
    iVar5 = iVar7 + 0x274f;
  }
  if (iVar5 == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    puVar6 = *(undefined4 **)(&DAT_8046d8d0 + DAT_80471a18 * 0x4150);
    do {
      if (puVar6 == (undefined4 *)0x0) goto LAB_8006dd34;
      puVar1 = puVar6 + 2;
      puVar6 = (undefined4 *)*puVar6;
    } while (iVar5 != ((int *)*puVar1)[0x21]);
    bVar4 = FUN_8008441c((int *)*puVar1,param_2,param_3);
    if (bVar4) {
      uVar3 = 1;
    }
LAB_8006dd34:
    FUN_8006dd5c(param_1,uVar2,iVar7);
  }
  return uVar3;
}



// ===== 8006dd5c FUN_8006dd5c =====

undefined4 FUN_8006dd5c(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  iVar4 = param_1;
  do {
    if (*(int **)(iVar4 + 0x163c) != (int *)0x0) {
      (**(code **)(**(int **)(iVar4 + 0x163c) + 0x18))();
      piVar1 = *(int **)(iVar4 + 0x163c);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1,1);
      }
      *(undefined4 *)(iVar4 + 0x163c) = 0;
    }
    uVar3 = uVar3 + 1;
    iVar4 = iVar4 + 4;
  } while (uVar3 < 2);
  if (param_3 == 0) {
    uVar2 = 0;
  }
  else {
    switch(param_2) {
    case 3:
      piVar1 = (int *)FUN_8006bb94();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          piVar1 = (int *)FUN_80040cd8(*piVar1,0xac,piVar1[3],piVar1 + 6);
        }
        else {
          piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0xac);
        }
      }
      else {
        piVar1 = (int *)FUN_80040db8(*piVar1,0xac,piVar1[3],piVar1 + 6);
      }
      if (piVar1 != (int *)0x0) {
        FUN_8007021c(piVar1);
      }
      *(int **)(param_1 + 0x163c) = piVar1;
      (**(code **)(*piVar1 + 0x48))(piVar1,param_3 + 0x21e,&DAT_804890c8,&DAT_804890c8,1,1);
      FUN_80070380(*(int *)(param_1 + 0x163c),param_1,0x15);
      break;
    case 5:
      piVar1 = (int *)FUN_8006bb94();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          piVar1 = (int *)FUN_80040cd8(*piVar1,0xac,piVar1[3],piVar1 + 6);
        }
        else {
          piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0xac);
        }
      }
      else {
        piVar1 = (int *)FUN_80040db8(*piVar1,0xac,piVar1[3],piVar1 + 6);
      }
      if (piVar1 != (int *)0x0) {
        FUN_8007021c(piVar1);
      }
      *(int **)(param_1 + 0x163c) = piVar1;
      (**(code **)(*piVar1 + 0x48))(piVar1,param_3 + 0x208,&DAT_804890c8,&DAT_804890c8,1,1);
      FUN_80070380(*(int *)(param_1 + 0x163c),param_1,0x15);
      break;
    case 6:
      piVar1 = (int *)FUN_8006bb94();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          piVar1 = (int *)FUN_80040cd8(*piVar1,0xac,piVar1[3],piVar1 + 6);
        }
        else {
          piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0xac);
        }
      }
      else {
        piVar1 = (int *)FUN_80040db8(*piVar1,0xac,piVar1[3],piVar1 + 6);
      }
      if (piVar1 != (int *)0x0) {
        FUN_8007021c(piVar1);
      }
      *(int **)(param_1 + 0x163c) = piVar1;
      (**(code **)(*piVar1 + 0x48))(piVar1,0x20d,&DAT_804890c8,&DAT_804890c8,1,1);
      FUN_80070380(*(int *)(param_1 + 0x163c),param_1,0x15);
      piVar1 = (int *)FUN_8006bb94();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          piVar1 = (int *)FUN_80040cd8(*piVar1,0xac,piVar1[3],piVar1 + 6);
        }
        else {
          piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0xac);
        }
      }
      else {
        piVar1 = (int *)FUN_80040db8(*piVar1,0xac,piVar1[3],piVar1 + 6);
      }
      if (piVar1 != (int *)0x0) {
        FUN_8007021c(piVar1);
      }
      *(int **)(param_1 + 0x1640) = piVar1;
      (**(code **)(*piVar1 + 0x48))(piVar1,0x20c,&DAT_804890c8,&DAT_804890c8,1,1);
      FUN_80070380(*(int *)(param_1 + 0x1640),param_1,0x14);
      break;
    case 7:
      piVar1 = (int *)FUN_8006bb94();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          piVar1 = (int *)FUN_80040cd8(*piVar1,0xac,piVar1[3],piVar1 + 6);
        }
        else {
          piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0xac);
        }
      }
      else {
        piVar1 = (int *)FUN_80040db8(*piVar1,0xac,piVar1[3],piVar1 + 6);
      }
      if (piVar1 != (int *)0x0) {
        FUN_8007021c(piVar1);
      }
      *(int **)(param_1 + 0x163c) = piVar1;
      (**(code **)(*piVar1 + 0x48))(piVar1,0x222,&DAT_804890c8,&DAT_804890c8,1,1);
      FUN_80070380(*(int *)(param_1 + 0x163c),param_1,0x15);
      break;
    case 8:
      piVar1 = (int *)FUN_8006bb94();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          piVar1 = (int *)FUN_80040cd8(*piVar1,0xac,piVar1[3],piVar1 + 6);
        }
        else {
          piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0xac);
        }
      }
      else {
        piVar1 = (int *)FUN_80040db8(*piVar1,0xac,piVar1[3],piVar1 + 6);
      }
      if (piVar1 != (int *)0x0) {
        FUN_8007021c(piVar1);
      }
      *(int **)(param_1 + 0x163c) = piVar1;
      (**(code **)(*piVar1 + 0x48))(piVar1,0x235,&DAT_804890c8,&DAT_804890c8,1,1);
      FUN_80070380(*(int *)(param_1 + 0x163c),param_1,0x15);
    }
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 8006e27c FUN_8006e27c =====

void FUN_8006e27c(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = (int *)FUN_8006bb94();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return;
}



// ===== 8006e308 FUN_8006e308 =====

void FUN_8006e308(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  int iVar7;
  
  piVar3 = (int *)FUN_800545e4();
  uVar4 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,0x368,
                       1,0,0xffffffff);
  FUN_800510bc(uVar4,(undefined4 *)0x0);
  puVar6 = &DAT_80468df0;
  iVar7 = 0x21;
  uVar5 = uVar4;
  do {
    *puVar6 = *(undefined1 *)(uVar5 + 1);
    puVar6[1] = *(undefined1 *)(uVar5 + 2);
    cVar2 = '\x01';
    if (*(char *)(uVar5 + 3) != '\0') {
      cVar2 = *(char *)(uVar5 + 3);
    }
    puVar6[2] = cVar2;
    puVar6[3] = *(undefined1 *)(uVar5 + 4);
    *(undefined2 *)(puVar6 + 4) = *(undefined2 *)(uVar5 + 0x10);
    *(undefined2 *)(puVar6 + 6) = *(undefined2 *)(uVar5 + 0x12);
    *(undefined2 *)(puVar6 + 8) = *(undefined2 *)(uVar5 + 0x14);
    *(undefined2 *)(puVar6 + 10) = *(undefined2 *)(uVar5 + 0x16);
    puVar6[0xc] = *(undefined1 *)(uVar5 + 5);
    puVar6[0x10] = *(undefined1 *)(uVar5 + 9);
    puVar6[0xd] = *(undefined1 *)(uVar5 + 6);
    puVar6[0x11] = *(undefined1 *)(uVar5 + 10);
    puVar6[0xe] = *(undefined1 *)(uVar5 + 7);
    puVar6[0x12] = *(undefined1 *)(uVar5 + 0xb);
    puVar6[0xf] = *(undefined1 *)(uVar5 + 8);
    puVar6[0x13] = *(undefined1 *)(uVar5 + 0xc);
    puVar6[0x14] = *(undefined1 *)(uVar5 + 0x18);
    puVar6[0x15] = *(undefined1 *)(uVar5 + 0x19);
    puVar6[0x16] = *(undefined1 *)(uVar5 + 0x1a);
    puVar6[0x17] = *(undefined1 *)(uVar5 + 0x1b);
    puVar6[0x18] = *(undefined1 *)(uVar5 + 0x1c);
    puVar6[0x19] = *(undefined1 *)(uVar5 + 0x1d);
    puVar6[0x1a] = *(undefined1 *)(uVar5 + 0x1e);
    puVar6[0x1b] = *(undefined1 *)(uVar5 + 0x1f);
    puVar6[0x1c] = *(undefined1 *)(uVar5 + 0x20);
    puVar6[0x1d] = *(undefined1 *)(uVar5 + 0x21);
    puVar6[0x1e] = *(undefined1 *)(uVar5 + 0x22);
    puVar6[0x1f] = (char)*(undefined4 *)(uVar5 + 0x24);
    *(undefined4 *)(puVar6 + 0x20) = *(undefined4 *)(uVar5 + 0x28);
    *(undefined2 *)(puVar6 + 0x24) = *(undefined2 *)(uVar5 + 0x2c);
    puVar6[0x26] = *(undefined1 *)(uVar5 + 0x2e);
    puVar6[0x27] = *(undefined1 *)(uVar5 + 0x2f);
    *(undefined2 *)(puVar6 + 0x28) = *(undefined2 *)(uVar5 + 0x30);
    puVar6[0x2a] = *(undefined1 *)(uVar5 + 0x32);
    puVar6[0x2b] = *(undefined1 *)(uVar5 + 0x33);
    *(undefined2 *)(puVar6 + 0x2c) = *(undefined2 *)(uVar5 + 0x34);
    puVar6[0x2e] = *(undefined1 *)(uVar5 + 0x36);
    puVar6[0x2f] = *(undefined1 *)(uVar5 + 0x37);
    *(undefined2 *)(puVar6 + 0x30) = *(undefined2 *)(uVar5 + 0x38);
    puVar6[0x32] = *(undefined1 *)(uVar5 + 0x3a);
    puVar6[0x33] = *(undefined1 *)(uVar5 + 0x3b);
    *(undefined2 *)(puVar6 + 0x34) = *(undefined2 *)(uVar5 + 0x3c);
    puVar6[0x36] = *(undefined1 *)(uVar5 + 0x3e);
    puVar6[0x37] = *(undefined1 *)(uVar5 + 0x3f);
    *(undefined2 *)(puVar6 + 0x38) = *(undefined2 *)(uVar5 + 0x40);
    puVar6[0x3a] = (char)*(undefined2 *)(uVar5 + 0x42);
    puVar6[0x3b] = 0;
    *(undefined2 *)(puVar6 + 0x3c) = *(undefined2 *)(uVar5 + 0x44);
    puVar6[0x3e] = (char)*(undefined2 *)(uVar5 + 0x46);
    puVar6[0x3f] = 0;
    *(undefined2 *)(puVar6 + 0x40) = *(undefined2 *)(uVar5 + 0x48);
    puVar6[0x42] = (char)*(undefined2 *)(uVar5 + 0x4a);
    puVar6[0x43] = 0;
    *(undefined2 *)(puVar6 + 0x44) = *(undefined2 *)(uVar5 + 0x4c);
    puVar6[0x46] = (char)*(undefined2 *)(uVar5 + 0x4e);
    puVar6[0x47] = 0;
    *(undefined2 *)(puVar6 + 0x48) = *(undefined2 *)(uVar5 + 0x50);
    puVar6[0x4a] = (char)*(undefined2 *)(uVar5 + 0x52);
    puVar6[0x4b] = 0;
    *(undefined2 *)(puVar6 + 0x4c) = *(undefined2 *)(uVar5 + 0x54);
    puVar6[0x4e] = (char)*(undefined2 *)(uVar5 + 0x56);
    puVar6[0x4f] = 0;
    *(undefined2 *)(puVar6 + 0x50) = *(undefined2 *)(uVar5 + 0x58);
    puVar6[0x52] = (char)*(undefined2 *)(uVar5 + 0x5a);
    puVar6[0x53] = 0;
    puVar1 = (undefined4 *)(uVar5 + 0x5c);
    uVar5 = uVar5 + 0x60;
    *(undefined4 *)(puVar6 + 0x54) = *puVar1;
    puVar6 = puVar6 + 0x58;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  piVar3 = (int *)FUN_800545e4();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      FUN_80040e98(*piVar3,uVar4);
    }
    else {
      FUN_80094ec0((int)(piVar3 + 9),uVar4);
    }
  }
  else {
    FUN_80040e98(*piVar3,uVar4);
  }
  return;
}



// ===== 8006e5d4 FUN_8006e5d4 =====

undefined4 FUN_8006e5d4(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x70))();
  if (((iVar1 == 0) && (DAT_8049908a != 0)) && (param_1[0xa4] != 0x1d)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 8006e674 FUN_8006e674 =====

void FUN_8006e674(double param_1,double param_2,int param_3,int param_4,undefined4 *param_5,
                 int *param_6,int param_7,undefined4 param_8)

{
  FUN_8006f570(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  *(undefined4 *)(param_3 + 0x38) = 0;
  return;
}



// ===== 8006e6a8 FUN_8006e6a8 =====

bool FUN_8006e6a8(double param_1,double param_2,int param_3,float *param_4,float *param_5)

{
  bool bVar1;
  
  if (ABS((float)(param_2 - param_1)) < FLOAT_805726c8) {
    bVar1 = FUN_80078ba4(param_1,(double)*(float *)(param_3 + 0x20),param_4,param_5,
                         (float *)(param_3 + 0x14),(float *)(param_3 + 8));
    return bVar1;
  }
  bVar1 = FUN_80078964(param_1,param_2,(double)*(float *)(param_3 + 0x20),param_4,param_5,
                       (float *)(param_3 + 0x14),(float *)(param_3 + 8));
  return bVar1;
}



// ===== 8006e6f4 FUN_8006e6f4 =====

void FUN_8006e6f4(void)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  byte *pbVar4;
  undefined4 uVar5;
  int *in_r6;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  double dVar13;
  undefined8 uVar14;
  
  uVar14 = FUN_80255a04();
  iVar3 = (int)((ulonglong)uVar14 >> 0x20);
  pbVar4 = (byte *)uVar14;
  iVar11 = 0;
  iVar10 = 0;
  iVar6 = 0;
  iVar12 = 2;
  do {
    if ((0x100000 << iVar6 & *(uint *)(iVar3 + 0x30)) != 0) {
      if (iVar6 == 2) {
        iVar10 = iVar10 + (uint)pbVar4[2];
        iVar11 = iVar11 + (uint)*(byte *)(iVar3 + 0x2a);
      }
      else if (iVar6 < 2) {
        if (iVar6 == 0) {
          iVar10 = iVar10 + (uint)*pbVar4;
          iVar11 = iVar11 + (uint)*(byte *)(iVar3 + 0x28);
        }
        else if (-1 < iVar6) {
          iVar10 = iVar10 + (uint)pbVar4[1];
          iVar11 = iVar11 + (uint)*(byte *)(iVar3 + 0x29);
        }
      }
      else if (iVar6 < 4) {
        iVar10 = iVar10 + (uint)pbVar4[3];
        iVar11 = iVar11 + (uint)*(byte *)(iVar3 + 0x2b);
      }
    }
    iVar7 = iVar6 + 1;
    if ((0x100000 << iVar7 & *(uint *)(iVar3 + 0x30)) != 0) {
      if (iVar7 == 2) {
        iVar10 = iVar10 + (uint)pbVar4[2];
        iVar11 = iVar11 + (uint)*(byte *)(iVar3 + 0x2a);
      }
      else if (iVar7 < 2) {
        if (iVar7 == 0) {
          iVar10 = iVar10 + (uint)*pbVar4;
          iVar11 = iVar11 + (uint)*(byte *)(iVar3 + 0x28);
        }
        else if (-1 < iVar7) {
          iVar10 = iVar10 + (uint)pbVar4[1];
          iVar11 = iVar11 + (uint)*(byte *)(iVar3 + 0x29);
        }
      }
      else if (iVar7 < 4) {
        iVar10 = iVar10 + (uint)pbVar4[3];
        iVar11 = iVar11 + (uint)*(byte *)(iVar3 + 0x2b);
      }
    }
    iVar6 = iVar6 + 2;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  FUN_80040a00();
  uVar5 = 0x32;
  uVar8 = *(uint *)(iVar3 + 0x30) >> 0x11 & 1;
  if ((*(uint *)(iVar3 + 0x30) & 0x8000) == 0) {
    if ((*(int **)(iVar3 + 0x2c) == (int *)0x0) || (*(int *)(pbVar4 + 8) == 0)) {
      uVar5 = 100;
      if (uVar8 != 0) {
        uVar5 = 0xd2;
      }
    }
    else {
      pfVar2 = (float *)(**(code **)(**(int **)(iVar3 + 0x2c) + 0x28))();
      dVar13 = thunk_FUN_8025f2dc((double)(*pfVar2 - *(float *)(pbVar4 + 0x10)),
                                  (double)(pfVar2[2] - *(float *)(pbVar4 + 0x18)));
      for (fVar1 = (float)dVar13; fVar1 < FLOAT_805726d8; fVar1 = fVar1 + FLOAT_805726d4) {
      }
      for (; FLOAT_805726dc < fVar1; fVar1 = fVar1 - FLOAT_805726d4) {
      }
      for (fVar1 = fVar1 - *(float *)(pbVar4 + 0xc); fVar1 < FLOAT_805726d8;
          fVar1 = fVar1 + FLOAT_805726d4) {
      }
      for (; FLOAT_805726dc < fVar1; fVar1 = fVar1 - FLOAT_805726d4) {
      }
      if (FLOAT_805726e4 < ABS(FLOAT_805726e0 * fVar1)) {
        if (FLOAT_805726e8 < ABS(FLOAT_805726e0 * fVar1)) {
          uVar5 = 0x76;
          if (uVar8 != 0) {
            uVar5 = 0xf6;
          }
        }
        else {
          uVar5 = 0x6c;
          if (uVar8 != 0) {
            uVar5 = 0xe2;
          }
        }
      }
      else {
        uVar5 = 100;
        if (uVar8 != 0) {
          uVar5 = 0xd2;
        }
      }
    }
  }
  if ((*(uint *)(iVar3 + 0x30) & 0x8000) == 0) {
    *in_r6 = (int)(((float)((double)(CONCAT44(0x43300000,iVar11 + 100) ^ 0x80000000) -
                           DOUBLE_805726f0) *
                   (float)((double)(CONCAT44(0x43300000,uVar5) ^ 0x80000000) - DOUBLE_805726f0) *
                   *(float *)(iVar3 + 0x24)) /
                  (float)((double)(CONCAT44(0x43300000,iVar10 + 100) ^ 0x80000000) - DOUBLE_805726f0
                         )) -
             (int)((float)((double)(CONCAT44(0x43300000,uVar5) ^ 0x80000000) - DOUBLE_805726f0) *
                  *(float *)(iVar3 + 0x24));
  }
  else {
    *in_r6 = (int)(((float)((double)(CONCAT44(0x43300000,iVar11 + 100) ^ 0x80000000) -
                           DOUBLE_805726f0) *
                   (float)((double)(CONCAT44(0x43300000,uVar5) ^ 0x80000000) - DOUBLE_805726f0) *
                   *(float *)(iVar3 + 0x24)) /
                  (float)((double)(CONCAT44(0x43300000,iVar10 + 100) ^ 0x80000000) - DOUBLE_805726f0
                         )) -
             (int)((float)((double)(CONCAT44(0x43300000,uVar5) ^ 0x80000000) - DOUBLE_805726f0) *
                  *(float *)(iVar3 + 0x24));
  }
  piVar9 = *(int **)(iVar3 + 0x2c);
  if ((((piVar9 != (int *)0x0) && (piVar9[0x2e] == 2)) &&
      (iVar3 = (**(code **)(*piVar9 + 0x13c))(piVar9), iVar3 != 0)) && (piVar9 != (int *)0x0)) {
    FUN_800b1048((int)piVar9,4);
  }
  FUN_80255a50();
  return;
}



// ===== 8006ebd8 FUN_8006ebd8 =====

void FUN_8006ebd8(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 uVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0x2c);
  if (piVar4 != (int *)0x0) {
    uVar1 = countLeadingZeros(piVar4[0x2e]);
    if (uVar1 >> 5 == 0) {
      uVar1 = countLeadingZeros(piVar4[0x2e] + -2);
      if (uVar1 >> 5 != 0) {
        uVar3 = (**(code **)(*piVar4 + 0x100))(piVar4);
        *(undefined1 *)(param_1 + 0x28) = uVar3;
        uVar3 = (**(code **)(*piVar4 + 0x108))(piVar4);
        *(undefined1 *)(param_1 + 0x29) = uVar3;
        uVar3 = (**(code **)(*piVar4 + 0x110))(piVar4);
        *(undefined1 *)(param_1 + 0x2a) = uVar3;
        uVar3 = (**(code **)(*piVar4 + 0x118))(piVar4);
        *(undefined1 *)(param_1 + 0x2b) = uVar3;
      }
    }
    else {
      iVar2 = (uint)DAT_804990a0 + DAT_8049e150;
      if (iVar2 < 1) {
        iVar2 = 0;
      }
      if (0x62 < iVar2) {
        iVar2 = 99;
      }
      if (iVar2 < 0) {
        iVar2 = 0;
      }
      *(char *)(param_1 + 0x28) = (char)iVar2;
      iVar2 = (uint)DAT_804990a1 + DAT_8049e154;
      if (iVar2 < 1) {
        iVar2 = 0;
      }
      if (0x62 < iVar2) {
        iVar2 = 99;
      }
      if (iVar2 < 0) {
        iVar2 = 0;
      }
      *(char *)(param_1 + 0x29) = (char)iVar2;
      iVar2 = (uint)DAT_804990a2 + DAT_8049e158;
      if (iVar2 < 1) {
        iVar2 = 0;
      }
      if (0x62 < iVar2) {
        iVar2 = 99;
      }
      if (iVar2 < 0) {
        iVar2 = 0;
      }
      *(char *)(param_1 + 0x2a) = (char)iVar2;
      iVar2 = (uint)DAT_804990a3 + DAT_8049e15c;
      if (iVar2 < 1) {
        iVar2 = 0;
      }
      if (0x62 < iVar2) {
        iVar2 = 99;
      }
      if (iVar2 < 0) {
        iVar2 = 0;
      }
      *(char *)(param_1 + 0x2b) = (char)iVar2;
    }
  }
  FUN_8006e6f4();
  return;
}



// ===== 8006edf0 FUN_8006edf0 =====

void FUN_8006edf0(undefined4 param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  int *piVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_80255a0c();
  piVar2 = (int *)uVar3;
  if (piVar2 == (int *)0x0) {
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 0x90))(param_3);
      (**(code **)(*param_3 + 0x90))(param_3);
    }
  }
  else {
    uVar1 = countLeadingZeros(piVar2[0x2e]);
    if ((uVar1 >> 5 == 0) && (uVar1 = countLeadingZeros(piVar2[0x2e] + -2), uVar1 >> 5 != 0)) {
      (**(code **)(*piVar2 + 0x124))(piVar2);
      (**(code **)(*piVar2 + 0x128))(piVar2);
      (**(code **)(*piVar2 + 0x104))(piVar2);
      (**(code **)(*piVar2 + 0x10c))(piVar2);
      (**(code **)(*piVar2 + 0x114))(piVar2);
      (**(code **)(*piVar2 + 0x11c))(piVar2);
    }
    (**(code **)(*piVar2 + 0x28))(piVar2);
    (**(code **)(*piVar2 + 0x2c))(piVar2);
  }
  FUN_8006ebd8((int)((ulonglong)uVar3 >> 0x20));
  FUN_80255a58();
  return;
}



// ===== 8006f1b4 FUN_8006f1b4 =====

undefined4 * FUN_8006f1b4(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  
  fVar4 = FLOAT_805726f8;
  *param_1 = &DAT_803501c0;
  param_1[1] = 3;
  param_1[4] = fVar4;
  param_1[3] = fVar4;
  param_1[2] = fVar4;
  param_1[7] = fVar4;
  param_1[6] = fVar4;
  param_1[5] = fVar4;
  param_1[8] = fVar4;
  param_1[9] = fVar4;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 3;
  param_1[0x16] = fVar4;
  param_1[0x15] = fVar4;
  param_1[0x14] = fVar4;
  FUN_80255624((int)(param_1 + 0x1a),FUN_8006f330,FUN_8005be08,0x1c,2);
  FUN_80255624((int)(param_1 + 0x2a),FUN_8006f360,FUN_8006f390,0x1c,2);
  uVar1 = DAT_804890c8;
  param_1[2] = DAT_804890c8;
  uVar2 = DAT_804890cc;
  param_1[3] = DAT_804890cc;
  uVar3 = DAT_804890d0;
  param_1[4] = DAT_804890d0;
  param_1[5] = uVar1;
  param_1[6] = uVar2;
  param_1[7] = uVar3;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = DAT_804890c8;
  param_1[0x15] = DAT_804890cc;
  param_1[0x16] = DAT_804890d0;
  param_1[0x18] = 0;
  FUN_8007ae84(param_1 + 0x1a);
  FUN_8007ae84(param_1 + 0x21);
  FUN_8007ae84(param_1 + 0x2a);
  FUN_8007ae84(param_1 + 0x31);
  fVar4 = FLOAT_805726f8;
  param_1[0x28] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0xffff;
  param_1[0x29] = fVar4;
  param_1[0x11] = 0;
  param_1[0x38] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined1 *)((int)param_1 + 0x29) = 0;
  *(undefined1 *)((int)param_1 + 0x2a) = 0;
  *(undefined1 *)((int)param_1 + 0x2b) = 0;
  FUN_8000443c((int)(param_1 + 0x19),0,4);
  return param_1;
}



// ===== 8006f330 FUN_8006f330 =====

undefined4 * FUN_8006f330(undefined4 *param_1)

{
  FUN_8007ae0c(param_1);
  return param_1;
}



// ===== 8006f360 FUN_8006f360 =====

undefined4 * FUN_8006f360(undefined4 *param_1)

{
  FUN_8007ae0c(param_1);
  return param_1;
}



// ===== 8006f390 FUN_8006f390 =====

undefined4 * FUN_8006f390(undefined4 *param_1,int param_2)

{
  if ((param_1 != (undefined4 *)0x0) && (FUN_8007ae30(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8006f3ec FUN_8006f3ec =====

int FUN_8006f3ec(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    FUN_8025571c(param_1 + 0xa8,FUN_8006f390,0x1c,2);
    FUN_8025571c(param_1 + 0x68,FUN_8005be08,0x1c,2);
    if ((0 < param_2) && (param_1 != 0)) {
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,param_1);
      }
    }
  }
  return param_1;
}



// ===== 8006f4c8 FUN_8006f4c8 =====

void FUN_8006f4c8(int param_1)

{
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  return;
}



// ===== 8006f50c FUN_8006f50c =====

void FUN_8006f50c(int param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_805726f8;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(float *)(param_1 + 0xa4) = fVar1;
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  return;
}



// ===== 8006f570 FUN_8006f570 =====

void FUN_8006f570(double param_1,double param_2,int param_3,int param_4,undefined4 *param_5,
                 int *param_6,int param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  
  uVar1 = *param_5;
  uVar2 = param_5[1];
  uVar3 = param_5[2];
  *(int *)(param_3 + 4) = param_4;
  *(undefined4 *)(param_3 + 8) = uVar1;
  *(undefined4 *)(param_3 + 0xc) = uVar2;
  *(undefined4 *)(param_3 + 0x10) = uVar3;
  *(undefined4 *)(param_3 + 0x14) = uVar1;
  *(undefined4 *)(param_3 + 0x18) = uVar2;
  *(undefined4 *)(param_3 + 0x1c) = uVar3;
  *(float *)(param_3 + 0x20) = (float)param_1;
  *(float *)(param_3 + 0x24) = (float)param_2;
  *(undefined4 *)(param_3 + 0x30) = param_8;
  *(int **)(param_3 + 0x2c) = param_6;
  *(int *)(param_3 + 0x34) = param_7;
  *(undefined4 *)(param_3 + 0xe0) = 4;
  if (param_6 != (int *)0x0) {
    if (param_6[0x2e] == 0) {
      *(undefined4 *)(param_3 + 0xe0) = 1;
    }
    else if (param_6[0x2e] == 2) {
      iVar5 = (**(code **)(*param_6 + 0x140))(param_6);
      if (iVar5 == 0) {
        *(undefined4 *)(param_3 + 0xe0) = 2;
      }
      else {
        *(undefined4 *)(param_3 + 0xe0) = 3;
      }
    }
  }
  FUN_8007ae84((undefined4 *)(param_3 + 0x68));
  FUN_8007ae84((undefined4 *)(param_3 + 0x84));
  FUN_8007ae84((undefined4 *)(param_3 + 0xa8));
  FUN_8007ae84((undefined4 *)(param_3 + 0xc4));
  fVar4 = FLOAT_805726f8;
  *(undefined4 *)(param_3 + 0xa0) = 0;
  *(float *)(param_3 + 0xa4) = fVar4;
  FUN_8000443c(param_3 + 100,0,4);
  if (param_4 == 0) {
    *(uint *)(param_3 + 100) = *(uint *)(param_3 + 100) | 0x80000000;
  }
  if (param_7 == 1) {
    piVar6 = FUN_800d7768(0x13,param_5,&DAT_804b15c0,(float *)&DAT_804890c8);
    *(int **)(param_3 + 0x3c) = piVar6;
  }
  else if (param_7 != 3) {
    if (param_7 == 2) {
      FUN_800d783c(0x19,param_5,&DAT_804b15c0,(float *)&DAT_804890c8);
    }
    else if (param_7 == 4) {
      piVar6 = FUN_800d7768(0x56,param_5,&DAT_804b15c0,(float *)&DAT_804890c8);
      *(int **)(param_3 + 0x3c) = piVar6;
      *(uint *)(param_3 + 0x30) = *(uint *)(param_3 + 0x30) | 0x10000;
    }
    else if (param_7 == 5) {
      piVar6 = FUN_800d7768(0x26,param_5,&DAT_804b15c0,(float *)&DAT_804890c8);
      *(int **)(param_3 + 0x3c) = piVar6;
    }
  }
  return;
}



// ===== 8006f778 FUN_8006f778 =====

void FUN_8006f778(void)

{
  float fVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  double dVar12;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  piVar3 = (int *)FUN_80255a0c();
  FUN_8006ffec((int)piVar3);
  FUN_8007ae84(piVar3 + piVar3[0x28] * 7 + 0x1a);
  FUN_8007ae84(piVar3 + piVar3[0x28] * 7 + 0x2a);
  iVar11 = 0;
  bVar2 = false;
  local_70 = FLOAT_805726f8;
  local_74 = FLOAT_805726f8;
  local_78 = FLOAT_805726f8;
  local_38 = FLOAT_805726f8;
  local_3c = FLOAT_805726f8;
  local_40 = FLOAT_805726f8;
  local_80 = 0;
  local_6c = DAT_804890c8;
  local_68 = DAT_804890cc;
  local_64 = DAT_804890d0;
  local_4c = DAT_804890c8;
  local_48 = DAT_804890cc;
  local_44 = DAT_804890d0;
  local_1c = 0;
  local_24 = 0;
  local_20 = 0;
  local_7c = FLOAT_80572700;
  local_28 = FLOAT_805726f8;
  local_2c = FLOAT_805726f8;
  local_30 = FLOAT_805726f8;
  local_34 = FLOAT_805726f8;
  local_54 = FLOAT_805726f8;
  local_58 = FLOAT_805726f8;
  local_5c = FLOAT_805726f8;
  local_60 = FLOAT_805726f8;
  if (-1 < piVar3[0x19]) {
    local_b8 = 0;
    dVar12 = (double)FUN_8008a2fc((double)(float)piVar3[2],(double)(float)piVar3[4],
                                  (double)((float)piVar3[3] + (float)piVar3[8]),
                                  &DAT_8046d8c8 + DAT_80471a18 * 0x4150,&local_b8,0);
    if (-1 < (int)(piVar3[0x19] << 2 | (uint)piVar3[0x19] >> 0x1e)) {
      if ((double)FLOAT_80572704 == dVar12) {
        dVar12 = (double)(FLOAT_805726fc + (float)piVar3[3]);
      }
      if ((double)(float)piVar3[3] <= dVar12) {
        fVar1 = FLOAT_805726f8;
      }
      else {
        fVar1 = (float)((double)(float)piVar3[3] - dVar12);
      }
      if (fVar1 <= (float)piVar3[8]) {
        local_74 = (float)dVar12;
        iVar11 = 1;
        local_80 = 3;
        local_6c = DAT_804890ec;
        local_68 = DAT_804890f0;
        local_64 = DAT_804890f4;
        local_a0 = (float)piVar3[4];
        local_a8 = (float)piVar3[2];
        local_a4 = (float)dVar12;
        local_78 = local_a8;
        local_70 = local_a0;
      }
    }
    if (iVar11 == 0) {
      uVar4 = piVar3[0x19];
      if ((-1 < (int)(uVar4 << 3 | uVar4 >> 0x1d)) || (-1 < (int)(uVar4 << 1 | uVar4 >> 0x1f))) {
        iVar11 = FUN_8008c458(&DAT_8046d8c8,&local_80,(float *)(piVar3 + 2),(float *)(piVar3 + 5),
                              local_b8,piVar3[0x10] & 0xffff);
      }
    }
    if (iVar11 != 0) {
      (**(code **)(*piVar3 + 0x18))(piVar3,&local_80);
    }
  }
  local_88 = FLOAT_805726f8;
  local_8c = FLOAT_805726f8;
  local_90 = FLOAT_805726f8;
  local_94 = FLOAT_805726f8;
  local_98 = FLOAT_805726f8;
  local_9c = FLOAT_805726f8;
  if ((piVar3[0xc] & 1U) != 0) {
    iVar5 = FUN_8006fc30((int)piVar3,DAT_804863d8,&local_90);
    if (iVar5 != 0) {
      bVar2 = true;
      local_9c = local_90;
      local_98 = local_8c;
      local_94 = local_88;
    }
  }
  if ((piVar3[0xc] & 6U) != 0) {
    puVar9 = DAT_8046ad74;
LAB_8006fabc:
    if (puVar9 != (undefined4 *)0x0) {
      puVar10 = (undefined4 *)*puVar9;
      piVar7 = (int *)puVar9[2];
      puVar9 = puVar10;
      if (piVar7[0x27] < 0) {
        iVar5 = (**(code **)(*piVar7 + 0x140))(piVar7);
        if ((iVar5 != 0) || ((piVar3[0xc] & 2U) == 0)) {
          iVar5 = (**(code **)(*piVar7 + 0x140))(piVar7);
          if ((iVar5 == 0) || ((piVar3[0xc] & 4U) == 0)) goto LAB_8006fabc;
        }
        iVar5 = FUN_8006fc30((int)piVar3,piVar7,&local_90);
        if (iVar5 != 0) {
          bVar2 = true;
          local_9c = local_90;
          local_98 = local_8c;
          local_94 = local_88;
        }
      }
      goto LAB_8006fabc;
    }
  }
  if ((piVar3[0xc] & 8U) != 0) {
    puVar9 = DAT_8046adec;
    while( true ) {
      if (puVar9 == (undefined4 *)0x0) break;
      puVar8 = (undefined4 *)*puVar9;
      puVar10 = puVar9 + 2;
      puVar9 = puVar8;
      if ((((int *)*puVar10)[0x1d] < 0) &&
         (bVar6 = FUN_8006fdac((int)piVar3,(int *)*puVar10,&local_90), bVar6)) {
        bVar2 = true;
        local_9c = local_90;
        local_98 = local_8c;
        local_94 = local_88;
      }
    }
  }
  if (iVar11 == 0) {
    if (bVar2) {
      (**(code **)(*piVar3 + 0x20))(piVar3,&local_9c);
      if ((piVar3[1] != 0) && ((piVar3[0xc] & 0x20U) == 0)) {
        (**(code **)(*piVar3 + 0x1c))(piVar3,&local_9c);
      }
    }
  }
  else if (piVar3[1] != 0) {
    (**(code **)(*piVar3 + 0x1c))(piVar3,&local_78);
  }
  if ((piVar3[0xf] != 0) && (piVar3[0xd] != 3)) {
    local_b4 = piVar3[2];
    local_b0 = piVar3[3];
    local_ac = piVar3[4];
    FUN_8015811c((int *)piVar3[0xf],&local_b4);
  }
  piVar3[0x28] = piVar3[0x28] ^ 1;
  piVar3[5] = piVar3[2];
  piVar3[6] = piVar3[3];
  piVar3[7] = piVar3[4];
  piVar3[0x11] = piVar3[0x11] + 1;
  FUN_80255a58();
  return;
}



// ===== 8006fc30 FUN_8006fc30 =====

undefined4 FUN_8006fc30(int param_1,int *param_2,undefined4 param_3)

{
  bool bVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  
  if (*(int **)(param_1 + 0x2c) == param_2) {
    uVar3 = 0;
  }
  else {
    uVar3 = 0;
    iVar4 = FUN_8006fd50(param_1,param_2,param_3);
    if (iVar4 != 0) {
      bVar1 = false;
      puVar6 = *(undefined4 **)(param_1 + (*(uint *)(param_1 + 0xa0) ^ 1) * 0x1c + 0x68);
      do {
        if (puVar6 == (undefined4 *)0x0) goto LAB_8006fcbc;
        piVar2 = puVar6 + 2;
        puVar6 = (undefined4 *)*puVar6;
      } while ((int *)*piVar2 != param_2);
      bVar1 = true;
LAB_8006fcbc:
      if (!bVar1) {
        uVar3 = 1;
        uVar5 = (**(code **)(*param_2 + 0x74))(param_2,param_1,param_3);
        piVar2 = *(int **)(param_1 + 0x2c);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x78))(piVar2,param_1,param_2,param_3,uVar5);
        }
      }
      FUN_8007b03c((int *)(param_1 + *(int *)(param_1 + 0xa0) * 0x1c + 0x68),param_2);
    }
  }
  return uVar3;
}



// ===== 8006fd50 FUN_8006fd50 =====

undefined4 FUN_8006fd50(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2[0x27] < 0) &&
     (iVar1 = (**(code **)(*param_2 + 0x7c))(param_2,param_3,param_1), iVar1 != 0)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 8006fdac FUN_8006fdac =====

bool FUN_8006fdac(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  bool bVar3;
  int iVar2;
  undefined4 *puVar4;
  
  if (param_2 == (int *)0x0) {
    bVar3 = false;
  }
  else {
    bVar3 = false;
    iVar2 = FUN_8006fe98(param_1,param_2,param_3);
    if (iVar2 != 0) {
      bVar3 = false;
      puVar4 = *(undefined4 **)(param_1 + (*(uint *)(param_1 + 0xa0) ^ 1) * 0x1c + 0xa8);
      do {
        if (puVar4 == (undefined4 *)0x0) goto LAB_8006fe34;
        piVar1 = puVar4 + 2;
        puVar4 = (undefined4 *)*puVar4;
      } while ((int *)*piVar1 != param_2);
      bVar3 = true;
LAB_8006fe34:
      bVar3 = !bVar3;
      if (bVar3) {
        (**(code **)(*param_2 + 0x70))(param_2,param_1,param_3);
      }
      FUN_8007b03c((int *)(param_1 + *(int *)(param_1 + 0xa0) * 0x1c + 0xa8),param_2);
    }
  }
  return bVar3;
}



// ===== 8006fe98 FUN_8006fe98 =====

undefined4 FUN_8006fe98(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2[0x1d] < 0) &&
     (iVar1 = (**(code **)(*param_2 + 0x78))(param_2,param_3,param_1), iVar1 != 0)) {
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 8006fef8 thunk_FUN_8006ff00 =====

void thunk_FUN_8006ff00(int param_1)

{
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_800748d4(param_1);
  }
  return;
}



// ===== 8006ff00 FUN_8006ff00 =====

void FUN_8006ff00(int param_1)

{
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_800748d4(param_1);
  }
  return;
}



// ===== 8006ff58 FUN_8006ff58 =====

void FUN_8006ff58(int param_1)

{
  FUN_8007b03c(&DAT_8046ad24,param_1);
  *(undefined4 *)(param_1 + 0x48) = DAT_8046ad28;
  FUN_8006ffec(param_1);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x10);
  FUN_8007ae84((undefined4 *)(param_1 + 0x68));
  FUN_8007ae84((undefined4 *)(param_1 + 0x84));
  FUN_8007ae84((undefined4 *)(param_1 + 0xa8));
  FUN_8007ae84((undefined4 *)(param_1 + 0xc4));
  *(undefined4 *)(param_1 + 0xa0) = 0;
  return;
}



// ===== 8006ffec FUN_8006ffec =====

/* WARNING: Removing unreachable block (ram,0x80070048) */
/* WARNING: Removing unreachable block (ram,0x80070044) */
/* WARNING: Removing unreachable block (ram,0x80070040) */
/* WARNING: Removing unreachable block (ram,0x8007003c) */
/* WARNING: Removing unreachable block (ram,0x80070038) */
/* WARNING: Removing unreachable block (ram,0x80070034) */
/* WARNING: Removing unreachable block (ram,0x80070030) */
/* WARNING: Removing unreachable block (ram,0x8007002c) */
/* WARNING: Removing unreachable block (ram,0x80070028) */
/* WARNING: Removing unreachable block (ram,0x80070024) */
/* WARNING: Removing unreachable block (ram,0x80070020) */
/* WARNING: Removing unreachable block (ram,0x8007001c) */

void FUN_8006ffec(int param_1)

{
  float *pfVar1;
  float local_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  float local_10;
  float fStack_c;
  
  if ((*(int *)(param_1 + 0x4c) != 0) && (*(int *)(param_1 + 0x60) != 0)) {
    pfVar1 = *(float **)(*(int *)(param_1 + 0x60) + 0x50);
    local_38 = *pfVar1;
    fStack_34 = pfVar1[1];
    local_30 = pfVar1[2];
    fStack_2c = pfVar1[3];
    local_28 = pfVar1[4];
    fStack_24 = pfVar1[5];
    local_20 = pfVar1[6];
    fStack_1c = pfVar1[7];
    local_18 = pfVar1[8];
    fStack_14 = pfVar1[9];
    local_10 = pfVar1[10];
    fStack_c = pfVar1[0xb];
    FUN_8023411c(&local_38,(float *)(param_1 + 0x50),(float *)(param_1 + 8));
  }
  return;
}



// ===== 80070068 FUN_80070068 =====

void FUN_80070068(int param_1)

{
  int *piVar1;
  
  piVar1 = FUN_8007b0f4(&DAT_8046ad4c,param_1,(undefined4 *)0x0);
  if (piVar1 != (int *)0x0) {
    FUN_8007aff0(&DAT_8046ad4c,piVar1);
  }
  FUN_8007aff0(&DAT_8046ad24,*(int **)(param_1 + 0x48));
  *(undefined4 *)(param_1 + 0x48) = 0;
  FUN_8007ae84((undefined4 *)(param_1 + 0x68));
  FUN_8007ae84((undefined4 *)(param_1 + 0x84));
  FUN_8007ae84((undefined4 *)(param_1 + 0xa8));
  FUN_8007ae84((undefined4 *)(param_1 + 0xc4));
  *(undefined4 *)(param_1 + 0xa0) = 0;
  return;
}



// ===== 80070108 FUN_80070108 =====

void FUN_80070108(int param_1,int param_2,uint param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  *(int *)(param_1 + 0x4c) = param_2;
  *(uint *)(param_1 + 0x5c) = param_3;
  iVar4 = FUN_80031cf8(param_2,param_3);
  uVar1 = *param_4;
  uVar2 = param_4[1];
  uVar3 = param_4[2];
  *(int *)(param_1 + 0x60) = iVar4;
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  *(undefined4 *)(param_1 + 0x58) = uVar3;
  return;
}



// ===== 80070170 FUN_80070170 =====

void FUN_80070170(int param_1,int param_2,char *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  *(int *)(param_1 + 0x4c) = param_2;
  iVar4 = FUN_80031be0(param_2,param_3);
  uVar1 = *param_4;
  uVar2 = param_4[1];
  uVar3 = param_4[2];
  *(int *)(param_1 + 0x60) = iVar4;
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  *(undefined4 *)(param_1 + 0x58) = uVar3;
  return;
}



// ===== 800701d4 FUN_800701d4 =====

void FUN_800701d4(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)(param_2 + 0x3c);
  iVar5 = *(int *)(param_2 + 0x38);
  uVar1 = *param_4;
  uVar2 = param_4[1];
  uVar3 = param_4[2];
  *(int *)(param_1 + 0x4c) = param_2;
  *(int *)(param_1 + 0x60) = iVar5 + iVar4 * param_3;
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  *(undefined4 *)(param_1 + 0x54) = uVar2;
  *(undefined4 *)(param_1 + 0x58) = uVar3;
  return;
}



// ===== 8007020c FUN_8007020c =====

void FUN_8007020c(int param_1)

{
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  return;
}



// ===== 8007021c FUN_8007021c =====

undefined4 * FUN_8007021c(undefined4 *param_1)

{
  FUN_80070854(param_1);
  param_1[0x1f] = 0;
  *param_1 = &DAT_803501e8;
  param_1[0x21] = 0;
  param_1[0x26] = 0;
  param_1[0x28] = 0;
  param_1[0x27] = 0;
  param_1[0x2a] = 0;
  param_1[0x29] = 0;
  return param_1;
}



// ===== 80070278 FUN_80070278 =====

undefined4 * FUN_80070278(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != (undefined4 *)0x0) && (FUN_800708a4(param_1,0), 0 < param_2)) &&
     (param_1 != (undefined4 *)0x0)) {
    piVar1 = (int *)FUN_8006bb94();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,(int)param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),(int)param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,(int)param_1);
    }
  }
  return param_1;
}



// ===== 8007032c FUN_8007032c =====

undefined4
FUN_8007032c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined1 param_5
            ,undefined1 param_6)

{
  FUN_8007095c(param_1,param_2,&DAT_804890c8,&DAT_804890c8,param_5,param_6);
  *(undefined4 *)(param_1 + 0x84) = 1;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  return 1;
}



// ===== 80070380 FUN_80070380 =====

void FUN_80070380(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x7c) = param_2;
  *(undefined4 *)(param_1 + 0x80) = param_3;
  return;
}



// ===== 8007038c FUN_8007038c =====

void FUN_8007038c(int param_1)

{
  float fVar1;
  int iVar2;
  float local_158;
  float local_154;
  float local_150;
  undefined4 local_14c;
  float local_148;
  float local_144;
  float local_140;
  undefined4 local_13c;
  float local_138;
  float local_134;
  float local_130;
  undefined4 local_12c;
  float local_128;
  float local_124;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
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
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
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
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if (*(int *)(param_1 + 0x70) != 0) {
    if (*(int *)(param_1 + 0x7c) == 0) {
      FUN_8007091c(param_1);
    }
    else {
      iVar2 = FUN_80031cf8(*(int *)(*(int *)(param_1 + 0x7c) + 0x70),*(uint *)(param_1 + 0x80));
      local_88 = FLOAT_8057270c;
      fVar1 = FLOAT_80572708;
      if (iVar2 == 0) {
        FUN_8007091c(param_1);
      }
      else if (*(int *)(param_1 + 0x9c) == 0) {
        *(float *)(param_1 + 0x50) = FLOAT_8057270c;
        *(float *)(param_1 + 0x40) = fVar1;
        *(float *)(param_1 + 0x60) = local_88;
        *(float *)(param_1 + 0x44) = local_88;
        *(float *)(param_1 + 0x54) = fVar1;
        *(float *)(param_1 + 100) = local_88;
        *(float *)(param_1 + 0x48) = local_88;
        *(float *)(param_1 + 0x58) = local_88;
        *(float *)(param_1 + 0x68) = fVar1;
        *(float *)(param_1 + 0x4c) = local_88;
        *(float *)(param_1 + 0x5c) = local_88;
        *(float *)(param_1 + 0x6c) = local_88;
        local_78 = local_88;
        local_94 = local_88;
        local_74 = local_88;
        local_90 = local_88;
        local_80 = local_88;
        local_8c = local_88;
        local_7c = local_88;
        local_6c = local_88;
        local_98 = *(float *)(param_1 + 0x1c);
        local_84 = *(undefined4 *)(param_1 + 0x20);
        local_70 = *(undefined4 *)(param_1 + 0x24);
        FUN_802337a0(&local_98,(float *)(param_1 + 0x40),(float *)(param_1 + 0x40));
        if (*(int *)(param_1 + 0x98) == 0) {
          local_118 = FLOAT_8057270c;
          local_128 = FLOAT_80572708;
          local_108 = FLOAT_8057270c;
          local_124 = FLOAT_8057270c;
          local_114 = FLOAT_80572708;
          local_104 = FLOAT_8057270c;
          local_120 = FLOAT_8057270c;
          local_110 = FLOAT_8057270c;
          local_100 = FLOAT_80572708;
          local_11c = FLOAT_8057270c;
          local_10c = FLOAT_8057270c;
          local_fc = FLOAT_8057270c;
          FUN_80233a2c((double)*(float *)(param_1 + 0x10),&local_128,'x');
          FUN_802337a0(&local_128,(float *)(param_1 + 0x40),(float *)(param_1 + 0x40));
          local_e8 = FLOAT_8057270c;
          local_f8 = FLOAT_80572708;
          local_d8 = FLOAT_8057270c;
          local_f4 = FLOAT_8057270c;
          local_e4 = FLOAT_80572708;
          local_d4 = FLOAT_8057270c;
          local_f0 = FLOAT_8057270c;
          local_e0 = FLOAT_8057270c;
          local_d0 = FLOAT_80572708;
          local_ec = FLOAT_8057270c;
          local_dc = FLOAT_8057270c;
          local_cc = FLOAT_8057270c;
          FUN_80233a2c((double)*(float *)(param_1 + 0x14),&local_f8,'y');
          FUN_802337a0(&local_f8,(float *)(param_1 + 0x40),(float *)(param_1 + 0x40));
          local_b8 = FLOAT_8057270c;
          local_c8 = FLOAT_80572708;
          local_a8 = FLOAT_8057270c;
          local_c4 = FLOAT_8057270c;
          local_b4 = FLOAT_80572708;
          local_a4 = FLOAT_8057270c;
          local_c0 = FLOAT_8057270c;
          local_b0 = FLOAT_8057270c;
          local_a0 = FLOAT_80572708;
          local_bc = FLOAT_8057270c;
          local_ac = FLOAT_8057270c;
          local_9c = FLOAT_8057270c;
          FUN_80233a2c((double)*(float *)(param_1 + 0x18),&local_c8,'z');
          FUN_802337a0(&local_c8,(float *)(param_1 + 0x40),(float *)(param_1 + 0x40));
        }
        else {
          local_28 = FLOAT_8057270c;
          local_38 = FLOAT_80572708;
          local_18 = FLOAT_8057270c;
          local_34 = FLOAT_8057270c;
          local_24 = FLOAT_80572708;
          local_14 = FLOAT_8057270c;
          local_30 = FLOAT_8057270c;
          local_20 = FLOAT_8057270c;
          local_10 = FLOAT_80572708;
          local_2c = FLOAT_8057270c;
          local_1c = FLOAT_8057270c;
          local_c = FLOAT_8057270c;
          FUN_80233d84(&local_38,(float *)(param_1 + 0x88));
          local_58 = FLOAT_8057270c;
          local_68 = FLOAT_80572708;
          local_48 = FLOAT_8057270c;
          local_64 = FLOAT_8057270c;
          local_54 = FLOAT_80572708;
          local_44 = FLOAT_8057270c;
          local_60 = FLOAT_8057270c;
          local_50 = FLOAT_8057270c;
          local_40 = FLOAT_80572708;
          local_5c = FLOAT_8057270c;
          local_4c = FLOAT_8057270c;
          local_3c = FLOAT_8057270c;
          FUN_802337a0(&local_38,(float *)(param_1 + 0x40),&local_68);
          *(float *)(param_1 + 0x40) = local_68;
          *(float *)(param_1 + 0x44) = local_64;
          *(float *)(param_1 + 0x48) = local_60;
          *(float *)(param_1 + 0x4c) = local_5c;
          *(float *)(param_1 + 0x50) = local_58;
          *(float *)(param_1 + 0x54) = local_54;
          *(float *)(param_1 + 0x58) = local_50;
          *(float *)(param_1 + 0x5c) = local_4c;
          *(float *)(param_1 + 0x60) = local_48;
          *(float *)(param_1 + 100) = local_44;
          *(float *)(param_1 + 0x68) = local_40;
          *(float *)(param_1 + 0x6c) = local_3c;
        }
        local_148 = FLOAT_8057270c;
        local_158 = FLOAT_80572708;
        local_138 = FLOAT_8057270c;
        local_154 = FLOAT_8057270c;
        local_144 = FLOAT_80572708;
        local_134 = FLOAT_8057270c;
        local_150 = FLOAT_8057270c;
        local_140 = FLOAT_8057270c;
        local_130 = FLOAT_80572708;
        local_14c = *(undefined4 *)(param_1 + 4);
        local_13c = *(undefined4 *)(param_1 + 8);
        local_12c = *(undefined4 *)(param_1 + 0xc);
        FUN_802337a0(&local_158,(float *)(param_1 + 0x40),(float *)(param_1 + 0x40));
        FUN_802337a0(*(float **)(iVar2 + 0x50),(float *)(param_1 + 0x40),(float *)(param_1 + 0x40));
        FUN_800315c0(*(float **)(param_1 + 0x70),(float *)(param_1 + 0x40));
      }
      else {
        FUN_80070760(param_1,*(int *)(*(int *)(param_1 + 0x7c) + 0x70),*(int *)(param_1 + 0xa4),
                     *(int *)(param_1 + 0x9c));
        if (*(int *)(param_1 + 0xa0) != 0) {
          FUN_80070760(param_1,*(int *)(*(int *)(param_1 + 0x7c) + 0x70),*(int *)(param_1 + 0xa8),
                       *(int *)(param_1 + 0xa0));
        }
        FUN_800315c0(*(float **)(param_1 + 0x70),(float *)(param_1 + 0x40));
      }
    }
  }
  return;
}



// ===== 80070760 FUN_80070760 =====

undefined4 FUN_80070760(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_80031be0(param_2,(char *)(param_4 + 0x14));
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    *(int *)(param_3 + 0x30) = iVar1;
    if (*(float **)(param_3 + 0x48) != (float *)0x0) {
      FUN_800420f4(*(float **)(param_3 + 0x48),(float *)(param_4 + 0x2c));
    }
    if (*(float **)(param_3 + 0x4c) != (float *)0x0) {
      FUN_80041fc4(*(float **)(param_3 + 0x4c),(float *)(param_4 + 0x2c));
    }
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 80070804 FUN_80070804 =====

void FUN_80070804(int param_1)

{
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  FUN_80070a14(param_1);
  return;
}



// ===== 80070854 FUN_80070854 =====

undefined4 * FUN_80070854(undefined4 *param_1)

{
  FUN_80070a70(param_1);
  *param_1 = &DAT_80350238;
  param_1[0x1d] = 0x2e8;
  *(undefined1 *)(param_1 + 0x1e) = 1;
  *(undefined1 *)((int)param_1 + 0x79) = 1;
  return param_1;
}



// ===== 800708a4 FUN_800708a4 =====

undefined4 * FUN_800708a4(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_80350238;
    (*(code *)PTR_FUN_80350250)();
    FUN_80070b9c((int)param_1,0);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 8007091c FUN_8007091c =====

void FUN_8007091c(int param_1)

{
  FUN_80070be4(param_1);
  FUN_800315c0(*(float **)(param_1 + 0x70),(float *)(param_1 + 0x40));
  return;
}



// ===== 8007095c FUN_8007095c =====

void FUN_8007095c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4,
                 undefined1 param_5,undefined1 param_6)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_80255a08();
  piVar3 = (int *)((ulonglong)uVar5 >> 0x20);
  iVar4 = FUN_800bede4(-0x7fb8d0b8,(int)uVar5);
  piVar3[0x1c] = iVar4;
  piVar3[0x1d] = (int)uVar5;
  (**(code **)(*piVar3 + 0x1c))(piVar3,param_3);
  iVar4 = *param_4;
  iVar1 = param_4[1];
  iVar2 = param_4[2];
  piVar3[4] = iVar4;
  piVar3[5] = iVar1;
  piVar3[6] = iVar2;
  piVar3[10] = piVar3[1];
  piVar3[0xb] = piVar3[2];
  piVar3[0xc] = piVar3[3];
  piVar3[0xd] = iVar4;
  piVar3[0xe] = iVar1;
  piVar3[0xf] = iVar2;
  *(undefined1 *)(piVar3 + 0x1e) = param_5;
  *(undefined1 *)((int)piVar3 + 0x79) = param_6;
  FUN_80255a54();
  return;
}



// ===== 80070a14 FUN_80070a14 =====

void FUN_80070a14(int param_1)

{
  if (*(int *)(param_1 + 0x70) != 0) {
    FUN_800beee0(&DAT_80472f48,*(int *)(param_1 + 0x70));
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  *(undefined4 *)(param_1 + 0x74) = 0x2e8;
  *(undefined1 *)(param_1 + 0x78) = 1;
  *(undefined1 *)(param_1 + 0x79) = 1;
  return;
}



// ===== 80070a70 FUN_80070a70 =====

void FUN_80070a70(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  
  fVar8 = FLOAT_80572714;
  fVar7 = FLOAT_80572710;
  *param_1 = &DAT_80350288;
  param_1[3] = fVar7;
  param_1[2] = fVar7;
  param_1[1] = fVar7;
  param_1[6] = fVar7;
  param_1[5] = fVar7;
  param_1[4] = fVar7;
  param_1[9] = fVar7;
  param_1[8] = fVar7;
  param_1[7] = fVar7;
  param_1[0xc] = fVar7;
  param_1[0xb] = fVar7;
  param_1[10] = fVar7;
  param_1[0xf] = fVar7;
  param_1[0xe] = fVar7;
  param_1[0xd] = fVar7;
  param_1[0x10] = fVar8;
  param_1[0x14] = fVar7;
  param_1[0x18] = fVar7;
  param_1[0x11] = fVar7;
  param_1[0x15] = fVar8;
  param_1[0x19] = fVar7;
  param_1[0x12] = fVar7;
  param_1[0x16] = fVar7;
  param_1[0x1a] = fVar8;
  param_1[0x13] = fVar7;
  param_1[0x17] = fVar7;
  param_1[0x1b] = fVar7;
  param_1[0x1c] = 0;
  uVar1 = DAT_804890c8;
  param_1[1] = DAT_804890c8;
  uVar3 = DAT_804890cc;
  param_1[2] = DAT_804890cc;
  uVar5 = DAT_804890d0;
  param_1[3] = DAT_804890d0;
  uVar2 = DAT_804890c8;
  param_1[4] = DAT_804890c8;
  uVar4 = DAT_804890cc;
  param_1[5] = DAT_804890cc;
  uVar6 = DAT_804890d0;
  param_1[6] = DAT_804890d0;
  param_1[7] = DAT_804890e0;
  param_1[8] = DAT_804890e4;
  param_1[9] = DAT_804890e8;
  param_1[10] = uVar1;
  param_1[0xb] = uVar3;
  param_1[0xc] = uVar5;
  param_1[0xd] = uVar2;
  param_1[0xe] = uVar4;
  param_1[0xf] = uVar6;
  param_1[0x10] = fVar8;
  param_1[0x14] = fVar7;
  param_1[0x18] = fVar7;
  param_1[0x11] = fVar7;
  param_1[0x15] = fVar8;
  param_1[0x19] = fVar7;
  param_1[0x12] = fVar7;
  param_1[0x16] = fVar7;
  param_1[0x1a] = fVar8;
  param_1[0x13] = fVar7;
  param_1[0x17] = fVar7;
  param_1[0x1b] = fVar7;
  return;
}



// ===== 80070b9c FUN_80070b9c =====

int FUN_80070b9c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80070be4 FUN_80070be4 =====

void FUN_80070be4(int param_1)

{
  float fVar1;
  float local_98;
  float local_94;
  float local_90;
  undefined4 local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined4 local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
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
  float local_28;
  undefined4 local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined4 local_10;
  float local_c;
  
  fVar1 = FLOAT_80572714;
  local_28 = FLOAT_80572710;
  *(float *)(param_1 + 0x50) = FLOAT_80572710;
  *(float *)(param_1 + 0x40) = fVar1;
  *(float *)(param_1 + 0x60) = local_28;
  *(float *)(param_1 + 0x44) = local_28;
  *(float *)(param_1 + 0x54) = fVar1;
  *(float *)(param_1 + 100) = local_28;
  *(float *)(param_1 + 0x48) = local_28;
  *(float *)(param_1 + 0x58) = local_28;
  *(float *)(param_1 + 0x68) = fVar1;
  *(float *)(param_1 + 0x4c) = local_28;
  *(float *)(param_1 + 0x5c) = local_28;
  *(float *)(param_1 + 0x6c) = local_28;
  local_18 = local_28;
  local_34 = local_28;
  local_14 = local_28;
  local_30 = local_28;
  local_20 = local_28;
  local_2c = local_28;
  local_1c = local_28;
  local_c = local_28;
  local_38 = *(float *)(param_1 + 0x1c);
  local_24 = *(undefined4 *)(param_1 + 0x20);
  local_10 = *(undefined4 *)(param_1 + 0x24);
  FUN_802337a0(&local_38,(float *)(param_1 + 0x40),(float *)(param_1 + 0x40));
  local_58 = FLOAT_80572710;
  local_68 = FLOAT_80572714;
  local_48 = FLOAT_80572710;
  local_64 = FLOAT_80572710;
  local_54 = FLOAT_80572714;
  local_44 = FLOAT_80572710;
  local_60 = FLOAT_80572710;
  local_50 = FLOAT_80572710;
  local_40 = FLOAT_80572714;
  local_5c = FLOAT_80572710;
  local_4c = FLOAT_80572710;
  local_3c = FLOAT_80572710;
  FUN_80233a2c((double)*(float *)(param_1 + 0x14),&local_68,'y');
  FUN_802337a0(&local_68,(float *)(param_1 + 0x40),(float *)(param_1 + 0x40));
  local_88 = FLOAT_80572710;
  local_98 = FLOAT_80572714;
  local_78 = FLOAT_80572710;
  local_94 = FLOAT_80572710;
  local_84 = FLOAT_80572714;
  local_74 = FLOAT_80572710;
  local_90 = FLOAT_80572710;
  local_80 = FLOAT_80572710;
  local_70 = FLOAT_80572714;
  local_8c = *(undefined4 *)(param_1 + 4);
  local_7c = *(undefined4 *)(param_1 + 8);
  local_6c = *(undefined4 *)(param_1 + 0xc);
  FUN_802337a0(&local_98,(float *)(param_1 + 0x40),(float *)(param_1 + 0x40));
  return;
}



// ===== 80070d58 FUN_80070d58 =====

/* WARNING: Removing unreachable block (ram,0x80070dc8) */
/* WARNING: Removing unreachable block (ram,0x80070dc4) */
/* WARNING: Removing unreachable block (ram,0x80070dc0) */
/* WARNING: Removing unreachable block (ram,0x80070dbc) */
/* WARNING: Removing unreachable block (ram,0x80070db8) */
/* WARNING: Removing unreachable block (ram,0x80070db4) */
/* WARNING: Removing unreachable block (ram,0x80070db0) */
/* WARNING: Removing unreachable block (ram,0x80070dac) */
/* WARNING: Removing unreachable block (ram,0x80070da8) */
/* WARNING: Removing unreachable block (ram,0x80070da4) */
/* WARNING: Removing unreachable block (ram,0x80070da0) */
/* WARNING: Removing unreachable block (ram,0x80070d9c) */

undefined4 FUN_80070d58(int param_1,float *param_2,uint param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    uVar3 = 0;
  }
  else {
    iVar4 = FUN_80031cf8(*(int *)(param_1 + 0x70),param_3);
    if (iVar4 == 0) {
      uVar3 = 0;
    }
    else {
      iVar4 = *(int *)(iVar4 + 0x50);
      fVar1 = *(float *)(iVar4 + 0x1c);
      fVar2 = *(float *)(iVar4 + 0x2c);
      *param_2 = *(float *)(iVar4 + 0xc);
      param_2[1] = fVar1;
      param_2[2] = fVar2;
      FUN_80234380(param_2,param_4,param_2);
      uVar3 = 1;
    }
  }
  return uVar3;
}



// ===== 80070e18 FUN_80070e18 =====

/* WARNING: Removing unreachable block (ram,0x80070e88) */
/* WARNING: Removing unreachable block (ram,0x80070e84) */
/* WARNING: Removing unreachable block (ram,0x80070e80) */
/* WARNING: Removing unreachable block (ram,0x80070e7c) */
/* WARNING: Removing unreachable block (ram,0x80070e78) */
/* WARNING: Removing unreachable block (ram,0x80070e74) */
/* WARNING: Removing unreachable block (ram,0x80070e70) */
/* WARNING: Removing unreachable block (ram,0x80070e6c) */
/* WARNING: Removing unreachable block (ram,0x80070e68) */
/* WARNING: Removing unreachable block (ram,0x80070e64) */
/* WARNING: Removing unreachable block (ram,0x80070e60) */
/* WARNING: Removing unreachable block (ram,0x80070e5c) */

undefined4 FUN_80070e18(int param_1,float *param_2,char *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    uVar3 = 0;
  }
  else {
    iVar4 = FUN_80031be0(*(int *)(param_1 + 0x70),param_3);
    if (iVar4 == 0) {
      uVar3 = 0;
    }
    else {
      iVar4 = *(int *)(iVar4 + 0x50);
      fVar1 = *(float *)(iVar4 + 0x1c);
      fVar2 = *(float *)(iVar4 + 0x2c);
      *param_2 = *(float *)(iVar4 + 0xc);
      param_2[1] = fVar1;
      param_2[2] = fVar2;
      FUN_80234380(param_2,param_4,param_2);
      uVar3 = 1;
    }
  }
  return uVar3;
}



// ===== 80070ed8 FUN_80070ed8 =====

/* WARNING: Removing unreachable block (ram,0x80071020) */
/* WARNING: Removing unreachable block (ram,0x80070f68) */
/* WARNING: Removing unreachable block (ram,0x80070f64) */
/* WARNING: Removing unreachable block (ram,0x80070f60) */
/* WARNING: Removing unreachable block (ram,0x80070f5c) */
/* WARNING: Removing unreachable block (ram,0x80070f58) */
/* WARNING: Removing unreachable block (ram,0x80070f54) */
/* WARNING: Removing unreachable block (ram,0x80070f50) */
/* WARNING: Removing unreachable block (ram,0x80070f4c) */
/* WARNING: Removing unreachable block (ram,0x80070f48) */
/* WARNING: Removing unreachable block (ram,0x80070f44) */
/* WARNING: Removing unreachable block (ram,0x80070f40) */
/* WARNING: Removing unreachable block (ram,0x80070f3c) */
/* WARNING: Removing unreachable block (ram,0x80070ee8) */

double FUN_80070ed8(int param_1,uint param_2)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  double in_f31;
  double dVar4;
  double in_ps31_1;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  float fStack_3c;
  float local_38;
  float fStack_34;
  float local_30;
  float fStack_2c;
  float local_28;
  float fStack_24;
  float local_20;
  float fStack_1c;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  dVar4 = (double)FLOAT_80572710;
  if ((*(int *)(param_1 + 0x70) != 0) &&
     (iVar2 = FUN_80031cf8(*(int *)(param_1 + 0x70),param_2), fVar1 = FLOAT_80572710, iVar2 != 0)) {
    pfVar3 = *(float **)(iVar2 + 0x50);
    local_4c = DAT_804890d4;
    local_48 = (float)DAT_804890d8;
    local_44 = DAT_804890dc;
    pfVar3[0xb] = FLOAT_80572710;
    pfVar3[7] = fVar1;
    pfVar3[3] = fVar1;
    local_40 = *pfVar3;
    fStack_3c = pfVar3[1];
    local_38 = pfVar3[2];
    fStack_34 = pfVar3[3];
    local_30 = pfVar3[4];
    fStack_2c = pfVar3[5];
    local_28 = pfVar3[6];
    fStack_24 = pfVar3[7];
    local_20 = pfVar3[8];
    fStack_1c = pfVar3[9];
    local_18 = pfVar3[10];
    fStack_14 = pfVar3[0xb];
    FUN_8023411c(&local_40,&local_4c,&local_4c);
    local_48 = FLOAT_80572710;
    local_50 = FLOAT_80572710;
    local_54 = FLOAT_80572710;
    local_58 = FLOAT_80572710;
    FUN_802343e4(&local_4c,&local_58);
    dVar4 = thunk_FUN_8025f2dc((double)local_58,(double)local_50);
    if ((float)dVar4 <= FLOAT_80572718) {
      dVar4 = thunk_FUN_8025f2dc((double)local_58,(double)local_50);
      if (FLOAT_80572720 < (float)dVar4) {
        dVar4 = thunk_FUN_8025f2dc((double)local_58,(double)local_50);
        dVar4 = (double)(float)dVar4;
      }
      else {
        dVar4 = thunk_FUN_8025f2dc((double)local_58,(double)local_50);
        dVar4 = (double)(FLOAT_8057271c + (float)dVar4);
      }
    }
    else {
      dVar4 = thunk_FUN_8025f2dc((double)local_58,(double)local_50);
      dVar4 = (double)((float)dVar4 - FLOAT_8057271c);
    }
  }
  return dVar4;
}



// ===== 80071038 FUN_80071038 =====

/* WARNING: Removing unreachable block (ram,0x800710a8) */
/* WARNING: Removing unreachable block (ram,0x800710a4) */
/* WARNING: Removing unreachable block (ram,0x800710a0) */
/* WARNING: Removing unreachable block (ram,0x8007109c) */
/* WARNING: Removing unreachable block (ram,0x80071098) */
/* WARNING: Removing unreachable block (ram,0x80071094) */
/* WARNING: Removing unreachable block (ram,0x80071090) */
/* WARNING: Removing unreachable block (ram,0x8007108c) */
/* WARNING: Removing unreachable block (ram,0x80071088) */
/* WARNING: Removing unreachable block (ram,0x80071084) */
/* WARNING: Removing unreachable block (ram,0x80071080) */
/* WARNING: Removing unreachable block (ram,0x8007107c) */

undefined4 FUN_80071038(int param_1,float *param_2,char *param_3)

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
  undefined4 uVar12;
  int iVar13;
  float *pfVar14;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    uVar12 = 0;
  }
  else {
    iVar13 = FUN_80031be0(*(int *)(param_1 + 0x70),param_3);
    if (iVar13 == 0) {
      uVar12 = 0;
    }
    else {
      pfVar14 = *(float **)(iVar13 + 0x50);
      fVar6 = pfVar14[1];
      fVar1 = pfVar14[2];
      fVar7 = pfVar14[3];
      fVar2 = pfVar14[4];
      fVar8 = pfVar14[5];
      fVar3 = pfVar14[6];
      fVar9 = pfVar14[7];
      fVar4 = pfVar14[8];
      fVar10 = pfVar14[9];
      fVar5 = pfVar14[10];
      fVar11 = pfVar14[0xb];
      uVar12 = 1;
      *param_2 = *pfVar14;
      param_2[1] = fVar6;
      param_2[2] = fVar1;
      param_2[3] = fVar7;
      param_2[4] = fVar2;
      param_2[5] = fVar8;
      param_2[6] = fVar3;
      param_2[7] = fVar9;
      param_2[8] = fVar4;
      param_2[9] = fVar10;
      param_2[10] = fVar5;
      param_2[0xb] = fVar11;
    }
  }
  return uVar12;
}



// ===== 80071134 FUN_80071134 =====

/* WARNING: Removing unreachable block (ram,0x800711a4) */
/* WARNING: Removing unreachable block (ram,0x800711a0) */
/* WARNING: Removing unreachable block (ram,0x8007119c) */
/* WARNING: Removing unreachable block (ram,0x80071198) */
/* WARNING: Removing unreachable block (ram,0x80071194) */
/* WARNING: Removing unreachable block (ram,0x80071190) */
/* WARNING: Removing unreachable block (ram,0x8007118c) */
/* WARNING: Removing unreachable block (ram,0x80071188) */
/* WARNING: Removing unreachable block (ram,0x80071184) */
/* WARNING: Removing unreachable block (ram,0x80071180) */
/* WARNING: Removing unreachable block (ram,0x8007117c) */
/* WARNING: Removing unreachable block (ram,0x80071178) */

undefined4 FUN_80071134(int param_1,float *param_2,uint param_3)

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
  undefined4 uVar12;
  int iVar13;
  float *pfVar14;
  
  if (*(int *)(param_1 + 0x70) == 0) {
    uVar12 = 0;
  }
  else {
    iVar13 = FUN_80031cf8(*(int *)(param_1 + 0x70),param_3);
    if (iVar13 == 0) {
      uVar12 = 0;
    }
    else {
      pfVar14 = *(float **)(iVar13 + 0x50);
      fVar6 = pfVar14[1];
      fVar1 = pfVar14[2];
      fVar7 = pfVar14[3];
      fVar2 = pfVar14[4];
      fVar8 = pfVar14[5];
      fVar3 = pfVar14[6];
      fVar9 = pfVar14[7];
      fVar4 = pfVar14[8];
      fVar10 = pfVar14[9];
      fVar5 = pfVar14[10];
      fVar11 = pfVar14[0xb];
      uVar12 = 1;
      *param_2 = *pfVar14;
      param_2[1] = fVar6;
      param_2[2] = fVar1;
      param_2[3] = fVar7;
      param_2[4] = fVar2;
      param_2[5] = fVar8;
      param_2[6] = fVar3;
      param_2[7] = fVar9;
      param_2[8] = fVar4;
      param_2[9] = fVar10;
      param_2[10] = fVar5;
      param_2[0xb] = fVar11;
    }
  }
  return uVar12;
}



// ===== 80071230 FUN_80071230 =====

void FUN_80071230(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined *puVar6;
  undefined4 uVar7;
  undefined4 *in_r6;
  undefined4 *in_r7;
  int in_r8;
  int in_r9;
  undefined *in_r10;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  float local_38;
  float local_34;
  float local_30;
  
  uVar4 = FUN_80255a04();
  FUN_80035b6c(0);
  FUN_80035ba0(0);
  iVar5 = 0;
  iVar9 = 0xb;
  do {
    *(undefined4 *)((int)&DAT_804863d8 + iVar5) = 0;
    *(undefined4 *)((int)&DAT_804863dc + iVar5) = 0;
    *(undefined4 *)((int)&DAT_804863e0 + iVar5) = 0;
    iVar5 = iVar5 + 0xc;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  DAT_80571140 = 0;
  uRam80571144 = 0x46;
  FUN_800577f0((undefined4 *)&DAT_80469958);
  FUN_80058b14(-0x7fb95e00);
  uVar8 = 0;
  do {
    FUN_80073544(uVar8);
    uVar8 = uVar8 + 1;
  } while (uVar8 < 0x21);
  FUN_8007ae84((undefined4 *)&DAT_8046acfc);
  FUN_8007ae84(&DAT_8046ad24);
  FUN_8007ae84(&DAT_8046ad74);
  FUN_8007ae84(&DAT_8046ad4c);
  FUN_8007ae84(&DAT_8046ad9c);
  FUN_8007ae84(&DAT_8046b7e4);
  FUN_8007ae84(&DAT_8046d874);
  FUN_8007ae84(&DAT_8046adc4);
  FUN_8007ae84(&DAT_8046adec);
  FUN_8007ae84((undefined4 *)&DAT_8046ae14);
  FUN_8007ae84((undefined4 *)&DAT_8046d89c);
  uVar8 = 0;
  iVar5 = 0;
  do {
    (**(code **)(*(int *)((int)&DAT_8046b810 + iVar5) + 0xc))((int)&DAT_8046b810 + iVar5);
    uVar8 = uVar8 + 1;
    iVar5 = iVar5 + 0x114;
  } while (uVar8 < 0x1e);
  FUN_800f4884();
  FUN_80076f60();
  DAT_805711b8 = 0;
  uVar10 = FUN_800bea2c((undefined4 *)&DAT_80472f48);
  uVar10 = FUN_8013e5ac(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)&DAT_8046ae40);
  uVar10 = FUN_80073578(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar10 = FUN_80090424(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        (int *)&DAT_80471ed0);
  FUN_800b7124(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar10 = FUN_8017bd64((undefined4 *)&DAT_80475e24);
  FUN_800776b4(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar10 = FUN_8008be84((undefined4 *)&DAT_8046d8c8);
  uVar10 = FUN_8008c0e0(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb92738,
                        uVar4,0,in_r6,in_r7,in_r8,in_r9,in_r10);
  FUN_8008c9f0(uVar10,param_2,-0x7fb92738);
  DAT_805706e8 = uVar4;
  DAT_8057115c = uVar4;
  iVar5 = FUN_8009218c(&DAT_80471ed0,uVar4);
  FUN_80090e5c(-0x7fb8e130,iVar5);
  FUN_80077ba0();
  FUN_8000443c(-0x7fb79ba4,0,0xab);
  uVar7 = 0xab;
  FUN_8000443c(-0x7fb79af8,0,0xab);
  uVar10 = FUN_800716f4();
  DAT_80571148 = 0;
  uRam8057114c = 6;
  if (DAT_805711a8 == 0) {
    uVar10 = FUN_80097798(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc2d608
                          ,0,uVar7,in_r6,in_r7,in_r8,in_r9,in_r10);
  }
  else {
    uRam80571144 = (uint)DAT_80492c5e;
  }
  FUN_80074640(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_805706e8);
  uVar3 = DAT_803369ac;
  uVar2 = DAT_803369a8;
  uVar1 = DAT_803369a4;
  uVar7 = DAT_803369a0;
  local_38 = FLOAT_80572728;
  local_34 = FLOAT_80572728;
  local_30 = FLOAT_8057272c;
  DAT_803d267c = FLOAT_80572728;
  DAT_803d2680 = FLOAT_80572728;
  DAT_803d2684 = FLOAT_8057272c;
  DAT_803d2688 = DAT_803369a0;
  DAT_803d268c = DAT_803369a4;
  DAT_803d2690 = DAT_803369a8;
  DAT_803d2694 = DAT_803369ac;
  DAT_803d2698 = 0;
  DAT_803d269c = FLOAT_80572728;
  DAT_803d26a0 = FLOAT_80572730;
  FUN_802343c8((double)FLOAT_80572734,&local_38,&local_38);
  DAT_803d270c = local_38;
  DAT_803d2710 = local_34;
  DAT_803d2714 = local_30;
  DAT_803d2718 = uVar7;
  DAT_803d271c = uVar1;
  DAT_803d2720 = uVar2;
  DAT_803d2724 = uVar3;
  DAT_803d2728 = FLOAT_80572738;
  DAT_803d26ac = local_38;
  DAT_803d26b0 = local_34;
  DAT_803d26b4 = local_30;
  DAT_803d26b8 = uVar7;
  DAT_803d26bc = uVar1;
  DAT_803d26c0 = uVar2;
  DAT_803d26c4 = uVar3;
  DAT_803d26c8 = 0;
  DAT_803d26cc = FLOAT_8057273c;
  DAT_803d26d0 = FLOAT_80572740;
  FUN_802343c8((double)FLOAT_80572734,&local_38,&local_38);
  DAT_803d2734 = local_38;
  DAT_803d2738 = local_34;
  DAT_803d273c = local_30;
  DAT_803d2740 = uVar7;
  DAT_803d2744 = uVar1;
  DAT_803d2748 = uVar2;
  DAT_803d274c = uVar3;
  DAT_803d2750 = FLOAT_80572744;
  DAT_805710ec = 1;
  FUN_8003d790(1);
  DAT_803d26a4 = 1;
  FUN_8003d7b0(DAT_803d2678,1);
  DAT_803d272c = 1;
  FUN_8003d7b0(DAT_803d2708,1);
  DAT_805710e8 = 1;
  FUN_8004e22c(1);
  if (DAT_80492b98 == '\x01') {
    FUN_800771d8(1);
  }
  else if (DAT_80492b98 == '\x02') {
    FUN_800771d8(2);
  }
  else {
    FUN_800771d8(0);
  }
  DAT_804865c8 = FLOAT_8057272c;
  DAT_804865cc = FLOAT_80572748;
  DAT_804865d0 = FLOAT_8057272c;
  puVar6 = FUN_8007d150(DAT_805706e8);
  if (*(int *)(puVar6 + 4) != 0) {
    FUN_80076fa8(0);
  }
  FUN_801e66d0((undefined4 *)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
  FUN_8020b270();
  FUN_80035b6c(1);
  if ((DAT_80492b98 == '\x03') || (DAT_80492b98 == '\x04')) {
    DAT_8057118c = DAT_8057118c & 0xfffffffe;
  }
  else {
    DAT_8057118c = DAT_8057118c | 1;
  }
  FUN_80035ba0(1);
  FUN_80255a50();
  return;
}



// ===== 800716f4 FUN_800716f4 =====

void FUN_800716f4(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  iVar1 = FUN_80255a04();
  uVar3 = 0;
  iVar2 = 0;
  do {
    if (uVar3 < 0x21) {
                    /* WARNING: Could not recover jumptable at 0x80071738. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)&PTR_LAB_803502d0 + iVar2))
                (*(code **)((int)&PTR_LAB_803502d0 + iVar2),0x80480000);
      return;
    }
    uVar3 = uVar3 + 1;
    iVar2 = iVar2 + 4;
  } while (uVar3 < 0x21);
  if (DAT_805711a4 == -1) {
    iVar1 = iVar1 * 0xc;
    local_30 = *(undefined4 *)(&DAT_803366a8 + iVar1);
    local_34 = *(undefined4 *)(&DAT_803366a4 + iVar1);
    local_38 = *(undefined4 *)(&DAT_803366a0 + iVar1);
    (**(code **)(*DAT_804863d8 + 0x48))(DAT_804863d8,0,&local_38,&DAT_804890c8);
  }
  else {
    local_28 = DAT_80492c64;
    local_2c = DAT_80492c60;
    local_24 = DAT_80492c68;
    (**(code **)(*DAT_804863d8 + 0x48))(DAT_804863d8,0,&local_2c,&DAT_804890c8);
  }
  DAT_804863d8[0x27] = DAT_804863d8[0x27] & 0xbfffffff;
  FUN_80255a50();
  return;
}



// ===== 80072a38 FUN_80072a38 =====

void FUN_80072a38(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return;
}



// ===== 80072ac4 FUN_80072ac4 =====

void FUN_80072ac4(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined8 uVar8;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  uVar8 = FUN_80255a04();
  iVar1 = (int)((ulonglong)uVar8 >> 0x20);
  puVar3 = (undefined4 *)uVar8;
  FUN_80072f78();
  if (iVar1 != 0x18) {
    iVar4 = 0;
    puVar6 = DAT_8046b7e4;
    do {
      if (puVar6 == (undefined4 *)0x0) goto LAB_80072b30;
      piVar5 = puVar6 + 2;
      puVar6 = (undefined4 *)*puVar6;
    } while (*(int *)(*piVar5 + 0xac) != 0x4e);
    iVar4 = 1;
LAB_80072b30:
    if (7U - (-iVar4 >> 0x1f) <= DAT_8046b7ec) goto LAB_80072d14;
  }
  uVar2 = FUN_8007dae8(iVar1);
  local_2c = *puVar3;
  local_28 = puVar3[1];
  local_24 = puVar3[2];
  local_38 = *param_3;
  local_34 = param_3[1];
  local_30 = param_3[2];
  if (((int *)(&DAT_804863d8)[iVar1])[0x98] != 0) {
    puVar3 = (undefined4 *)(**(code **)(*(int *)(&DAT_804863d8)[iVar1] + 0x28))();
    local_2c = *puVar3;
    piVar5 = (int *)(&DAT_804863d8)[iVar1];
    local_28 = puVar3[1];
    local_24 = puVar3[2];
    local_38 = piVar5[4];
    local_34 = piVar5[5];
    local_30 = piVar5[6];
    iVar7 = piVar5[0x2b];
    (**(code **)(*piVar5 + 0x18))(piVar5);
    iVar4 = FUN_8007dad4(iVar7);
    FUN_80057c10((int *)&DAT_80469958,*(int *)(iVar4 + 8),0);
    iVar4 = FUN_8007dad4(iVar7);
    FUN_80058f78(-0x7fb95e00,*(int *)(iVar4 + 0xc),0);
  }
  iVar4 = FUN_8007dad4(uVar2);
  FUN_80082760(*(int *)(iVar4 + 8));
  (**(code **)(*(int *)(&DAT_804863d8)[iVar1] + 0x48))
            ((int *)(&DAT_804863d8)[iVar1],uVar2,&local_2c,&local_38);
  puVar3 = FUN_8007b0f4(&DAT_8046b7e4,(&DAT_804863d8)[iVar1],(undefined4 *)0x0);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_8007b03c((int *)&DAT_8046b7e4,(&DAT_804863d8)[iVar1]);
  }
  uVar2 = FUN_800cf718(*(int *)((&DAT_804863d8)[iVar1] + 0x268));
  if (uVar2 == 0) {
    FUN_800cf688(*(int *)((&DAT_804863d8)[iVar1] + 0x268));
  }
  uVar2 = 0;
  *(uint *)((&DAT_804863d8)[iVar1] + 0x9c) = *(uint *)((&DAT_804863d8)[iVar1] + 0x9c) | 0x8000000;
  *(uint *)((&DAT_804863d8)[iVar1] + 0x9c) = *(uint *)((&DAT_804863d8)[iVar1] + 0x9c) | 0x20000000;
  do {
    (**(code **)(*(int *)(&DAT_804863d8)[iVar1] + 0x4c))();
    uVar2 = uVar2 + 1;
  } while (uVar2 < 10);
  (&DAT_804866fc)[iVar1 * 0xd] = 2;
LAB_80072d14:
  FUN_80255a50();
  return;
}



// ===== 80072d2c FUN_80072d2c =====

void FUN_80072d2c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 *param_11)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  bool bVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  double dVar14;
  undefined8 uVar15;
  
  uVar15 = FUN_802559fc();
  iVar4 = (int)((ulonglong)uVar15 >> 0x20);
  puVar8 = (undefined4 *)uVar15;
  iVar13 = iVar4 * 0x34;
  if ((&DAT_804866fc)[iVar4 * 0xd] == 0) {
    if (iVar4 != 0x18) {
      iVar9 = 0;
      puVar11 = DAT_8046b7e4;
      do {
        if (puVar11 == (undefined4 *)0x0) goto LAB_80072dc0;
        piVar10 = puVar11 + 2;
        puVar11 = (undefined4 *)*puVar11;
      } while (*(int *)(*piVar10 + 0xac) != 0x4e);
      iVar9 = 1;
LAB_80072dc0:
      if (7U - (-iVar9 >> 0x1f) <= DAT_8046b7ec) goto LAB_80072f60;
    }
    uVar5 = FUN_8007dae8(iVar4);
    piVar10 = (int *)(&DAT_804863d8)[iVar4];
    if (piVar10[0x98] != 0) {
      iVar12 = piVar10[0x2b];
      (**(code **)(*piVar10 + 0x18))(piVar10);
      iVar9 = FUN_8007dad4(iVar12);
      FUN_80057c10((int *)&DAT_80469958,*(int *)(iVar9 + 8),0);
      iVar9 = FUN_8007dad4(iVar12);
      FUN_80058f78(-0x7fb95e00,*(int *)(iVar9 + 0xc),0);
    }
    uVar1 = puVar8[1];
    *(undefined4 *)(&DAT_80486700 + iVar13) = *puVar8;
    uVar2 = puVar8[2];
    *(undefined4 *)(&DAT_80486704 + iVar13) = uVar1;
    uVar1 = *param_11;
    *(undefined4 *)(&DAT_80486708 + iVar13) = uVar2;
    fVar3 = (float)param_11[1];
    dVar14 = (double)fVar3;
    *(undefined4 *)(&DAT_8048670c + iVar13) = uVar1;
    uVar1 = param_11[2];
    *(float *)(&DAT_80486710 + iVar13) = fVar3;
    *(undefined4 *)(&DAT_80486714 + iVar13) = uVar1;
    iVar9 = FUN_8007dad4(uVar5);
    puVar6 = (ushort *)FUN_8007d13c(*(int *)(iVar9 + 8));
    iVar9 = FUN_800580a0(dVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (undefined4 *)&DAT_80469958,(uint)*puVar6,
                         (undefined4 *)(&DAT_804866e8 + iVar13),FUN_80073014,iVar4);
    if (iVar9 == 0) {
      (&DAT_804866fc)[iVar4 * 0xd] = 2;
    }
    else {
      (&DAT_804866fc)[iVar4 * 0xd] = 1;
      (&DAT_804866e4)[iVar4 * 0xd] = 1;
      iVar9 = FUN_8007dad4(uVar5);
      iVar9 = FUN_8007d13c(*(int *)(iVar9 + 8));
      bVar7 = FUN_800583c8(dVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           -0x7fb966a8,(uint)*(ushort *)(iVar9 + 2),
                           (undefined4 *)(&DAT_804866f8 + iVar13),FUN_80073090,iVar4);
      if (bVar7) {
        (&DAT_804866f4)[iVar4 * 0xd] = 1;
        iVar9 = FUN_8007dad4(uVar5);
        bVar7 = FUN_80058dec(dVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             -0x7fb95e00,*(int *)(iVar9 + 0xc),
                             (undefined4 *)(&DAT_804866f0 + iVar13),FUN_8007310c,iVar4);
        if (bVar7) {
          (&DAT_804866ec)[iVar4 * 0xd] = 1;
        }
      }
    }
  }
  else if ((&DAT_804866fc)[iVar4 * 0xd] == 2) {
    FUN_800a4490(iVar4);
  }
LAB_80072f60:
  FUN_80255a48();
  return;
}



// ===== 80072f78 FUN_80072f78 =====

void FUN_80072f78(void)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  
  do {
    puVar2 = &DAT_804866e4;
    bVar1 = false;
    iVar3 = 0xb;
    do {
      if (puVar2[6] == 1) {
        bVar1 = true;
        break;
      }
      if (puVar2[0x13] == 1) {
        bVar1 = true;
        break;
      }
      if (puVar2[0x20] == 1) {
        bVar1 = true;
        break;
      }
      puVar2 = puVar2 + 0x27;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    if (!bVar1) {
      return;
    }
    FUN_800731ec();
  } while( true );
}



// ===== 80073014 FUN_80073014 =====

void FUN_80073014(int param_1)

{
  uint uVar1;
  int iVar2;
  ushort *puVar3;
  
  uVar1 = FUN_8007dae8(param_1);
  iVar2 = FUN_8007dad4(uVar1);
  puVar3 = (ushort *)FUN_8007d13c(*(int *)(iVar2 + 8));
  FUN_80058158((int *)&DAT_80469958,*(int *)(&DAT_804866e8 + param_1 * 0x34),(uint)*puVar3);
  *(undefined4 *)(&DAT_804866e8 + param_1 * 0x34) = 0;
  (&DAT_804866e4)[param_1 * 0xd] = 2;
  return;
}



// ===== 80073090 FUN_80073090 =====

void FUN_80073090(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_8007dae8(param_1);
  iVar2 = FUN_8007dad4(uVar1);
  iVar2 = FUN_8007d13c(*(int *)(iVar2 + 8));
  FUN_80058468(-0x7fb966a8,*(int *)(&DAT_804866f8 + param_1 * 0x34),(uint)*(ushort *)(iVar2 + 2));
  *(undefined4 *)(&DAT_804866f8 + param_1 * 0x34) = 0;
  (&DAT_804866f4)[param_1 * 0xd] = 2;
  return;
}



// ===== 8007310c FUN_8007310c =====

void FUN_8007310c(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_8007dae8(param_1);
  iVar2 = FUN_8007dad4(uVar1);
  FUN_80058e84(-0x7fb95e00,*(int *)(&DAT_804866f0 + param_1 * 0x34),*(int *)(iVar2 + 0xc));
  *(undefined4 *)(&DAT_804866f0 + param_1 * 0x34) = 0;
  (&DAT_804866ec)[param_1 * 0xd] = 2;
  return;
}



// ===== 80073184 FUN_80073184 =====

uint FUN_80073184(int param_1)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros((&DAT_804866fc)[param_1 * 0xd] + -1);
  return uVar1 >> 5;
}



// ===== 800731a8 FUN_800731a8 =====

uint FUN_800731a8(int param_1)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros((&DAT_804866fc)[param_1 * 0xd]);
  return uVar1 >> 5;
}



// ===== 800731c8 FUN_800731c8 =====

uint FUN_800731c8(int param_1)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros((&DAT_804866fc)[param_1 * 0xd] + -2);
  return uVar1 >> 5;
}



// ===== 800731ec FUN_800731ec =====

void FUN_800731ec(void)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  
  uVar4 = 0;
  piVar5 = &DAT_804863d8;
  piVar6 = &DAT_804866e4;
  do {
    if ((((piVar6[6] == 1) && (*piVar6 == 2)) && (piVar6[2] == 2)) && (piVar6[4] == 2)) {
      piVar6[6] = 2;
      uVar1 = FUN_8007dae8(uVar4);
      iVar2 = FUN_8007dad4(uVar1);
      FUN_80082760(*(int *)(iVar2 + 8));
      (**(code **)(*(int *)*piVar5 + 0x48))((int *)*piVar5,uVar1,piVar6 + 7,piVar6 + 10);
      puVar3 = FUN_8007b0f4(&DAT_8046b7e4,*piVar5,(undefined4 *)0x0);
      if (puVar3 == (undefined4 *)0x0) {
        FUN_8007b03c(&DAT_8046b7e4,*piVar5);
      }
      uVar1 = FUN_800cf718(*(int *)(*piVar5 + 0x268));
      if (uVar1 == 0) {
        FUN_800cf688(*(int *)(*piVar5 + 0x268));
      }
      *(uint *)(*piVar5 + 0x9c) = *(uint *)(*piVar5 + 0x9c) | 0x8000000;
      *(uint *)(*piVar5 + 0x9c) = *(uint *)(*piVar5 + 0x9c) | 0x20000000;
      if ((uVar4 == 0x18) && (iVar2 = FUN_80074e90(0xb), iVar2 != 0)) {
        FUN_800651d4(*piVar5,DAT_80486404,0x7c,&DAT_804890c8);
        *(uint *)(*piVar5 + 0x9c) = *(uint *)(*piVar5 + 0x9c) | 0x20000000;
        *(uint *)(*piVar5 + 0x9c) = *(uint *)(*piVar5 + 0x9c) | 0x4000000;
      }
      FUN_800a4490(uVar4);
      uVar1 = 0;
      do {
        (**(code **)(*(int *)*piVar5 + 0x4c))();
        uVar1 = uVar1 + 1;
      } while (uVar1 < 10);
    }
    uVar4 = uVar4 + 1;
    piVar5 = piVar5 + 1;
    piVar6 = piVar6 + 0xd;
  } while (uVar4 < 0x21);
  return;
}



// ===== 80073390 FUN_80073390 =====

void FUN_80073390(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)((&DAT_804863d8)[param_1] + 0x260) != 0) {
    FUN_80074bc0((&DAT_804863d8)[param_1]);
    piVar1 = FUN_8007b0f4(&DAT_8046b7e4,(&DAT_804863d8)[param_1],(undefined4 *)0x0);
    if (piVar1 != (int *)0x0) {
      FUN_8007aff0(&DAT_8046b7e4,piVar1);
    }
    if (*(int *)((&DAT_804863d8)[param_1] + 0x268) != 0) {
      FUN_800cf790(*(int *)((&DAT_804863d8)[param_1] + 0x268));
    }
    iVar3 = ((int *)(&DAT_804863d8)[param_1])[0x2b];
    (**(code **)(*(int *)(&DAT_804863d8)[param_1] + 0x18))();
    iVar2 = FUN_8007dad4(iVar3);
    FUN_80057c10((int *)&DAT_80469958,*(int *)(iVar2 + 8),1);
    iVar2 = FUN_8007dad4(iVar3);
    FUN_80058f78(-0x7fb95e00,*(int *)(iVar2 + 0xc),1);
    FUN_80073544(param_1);
    if (param_1 == 0xb) {
      FUN_80073390(0x18);
    }
    FUN_80073544(param_1);
  }
  return;
}



// ===== 800734a0 FUN_800734a0 =====

void FUN_800734a0(int param_1)

{
  int iVar1;
  
  if (param_1 != 0xb7) {
    iVar1 = FUN_8007dad4(param_1);
    FUN_80057c10((int *)&DAT_80469958,*(int *)(iVar1 + 8),0);
    iVar1 = FUN_8007dad4(param_1);
    FUN_80058f78(-0x7fb95e00,*(int *)(iVar1 + 0xc),0);
    iVar1 = FUN_8007dad4(param_1);
    if (*(int *)(&DAT_8046a20c + *(int *)(iVar1 + 0xc) * 0x14) == 0) {
      iVar1 = FUN_8007dad4(param_1);
      FUN_80073544(*(int *)(iVar1 + 4));
    }
  }
  return;
}



// ===== 80073544 FUN_80073544 =====

void FUN_80073544(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 * 0x34;
  *(undefined4 *)(&DAT_804866f8 + iVar1) = 0;
  *(undefined4 *)(&DAT_804866f0 + iVar1) = 0;
  *(undefined4 *)(&DAT_804866e8 + iVar1) = 0;
  (&DAT_804866f4)[param_1 * 0xd] = 0;
  (&DAT_804866ec)[param_1 * 0xd] = 0;
  (&DAT_804866e4)[param_1 * 0xd] = 0;
  (&DAT_804866fc)[param_1 * 0xd] = 0;
  return;
}



// ===== 80073578 FUN_80073578 =====

void FUN_80073578(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  FUN_800beb1c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)&DAT_80472f48)
  ;
  return;
}



// ===== 80073584 FUN_80073584 =====

void FUN_80073584(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  FUN_80074e5c();
  FUN_80077bf0();
  FUN_8020b328();
  FUN_80076fa8(1);
  FUN_80090eac((int *)&DAT_80471ed0);
  FUN_80073c0c();
  FUN_8013e69c((int *)&DAT_8046ae40);
  thunk_FUN_8017bd64((undefined4 *)&DAT_80475e24);
  FUN_8008bec8((undefined4 *)&DAT_8046d8c8);
  FUN_800b82c0(-0x7fb79258);
  FUN_800736dc();
  FUN_80074984();
  FUN_8007ae84(&DAT_8046ad4c);
  FUN_8007ae84(&DAT_8046ad24);
  (**(code **)(*DAT_804863d8 + 0x18))();
  FUN_80073c94();
  puVar5 = DAT_8046d874;
  while (puVar5 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*puVar5;
    iVar2 = puVar5[2];
    FUN_8009569c(iVar2);
    FUN_80094f54(iVar2,1);
    puVar5 = puVar4;
  }
  FUN_80074ae0(1);
  FUN_800be948((int *)&DAT_80472f48);
  FUN_8013e788(-0x7fb951c0);
  piVar6 = (int *)&DAT_804863d8;
  uVar3 = 0;
  do {
    piVar1 = (int *)*piVar6;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    uVar3 = uVar3 + 1;
    *piVar6 = 0;
    piVar6 = piVar6 + 1;
  } while (uVar3 < 0x21);
  FUN_80058c5c((int *)&DAT_8046a200);
  FUN_80058c0c(-0x7fb95e00);
  FUN_80057a9c((int *)&DAT_80469958);
  FUN_8005792c((int *)&DAT_80469958);
  DAT_805706e8 = 0x40;
  return;
}



// ===== 800736dc FUN_800736dc =====

void FUN_800736dc(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int *piVar7;
  
  puVar5 = DAT_8046ad74;
  while (puVar5 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*puVar5;
    piVar7 = (int *)puVar5[2];
    (**(code **)(*piVar7 + 0x18))(piVar7);
    puVar5 = puVar4;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 8))(piVar7,1);
    }
  }
  FUN_8007ae84(&DAT_8046ad74);
  FUN_8007ae84(&DAT_8046ad9c);
  pcVar6 = &DAT_8048645c;
  uVar3 = 0;
  do {
    if (*pcVar6 != '\0') {
      uVar1 = FUN_800eb41c(uVar3);
      if (uVar1 == 0xffffffff) {
        uVar1 = uVar3;
      }
      FUN_800587cc((int *)&DAT_80469958,uVar1,1);
      iVar2 = FUN_8007dad4(uVar1);
      FUN_80058f78(-0x7fb95e00,*(int *)(iVar2 + 0xc),1);
      *pcVar6 = '\0';
    }
    uVar3 = uVar3 + 1;
    pcVar6 = pcVar6 + 1;
  } while (uVar3 < 0xab);
  DAT_80571140 = 0;
  FUN_800eb408();
  FUN_8000443c(-0x7fb79af8,0,0xab);
  return;
}



// ===== 80073808 FUN_80073808 =====

void FUN_80073808(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  byte *pbVar9;
  int *piVar10;
  undefined1 auStack_d8 [176];
  
  FUN_80074a90();
  FUN_80074c4c();
  if (param_1 != 0) {
    FUN_8000443c(-0x7fb79af8,0,0xab);
  }
  FUN_8000443c((int)auStack_d8,0,0xab);
  puVar7 = DAT_8046ad74;
  piVar10 = (int *)0x0;
  while (puVar7 != (undefined4 *)0x0) {
    puVar6 = (undefined4 *)*puVar7;
    piVar4 = (int *)puVar7[2];
    iVar3 = (**(code **)(*piVar4 + 0x140))(piVar4);
    puVar7 = puVar6;
    if (iVar3 == 0) {
      uVar5 = piVar4[0x52];
      if (-1 < (int)uVar5) {
        if ((-1 < (int)(uVar5 << 10 | uVar5 >> 0x16)) && (piVar4[0x27] < 0)) {
          *(undefined1 *)(piVar4 + 0x58b) = 0;
          FUN_80074de4(piVar4);
          iVar3 = piVar4[0x56];
          if (iVar3 != 0) {
            FUN_80095f78(iVar3);
            FUN_8009608c(iVar3);
          }
          if (param_1 != 0) {
            auStack_d8[piVar4[0x6f]] = 1;
          }
        }
      }
    }
    else {
      piVar10 = piVar4;
    }
  }
  FUN_80074a90();
  FUN_80074c4c();
  if (param_1 != 0) {
    pbVar8 = &DAT_8048645c;
    pbVar9 = &DAT_80486508;
    uVar5 = 0;
    do {
      bVar1 = false;
      if (((*pbVar8 & 1) != 0) && ((*pbVar8 & 0xe) == 0)) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar2 = FUN_800eb41c(uVar5);
        if (uVar2 == 0xffffffff) {
          uVar2 = uVar5;
        }
        FUN_800587cc((int *)&DAT_80469958,uVar2,1);
        iVar3 = FUN_8007dad4(uVar2);
        FUN_80058f78(-0x7fb95e00,*(int *)(iVar3 + 0xc),1);
        *pbVar9 = *pbVar8;
        *pbVar8 = 0;
      }
      uVar5 = uVar5 + 1;
      pbVar9 = pbVar9 + 1;
      pbVar8 = pbVar8 + 1;
    } while (uVar5 < 0xab);
  }
  if (piVar10 == (int *)0x0) {
    DAT_80571140 = 0;
  }
  return;
}



// ===== 800739d8 FUN_800739d8 =====

void FUN_800739d8(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = DAT_8046ad74;
  while (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    piVar2 = (int *)puVar4[2];
    iVar1 = (**(code **)(*piVar2 + 0x140))(piVar2);
    puVar4 = puVar3;
    if (((iVar1 == 0) && (-1 < piVar2[0x52])) && (piVar2[0x3b4] != 0xb)) {
      *(undefined1 *)(piVar2 + 0x58b) = 0;
      FUN_80074de4(piVar2);
      iVar1 = piVar2[0x56];
      if (iVar1 != 0) {
        FUN_80095f78(iVar1);
        FUN_8009608c(iVar1);
      }
    }
  }
  FUN_80074c4c();
  return;
}



// ===== 80073aa0 FUN_80073aa0 =====

void FUN_80073aa0(void)

{
  FUN_80073808(1);
  return;
}



// ===== 80073aa8 FUN_80073aa8 =====

void FUN_80073aa8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  puVar2 = DAT_8046ad74;
  do {
    if (puVar2 == (undefined4 *)0x0) {
      pbVar5 = &DAT_80486508;
      uVar3 = 0;
      pbVar4 = &DAT_8048645c;
      do {
        if ((*pbVar5 & 1) != 0) {
          param_1 = FUN_800eb44c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 uVar3,7);
          *pbVar4 = *pbVar4 | 1;
        }
        uVar3 = uVar3 + 1;
        pbVar4 = pbVar4 + 1;
        pbVar5 = pbVar5 + 1;
      } while (uVar3 < 0xab);
      FUN_8000443c(-0x7fb79af8,0,0xab);
      return;
    }
    piVar1 = puVar2 + 2;
    puVar2 = (undefined4 *)*puVar2;
  } while (-1 < *(int *)(*piVar1 + 0x148));
  return;
}



// ===== 80073b6c FUN_80073b6c =====

void FUN_80073b6c(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  
  uVar3 = 0;
  pbVar4 = &DAT_8048645c;
  do {
    if ((*pbVar4 & 1) != 0) {
      uVar1 = FUN_800eb41c(uVar3);
      if (uVar1 == 0xffffffff) {
        uVar1 = uVar3;
      }
      FUN_800587cc((int *)&DAT_80469958,uVar1,1);
      iVar2 = FUN_8007dad4(uVar1);
      FUN_80058f78(-0x7fb95e00,*(int *)(iVar2 + 0xc),1);
      *pbVar4 = 0;
    }
    uVar3 = uVar3 + 1;
    pbVar4 = pbVar4 + 1;
  } while (uVar3 < 0xab);
  return;
}



// ===== 80073c0c FUN_80073c0c =====

void FUN_80073c0c(void)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = DAT_8046adec;
  while (puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar3;
    piVar1 = (int *)puVar3[2];
    FUN_800cb5a8((int)(piVar1 + 0x20));
    (**(code **)(*piVar1 + 0x18))(piVar1);
    puVar3 = puVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
  }
  return;
}



// ===== 80073c94 FUN_80073c94 =====

void FUN_80073c94(void)

{
  int *piVar1;
  
  while (DAT_8046b7ec != 0) {
    piVar1 = *(int **)(DAT_8046b7e4 + 8);
    FUN_80073390(piVar1[0x97]);
    (**(code **)(*piVar1 + 0x18))(piVar1);
  }
  FUN_8007ae84(&DAT_8046b7e4);
  return;
}



// ===== 80073d0c FUN_80073d0c =====

void FUN_80073d0c(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined *puVar1;
  int iVar2;
  undefined4 extraout_r4;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined8 uVar8;
  
  puVar1 = FUN_8007d150(param_9);
  iVar6 = *(int *)(puVar1 + 0xc);
  puVar1 = FUN_8007d150(param_10);
  iVar3 = *(int *)(puVar1 + 0xc);
  FUN_8020e0e8();
  FUN_80077bf0();
  FUN_8020b328();
  uVar8 = FUN_80076fa8(0);
  FUN_80097480(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc2d608,extraout_r4
               ,param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_8017cb70((int *)&DAT_80475e24);
  FUN_800d847c();
  FUN_800d851c();
  if (DAT_80571140 != (int *)0x0) {
    (**(code **)(*DAT_80571140 + 0x18))();
  }
  FUN_80090d90(-0x7fb8e130);
  FUN_8006b570(DAT_804863d8);
  FUN_80073c94();
  thunk_FUN_800ceb04();
  FUN_80074e5c();
  FUN_80074984();
  puVar5 = DAT_8046ad24;
  while (puVar5 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*puVar5;
    FUN_8006ff00(puVar5[2]);
    puVar5 = puVar4;
  }
  FUN_80074a90();
  puVar1 = FUN_8007d150(param_9);
  countLeadingZeros(*(int *)(puVar1 + 4) + -1);
  FUN_800736dc();
  FUN_800f5dc8(param_9,param_10);
  while (DAT_8046d8a4 != 0) {
    iVar2 = FUN_8007b09c((int *)&DAT_8046d89c);
    FUN_8007aff0((int *)&DAT_8046d874,*(int **)(iVar2 + 0x108));
    FUN_8009569c(iVar2);
    FUN_80094f54(iVar2,1);
  }
  FUN_8007ae84((undefined4 *)&DAT_8046d89c);
  if ((iVar6 == 0) || (iVar6 != iVar3)) {
    DAT_8057119c = 0;
    puVar5 = DAT_8046d874;
    while (puVar5 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)*puVar5;
      iVar3 = puVar5[2];
      FUN_8009569c(iVar3);
      FUN_80094f54(iVar3,1);
      puVar5 = puVar4;
    }
    FUN_8007ae84(&DAT_8046d874);
    puVar5 = DAT_8046adec;
    while (puVar5 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)*puVar5;
      piVar7 = (int *)puVar5[2];
      (**(code **)(*piVar7 + 0x6c))(piVar7);
      (**(code **)(*piVar7 + 0x18))(piVar7);
      puVar5 = puVar4;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 8))(piVar7,1);
      }
    }
    FUN_8007ae84(&DAT_8046adec);
    thunk_FUN_8013e788(-0x7fb951c0);
  }
  else {
    puVar5 = DAT_8046d874;
    while (puVar5 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)*puVar5;
      iVar3 = puVar5[2];
      *(uint *)(iVar3 + 0xd4) = *(uint *)(iVar3 + 0xd4) & 0x7fffffff;
      thunk_FUN_8009561c(iVar3);
      puVar5 = puVar4;
    }
    puVar5 = DAT_8046adec;
    while (puVar5 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)*puVar5;
      piVar7 = (int *)puVar5[2];
      piVar7[0x1d] = piVar7[0x1d] & 0x7fffffff;
      (**(code **)(*piVar7 + 0x88))(piVar7,0);
      (**(code **)(*piVar7 + 0x6c))(piVar7);
      puVar5 = puVar4;
    }
  }
  FUN_80074ae0(0);
  FUN_8007ae84((undefined4 *)&DAT_8046ae14);
  FUN_8007ae84(&DAT_8046ad4c);
  FUN_8007ae84(&DAT_8046ad24);
  FUN_8007ae84(&DAT_8046ad9c);
  FUN_8007ae84(&DAT_8046ad74);
  FUN_8007ae84(&DAT_8046b7e4);
  return;
}



// ===== 80073fe4 FUN_80073fe4 =====

/* WARNING: Removing unreachable block (ram,0x80074130) */
/* WARNING: Removing unreachable block (ram,0x80074154) */
/* WARNING: Removing unreachable block (ram,0x800741cc) */
/* WARNING: Removing unreachable block (ram,0x800741f0) */

void FUN_80073fe4(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  undefined *puVar7;
  int *piVar8;
  uint uVar9;
  double dVar10;
  undefined8 extraout_f1;
  double dVar11;
  undefined8 uVar12;
  float local_98;
  int local_94;
  int local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  float local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  uVar12 = FUN_80255a08();
  uVar4 = (uint)((ulonglong)uVar12 >> 0x20);
  uVar9 = (uint)uVar12;
  iVar3 = param_11;
  FUN_80035ba0(0);
  FUN_8010b3f8(-0x7fb46260);
  FUN_80043a3c(0);
  uVar12 = FUN_8006d804((int)DAT_804863d8);
  uVar12 = FUN_80073d0c(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar4,
                        DAT_805706e8,iVar3,param_12,param_13,param_14,param_15,param_16);
  dVar10 = (double)FUN_8008c0e0(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                -0x7fb92738,uVar4,uVar9,param_12,param_13,param_14,param_15,param_16
                               );
  iVar3 = DAT_805706e8;
  local_24 = FLOAT_8057272c;
  local_28 = FLOAT_8057272c;
  local_2c = FLOAT_8057272c;
  DAT_805706e8 = uVar4;
  pfVar5 = (float *)FUN_80088bc4((int)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150),iVar3,uVar9);
  if (param_11 == 0) {
    if (pfVar5 == (float *)0x0) {
      local_54 = FLOAT_8057272c;
      local_58 = FLOAT_8057272c;
      local_5c = FLOAT_8057272c;
      iVar3 = FUN_8008ca14(-0x7fb92738,&local_5c);
      if (iVar3 != 0) {
        param_2 = (double)local_5c;
        dVar10 = (double)local_58;
        local_2c = local_5c;
        local_28 = local_58;
        local_24 = local_54;
      }
    }
    else {
      local_2c = pfVar5[1];
      local_24 = pfVar5[2];
      param_2 = (double)local_24;
      dVar10 = (double)FUN_80089fc8((double)local_2c,param_2,&DAT_8046d8c8 + DAT_80471a18 * 0x4150,0
                                    ,0);
      local_28 = (float)((double)FLOAT_8057274c + dVar10);
      dVar10 = (double)(**(code **)(*DAT_804863d8 + 0x24))((double)*pfVar5);
    }
  }
  else if ((((uVar4 == 0) || (uVar4 == 0x18)) || (uVar4 == 0x24)) ||
          ((uVar4 == 0x28 || (uVar4 == 0x2e)))) {
    iVar3 = uVar9 * 0xc;
    local_2c = *(float *)(&DAT_803366a0 + iVar3);
    param_2 = (double)local_2c;
    local_28 = *(float *)(&DAT_803366a4 + iVar3);
    dVar10 = (double)local_28;
    local_24 = *(float *)(&DAT_803366a8 + iVar3);
  }
  else if (pfVar5 == (float *)0x0) {
    local_30 = FLOAT_8057272c;
    local_34 = FLOAT_8057272c;
    local_38 = FLOAT_8057272c;
    iVar3 = FUN_8008ca14(-0x7fb92738,&local_38);
    if (iVar3 != 0) {
      param_2 = (double)local_38;
      dVar10 = (double)local_34;
      local_2c = local_38;
      local_28 = local_34;
      local_24 = local_30;
    }
  }
  else {
    local_2c = pfVar5[1];
    local_24 = pfVar5[2];
    param_2 = (double)local_24;
    dVar10 = (double)FUN_80089fc8((double)local_2c,param_2,&DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0
                                 );
    local_28 = (float)((double)FLOAT_8057274c + dVar10);
    dVar10 = (double)(**(code **)(*DAT_804863d8 + 0x24))((double)*pfVar5);
  }
  FUN_80074640(dVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_805706e8);
  FUN_8008c0b0();
  iVar3 = FUN_8009218c(&DAT_80471ed0,DAT_805706e8);
  FUN_80090e5c(-0x7fb8e130,iVar3);
  pfVar6 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
  piVar1 = DAT_804863d8;
  local_68 = *pfVar6;
  local_64 = pfVar6[1];
  local_60 = pfVar6[2];
  DAT_804863d8[0x21] = (int)local_2c;
  piVar1[0x22] = (int)local_28;
  piVar1[0x23] = (int)local_24;
  piVar1[1] = (int)local_2c;
  piVar1[2] = (int)local_28;
  piVar1[3] = (int)local_24;
  (**(code **)(*DAT_804863d8 + 0x10))();
  FUN_802343a4(&local_68,&local_2c,&local_68);
  FUN_800bf1d4((double)FLOAT_8057272c,DAT_804863d8,1,1);
  if (DAT_805710e0 != 0) {
    DAT_805710e4 = DAT_805710e0;
  }
  DAT_805710e0 = 0;
  puVar7 = FUN_8007d150(DAT_805706e8);
  if (*(int *)(puVar7 + 4) == 0) {
    FUN_800564f8((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0),0);
  }
  else {
    puVar7 = FUN_8007d150(DAT_805706e8);
    if (*(int *)(puVar7 + 4) == 1) {
      FUN_800564f8((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0),2);
    }
    else {
      FUN_800564f8((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0),3);
    }
  }
  uVar2 = DAT_805706d8;
  iVar3 = DAT_805710e0 * 0x6d0;
  DAT_805706d8 = 0;
  puVar7 = &DAT_803d18c8 + iVar3;
  local_74 = *(undefined4 *)(&DAT_803d19fc + iVar3);
  local_6c = *(undefined4 *)(&DAT_803d1a04 + iVar3);
  local_80 = *(undefined4 *)(&DAT_803d1a08 + iVar3);
  local_70 = *(float *)(&DAT_803d1a00 + iVar3) - local_64;
  dVar11 = (double)local_70;
  local_78 = *(undefined4 *)(&DAT_803d1a10 + iVar3);
  *(undefined4 *)(&DAT_803d19fc + iVar3) = local_74;
  *(float *)(&DAT_803d1a00 + iVar3) = local_70;
  local_7c = *(float *)(&DAT_803d1a0c + iVar3) - local_64;
  dVar10 = (double)local_7c;
  *(undefined4 *)(&DAT_803d1a04 + iVar3) = local_6c;
  *(undefined4 *)(&DAT_803d1a08 + iVar3) = local_80;
  *(float *)(&DAT_803d1a0c + iVar3) = local_7c;
  *(undefined4 *)(&DAT_803d1a10 + iVar3) = local_78;
  FUN_80053ff4();
  DAT_805706d8 = uVar2;
  if ((int *)DAT_804863d8[0x292] != (int *)0x0) {
    FUN_800d626c((int *)DAT_804863d8[0x292]);
    FUN_800cf688(*(int *)(DAT_804863d8[0x292] + 0xa4));
    *(undefined4 *)(*(int *)(DAT_804863d8[0x292] + 0xa4) + 0xc) = 0;
  }
  piVar1 = DAT_804863d8;
  pfVar6 = (float *)(**(code **)(*DAT_804863d8 + 0x28))(DAT_804863d8);
  local_8c = *pfVar6;
  local_88 = pfVar6[1];
  local_84 = pfVar6[2];
  local_98 = (float)piVar1[0x1e];
  local_94 = piVar1[0x1f];
  local_90 = piVar1[0x20];
  FUN_802343c8((double)FLOAT_80572750,&local_98,&local_98);
  pfVar6 = &local_8c;
  uVar12 = FUN_80234380(pfVar6,&local_98,pfVar6);
  piVar8 = (int *)FUN_80075094(uVar12,dVar10,dVar11,param_4,param_5,param_6,param_7,param_8);
  uVar12 = extraout_f1;
  if (piVar8 != (int *)0x0) {
    if (DAT_804863d8[0xa5] == 0x19) {
      iVar3 = FUN_80031be0(piVar8[0x1c],s_RIDE_POSITION_803369b0);
      pfVar6 = (float *)&DAT_804890c8;
      FUN_800c5518(DAT_804863d8,(uint)*(ushort *)(*(int *)(iVar3 + 0x3c) + 0x5e),&DAT_804890c8);
    }
    if (pfVar5 == (float *)0x0) {
      (**(code **)(*piVar1 + 0x2c))(piVar1);
      uVar12 = (**(code **)(*piVar8 + 0x24))(piVar8);
    }
    else {
      uVar12 = (**(code **)(*piVar8 + 0x24))((double)*pfVar5,piVar8);
    }
  }
  FUN_80074fd4(uVar12,dVar10,dVar11,param_4,param_5,param_6,param_7,param_8,DAT_805706e8,uVar9,
               pfVar6,puVar7,param_13,param_14,param_15,param_16);
  puVar7 = FUN_8007d150(DAT_805706e8);
  if ((*(int *)(puVar7 + 4) == 0) || (DAT_805706e8 == 0x3f)) {
    FUN_80077020();
  }
  FUN_801e66d0((undefined4 *)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
  FUN_800510b0();
  FUN_80035ba0(1);
  FUN_80255a54();
  return;
}



// ===== 80074640 FUN_80074640 =====

undefined4
FUN_80074640(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            )

{
  uint uVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  
  FUN_8010a90c(-0x7fb46260);
  FUN_8010a6ec(-0x7fb46260);
  FUN_8008c408(-0x7fb92738);
  FUN_8008b6b4((int *)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
  uVar8 = FUN_8008b708((int)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
  FUN_800f4a7c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar1 = FUN_8007dae8(0);
  FUN_8007dd4c(uVar1);
  piVar6 = DAT_804863d8;
  iVar7 = DAT_804863d8[0x223];
  iVar5 = DAT_804863d8[0x298];
  uVar1 = FUN_8007dae8(0);
  uVar8 = (**(code **)(*piVar6 + 0x8c))(piVar6,uVar1,1);
  DAT_804863d8[0x223] = iVar7;
  DAT_804863d8[0x298] = iVar5;
  puVar4 = DAT_8046d874;
  while (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    iVar5 = puVar4[2];
    puVar4 = puVar3;
    if (param_9 == *(byte *)(iVar5 + 4)) {
      *(uint *)(iVar5 + 0xd4) = *(uint *)(iVar5 + 0xd4) | 0x80000000;
      if (*(int **)(iVar5 + 0x10c) != (int *)0x0) {
        uVar8 = FUN_8014ed14(*(int **)(iVar5 + 0x10c));
      }
    }
  }
  puVar4 = DAT_8046adec;
  while (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    piVar6 = (int *)puVar4[2];
    puVar4 = puVar3;
    if (param_9 == piVar6[0x1f]) {
      piVar6[0x1d] = piVar6[0x1d] | 0x80000000;
      (**(code **)(*piVar6 + 0x88))(piVar6,1);
      (**(code **)(*piVar6 + 0x54))(piVar6);
      iVar5 = (**(code **)(*piVar6 + 0x84))(piVar6);
      uVar8 = extraout_f1;
      if ((iVar5 != 0) &&
         (iVar5 = (**(code **)(*piVar6 + 0x74))(piVar6), uVar8 = extraout_f1_00, iVar5 != 0)) {
        *(undefined4 *)(iVar5 + 0x18) = 1;
        FUN_800cb55c(iVar5);
      }
    }
  }
  if (((param_9 == 7) || (param_9 == 4)) || (param_9 == 8)) {
    uVar8 = FUN_801b10dc(0);
  }
  FUN_8017c304(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar8 = FUN_800cec60();
  puVar4 = *(undefined4 **)(&DAT_8046d8d0 + DAT_80471a18 * 0x4150);
  while (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    piVar6 = puVar4 + 2;
    puVar4 = puVar3;
    if ((*(uint *)(*piVar6 + 0x90) & 0x200000) != 0) {
      uVar8 = FUN_8019dec0();
    }
  }
  uVar8 = FUN_80054098(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_8010b398(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb46260,param_9);
  thunk_FUN_800b5d90();
  puVar2 = FUN_8007d150(param_9);
  DAT_80571170 = (uint)(*(int *)(puVar2 + 8) == 0);
  DAT_805711a0 = 0;
  return 1;
}



// ===== 800748d4 FUN_800748d4 =====

void FUN_800748d4(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0x48) == 0) {
    return;
  }
  puVar2 = DAT_8046ad4c;
  do {
    if (puVar2 == (undefined4 *)0x0) {
      FUN_8007b03c((int *)&DAT_8046ad4c,param_1);
      return;
    }
    piVar1 = puVar2 + 2;
    puVar2 = (undefined4 *)*puVar2;
  } while (param_1 != *piVar1);
  return;
}



// ===== 8007491c FUN_8007491c =====

int * FUN_8007491c(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = &DAT_8046b810;
  iVar2 = 0x1e;
  do {
    if (piVar1[0x12] == 0) {
      (**(code **)(*piVar1 + 0xc))(piVar1);
      return piVar1;
    }
    piVar1 = piVar1 + 0x45;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return (int *)0x0;
}



// ===== 80074984 FUN_80074984 =====

void FUN_80074984(void)

{
  uint uVar1;
  int *piVar2;
  
  piVar2 = &DAT_8046b810;
  uVar1 = 0;
  do {
    if (piVar2[0x12] != 0) {
      FUN_80070068((int)piVar2);
    }
    (**(code **)(*piVar2 + 0xc))(piVar2);
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 0x45;
  } while (uVar1 < 0x1e);
  FUN_80177428();
  return;
}



// ===== 800749f8 FUN_800749f8 =====

void FUN_800749f8(void)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  
  piVar3 = &DAT_8046b810;
  uVar2 = 0;
  do {
    if ((piVar3[0x12] != 0) &&
       (puVar1 = FUN_8007b0f4(&DAT_8046ad4c,(int)piVar3,(undefined4 *)0x0),
       puVar1 == (undefined4 *)0x0)) {
      FUN_80070068((int)piVar3);
      (**(code **)(*piVar3 + 0x10))(piVar3);
    }
    uVar2 = uVar2 + 1;
    piVar3 = piVar3 + 0x45;
  } while (uVar2 < 0x1e);
  FUN_80177428();
  return;
}



// ===== 80074a90 FUN_80074a90 =====

void FUN_80074a90(void)

{
  int iVar1;
  
  while (DAT_8046ad54 != 0) {
    iVar1 = FUN_8007b09c(&DAT_8046ad4c);
    FUN_80070068(iVar1);
  }
  return;
}



// ===== 80074ae0 FUN_80074ae0 =====

void FUN_80074ae0(int param_1)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = DAT_8046adc4;
  while (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    piVar2 = (int *)puVar4[2];
    bVar1 = false;
    if (piVar2[0x22] == 0) {
      bVar1 = true;
    }
    else if ((param_1 != 0) && (piVar2[0x22] == 1)) {
      bVar1 = true;
    }
    puVar4 = puVar3;
    if (((bVar1) && (((piVar2[0x21] != 0 || (param_1 != 0)) || (piVar2[0x26] != 0)))) &&
       ((**(code **)(*piVar2 + 0x18))(piVar2), piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 8))(piVar2,1);
    }
  }
  return;
}



// ===== 80074bc0 FUN_80074bc0 =====

void FUN_80074bc0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = DAT_8046adc4;
  while (puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar3;
    piVar1 = (int *)puVar3[2];
    puVar3 = puVar2;
    if ((piVar1[0x21] == 0) && (piVar1[0x27] == param_1)) {
      FUN_800d6150((int)piVar1);
      (**(code **)(*piVar1 + 0x18))(piVar1);
    }
  }
  return;
}



// ===== 80074c4c FUN_80074c4c =====

void FUN_80074c4c(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while (DAT_8046ada4 != 0) {
    piVar2 = (int *)FUN_8007b09c(&DAT_8046ad9c);
    FUN_8007aff0(&DAT_8046ad74,(int *)piVar2[0x57]);
    if (piVar2[0x56] != 0) {
      FUN_8007aff0((int *)(piVar2[0x56] + 0xd8),(int *)piVar2[0x58]);
    }
    puVar4 = DAT_8046ad24;
    while (puVar4 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)*puVar4;
      piVar1 = puVar4 + 2;
      puVar4 = puVar3;
      if (*(int **)(*piVar1 + 0x2c) == piVar2) {
        *(undefined4 *)(*piVar1 + 0x2c) = 0;
      }
    }
    (**(code **)(*piVar2 + 0x18))(piVar2);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))(piVar2,1);
    }
  }
  return;
}



// ===== 80074d38 FUN_80074d38 =====

void FUN_80074d38(void)

{
  int *piVar1;
  
  while (DAT_8046ae1c != 0) {
    piVar1 = (int *)FUN_8007b09c((int *)&DAT_8046ae14);
    FUN_8007aff0(&DAT_8046adec,(int *)piVar1[0x3f]);
    FUN_800cb5a8((int)(piVar1 + 0x20));
    (**(code **)(*piVar1 + 0x18))(piVar1);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
  }
  return;
}



// ===== 80074de4 FUN_80074de4 =====

void FUN_80074de4(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_8046ad9c;
  do {
    if (puVar2 == (undefined4 *)0x0) {
      (**(code **)(*param_1 + 0x68))(param_1,0);
      FUN_8007b03c((int *)&DAT_8046ad9c,param_1);
      return;
    }
    piVar1 = puVar2 + 2;
    puVar2 = (undefined4 *)*puVar2;
  } while (param_1 != (int *)*piVar1);
  return;
}



// ===== 80074e5c FUN_80074e5c =====

void FUN_80074e5c(void)

{
  FUN_80074a90();
  FUN_80074c4c();
  FUN_80074d38();
  FUN_8017d1a0(-0x7fb8a1dc);
  return;
}



// ===== 80074e90 FUN_80074e90 =====

undefined4 FUN_80074e90(int param_1)

{
  if ((&DAT_804863d8)[param_1] == 0) {
    return 0;
  }
  return *(undefined4 *)((&DAT_804863d8)[param_1] + 0x260);
}



// ===== 80074eb8 FUN_80074eb8 =====

void FUN_80074eb8(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  puVar2 = DAT_8046b7e4;
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) break;
    puVar1 = (undefined4 *)*puVar2;
    piVar3 = (int *)puVar2[2];
    puVar2 = puVar1;
    if (piVar3[0x27] < 0) {
      (**(code **)(*piVar3 + 0x54))((double)FLOAT_8057272c,piVar3,piVar3[0x40],1,1);
      (**(code **)(*piVar3 + 0xc))(piVar3);
      (**(code **)(*piVar3 + 0x10))(piVar3);
    }
  }
  puVar2 = DAT_8046ad74;
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) break;
    puVar1 = (undefined4 *)*puVar2;
    piVar3 = (int *)puVar2[2];
    puVar2 = puVar1;
    if (piVar3[0x27] < 0) {
      (**(code **)(*piVar3 + 0x54))((double)FLOAT_8057272c,piVar3,piVar3[0x40],1,1);
      (**(code **)(*piVar3 + 0xc))(piVar3);
      (**(code **)(*piVar3 + 0x10))(piVar3);
    }
  }
  return;
}



// ===== 80074fd4 FUN_80074fd4 =====

void FUN_80074fd4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,uint param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  
  FUN_80097234(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc2d608,param_9,
               param_10,param_12,param_13,param_14,param_15,param_16);
  (**(code **)(*DAT_804863d8 + 0x54))((double)FLOAT_8057272c,DAT_804863d8,DAT_804863d8[0x40],1,1);
  uVar1 = DAT_804863d8[0x27];
  DAT_804863d8[0x27] = uVar1 | 0x40000000;
  (**(code **)(*DAT_804863d8 + 0xc))();
  (**(code **)(*DAT_804863d8 + 0x10))();
  DAT_804863d8[0x27] =
       ((int)(uVar1 << 1 | uVar1 >> 0x1f) >> 0x1f & 1U) << 0x1e | DAT_804863d8[0x27] & 0xbfffffffU;
  FUN_80074eb8();
  return;
}



// ===== 80075094 FUN_80075094 =====

void FUN_80075094(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  undefined *puVar4;
  wchar_t *pwVar5;
  int *piVar6;
  char cVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined8 extraout_f1;
  double dVar10;
  undefined8 uVar11;
  double dVar12;
  double dVar13;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  uint local_28;
  undefined1 local_24;
  undefined1 local_23;
  
  pfVar3 = (float *)FUN_80255a08();
  uVar1 = uRam80571144;
  DAT_80486da8 = DAT_80486da8 & 0xfffffffd;
  if ((uRam80571144 == 0xffffffff) || (uRam80571144 < 0x46)) {
    uVar11 = extraout_f1;
    puVar4 = FUN_8007d150(*(undefined4 *)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
    if (puVar4 == (undefined *)0x0) {
      iVar2 = 3;
    }
    else {
      iVar2 = *(int *)(puVar4 + 4);
    }
    if (iVar2 == 1) {
      if ((uVar1 == 0xffffffff) && (DAT_805706e8 == 9)) {
        uRam80571144 = 0x46;
      }
    }
    else {
      if (uVar1 == 0xffffffff) {
        puVar4 = FUN_8007d150(*(undefined4 *)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
        if (puVar4 == (undefined *)0x0) {
          iVar2 = 3;
        }
        else {
          iVar2 = *(int *)(puVar4 + 4);
        }
        if (iVar2 == 2) {
          pwVar5 = FUN_801412f8(0xb,0x18,(int *)0x0);
          puVar4 = FUN_80052c3c();
          FUN_800ce3e4(DAT_803d2a48,(ushort *)(puVar4 + 0x90),(ushort *)pwVar5,0x400);
          FUN_80052ea0((int)(puVar4 + 0x90),2,0xffffffff,0,0x80,0,3);
          uRam80571144 = 0x46;
          goto LAB_80075410;
        }
        if (DAT_8049912e == '\x1e') {
          uVar9 = 0x60;
        }
        else {
          if (DAT_8049912e != '\x1f') goto LAB_80075410;
          uVar9 = 0x61;
        }
      }
      else {
        uVar9 = FUN_800c8794(-0x7fb63b00,uVar1);
      }
      uVar8 = 0;
      if (uVar1 != 0xffffffff) {
        uVar8 = FUN_800c8888(-0x7fb63b00,uVar1);
      }
      FUN_800eb44c(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar9,0xf);
      local_2c = FLOAT_8057272c;
      dVar13 = (double)FLOAT_8057272c;
      local_38 = *pfVar3;
      dVar12 = (double)local_38;
      local_34 = pfVar3[1];
      local_30 = pfVar3[2];
      (&DAT_8048645c)[uVar9] = (&DAT_8048645c)[uVar9] | 2;
      local_24 = 0;
      local_23 = 0;
      local_28 = uVar1;
      piVar6 = FUN_800eb4f0(uVar9,uVar1,&local_38,0);
      dVar10 = FUN_800b42e4((int)piVar6,(float *)(piVar6 + 0x33d));
      local_34 = (float)dVar10;
      (**(code **)(*piVar6 + 0x1c))(piVar6,&local_38);
      if (piVar6 == (int *)0x0) {
        DAT_80571140 = (int *)0x0;
      }
      else {
        DAT_80571140 = piVar6;
      }
      uRam80571144 = uVar1;
      FUN_8007b03c(&DAT_8046ad74,piVar6);
      piVar6[0x57] = DAT_8046ad78;
      (**(code **)(*piVar6 + 0x144))(piVar6,1);
      if (uVar1 != 0xffffffff) {
        FUN_800c834c(-0x7fb63b00,uVar1);
        iVar2 = FUN_800c87f4(-0x7fb63b00,uVar1);
        FUN_800b24e8(piVar6,iVar2);
        FUN_800b2e68((int)piVar6);
        iVar2 = FUN_80207f10();
        uVar11 = FUN_80207f18(iVar2,uVar1);
        FUN_800b0cf4((int)piVar6,iVar2);
        DAT_80486da8 = DAT_80486da8 | 2;
        FUN_800bb2b4(uVar11,dVar12,dVar13,param_4,param_5,param_6,param_7,param_8,-0x7fb79258);
        (**(code **)(*piVar6 + 0xd4))(piVar6,uVar8);
        if (((uVar9 == 0) || (uVar9 == 1)) &&
           (cVar7 = FUN_800c8c58(-0x7fb63b00,uVar1), cVar7 != '\0')) {
          FUN_8014fd24(piVar6,0,0);
        }
      }
    }
  }
LAB_80075410:
  FUN_80255a54();
  return;
}



// ===== 80075450 FUN_80075450 =====

void FUN_80075450(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  
LAB_80075478:
  do {
    if (DAT_8046adcc < 0x33) {
      FUN_8007b03c((int *)&DAT_8046adc4,param_1);
      return;
    }
    puVar2 = DAT_8046adc4;
    do {
      if (puVar2 == (undefined4 *)0x0) goto LAB_80075478;
      puVar1 = (undefined4 *)*puVar2;
      piVar3 = (int *)puVar2[2];
      puVar2 = puVar1;
    } while ((piVar3[0x21] != 0) || (piVar3[0x26] == 0));
    (**(code **)(*piVar3 + 0x18))(piVar3);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(piVar3,1);
    }
  } while( true );
}



// ===== 80075520 FUN_80075520 =====

void FUN_80075520(void)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  double dVar11;
  
  FUN_80255a0c();
  if (DAT_80571148 != 0) {
    FUN_80076d88();
  }
  FUN_80076fa8(1);
  DAT_80492c58 = 0;
  FUN_80076994();
  FUN_80081160();
  FUN_80075908();
  FUN_80090f6c();
  FUN_80075810();
  dVar11 = FUN_80040a00();
  iVar4 = FUN_802558e4((double)(float)((double)FLOAT_80572754 * dVar11));
  uVar6 = iVar4 + 0x1e;
  if (uVar6 < 0x3c) {
    uVar8 = 8;
  }
  else {
    uVar8 = 7;
  }
  dVar11 = FUN_80040a00();
  cVar1 = (char)(int)((double)(float)((double)CONCAT44(0x43300000,uVar8) - DOUBLE_80572760) * dVar11
                     ) + '\x06';
  dVar11 = FUN_80040a00();
  DAT_8049282a = cVar1 + (char)(uVar6 / 0x3c);
  DAT_80492829 = (char)(int)((double)(FLOAT_80572758 -
                                     (float)((double)CONCAT44(0x43300000,uVar6 % 0x3c) -
                                            DOUBLE_80572760)) * dVar11);
  cVar2 = (char)uVar6;
  if (0x3b < uVar6) {
    cVar2 = cVar2 + (char)(uVar6 / 0x3c) * -0x3c;
  }
  DAT_8049282b = DAT_80492829 + cVar2;
  uVar9 = 0;
  uVar6 = 0;
  iVar4 = 0;
  iVar10 = 0x11;
  do {
    if ((uVar6 == 0) || (0xd < uVar6)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if (bVar3) {
      uVar9 = uVar9 + *(ushort *)((int)&DAT_8049b000 + iVar4);
    }
    if ((uVar6 == 0xffffffff) || (0xd < uVar6 + 1)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if (bVar3) {
      uVar9 = uVar9 + *(ushort *)((int)&DAT_8049b038 + iVar4);
    }
    uVar6 = uVar6 + 2;
    iVar4 = iVar4 + 0x70;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  DAT_80492828 = cVar1;
  uVar6 = FUN_80040b64();
  if (uVar6 % 0x12d < uVar9) {
    uVar6 = 0;
    iVar4 = 0;
    do {
      if ((uVar6 == 0) || (0xd < uVar6)) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      if (bVar3) {
        uVar7 = (uint)*(ushort *)((int)&DAT_8049b000 + iVar4);
        uVar5 = FUN_80040b64();
        if (uVar5 - (uVar5 / (uVar9 + 1)) * (uVar9 + 1) < uVar7) {
          DAT_8049b738 = uVar6;
          thunk_FUN_80163174(-0x7fb448a8);
          FUN_80163818(-0x7fb448a8,uVar6);
          FUN_8010a6e0(-0x7fb46260);
          break;
        }
        if (uVar9 < uVar7) {
          uVar9 = 0;
        }
        else {
          uVar9 = uVar9 - uVar7;
        }
      }
      uVar6 = uVar6 + 1;
      iVar4 = iVar4 + 0x38;
    } while (uVar6 < 0x22);
  }
  FUN_800c4f20(DAT_804863d8);
  uRam80571144 = 0x46;
  FUN_80075a7c();
  FUN_8017d28c(&DAT_80475e24);
  FUN_80255a58();
  return;
}



// ===== 80075810 FUN_80075810 =====

void FUN_80075810(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if ((char)(DAT_80492823 + DAT_80492822 * '\x06') == '\0') {
    DAT_80492bc4 = 0;
    DAT_80492bcc = 0;
    DAT_80492bd4 = 0;
    DAT_80492bdc = 0;
    DAT_80492be4 = 0;
    DAT_80492bec = 0;
    DAT_80492bf4 = 0;
    DAT_80492bfc = 0;
  }
  else {
    uVar4 = 0;
    iVar3 = 0;
    do {
      bVar1 = (&DAT_80492bc4)[iVar3];
      if (bVar1 < 9) {
        uVar2 = FUN_80040b64();
        if (uVar2 % 0x15 < 10 - bVar1) {
          if ((DAT_80492c58 & 2) == 0) {
            (&DAT_80492bc4)[iVar3] = bVar1 + 1;
          }
          else {
            (&DAT_80492bc4)[iVar3] = bVar1 + 2;
          }
        }
      }
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 8;
    } while (uVar4 < 8);
  }
  return;
}



// ===== 80075908 FUN_80075908 =====

void FUN_80075908(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  DAT_80492c58 = 0;
  iVar3 = 0;
  iVar1 = 0;
  iVar4 = 0xb;
  do {
    if (iVar3 != 9) {
      if (0 < *(int *)((int)&DAT_80492c04 + iVar1)) {
        iVar2 = *(int *)((int)&DAT_80492c04 + iVar1) + -1;
        DAT_80492c58 = DAT_80492c58 | 1 << iVar3;
        if (iVar2 < 0) {
          iVar2 = 0;
        }
        if (iVar2 == 0) {
          *(undefined4 *)((int)&DAT_80492c00 + iVar1) = 0;
        }
        else {
          *(undefined4 *)((int)&DAT_80492c00 + iVar1) = 1;
        }
        *(int *)((int)&DAT_80492c04 + iVar1) = iVar2;
      }
    }
    iVar3 = iVar3 + 1;
    iVar1 = iVar1 + 8;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}



// ===== 80075998 FUN_80075998 =====

void FUN_80075998(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  undefined4 *puVar2;
  undefined4 *extraout_r4;
  undefined4 uVar3;
  undefined4 *in_r6;
  undefined4 *in_r7;
  int in_r8;
  int in_r9;
  undefined *in_r10;
  double dVar4;
  double dVar5;
  
  uVar3 = 0;
  DAT_80571188 = 0;
  DAT_8057118c = DAT_8057118c | 0x8000;
  if (DAT_80492b98 == '\x01') {
    FUN_800771d8(1);
  }
  else if (DAT_80492b98 == '\x02') {
    FUN_800771d8(2);
  }
  else {
    FUN_800771d8(0);
  }
  dVar5 = (double)FLOAT_8057272c;
  dVar4 = (double)FLOAT_80572768;
  puVar2 = &DAT_804865b8;
  DAT_804865c8 = FLOAT_8057272c;
  DAT_804865cc = FLOAT_80572768;
  DAT_804865d0 = FLOAT_8057276c;
  puVar1 = FUN_8007d150(DAT_805706e8);
  if ((*(int *)(puVar1 + 4) != 0) && (DAT_805706e8 != 0x3f)) {
    dVar4 = (double)FUN_80076fa8(0);
    puVar2 = extraout_r4;
  }
  FUN_80097798(dVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc2d608,puVar2,uVar3,
               in_r6,in_r7,in_r8,in_r9,in_r10);
  FUN_801cadb0((int *)&DAT_804bc030,-1);
  FUN_80074eb8();
  return;
}



// ===== 80075a7c FUN_80075a7c =====

void FUN_80075a7c(void)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  double dVar5;
  
  FUN_80255a08();
  if (DAT_80571184 == 3) {
    uVar4 = (uint)DAT_80499088 + DAT_8049e14c;
    if ((int)uVar4 < 1) {
      uVar4 = 0;
    }
    if (0xfffe < (int)uVar4) {
      uVar4 = 0xffff;
    }
    if ((int)uVar4 < 1) {
      uVar4 = 100;
    }
    DAT_8049908a = (ushort)uVar4;
    if (0xfffe < (uVar4 & 0xffff)) {
      DAT_8049908a = -1;
    }
    DAT_8049908c = 10000;
    if (DAT_80499214 != 0x2e8) {
      FUN_800817c0();
      DAT_80499214 = 0x2e8;
      DAT_80499216 = 1;
      DAT_80499217 = 1;
    }
    uVar4 = 0;
    do {
      FUN_8006d830(DAT_804863d8,uVar4);
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x1a);
    goto LAB_80076960;
  }
  if (DAT_80571184 < 3) {
    if (1 < DAT_80571184) {
      uVar4 = (uint)DAT_80499088 + DAT_8049e14c;
      if ((int)uVar4 < 1) {
        uVar4 = 0;
      }
      if (0xfffe < (int)uVar4) {
        uVar4 = 0xffff;
      }
      if ((int)uVar4 < 1) {
        uVar4 = 100;
      }
      uVar3 = (uint)DAT_80499088 + DAT_8049e14c;
      if ((int)uVar3 < 1) {
        uVar3 = 0;
      }
      if (0xfffe < (int)uVar3) {
        uVar3 = 0xffff;
      }
      if ((int)uVar3 < 1) {
        uVar3 = 100;
      }
      if ((uVar4 & 0xffff) <
          (uint)DAT_8049908a +
          ((int)(FLOAT_80572770 *
                (float)((double)CONCAT44(0x43300000,uVar3 & 0xffff) - DOUBLE_80572760)) & 0xffffU))
      {
        uVar4 = (uint)DAT_80499088 + DAT_8049e14c;
        if ((int)uVar4 < 1) {
          uVar4 = 0;
        }
        if (0xfffe < (int)uVar4) {
          uVar4 = 0xffff;
        }
        if ((int)uVar4 < 1) {
          uVar4 = 100;
        }
        uVar4 = uVar4 & 0xffff;
      }
      else {
        uVar4 = (uint)DAT_80499088 + DAT_8049e14c;
        if ((int)uVar4 < 1) {
          uVar4 = 0;
        }
        if (0xfffe < (int)uVar4) {
          uVar4 = 0xffff;
        }
        if ((int)uVar4 < 1) {
          uVar4 = 100;
        }
        uVar4 = (uint)DAT_8049908a +
                ((int)(FLOAT_80572770 *
                      (float)((double)CONCAT44(0x43300000,uVar4 & 0xffff) - DOUBLE_80572760)) &
                0xffffU);
      }
      uVar4 = uVar4 & 0xffff;
      if (uVar4 == 0) {
        uVar4 = 1;
      }
      DAT_8049908a = (ushort)uVar4;
      if (0xfffe < uVar4) {
        DAT_8049908a = -1;
      }
      uVar4 = DAT_8049908c + 5000;
      if (10000 < uVar4) {
        uVar4 = 10000;
      }
      DAT_8049908c = (ushort)uVar4;
      if (9999 < (uVar4 & 0xffff)) {
        DAT_8049908c = 10000;
      }
      bVar2 = false;
      uVar4 = 0;
      do {
        if (uVar4 == 2) {
          bVar1 = true;
          if (((DAT_80499094 & 4) == 0) && (uVar3 = FUN_801a8f18(-0x7fb61ec0,4), uVar3 == 0)) {
            bVar1 = false;
          }
          if (bVar1) {
            bVar2 = true;
          }
        }
        else {
          FUN_8006d830(DAT_804863d8,uVar4);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x1a);
      if (bVar2) {
        DAT_804991b4 = FLOAT_80572734;
      }
      else {
        bVar2 = true;
        if (((DAT_80499094 & 0x800000) == 0) &&
           (uVar4 = FUN_801a8f18(-0x7fb61ec0,0x800000), uVar4 == 0)) {
          bVar2 = false;
        }
        if ((!bVar2) &&
           (dVar5 = FUN_80040a00(), (float)((double)FLOAT_8057273c * dVar5) <= FLOAT_80572774)) {
          DAT_804991b4 = FLOAT_80572734;
          DAT_80499094 = DAT_80499094 | 4;
        }
      }
      goto LAB_80076960;
    }
    if (-1 < DAT_80571184) {
      uVar4 = (uint)DAT_80499088 + DAT_8049e14c;
      if ((int)uVar4 < 1) {
        uVar4 = 0;
      }
      if (0xfffe < (int)uVar4) {
        uVar4 = 0xffff;
      }
      if ((int)uVar4 < 1) {
        uVar4 = 100;
      }
      uVar3 = (uint)DAT_80499088 + DAT_8049e14c;
      if ((int)uVar3 < 1) {
        uVar3 = 0;
      }
      if (0xfffe < (int)uVar3) {
        uVar3 = 0xffff;
      }
      if ((int)uVar3 < 1) {
        uVar3 = 100;
      }
      if ((uVar4 & 0xffff) <
          (uint)DAT_8049908a +
          ((int)(FLOAT_80572770 *
                (float)((double)CONCAT44(0x43300000,uVar3 & 0xffff) - DOUBLE_80572760)) & 0xffffU))
      {
        uVar4 = (uint)DAT_80499088 + DAT_8049e14c;
        if ((int)uVar4 < 1) {
          uVar4 = 0;
        }
        if (0xfffe < (int)uVar4) {
          uVar4 = 0xffff;
        }
        if ((int)uVar4 < 1) {
          uVar4 = 100;
        }
        uVar4 = uVar4 & 0xffff;
      }
      else {
        uVar4 = (uint)DAT_80499088 + DAT_8049e14c;
        if ((int)uVar4 < 1) {
          uVar4 = 0;
        }
        if (0xfffe < (int)uVar4) {
          uVar4 = 0xffff;
        }
        if ((int)uVar4 < 1) {
          uVar4 = 100;
        }
        uVar4 = (uint)DAT_8049908a +
                ((int)(FLOAT_80572770 *
                      (float)((double)CONCAT44(0x43300000,uVar4 & 0xffff) - DOUBLE_80572760)) &
                0xffffU);
      }
      uVar4 = uVar4 & 0xffff;
      if (uVar4 == 0) {
        uVar4 = 1;
      }
      DAT_8049908a = (ushort)uVar4;
      if (0xfffe < uVar4) {
        DAT_8049908a = -1;
      }
      uVar4 = DAT_8049908c + 5000;
      if (10000 < uVar4) {
        uVar4 = 10000;
      }
      DAT_8049908c = (ushort)uVar4;
      if (9999 < (uVar4 & 0xffff)) {
        DAT_8049908c = 10000;
      }
      bVar2 = false;
      uVar4 = 0;
      do {
        if (uVar4 == 2) {
          bVar1 = true;
          if (((DAT_80499094 & 4) == 0) && (uVar3 = FUN_801a8f18(-0x7fb61ec0,4), uVar3 == 0)) {
            bVar1 = false;
          }
          if (bVar1) {
            bVar2 = true;
          }
        }
        else {
          FUN_8006d830(DAT_804863d8,uVar4);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x1a);
      if (bVar2) {
        DAT_804991b4 = FLOAT_80572734;
      }
      else {
        bVar2 = true;
        if (((DAT_80499094 & 0x800000) == 0) &&
           (uVar4 = FUN_801a8f18(-0x7fb61ec0,0x800000), uVar4 == 0)) {
          bVar2 = false;
        }
        if ((!bVar2) &&
           (dVar5 = FUN_80040a00(), (float)((double)FLOAT_8057273c * dVar5) <= FLOAT_80572774)) {
          DAT_804991b4 = FLOAT_80572734;
          DAT_80499094 = DAT_80499094 | 4;
        }
      }
      if (DAT_80499214 != 0x2e8) {
        FUN_800817c0();
        DAT_80499214 = 0x2e8;
        DAT_80499216 = 1;
        DAT_80499217 = 1;
      }
      uVar4 = 0;
      do {
        if (uVar4 != 2) {
          FUN_8006d830(DAT_804863d8,uVar4);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x1a);
      goto LAB_80076960;
    }
  }
  else {
    if (DAT_80571184 == 5) {
      uVar4 = (uint)DAT_80499088 + DAT_8049e14c;
      if ((int)uVar4 < 1) {
        uVar4 = 0;
      }
      if (0xfffe < (int)uVar4) {
        uVar4 = 0xffff;
      }
      if ((int)uVar4 < 1) {
        uVar4 = 100;
      }
      uVar3 = (uint)DAT_80499088 + DAT_8049e14c;
      if ((int)uVar3 < 1) {
        uVar3 = 0;
      }
      if (0xfffe < (int)uVar3) {
        uVar3 = 0xffff;
      }
      if ((int)uVar3 < 1) {
        uVar3 = 100;
      }
      if ((uVar4 & 0xffff) <
          (uint)DAT_8049908a +
          ((int)(FLOAT_80572780 *
                (float)((double)CONCAT44(0x43300000,uVar3 & 0xffff) - DOUBLE_80572760)) & 0xffffU))
      {
        uVar4 = (uint)DAT_80499088 + DAT_8049e14c;
        if ((int)uVar4 < 1) {
          uVar4 = 0;
        }
        if (0xfffe < (int)uVar4) {
          uVar4 = 0xffff;
        }
        if ((int)uVar4 < 1) {
          uVar4 = 100;
        }
        uVar4 = uVar4 & 0xffff;
      }
      else {
        uVar4 = (uint)DAT_80499088 + DAT_8049e14c;
        if ((int)uVar4 < 1) {
          uVar4 = 0;
        }
        if (0xfffe < (int)uVar4) {
          uVar4 = 0xffff;
        }
        if ((int)uVar4 < 1) {
          uVar4 = 100;
        }
        uVar4 = (uint)DAT_8049908a +
                ((int)(FLOAT_80572780 *
                      (float)((double)CONCAT44(0x43300000,uVar4 & 0xffff) - DOUBLE_80572760)) &
                0xffffU);
      }
      uVar4 = uVar4 & 0xffff;
      if (uVar4 == 0) {
        uVar4 = 1;
      }
      DAT_8049908a = (ushort)uVar4;
      if (0xfffe < uVar4) {
        DAT_8049908a = -1;
      }
      uVar4 = DAT_8049908c + 6000;
      if (10000 < uVar4) {
        uVar4 = 10000;
      }
      DAT_8049908c = (ushort)uVar4;
      if (9999 < (uVar4 & 0xffff)) {
        DAT_8049908c = 10000;
      }
      if (DAT_80499214 != 0x2e8) {
        FUN_800817c0();
        DAT_80499214 = 0x2e8;
        DAT_80499216 = 1;
        DAT_80499217 = 1;
      }
      bVar2 = false;
      uVar4 = 0;
      do {
        if (uVar4 == 2) {
          bVar1 = true;
          if (((DAT_80499094 & 4) == 0) && (uVar3 = FUN_801a8f18(-0x7fb61ec0,4), uVar3 == 0)) {
            bVar1 = false;
          }
          if (bVar1) {
            bVar2 = true;
          }
        }
        else {
          FUN_8006d830(DAT_804863d8,uVar4);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x1a);
      if (bVar2) {
        DAT_804991b4 = FLOAT_80572734;
      }
      else {
        bVar2 = true;
        if (((DAT_80499094 & 0x800000) == 0) &&
           (uVar4 = FUN_801a8f18(-0x7fb61ec0,0x800000), uVar4 == 0)) {
          bVar2 = false;
        }
        if ((!bVar2) &&
           (dVar5 = FUN_80040a00(), (float)((double)FLOAT_8057273c * dVar5) <= FLOAT_80572784)) {
          DAT_804991b4 = FLOAT_80572734;
          DAT_80499094 = DAT_80499094 | 4;
        }
      }
      goto LAB_80076960;
    }
    if (DAT_80571184 < 5) {
      uVar4 = (uint)DAT_80499088 + DAT_8049e14c;
      if ((int)uVar4 < 1) {
        uVar4 = 0;
      }
      if (0xfffe < (int)uVar4) {
        uVar4 = 0xffff;
      }
      if ((int)uVar4 < 1) {
        uVar4 = 100;
      }
      uVar3 = (uint)DAT_80499088 + DAT_8049e14c;
      if ((int)uVar3 < 1) {
        uVar3 = 0;
      }
      if (0xfffe < (int)uVar3) {
        uVar3 = 0xffff;
      }
      if ((int)uVar3 < 1) {
        uVar3 = 100;
      }
      if ((uVar4 & 0xffff) <
          (uint)DAT_8049908a +
          ((int)(FLOAT_80572778 *
                (float)((double)CONCAT44(0x43300000,uVar3 & 0xffff) - DOUBLE_80572760)) & 0xffffU))
      {
        uVar4 = (uint)DAT_80499088 + DAT_8049e14c;
        if ((int)uVar4 < 1) {
          uVar4 = 0;
        }
        if (0xfffe < (int)uVar4) {
          uVar4 = 0xffff;
        }
        if ((int)uVar4 < 1) {
          uVar4 = 100;
        }
        uVar4 = uVar4 & 0xffff;
      }
      else {
        uVar4 = (uint)DAT_80499088 + DAT_8049e14c;
        if ((int)uVar4 < 1) {
          uVar4 = 0;
        }
        if (0xfffe < (int)uVar4) {
          uVar4 = 0xffff;
        }
        if ((int)uVar4 < 1) {
          uVar4 = 100;
        }
        uVar4 = (uint)DAT_8049908a +
                ((int)(FLOAT_80572778 *
                      (float)((double)CONCAT44(0x43300000,uVar4 & 0xffff) - DOUBLE_80572760)) &
                0xffffU);
      }
      uVar4 = uVar4 & 0xffff;
      if (uVar4 == 0) {
        uVar4 = 1;
      }
      DAT_8049908a = (ushort)uVar4;
      if (0xfffe < uVar4) {
        DAT_8049908a = -1;
      }
      uVar4 = DAT_8049908c + 8000;
      if (10000 < uVar4) {
        uVar4 = 10000;
      }
      DAT_8049908c = (ushort)uVar4;
      if (9999 < (uVar4 & 0xffff)) {
        DAT_8049908c = 10000;
      }
      if (DAT_80499214 != 0x2e8) {
        FUN_800817c0();
        DAT_80499214 = 0x2e8;
        DAT_80499216 = 1;
        DAT_80499217 = 1;
      }
      bVar2 = false;
      uVar4 = 0;
      do {
        if (uVar4 == 2) {
          bVar1 = true;
          if (((DAT_80499094 & 4) == 0) && (uVar3 = FUN_801a8f18(-0x7fb61ec0,4), uVar3 == 0)) {
            bVar1 = false;
          }
          if (bVar1) {
            bVar2 = true;
          }
        }
        else {
          FUN_8006d830(DAT_804863d8,uVar4);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < 0x1a);
      if (bVar2) {
        DAT_804991b4 = FLOAT_80572734;
      }
      else {
        bVar2 = true;
        if (((DAT_80499094 & 0x800000) == 0) &&
           (uVar4 = FUN_801a8f18(-0x7fb61ec0,0x800000), uVar4 == 0)) {
          bVar2 = false;
        }
        if ((!bVar2) &&
           (dVar5 = FUN_80040a00(), (float)((double)FLOAT_8057273c * dVar5) <= FLOAT_8057277c)) {
          DAT_804991b4 = FLOAT_80572734;
          DAT_80499094 = DAT_80499094 | 4;
        }
      }
      goto LAB_80076960;
    }
  }
  uVar4 = (uint)DAT_80499088 + DAT_8049e14c;
  if ((int)uVar4 < 1) {
    uVar4 = 0;
  }
  if (0xfffe < (int)uVar4) {
    uVar4 = 0xffff;
  }
  if ((int)uVar4 < 1) {
    uVar4 = 100;
  }
  DAT_8049908a = (ushort)uVar4;
  if (0xfffe < (uVar4 & 0xffff)) {
    DAT_8049908a = -1;
  }
  DAT_8049908c = 10000;
  if (DAT_80499214 != 0x2e8) {
    FUN_800817c0();
    DAT_80499214 = 0x2e8;
    DAT_80499216 = 1;
    DAT_80499217 = 1;
  }
  uVar4 = 0;
  do {
    FUN_8006d830(DAT_804863d8,uVar4);
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x1a);
LAB_80076960:
  if (DAT_8049908a == 0) {
    DAT_8049908a = 1;
  }
  FUN_80255a54();
  return;
}



// ===== 80076994 FUN_80076994 =====

void FUN_80076994(void)

{
  uint uVar1;
  
  if (DAT_80571184 == 3) {
    uVar1 = 6;
    goto LAB_80076a28;
  }
  if (DAT_80571184 < 3) {
    if (1 < DAT_80571184) {
      uVar1 = 10;
      goto LAB_80076a28;
    }
    if (-1 < DAT_80571184) {
      uVar1 = 10;
      goto LAB_80076a28;
    }
  }
  else {
    if (DAT_80571184 == 5) {
      uVar1 = 9;
      goto LAB_80076a28;
    }
    if (DAT_80571184 < 5) {
      uVar1 = 8;
      goto LAB_80076a28;
    }
  }
  uVar1 = 6;
LAB_80076a28:
  if (DAT_80492824 < 5) {
    DAT_80492824 = (char)uVar1;
    DAT_80492825 = 0;
    return;
  }
  FUN_80080fb8(uVar1,0);
  return;
}



// ===== 80076a48 FUN_80076a48 =====

undefined4 FUN_80076a48(int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  if (DAT_80571148 == (int *)0x0) {
    if (param_1 == 1) {
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0xc0,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0xc0);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0xc0,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_8018b9fc(piVar2);
      }
      DAT_80571148 = piVar2;
    }
    else if (param_1 < 1) {
      if (-1 < param_1) {
        piVar2 = (int *)FUN_800545e4();
        if (piVar2[4] == 0) {
          if (piVar2[8] == 0) {
            piVar2 = (int *)FUN_80040cd8(*piVar2,0x50c,piVar2[3],piVar2 + 6);
          }
          else {
            piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x50c);
          }
        }
        else {
          piVar2 = (int *)FUN_80040db8(*piVar2,0x50c,piVar2[3],piVar2 + 6);
        }
        if (piVar2 != (int *)0x0) {
          FUN_8018dad8(piVar2);
        }
        DAT_80571148 = piVar2;
      }
    }
    else if (param_1 < 3) {
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x740,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x740);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x740,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_801b1398(piVar2);
      }
      DAT_80571148 = piVar2;
    }
    if (DAT_80571148 == (int *)0x0) {
      iRam8057114c = 6;
      uVar1 = 0;
    }
    else {
      iRam8057114c = param_1;
      (**(code **)(*DAT_80571148 + 0x10))();
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 80076c68 FUN_80076c68 =====

void FUN_80076c68(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return;
}



// ===== 80076cf4 FUN_80076cf4 =====

void FUN_80076cf4(int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  param_1[0xc] = 1;
  DAT_8057118c = DAT_8057118c & 0xffffffdf;
  puVar1 = (undefined4 *)FUN_80097da4();
  uVar2 = FUN_800a3168(*puVar1,0x36);
  param_1[0xd] = uVar2;
  puVar1 = (undefined4 *)FUN_80097da4();
  FUN_800a31c0(*puVar1,0x36,0);
  uVar2 = countLeadingZeros(DAT_80571100 + -1);
  param_1[0xb] = uVar2 >> 5;
  (**(code **)(*param_1 + 0x1c))(param_1);
  return;
}



// ===== 80076d88 FUN_80076d88 =====

void FUN_80076d88(void)

{
  if (DAT_80571148 != (int *)0x0) {
    (**(code **)(*DAT_80571148 + 0x18))();
    if (DAT_80571148 != (int *)0x0) {
      (**(code **)(*DAT_80571148 + 8))(DAT_80571148,1);
    }
    DAT_80571148 = (int *)0x0;
  }
  uRam8057114c = 6;
  return;
}



// ===== 80076df4 FUN_80076df4 =====

void FUN_80076df4(int *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  
  (**(code **)(*param_1 + 0x20))();
  uVar1 = DAT_8057118c & 0xffffffdf;
  if (param_1[0xc] != 0) {
    uVar1 = DAT_8057118c | 0x20;
  }
  DAT_8057118c = uVar1;
  puVar2 = (undefined4 *)FUN_80097da4();
  FUN_800a31c0(*puVar2,0x36,param_1[0xd]);
  return;
}



// ===== 80076e64 FUN_80076e64 =====

int FUN_80076e64(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (0 < param_2)) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 80076f00 FUN_80076f00 =====

undefined4 FUN_80076f00(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_80571148 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    iVar1 = (**(code **)(*DAT_80571148 + 0x14))();
    if (iVar1 == 0) {
      FUN_80076d88();
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}



// ===== 80076f60 FUN_80076f60 =====

void FUN_80076f60(void)

{
  DAT_804865b8 = 0;
  DAT_804865bc = 0;
  DAT_804865c0 = 0;
  DAT_804865c4 = 0;
  DAT_804865c8 = DAT_804890c8;
  DAT_804865cc = DAT_804890cc;
  DAT_804865d0 = DAT_804890d0;
  DAT_804865d4 = 5;
  return;
}



// ===== 80076fa8 FUN_80076fa8 =====

void FUN_80076fa8(int param_1)

{
  if (DAT_804865b8 != (int *)0x0) {
    FUN_80157e6c(DAT_804865b8);
    DAT_804865b8 = (int *)0x0;
  }
  if (DAT_804865bc != (int *)0x0) {
    FUN_80157e6c(DAT_804865bc);
    DAT_804865bc = (int *)0x0;
  }
  if (param_1 != 0) {
    FUN_80076f60();
  }
  return;
}



// ===== 80077020 FUN_80077020 =====

void FUN_80077020(void)

{
  int iVar1;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  if (DAT_804865b8 == (int *)0x0) {
    iVar1 = DAT_805710e0 * 0x6d0;
    local_28 = *(float *)(&DAT_803d1a08 + iVar1);
    local_24 = *(undefined4 *)(&DAT_803d1a0c + iVar1);
    local_20 = *(undefined4 *)(&DAT_803d1a10 + iVar1);
    FUN_80234380(&local_28,(float *)&DAT_804865c8,&local_28);
    if (DAT_804865d4 == 1) {
      DAT_804865b8 = FUN_800d7768(0x90,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
    }
    else if (DAT_804865d4 == 2) {
      DAT_804865b8 = FUN_800d7768(0x91,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
    }
    if ((DAT_80492c58 & 0x100) == 0) {
      if (((((DAT_80492c58 & 0x80) != 0) && (DAT_80571148 == 0)) && (DAT_80492b98 == '\0')) &&
         (DAT_804865bc == (int *)0x0)) {
        DAT_804865bc = FUN_800d7768(0xc2,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
        FUN_80077690(0);
      }
    }
    else if (((DAT_80571148 == 0) && ((DAT_80492b98 == '\x01' || (DAT_80492b98 == '\x02')))) &&
            (DAT_804865bc == (int *)0x0)) {
      DAT_804865bc = FUN_800d7768(0xc3,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
    }
  }
  return;
}



// ===== 800771d8 FUN_800771d8 =====

void FUN_800771d8(int param_1)

{
  int iVar1;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  
  if (DAT_804865b8 == (int *)0x0) {
    iVar1 = DAT_805710e0 * 0x6d0;
    local_18 = *(undefined4 *)(&DAT_803d1a08 + iVar1);
    local_10 = *(undefined4 *)(&DAT_803d1a10 + iVar1);
    local_14 = *(float *)(&DAT_803d1a0c + iVar1) + FLOAT_80572788;
    DAT_804865c8 = DAT_804890c8;
    DAT_804865cc = DAT_804890cc;
    DAT_804865d0 = DAT_804890d0;
    if (param_1 == 1) {
      DAT_804865b8 = FUN_800d7768(0x90,&local_18,&DAT_804b15c0,(float *)&DAT_804890c8);
      DAT_804865d4 = 1;
      DAT_804865c0 = 1;
    }
    else if (param_1 == 2) {
      DAT_804865b8 = FUN_800d7768(0x91,&local_18,&DAT_804b15c0,(float *)&DAT_804890c8);
      DAT_804865d4 = 2;
      DAT_804865c0 = 1;
    }
    if ((DAT_80492c58 & 0x100) == 0) {
      if (((((DAT_80492c58 & 0x80) != 0) && (DAT_80571148 == 0)) && (DAT_80492b98 == '\0')) &&
         (DAT_804865bc == (int *)0x0)) {
        DAT_804865bc = FUN_800d7768(0xc2,&local_18,&DAT_804b15c0,(float *)&DAT_804890c8);
        FUN_80077690(0);
      }
    }
    else if (((DAT_80571148 == 0) && ((DAT_80492b98 == '\x01' || (DAT_80492b98 == '\x02')))) &&
            (DAT_804865bc == (int *)0x0)) {
      DAT_804865bc = FUN_800d7768(0xc3,&local_18,&DAT_804b15c0,(float *)&DAT_804890c8);
    }
  }
  return;
}



// ===== 800773a8 FUN_800773a8 =====

/* WARNING: Removing unreachable block (ram,0x80077670) */
/* WARNING: Removing unreachable block (ram,0x80077668) */
/* WARNING: Removing unreachable block (ram,0x800773c0) */
/* WARNING: Removing unreachable block (ram,0x800773b8) */

void FUN_800773a8(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  double dVar4;
  double dVar5;
  double in_f30;
  double in_f31;
  double dVar6;
  double in_ps30_1;
  double in_ps31_1;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  undefined4 local_90;
  undefined4 local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined4 local_48;
  undefined4 local_44;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  FUN_80255a0c();
  iVar1 = DAT_805710e0 * 0x6d0;
  local_4c = *(float *)(&DAT_803d1a08 + iVar1);
  local_48 = *(undefined4 *)(&DAT_803d1a0c + iVar1);
  local_44 = *(undefined4 *)(&DAT_803d1a10 + iVar1);
  FUN_80234380(&local_4c,(float *)&DAT_804865c8,&local_4c);
  dVar4 = (double)(**(code **)(*DAT_804863d8 + 0x2c))();
  local_54 = (float)dVar4;
  local_58 = FLOAT_8057272c;
  local_50 = FLOAT_8057272c;
  if ((DAT_804865b8 != (int *)0x0) && (DAT_804865c0 != 0)) {
    local_7c = local_4c;
    local_78 = local_48;
    local_74 = local_44;
    FUN_8015811c(DAT_804865b8,&local_7c);
    local_88 = local_58;
    local_84 = local_54;
    local_80 = local_50;
    FUN_801582b4(DAT_804865b8,&local_88);
    if ((DAT_80492b98 == '\x01') &&
       (uVar2 = DAT_804865b8[3] >> 0x1f,
       (uVar2 * 4 | DAT_804865b8[3] * 0x40000000 + uVar2 >> 0x1e) == uVar2)) {
      uVar2 = FUN_80040b64();
      dVar4 = (double)FLOAT_8057272c;
      dVar6 = (double)FLOAT_80572790;
      iVar1 = DAT_805710e0 * 0x6d0;
      local_64 = *(float *)(&DAT_803d1a08 + iVar1);
      local_60 = *(undefined4 *)(&DAT_803d1a0c + iVar1);
      local_5c = *(undefined4 *)(&DAT_803d1a10 + iVar1);
      for (uVar3 = 0; uVar3 < uVar2 % 3 + 1; uVar3 = uVar3 + 1) {
        local_68 = (float)dVar4;
        local_6c = (float)dVar4;
        local_70 = (float)dVar4;
        FUN_80079000((double)FLOAT_80572740,(double)FLOAT_8057278c,&local_70);
        FUN_80234380(&local_70,&local_64,&local_70);
        dVar5 = (double)FUN_80089fc8((double)local_70,(double)local_68,
                                     &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
        local_6c = (float)(dVar6 + dVar5);
        FUN_800d783c(0x3a,&local_70,&DAT_804b15c0,(float *)&DAT_804890c8);
      }
    }
    if (DAT_804865bc != (int *)0x0) {
      local_94 = local_4c;
      local_90 = local_48;
      local_8c = local_44;
      FUN_8015811c(DAT_804865bc,&local_94);
      local_a0 = local_58;
      local_9c = local_54;
      local_98 = local_50;
      FUN_801582b4(DAT_804865bc,&local_a0);
    }
  }
  if (((DAT_80492c58 & 0x80) != 0) && (DAT_804865bc != (int *)0x0)) {
    local_ac = local_4c;
    local_a8 = local_48;
    local_a4 = local_44;
    FUN_8015811c(DAT_804865bc,&local_ac);
    local_b8 = local_58;
    local_b4 = local_54;
    local_b0 = local_50;
    FUN_801582b4(DAT_804865bc,&local_b8);
  }
  FUN_80255a58();
  return;
}



// ===== 80077690 FUN_80077690 =====

void FUN_80077690(undefined4 param_1)

{
  uint uVar1;
  
  if (DAT_804865bc == 0) {
    return;
  }
  uVar1 = countLeadingZeros(param_1);
  *(uint *)(DAT_804865bc + 0x34) = uVar1 >> 5;
  return;
}



// ===== 800776b4 FUN_800776b4 =====

void FUN_800776b4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a08();
  piVar1 = (int *)FUN_800545e4();
  DAT_804865d8 = FUN_80050dd4(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,
                              0x381,1,0,0xffffffff);
  iVar2 = FUN_80037914(DAT_804865d8);
  uVar5 = *(uint *)(iVar2 + 8);
  for (uVar4 = 0; uVar4 < uVar5; uVar4 = uVar4 + 1) {
    piVar1 = (int *)FUN_80037988(iVar2,uVar4);
    iVar3 = *piVar1;
    if (iVar3 == 0x48584842) {
      DAT_804865e0 = FUN_8003b444((int)piVar1);
    }
    else if (iVar3 < 0x48584842) {
      if (iVar3 == 0x48584742) {
        DAT_804865e4 = FUN_80038ce4((int)piVar1);
      }
      else if ((iVar3 < 0x48584742) && (iVar3 == 0x48584142)) {
        DAT_804865ec = FUN_80031edc((int)piVar1);
      }
    }
    else if (iVar3 == 0x48584d42) {
      DAT_804865e8 = FUN_8003e048((int)piVar1);
    }
  }
  uVar4 = FUN_8003140c(DAT_804865e0,-1);
  piVar1 = (int *)FUN_800545e4();
  if (uVar4 == 0) {
    DAT_804865dc = 0;
  }
  else if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      DAT_804865dc = FUN_80040cd8(*piVar1,uVar4,piVar1[3],piVar1 + 6);
    }
    else {
      DAT_804865dc = FUN_80094e80((int)(piVar1 + 9),0x20,uVar4);
    }
  }
  else {
    DAT_804865dc = FUN_80040db8(*piVar1,uVar4,piVar1[3],piVar1 + 6);
  }
  FUN_80031268(DAT_804865e0,DAT_804865e4,-1,DAT_804865dc);
  FUN_80040040(DAT_804865dc,DAT_804865e8,0xffffffff);
  FUN_80035740(DAT_804865dc,DAT_804865ec,1);
  DAT_804865f0 = 0;
  FUN_80255a54();
  return;
}



// ===== 8007787c FUN_8007787c =====

void FUN_8007787c(void)

{
  FUN_800355ac(DAT_804865dc,0);
  return;
}



// ===== 80077890 FUN_80077890 =====

void FUN_80077890(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = DAT_804865f0;
  if (DAT_804865f0 < 0x14) {
    uVar1 = param_1[1];
    uVar2 = param_1[2];
    (&DAT_804865f4)[DAT_804865f0 * 3] = *param_1;
    (&DAT_804865f8)[uVar3 * 3] = uVar1;
    (&DAT_804865fc)[uVar3 * 3] = uVar2;
    DAT_804865f0 = DAT_804865f0 + 1;
    return;
  }
  return;
}



// ===== 800778d4 FUN_800778d4 =====

/* WARNING: Removing unreachable block (ram,0x80077988) */
/* WARNING: Removing unreachable block (ram,0x800778e4) */

void FUN_800778d4(uint param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  double dVar3;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  float local_2c;
  
  if ((DAT_8057118c & 0x200) != 0) {
    local_38 = DAT_803d27a0;
    dVar3 = (double)DAT_803d27ac;
    local_34 = DAT_803d27a4;
    local_30 = DAT_803d27a8;
    local_2c = FLOAT_80572794;
    FUN_8004a4fc(&local_38);
    puVar2 = &DAT_804865f4;
    for (uVar1 = 0; uVar1 < DAT_804865f0; uVar1 = uVar1 + 1) {
      FUN_800779b0(puVar2,param_1);
      puVar2 = puVar2 + 3;
    }
    local_2c = (float)dVar3;
    FUN_8004a4fc(&local_38);
  }
  DAT_804865f0 = 0;
  return;
}



// ===== 800779b0 FUN_800779b0 =====

void FUN_800779b0(undefined4 *param_1,uint param_2)

{
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if (*(int *)(DAT_804863d8 + 0x290) != 0x19) {
    local_3c = param_1[2];
    local_5c = *param_1;
    local_4c = param_1[1];
    local_38 = FLOAT_80572740;
    local_28 = FLOAT_8057272c;
    local_18 = FLOAT_8057272c;
    local_34 = FLOAT_8057272c;
    local_24 = FLOAT_80572740;
    local_14 = FLOAT_8057272c;
    local_30 = FLOAT_8057272c;
    local_20 = FLOAT_8057272c;
    local_10 = FLOAT_80572740;
    local_2c = FLOAT_8057272c;
    local_1c = FLOAT_8057272c;
    local_c = FLOAT_8057272c;
    local_68 = FLOAT_80572740;
    local_58 = FLOAT_8057272c;
    local_48 = FLOAT_8057272c;
    local_64 = FLOAT_8057272c;
    local_54 = FLOAT_80572740;
    local_44 = FLOAT_8057272c;
    local_60 = FLOAT_8057272c;
    local_50 = FLOAT_8057272c;
    local_40 = FLOAT_80572740;
    FUN_802337a0(&local_68,&local_38,&local_38);
    FUN_800315c0(DAT_804865dc,&local_38);
    FUN_800318a8((int)DAT_804865dc,param_2);
  }
  return;
}



// ===== 80077aa0 FUN_80077aa0 =====

void FUN_80077aa0(double param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  double dVar4;
  
  iVar1 = DAT_804863d8;
  if ((double)FLOAT_80572740 == param_1) {
    *(undefined4 *)(DAT_804863d8 + 0xcc) = 0;
    puVar3 = DAT_8046b7e4;
    while (puVar3 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)*puVar3;
      *(undefined4 *)(puVar3[2] + 0xcc) = 0;
      puVar3 = puVar2;
    }
    return;
  }
  dVar4 = (double)FLOAT_8057272c;
  if (dVar4 <= param_1) {
    dVar4 = param_1;
  }
  *(float *)(DAT_804863d8 + 0xd0) = (float)dVar4;
  *(undefined4 *)(iVar1 + 0xcc) = 1;
  puVar3 = DAT_8046b7e4;
  while (puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar3;
    iVar1 = puVar3[2];
    *(float *)(iVar1 + 0xd0) = (float)dVar4;
    *(undefined4 *)(iVar1 + 0xcc) = 1;
    puVar3 = puVar2;
  }
  return;
}



// ===== 80077b38 FUN_80077b38 =====

undefined4 FUN_80077b38(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  
  puVar1 = FUN_8007d150(DAT_805706e8);
  if (puVar1 == (undefined *)0x0) {
    uVar2 = 3;
  }
  else {
    uVar2 = *(undefined4 *)(puVar1 + 4);
  }
  return uVar2;
}



// ===== 80077b70 FUN_80077b70 =====

void FUN_80077b70(uint param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_8046adec;
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    *(uint *)(puVar2[2] + 0x74) = (param_1 & 1) << 0x19 | *(uint *)(puVar2[2] + 0x74) & 0xfdffffff;
    puVar2 = puVar1;
  }
  return;
}



// ===== 80077ba0 FUN_80077ba0 =====

void FUN_80077ba0(void)

{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)&DAT_80488d80;
  uVar1 = 0;
  do {
    FUN_801a6410(puVar2);
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 7;
  } while (uVar1 < 0x1e);
  return;
}



// ===== 80077bf0 FUN_80077bf0 =====

void FUN_80077bf0(void)

{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)&DAT_80488d80;
  uVar1 = 0;
  do {
    FUN_801a6424(puVar2);
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 7;
  } while (uVar1 < 0x1e);
  return;
}



// ===== 80077c40 FUN_80077c40 =====

void FUN_80077c40(void)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  float local_18;
  float local_14;
  float local_10;
  
  pfVar1 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
  local_18 = *pfVar1;
  local_14 = pfVar1[1];
  puVar4 = &DAT_80488d80;
  uVar3 = 0;
  local_10 = pfVar1[2];
  while ((*(int *)(puVar4 + 4) == 0 || (iVar2 = FUN_801a6498((int)puVar4,&local_18), iVar2 == 0))) {
    uVar3 = uVar3 + 1;
    puVar4 = puVar4 + 0x1c;
    if (0x1d < uVar3) {
      return;
    }
  }
  FUN_801a6424((undefined4 *)(&DAT_80488d80 + uVar3 * 0x1c));
  return;
}



// ===== 80077cf0 FUN_80077cf0 =====

undefined4 FUN_80077cf0(uint *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  
  puVar2 = &DAT_80488d80;
  iVar1 = 0;
  iVar3 = 0x1e;
  do {
    if (*(int *)(puVar2 + 4) == 0) {
      (&DAT_80488d88)[iVar1 * 7] = param_3;
      FUN_801a65e8((uint *)(&DAT_80488d80 + iVar1 * 0x1c),param_1,param_2);
      return 1;
    }
    puVar2 = puVar2 + 0x1c;
    iVar1 = iVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (param_3 == 0) {
    puVar2 = &DAT_80488d80;
    iVar1 = 0;
    iVar3 = 0x1e;
    do {
      if ((*(int *)(puVar2 + 4) != 0) && (*(int *)(puVar2 + 8) == 0)) {
        FUN_801a6424((undefined4 *)(&DAT_80488d80 + iVar1 * 0x1c));
        (&DAT_80488d88)[iVar1 * 7] = 0;
        FUN_801a65e8((uint *)(&DAT_80488d80 + iVar1 * 0x1c),param_1,param_2);
        return 1;
      }
      puVar2 = puVar2 + 0x1c;
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return 0;
}



// ===== 80077dec FUN_80077dec =====

int FUN_80077dec(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(&DAT_8046d8d0 + DAT_80471a18 * 0x4150);
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    piVar1 = puVar2 + 2;
    puVar2 = (undefined4 *)*puVar2;
  } while (param_1 != *(int *)(*piVar1 + 0x84));
  return *piVar1;
}



// ===== 80077e38 FUN_80077e38 =====

/* WARNING: Removing unreachable block (ram,0x8007810c) */
/* WARNING: Removing unreachable block (ram,0x8007813c) */

void FUN_80077e38(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  
  FUN_800576fc((undefined4 *)&DAT_80469958);
  FUN_802551b8(&DAT_80469958,FUN_80057790,(undefined4 *)&DAT_80469948);
  FUN_8005898c((undefined4 *)&DAT_8046a200);
  FUN_802551b8(&DAT_8046a200,FUN_80058ad4,(undefined4 *)&DAT_8046a1f0);
  FUN_8007ae0c((undefined4 *)&DAT_8046acfc);
  FUN_802551b8(&DAT_8046acfc,FUN_8005be08,(undefined4 *)&DAT_8046acf0);
  FUN_8007ae0c(&DAT_8046ad24);
  FUN_802551b8(&DAT_8046ad24,FUN_800782a4,(undefined4 *)&DAT_8046ad18);
  FUN_8007ae0c(&DAT_8046ad4c);
  FUN_802551b8(&DAT_8046ad4c,FUN_800782a4,(undefined4 *)&DAT_8046ad40);
  FUN_8007ae0c(&DAT_8046ad74);
  FUN_802551b8(&DAT_8046ad74,FUN_80078300,(undefined4 *)&DAT_8046ad68);
  FUN_8007ae0c(&DAT_8046ad9c);
  FUN_802551b8(&DAT_8046ad9c,FUN_80078300,(undefined4 *)&DAT_8046ad90);
  FUN_8007ae0c(&DAT_8046adc4);
  FUN_802551b8(&DAT_8046adc4,FUN_8007835c,(undefined4 *)&DAT_8046adb8);
  FUN_8007ae0c(&DAT_8046adec);
  FUN_802551b8(&DAT_8046adec,FUN_8006f390,(undefined4 *)&DAT_8046ade0);
  FUN_8007ae0c((undefined4 *)&DAT_8046ae14);
  FUN_802551b8(&DAT_8046ae14,FUN_8006f390,(undefined4 *)&DAT_8046ae08);
  FUN_8013e49c((undefined4 *)&DAT_8046ae40);
  FUN_802551b8(&DAT_8046ae40,FUN_8013e558,(undefined4 *)&DAT_8046ae30);
  FUN_8007ae0c(&DAT_8046b7e4);
  FUN_802551b8(&DAT_8046b7e4,FUN_800783b8,(undefined4 *)&DAT_8046b7d8);
  FUN_80255624(-0x7fb947f0,FUN_80078414,FUN_80078478,0x114,0x1e);
  FUN_802551b8(0,&LAB_80078530,(undefined4 *)&DAT_8046b800);
  FUN_8007ae0c(&DAT_8046d874);
  FUN_802551b8(&DAT_8046d874,FUN_8007854c,(undefined4 *)&DAT_8046d868);
  FUN_8007ae0c((undefined4 *)&DAT_8046d89c);
  FUN_802551b8(&DAT_8046d89c,FUN_8007854c,(undefined4 *)&DAT_8046d890);
  FUN_8008bd38((undefined4 *)&DAT_8046d8c8);
  FUN_802551b8(&DAT_8046d8c8,FUN_8008bdfc,(undefined4 *)&DAT_8046d8b8);
  FUN_80090400((undefined4 *)&DAT_80471ed0);
  FUN_802551b8(&DAT_80471ed0,FUN_800785a8,(undefined4 *)&DAT_80471ec0);
  FUN_800be8c4((undefined4 *)&DAT_80472f48);
  FUN_802551b8(&DAT_80472f48,FUN_800be8f4,(undefined4 *)&DAT_80472f38);
  FUN_8017ba40(-0x7fb8a1dc);
  FUN_802551b8(&DAT_80475e24,FUN_8017bcd0,(undefined4 *)&DAT_80475e18);
  fVar1 = FLOAT_8057272c;
  pfVar5 = (float *)&DAT_80486600;
  DAT_804865d0 = FLOAT_8057272c;
  DAT_804865cc = FLOAT_8057272c;
  DAT_804865c8 = FLOAT_8057272c;
  DAT_804865fc = FLOAT_8057272c;
  DAT_804865f8 = FLOAT_8057272c;
  DAT_804865f4 = FLOAT_8057272c;
  iVar3 = 2;
  do {
    pfVar5[2] = fVar1;
    pfVar5[1] = fVar1;
    *pfVar5 = fVar1;
    pfVar5[5] = fVar1;
    pfVar5[4] = fVar1;
    pfVar5[3] = fVar1;
    pfVar5[8] = fVar1;
    pfVar5[7] = fVar1;
    pfVar5[6] = fVar1;
    pfVar5[0xb] = fVar1;
    pfVar5[10] = fVar1;
    pfVar5[9] = fVar1;
    pfVar5[0xe] = fVar1;
    pfVar5[0xd] = fVar1;
    pfVar5[0xc] = fVar1;
    pfVar5[0x11] = fVar1;
    pfVar5[0x10] = fVar1;
    pfVar5[0xf] = fVar1;
    pfVar5[0x14] = fVar1;
    pfVar5[0x13] = fVar1;
    pfVar5[0x12] = fVar1;
    pfVar5[0x17] = fVar1;
    pfVar5[0x16] = fVar1;
    pfVar5[0x15] = fVar1;
    fVar2 = FLOAT_8057272c;
    pfVar5 = pfVar5 + 0x18;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  uVar4 = (0x804866efU - (int)pfVar5) / 0xc;
  if (pfVar5 < &DAT_804866e4) {
    do {
      pfVar5[2] = fVar2;
      pfVar5[1] = fVar2;
      *pfVar5 = fVar2;
      pfVar5 = pfVar5 + 3;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  FUN_80255624(-0x7fb7991c,&LAB_800785e8,(undefined *)0x0,0x34,0x21);
  FUN_800b6b18();
  FUN_802551b8(&DAT_80486da8,FUN_800b6f88,(undefined4 *)&DAT_80486d98);
  FUN_80255624(-0x7fb77280,&LAB_801a63a8,FUN_801a63d0,0x1c,0x1e);
  FUN_802551b8(0,&LAB_80078608,(undefined4 *)&DAT_80488d70);
  return;
}



// ===== 800782a4 FUN_800782a4 =====

undefined4 * FUN_800782a4(undefined4 *param_1,int param_2)

{
  if ((param_1 != (undefined4 *)0x0) && (FUN_8007ae30(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80078300 FUN_80078300 =====

undefined4 * FUN_80078300(undefined4 *param_1,int param_2)

{
  if ((param_1 != (undefined4 *)0x0) && (FUN_8007ae30(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8007835c FUN_8007835c =====

undefined4 * FUN_8007835c(undefined4 *param_1,int param_2)

{
  if ((param_1 != (undefined4 *)0x0) && (FUN_8007ae30(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 800783b8 FUN_800783b8 =====

undefined4 * FUN_800783b8(undefined4 *param_1,int param_2)

{
  if ((param_1 != (undefined4 *)0x0) && (FUN_8007ae30(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80078414 FUN_80078414 =====

undefined4 * FUN_80078414(undefined4 *param_1)

{
  float fVar1;
  
  FUN_8006f1b4(param_1);
  fVar1 = FLOAT_8057272c;
  *param_1 = &DAT_803516d0;
  param_1[0x3b] = fVar1;
  param_1[0x3a] = fVar1;
  param_1[0x39] = fVar1;
  param_1[0x3e] = fVar1;
  param_1[0x3d] = fVar1;
  param_1[0x3c] = fVar1;
  param_1[0x41] = fVar1;
  param_1[0x40] = fVar1;
  param_1[0x3f] = fVar1;
  return param_1;
}



// ===== 80078478 FUN_80078478 =====

int FUN_80078478(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_8006f3ec(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 8007854c FUN_8007854c =====

undefined4 * FUN_8007854c(undefined4 *param_1,int param_2)

{
  if ((param_1 != (undefined4 *)0x0) && (FUN_8007ae30(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 800785a8 FUN_800785a8 =====

int FUN_800785a8(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80078624 FUN_80078624 =====

/* WARNING: Removing unreachable block (ram,0x8007876c) */
/* WARNING: Removing unreachable block (ram,0x80078764) */
/* WARNING: Removing unreachable block (ram,0x8007875c) */
/* WARNING: Removing unreachable block (ram,0x80078644) */
/* WARNING: Removing unreachable block (ram,0x8007863c) */
/* WARNING: Removing unreachable block (ram,0x80078634) */

bool FUN_80078624(double param_1,double param_2,float *param_3,float *param_4,float *param_5)

{
  bool bVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  float local_58;
  float local_54;
  float local_50;
  
  dVar6 = (double)(float)(param_1 + param_2);
  local_50 = FLOAT_80572798;
  local_54 = FLOAT_80572798;
  local_58 = FLOAT_80572798;
  FUN_8004c6dc((double)FLOAT_8057279c,&local_58,param_4,param_5);
  dVar2 = FUN_802344e8(&local_58,param_3);
  dVar3 = FUN_802344e8(&local_58,param_4);
  if (dVar2 <= (double)(float)(dVar3 + dVar6)) {
    dVar2 = FUN_802344e8(param_3,param_5);
    if (dVar6 < dVar2) {
      if ((double)FLOAT_805727a0 <= dVar3) {
        dVar4 = FUN_802344e8(param_3,param_4);
        if (dVar6 < dVar4) {
          dVar5 = (double)(float)(dVar3 + dVar3);
          dVar3 = (double)(FLOAT_8057279c * (float)(dVar4 + (double)(float)(dVar5 + dVar2)));
          dVar2 = thunk_FUN_80262c78((double)((float)(dVar3 - dVar4) *
                                             (float)(dVar3 * (double)(float)(dVar3 - dVar5)) *
                                             (float)(dVar3 - dVar2)));
          bVar1 = (double)(float)((double)(FLOAT_805727a4 * (float)dVar2) / dVar5) <= dVar6;
        }
        else {
          bVar1 = true;
        }
      }
      else {
        bVar1 = false;
      }
    }
    else {
      bVar1 = true;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}



// ===== 80078790 FUN_80078790 =====

/* WARNING: Removing unreachable block (ram,0x80078940) */
/* WARNING: Removing unreachable block (ram,0x80078938) */
/* WARNING: Removing unreachable block (ram,0x800787a8) */
/* WARNING: Removing unreachable block (ram,0x800787a0) */

bool FUN_80078790(float *param_1,float *param_2,float *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  
  local_34 = FLOAT_80572798;
  local_38 = FLOAT_80572798;
  local_3c = FLOAT_80572798;
  local_48 = *param_3;
  local_44 = param_3[1];
  local_40 = param_3[2];
  FUN_802343a4(&local_48,param_2,&local_48);
  dVar1 = FUN_80234428(&local_48);
  if ((double)FLOAT_805727a0 <= dVar1) {
    dVar3 = (double)(local_40 * param_2[2] + local_48 * *param_2 + local_44 * param_2[1]);
    dVar2 = FUN_80234428(param_2);
    dVar2 = (double)(float)(dVar3 * dVar3 -
                           (double)(float)(dVar1 * (double)(float)(dVar2 - (double)FLOAT_805727a8)))
    ;
    if ((double)FLOAT_80572798 < dVar2) {
      dVar2 = thunk_FUN_80262c78(dVar2);
      *param_1 = (float)((double)(float)(-dVar3 - (double)(float)dVar2) / dVar1);
    }
    else {
      *param_1 = (float)(-dVar3 / dVar1);
    }
    dVar1 = (double)*param_1;
    if ((double)FLOAT_80572798 < dVar1) {
      if (dVar1 < (double)FLOAT_805727a8) {
        FUN_8004c6dc(dVar1,&local_3c,param_2,param_3);
      }
      else {
        *param_1 = FLOAT_805727a8;
        local_3c = *param_3;
        local_38 = param_3[1];
        local_34 = param_3[2];
      }
    }
    else {
      *param_1 = FLOAT_80572798;
      local_3c = *param_2;
      local_38 = param_2[1];
      local_34 = param_2[2];
    }
  }
  else {
    *param_1 = FLOAT_80572798;
    local_3c = *param_2;
    local_38 = param_2[1];
    local_34 = param_2[2];
  }
  dVar1 = FUN_80234428(&local_3c);
  return dVar1 <= (double)FLOAT_805727b0;
}



// ===== 80078964 FUN_80078964 =====

/* WARNING: Removing unreachable block (ram,0x80078b80) */
/* WARNING: Removing unreachable block (ram,0x80078974) */

bool FUN_80078964(double param_1,double param_2,double param_3,float *param_4,float *param_5,
                 float *param_6,float *param_7)

{
  bool bVar1;
  double dVar2;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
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
  float local_28;
  
  local_48 = (float)(param_1 + param_3);
  local_44 = (float)(param_2 + param_3);
  local_28 = FLOAT_80572798;
  local_2c = FLOAT_80572798;
  local_30 = FLOAT_80572798;
  local_34 = FLOAT_80572798;
  local_38 = FLOAT_80572798;
  local_3c = FLOAT_80572798;
  local_6c = *param_6;
  local_68 = param_6[1];
  local_64 = param_6[2];
  local_40 = local_48;
  FUN_802343a4(&local_6c,param_5,&local_6c);
  local_30 = local_6c;
  local_2c = local_68;
  local_28 = local_64;
  local_78 = *param_7;
  local_74 = param_7[1];
  local_70 = param_7[2];
  FUN_802343a4(&local_78,param_5,&local_78);
  local_3c = local_78 / local_48;
  local_28 = local_28 / local_40;
  local_30 = local_30 / local_48;
  local_2c = local_2c / local_44;
  local_38 = local_74 / local_44;
  local_34 = local_70 / local_40;
  bVar1 = FUN_80078790(&local_88,&local_30,&local_3c);
  local_4c = FLOAT_80572798;
  local_50 = FLOAT_80572798;
  local_54 = FLOAT_80572798;
  FUN_8004c6dc((double)local_88,&local_54,&local_30,&local_3c);
  dVar2 = FUN_80234440(&local_54);
  if (((double)FLOAT_805727a0 < dVar2) && ((double)FLOAT_80572798 != dVar2)) {
    FUN_802343c8((double)(float)((double)FLOAT_805727a8 / dVar2),&local_54,&local_54);
  }
  local_58 = (float)((double)local_40 - param_3);
  local_5c = (float)((double)local_44 - param_3);
  local_60 = (float)((double)local_48 - param_3);
  local_80 = local_50 * local_5c;
  local_84 = local_54 * local_60;
  local_7c = local_4c * local_58;
  local_54 = local_84;
  local_50 = local_80;
  local_4c = local_7c;
  local_30 = local_60;
  local_2c = local_5c;
  local_28 = local_58;
  FUN_80234380(&local_84,param_5,&local_84);
  *param_4 = local_84;
  param_4[1] = local_80;
  param_4[2] = local_7c;
  return bVar1;
}



// ===== 80078ba4 FUN_80078ba4 =====

/* WARNING: Removing unreachable block (ram,0x80078e58) */
/* WARNING: Removing unreachable block (ram,0x80078e50) */
/* WARNING: Removing unreachable block (ram,0x80078e48) */
/* WARNING: Removing unreachable block (ram,0x80078e40) */
/* WARNING: Removing unreachable block (ram,0x80078e38) */
/* WARNING: Removing unreachable block (ram,0x80078bd4) */
/* WARNING: Removing unreachable block (ram,0x80078bcc) */
/* WARNING: Removing unreachable block (ram,0x80078bc4) */
/* WARNING: Removing unreachable block (ram,0x80078bbc) */
/* WARNING: Removing unreachable block (ram,0x80078bb4) */

bool FUN_80078ba4(double param_1,double param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  
  local_64 = FLOAT_80572798;
  local_68 = FLOAT_80572798;
  local_6c = FLOAT_80572798;
  local_70 = FLOAT_80572798;
  local_74 = FLOAT_80572798;
  local_78 = FLOAT_80572798;
  local_90 = *param_6;
  local_8c = param_6[1];
  local_88 = param_6[2];
  FUN_802343a4(&local_90,param_5,&local_90);
  local_78 = local_90;
  local_74 = local_8c;
  local_70 = local_88;
  dVar1 = FUN_80234428(&local_78);
  dVar5 = (double)(float)(param_1 + param_2);
  dVar3 = (double)(float)(dVar5 * dVar5);
  if ((double)FLOAT_80572798 == dVar1) {
    local_6c = *param_5;
    local_68 = param_5[1];
    local_64 = param_5[2];
  }
  else {
    local_7c = FLOAT_80572798;
    local_80 = FLOAT_80572798;
    local_84 = FLOAT_80572798;
    local_9c = *param_5;
    local_98 = param_5[1];
    local_94 = param_5[2];
    FUN_802343a4(&local_9c,param_4,&local_9c);
    local_84 = local_9c;
    local_80 = local_98;
    dVar4 = (double)(local_70 * local_94 + local_78 * local_9c + local_74 * local_98);
    local_7c = local_94;
    dVar2 = FUN_80234428(&local_84);
    dVar3 = (double)(float)(dVar4 * dVar4 - (double)(float)(dVar1 * (double)(float)(dVar2 - dVar3)))
    ;
    if ((double)FLOAT_80572798 < dVar3) {
      dVar3 = thunk_FUN_80262c78(dVar3);
      dVar1 = (double)(float)(-dVar4 - (double)(float)dVar3) / dVar1;
    }
    else {
      dVar1 = -dVar4 / dVar1;
    }
    dVar1 = (double)(float)dVar1;
    if ((double)FLOAT_80572798 < dVar1) {
      if (dVar1 < (double)FLOAT_805727a8) {
        FUN_8004c6dc(dVar1,&local_6c,param_5,param_6);
      }
      else {
        local_6c = *param_6;
        local_68 = param_6[1];
        local_64 = param_6[2];
      }
    }
    else {
      local_6c = *param_5;
      local_68 = param_5[1];
      local_64 = param_5[2];
    }
  }
  local_a8 = local_6c;
  local_a4 = local_68;
  local_a0 = local_64;
  FUN_802343a4(&local_a8,param_4,&local_a8);
  *param_3 = local_a8;
  param_3[1] = local_a4;
  param_3[2] = local_a0;
  dVar1 = FUN_80234440(param_3);
  if ((double)FLOAT_80572798 != dVar1) {
    FUN_802343c8((double)(float)(param_1 / dVar1),param_3,param_3);
  }
  FUN_80234380(param_3,param_4,param_3);
  return dVar1 <= (double)(float)((double)FLOAT_805727ac + dVar5);
}



// ===== 80078e80 FUN_80078e80 =====

/* WARNING: Removing unreachable block (ram,0x80078fe0) */
/* WARNING: Removing unreachable block (ram,0x80078e90) */

void FUN_80078e80(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5
                 ,float *param_6)

{
  double in_f31;
  double dVar1;
  double in_ps31_1;
  undefined8 uVar2;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar2 = FUN_80255a08();
  local_4c = *param_6;
  local_48 = param_6[1];
  local_44 = param_6[2];
  local_38 = FLOAT_80572798;
  local_3c = FLOAT_80572798;
  local_40 = FLOAT_80572798;
  FUN_802343a4(&local_4c,param_5,&local_4c);
  local_40 = local_4c;
  dVar1 = (double)(param_4[2] * local_44 + *param_4 * local_4c + param_4[1] * local_48);
  local_3c = local_48;
  local_38 = local_44;
  if (FLOAT_805727a0 < (float)ABS(dVar1)) {
    local_58 = *param_5;
    local_54 = param_5[1];
    local_50 = param_5[2];
    FUN_802343a4(&local_58,param_3,&local_58);
    local_40 = local_58;
    local_3c = local_54;
    local_38 = local_50;
    dVar1 = -(double)(float)((double)(param_4[2] * local_50 +
                                     *param_4 * local_58 + param_4[1] * local_54) / dVar1);
    if ((((double)FLOAT_805727b4 <= dVar1) && (dVar1 <= (double)FLOAT_805727a8)) &&
       (FUN_8004c6dc(dVar1,(float *)((ulonglong)uVar2 >> 0x20),param_5,param_6),
       (float *)uVar2 != (float *)0x0)) {
      *(float *)uVar2 = (float)dVar1;
    }
  }
  FUN_80255a54();
  return;
}



// ===== 80079000 FUN_80079000 =====

/* WARNING: Removing unreachable block (ram,0x800790f0) */
/* WARNING: Removing unreachable block (ram,0x800790e8) */
/* WARNING: Removing unreachable block (ram,0x80079018) */
/* WARNING: Removing unreachable block (ram,0x80079010) */

void FUN_80079000(double param_1,double param_2,float *param_3)

{
  float fVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  
  fVar1 = FLOAT_80572798;
  param_3[1] = FLOAT_80572798;
  *param_3 = fVar1;
  if (fVar1 < (float)(param_2 - param_1)) {
    uVar2 = FUN_80040b64();
    param_3[2] = (float)((double)(float)(param_2 - param_1) *
                         (double)(FLOAT_805727b8 *
                                 (float)((double)CONCAT44(0x43300000,uVar2) - DOUBLE_805727c8)) +
                        param_1);
  }
  else {
    param_3[2] = (float)param_1;
  }
  if (FLOAT_80572798 < param_3[2]) {
    uVar2 = FUN_80040b64();
    dVar4 = (double)(FLOAT_805727bc * (float)((double)CONCAT44(0x43300000,uVar2) - DOUBLE_805727c8)
                    - FLOAT_805727c0);
    dVar3 = FUN_80262b10(dVar4);
    *param_3 = param_3[2] * (float)dVar3;
    dVar3 = FUN_80262704(dVar4);
    param_3[2] = param_3[2] * (float)dVar3;
  }
  return;
}



// ===== 8007910c FUN_8007910c =====

void FUN_8007910c(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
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
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_14 = FLOAT_80572798;
  local_18 = FLOAT_80572798;
  local_1c = FLOAT_80572798;
  local_20 = FLOAT_80572798;
  local_24 = FLOAT_80572798;
  local_28 = FLOAT_80572798;
  local_34 = *param_3;
  local_30 = param_3[1];
  local_2c = param_3[2];
  FUN_802343a4(&local_34,param_2,&local_34);
  local_1c = local_34;
  local_18 = local_30;
  local_14 = local_2c;
  local_40 = *param_1;
  local_3c = param_1[1];
  local_38 = param_1[2];
  FUN_802343a4(&local_40,param_2,&local_40);
  local_28 = local_40;
  local_24 = local_3c;
  local_20 = local_38;
  FUN_80234440(&local_1c);
  FUN_80234440(&local_28);
  fVar2 = local_14 * local_20 + local_1c * local_28 + local_18 * local_24;
  if (FLOAT_80572798 < fVar2) {
    fVar1 = local_14 * local_14 + local_1c * local_1c + local_18 * local_18;
    if (fVar2 < fVar1) {
      local_58 = local_1c;
      local_54 = local_18;
      local_50 = local_14;
      FUN_802343c8((double)(fVar2 / fVar1),&local_58,&local_58);
      local_4c = *param_2;
      local_48 = param_2[1];
      local_44 = param_2[2];
      FUN_80234380(&local_4c,&local_58,&local_4c);
      *param_4 = local_4c;
      param_4[1] = local_48;
      param_4[2] = local_44;
      FUN_802344e8(param_4,param_1);
    }
    else {
      FUN_802344e8(param_1,param_3);
      *param_4 = *param_3;
      param_4[1] = param_3[1];
      param_4[2] = param_3[2];
    }
  }
  else {
    *param_4 = *param_2;
    param_4[1] = param_2[1];
    param_4[2] = param_2[2];
  }
  return;
}



// ===== 80079304 FUN_80079304 =====

void FUN_80079304(void)

{
  FUN_80255a0c();
  DAT_804890c8 = FLOAT_80572798;
  DAT_804890cc = FLOAT_80572798;
  DAT_804890d0 = FLOAT_80572798;
  DAT_804890d4 = FLOAT_80572798;
  DAT_804890d8 = FLOAT_80572798;
  DAT_804890dc = FLOAT_805727a8;
  DAT_804890e0 = FLOAT_805727a8;
  DAT_804890e4 = FLOAT_805727a8;
  DAT_804890e8 = FLOAT_805727a8;
  DAT_804890ec = FLOAT_80572798;
  DAT_804890f0 = FLOAT_805727a8;
  DAT_804890f4 = FLOAT_80572798;
  DAT_804890f8 = FLOAT_80572798;
  DAT_804890fc = FLOAT_80572798;
  DAT_80489100 = FLOAT_805727a8;
  DAT_80489104 = FLOAT_80572798;
  DAT_80489108 = FLOAT_805727a8;
  DAT_8048910c = FLOAT_80572798;
  DAT_80489110 = FLOAT_805727a8;
  DAT_80489114 = FLOAT_80572798;
  DAT_80489118 = FLOAT_80572798;
  DAT_8048911c = FLOAT_80572798;
  DAT_80489120 = FLOAT_80572798;
  DAT_80489124 = FLOAT_805727d0;
  DAT_80489128 = FLOAT_80572798;
  DAT_8048912c = FLOAT_805727d0;
  DAT_80489130 = FLOAT_80572798;
  DAT_80489134 = FLOAT_805727d0;
  DAT_80489138 = FLOAT_80572798;
  DAT_8048913c = FLOAT_80572798;
  DAT_80489140 = FLOAT_80572798;
  DAT_80489144 = FLOAT_80572798;
  DAT_80489148 = FLOAT_805727d0;
  DAT_8048914c = FLOAT_80572798;
  DAT_80489150 = FLOAT_80572798;
  DAT_80489154 = FLOAT_805727a8;
  DAT_80489158 = FLOAT_805727d0;
  DAT_8048915c = FLOAT_80572798;
  DAT_80489160 = FLOAT_80572798;
  DAT_80489164 = FLOAT_805727a8;
  DAT_80489168 = FLOAT_80572798;
  DAT_8048916c = FLOAT_80572798;
  FUN_80255a58();
  return;
}



// ===== 80079424 FUN_80079424 =====

void FUN_80079424(void)

{
  FUN_80042fd4(0);
  return;
}



// ===== 8007942c FUN_8007942c =====

void FUN_8007942c(void)

{
  return;
}



// ===== 80079430 thunk_FUN_800431d0 =====

void thunk_FUN_800431d0(void)

{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = &DAT_803bf6e8;
  uVar1 = 0;
  do {
    FUN_8000443c((int)(puVar2 + 0x211),0,0x10c);
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 0x255;
  } while (uVar1 < 4);
  FUN_802bb05c();
  return;
}



// ===== 80079434 FUN_80079434 =====

void FUN_80079434(double param_1,uint param_2)

{
  int iVar1;
  
  if ((double)FLOAT_805727dc < param_1) {
    iVar1 = (int)((double)FLOAT_805727d8 * param_1);
  }
  else {
    iVar1 = 0;
  }
  FUN_800439ac(param_2,iVar1);
  return;
}



// ===== 80079480 FUN_80079480 =====

undefined4 FUN_80079480(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  
  bVar1 = *param_1;
  uVar3 = 0;
  bVar2 = param_1[1];
  if ((((0x80 < bVar1) && (bVar1 < 0xa0)) || ((0xdf < bVar1 && (bVar1 < 0xfd)))) &&
     (((0x3f < bVar2 && (bVar2 < 0x7f)) || ((0x7f < bVar2 && (bVar2 < 0xfe)))))) {
    uVar3 = 1;
  }
  return uVar3;
}



// ===== 800794fc FUN_800794fc =====

void FUN_800794fc(int *param_1,undefined2 param_2)

{
  undefined2 local_8 [4];
  
  local_8[0] = param_2;
  FUN_80258684((int)local_8,*param_1,(uint)*(ushort *)(param_1 + 1),0xc,&LAB_800794d8);
  return;
}



// ===== 8007953c FUN_8007953c =====

uint FUN_8007953c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,byte *param_10)

{
  int iVar1;
  uint uVar2;
  ushort local_18 [2];
  undefined4 local_14;
  int local_10 [3];
  
  iVar1 = FUN_80079480(param_10);
  if (iVar1 == 0) {
    uVar2 = (uint)(char)*param_10;
  }
  else {
    local_18[0] = 0;
    local_10[0] = 2;
    local_14 = 1;
    FUN_80276528(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,local_18,&local_14,
                 param_10,local_10);
    uVar2 = (uint)local_18[0];
  }
  return uVar2;
}



// ===== 800795b0 FUN_800795b0 =====

undefined2 FUN_800795b0(undefined4 param_1,undefined2 param_2)

{
  return param_2;
}



// ===== 800795b8 FUN_800795b8 =====

void FUN_800795b8(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  return;
}



// ===== 800795d0 FUN_800795d0 =====

int * FUN_800795d0(int *param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != (int *)0x0) && (FUN_80079678(param_1), 0 < param_2)) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,(int)param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),(int)param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,(int)param_1);
    }
  }
  return param_1;
}



// ===== 80079678 FUN_80079678 =====

void FUN_80079678(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_1;
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,iVar2);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),iVar2);
    }
  }
  else {
    FUN_80040e98(*piVar1,iVar2);
  }
  *param_1 = 0;
  if (param_1[1] != -1) {
    FUN_8004bc54(param_1[1]);
    param_1[1] = -1;
  }
  return;
}



// ===== 8007972c FUN_8007972c =====

/* WARNING: Removing unreachable block (ram,0x800797b8) */
/* WARNING: Removing unreachable block (ram,0x8007973c) */

void FUN_8007972c(double param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined1 *param_11,undefined2 param_12)

{
  undefined2 uVar1;
  double dVar2;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  
  FUN_80079d50(param_9);
  local_28 = *param_11;
  local_27 = param_11[1];
  local_26 = param_11[2];
  local_25 = param_11[3];
  uVar1 = FUN_800795b0(param_9,param_12);
  dVar2 = FUN_80079d28(param_9);
  FUN_800797e0((double)(float)(param_1 / dVar2),param_2,param_3,param_4,param_5,param_6,param_7,
               param_8,param_9,param_10,&local_28,uVar1);
  return;
}



// ===== 800797e0 FUN_800797e0 =====

/* WARNING: Removing unreachable block (ram,0x80079aa4) */
/* WARNING: Removing unreachable block (ram,0x800797f0) */

void FUN_800797e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined1 *param_11,undefined2 param_12)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  float *pfVar17;
  uint uVar18;
  double extraout_f1;
  double dVar19;
  undefined8 uVar20;
  
  uVar20 = FUN_80255a0c();
  piVar14 = (int *)((ulonglong)uVar20 >> 0x20);
  pfVar17 = (float *)uVar20;
  dVar19 = extraout_f1;
  iVar15 = FUN_80079d8c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar14,
                        param_12);
  if (iVar15 != 0) {
    if ((uint)*(ushort *)(iVar15 + 2) != piVar14[2]) {
      piVar14[2] = (uint)*(ushort *)(iVar15 + 2);
      iVar16 = FUN_8004c670(piVar14[1],(uint)*(ushort *)(iVar15 + 2));
      FUN_80252494((uint *)(iVar16 + 0x20),0,0);
      FUN_802524b0((uint *)(iVar16 + 0x20),0,0);
      if ((double)FLOAT_805727e4 != dVar19) {
        FUN_802524b0((uint *)(iVar16 + 0x20),1,1);
      }
      FUN_8004b358(iVar16,(float *)0x0,6);
    }
    uVar18 = (uint)*(ushort *)(*piVar14 + 6);
    fVar8 = (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(iVar15 + 4)) - DOUBLE_805727f0) /
            (float)((double)CONCAT44(0x43300000,uVar18) - DOUBLE_805727f0);
    fVar9 = (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(iVar15 + 6)) - DOUBLE_805727f0) /
            (float)((double)CONCAT44(0x43300000,uVar18) - DOUBLE_805727f0);
    fVar10 = (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(iVar15 + 8)) - DOUBLE_805727f0) /
             (float)((double)CONCAT44(0x43300000,uVar18) - DOUBLE_805727f0);
    fVar11 = (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(iVar15 + 10)) - DOUBLE_805727f0)
             / (float)((double)CONCAT44(0x43300000,uVar18) - DOUBLE_805727f0);
    if (DAT_80571100 == 1) {
      fVar7 = FLOAT_805727e8;
    }
    else {
      fVar7 = FLOAT_805727e4;
    }
    fVar5 = *pfVar17;
    fVar6 = pfVar17[1];
    fVar12 = fVar5 + (float)((double)CONCAT44(0x43300000,uVar18) - DOUBLE_805727f0) *
                     (float)(dVar19 * (double)(fVar10 - fVar8)) * fVar7;
    fVar13 = fVar6 + (float)((double)CONCAT44(0x43300000,uVar18) - DOUBLE_805727f0) *
                     (float)(dVar19 * (double)(fVar11 - fVar9));
    FUN_80250b74(0x98,7,4);
    DAT_cc008000 = fVar5;
    fVar7 = pfVar17[2];
    DAT_cc008000 = fVar6;
    uVar1 = *param_11;
    DAT_cc008000 = fVar7;
    uVar2 = param_11[1];
    DAT_cc008000._0_1_ = uVar1;
    uVar3 = param_11[2];
    DAT_cc008000._0_1_ = uVar2;
    uVar4 = param_11[3];
    DAT_cc008000._0_1_ = uVar3;
    DAT_cc008000._0_1_ = uVar4;
    DAT_cc008000 = fVar8;
    DAT_cc008000 = fVar9;
    DAT_cc008000 = fVar12;
    DAT_cc008000 = fVar6;
    DAT_cc008000 = fVar7;
    DAT_cc008000._0_1_ = uVar1;
    DAT_cc008000._0_1_ = uVar2;
    DAT_cc008000._0_1_ = uVar3;
    DAT_cc008000._0_1_ = uVar4;
    DAT_cc008000 = fVar10;
    DAT_cc008000 = fVar9;
    DAT_cc008000 = fVar5;
    DAT_cc008000 = fVar13;
    DAT_cc008000 = fVar7;
    DAT_cc008000._0_1_ = uVar1;
    DAT_cc008000._0_1_ = uVar2;
    DAT_cc008000._0_1_ = uVar3;
    DAT_cc008000._0_1_ = uVar4;
    DAT_cc008000 = fVar8;
    DAT_cc008000 = fVar11;
    DAT_cc008000 = fVar12;
    DAT_cc008000 = fVar13;
    DAT_cc008000 = fVar7;
    DAT_cc008000._0_1_ = uVar1;
    DAT_cc008000._0_1_ = uVar2;
    DAT_cc008000._0_1_ = uVar3;
    DAT_cc008000._0_1_ = uVar4;
    DAT_cc008000 = fVar10;
    DAT_cc008000 = fVar11;
  }
  FUN_80255a58();
  return;
}



// ===== 80079ac4 FUN_80079ac4 =====

void FUN_80079ac4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 extraout_f1;
  undefined8 uVar4;
  int local_18 [4];
  
  local_18[2] = DAT_805727f8;
  local_18[3] = DAT_805727fc;
  local_18[0] = DAT_80572800;
  local_18[1] = DAT_80572804;
  piVar1 = (int *)FUN_800545e4();
  iVar2 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,
                       local_18[param_10],1,0,0xffffffff);
  *param_9 = iVar2;
  uVar4 = extraout_f1;
  piVar1 = (int *)FUN_800545e4();
  iVar2 = FUN_80050dd4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,
                       local_18[param_10 + 2],1,0,0xffffffff);
  iVar3 = FUN_8004bf2c(iVar2,0);
  param_9[1] = iVar3;
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,iVar2);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),iVar2);
    }
  }
  else {
    FUN_80040e98(*piVar1,iVar2);
  }
  piVar1 = (int *)*param_9;
  *piVar1 = (int)piVar1 + *piVar1;
  if (*(short *)((int *)*param_9 + 2) != 0) {
    iVar2 = *(int *)*param_9;
    *(short *)(param_9 + 3) = *(short *)(iVar2 + 10) - *(short *)(iVar2 + 6);
  }
  return;
}



// ===== 80079bf8 FUN_80079bf8 =====

/* WARNING: Removing unreachable block (ram,0x80079c54) */
/* WARNING: Removing unreachable block (ram,0x80079c08) */

double FUN_80079bf8(double param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   undefined4 *param_9,short *param_10)

{
  float fVar1;
  double dVar2;
  
  if (param_10 == (short *)0x0) {
    dVar2 = (double)FLOAT_805727e0;
  }
  else {
    fVar1 = FLOAT_805727e0;
    while( true ) {
      dVar2 = (double)fVar1;
      if (*param_10 == 0) break;
      param_1 = (double)FUN_80079cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8
                                     ,param_9,*param_10);
      fVar1 = (float)(dVar2 + param_1);
      param_10 = param_10 + 1;
    }
  }
  return dVar2;
}



// ===== 80079c74 FUN_80079c74 =====

double FUN_80079c74(int param_1)

{
  float fVar1;
  double dVar2;
  
  if (param_1 == 0) {
    fVar1 = FLOAT_805727e0;
  }
  else {
    fVar1 = (float)((double)CONCAT44(0x43300000,
                                     (uint)*(ushort *)(param_1 + 8) - (uint)*(ushort *)(param_1 + 4)
                                     ^ 0x80000000) - DOUBLE_80572808) - FLOAT_805727e4;
  }
  dVar2 = (double)fVar1;
  if (DAT_80571100 == 1) {
    dVar2 = (double)(float)(dVar2 * (double)FLOAT_805727e8);
  }
  return dVar2;
}



// ===== 80079cd4 FUN_80079cd4 =====

void FUN_80079cd4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined2 param_10)

{
  undefined2 uVar2;
  int iVar1;
  double dVar3;
  
  uVar2 = FUN_800795b0(param_9,param_10);
  iVar1 = FUN_80079d8c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar2
                      );
  dVar3 = FUN_80079c74(iVar1);
  if ((double)FLOAT_805727e0 == dVar3) {
    FUN_80079d28((int)param_9);
  }
  return;
}



// ===== 80079d28 FUN_80079d28 =====

double FUN_80079d28(int param_1)

{
  return (double)(float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0xc)) -
                        DOUBLE_805727f0);
}



// ===== 80079d50 FUN_80079d50 =====

void FUN_80079d50(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  FUN_8004cd5c(0x109);
  FUN_8003d05c(0,0,8);
  return;
}



// ===== 80079d8c FUN_80079d8c =====

int FUN_80079d8c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 *param_9,undefined2 param_10)

{
  int iVar1;
  uint uVar2;
  undefined8 extraout_f1;
  
  iVar1 = FUN_800794fc((int *)*param_9,param_10);
  if (iVar1 == 0) {
    uVar2 = FUN_8007953c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                         ,&DAT_803369d0);
    iVar1 = FUN_800794fc((int *)*param_9,(short)uVar2);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
  }
  return iVar1;
}



// ===== 80079df8 FUN_80079df8 =====

int FUN_80079df8(int param_1)

{
  return param_1 + 0x10e;
}



// ===== 80079e00 FUN_80079e00 =====

void FUN_80079e00(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,byte *param_10,int param_11)

{
  int local_18 [5];
  
  local_18[0] = param_11 + -1;
  FUN_80276528(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,local_18,
               param_10,(int *)0x0);
  *(undefined2 *)(param_9 + local_18[0] * 2) = 0;
  return;
}



// ===== 80079e50 FUN_80079e50 =====

void FUN_80079e50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,ushort *param_10,int param_11)

{
  int local_18 [5];
  
  local_18[0] = param_11 + -1;
  FUN_80276530(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,local_18,
               param_10,(int *)0x0);
  *(undefined1 *)(param_9 + local_18[0]) = 0;
  return;
}



// ===== 80079e9c FUN_80079e9c =====

void FUN_80079e9c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,uint param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 unaff_r30;
  
  uVar1 = FUN_8025e640(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_11,(ushort *)&DAT_805706f0,param_10,param_13,param_14,param_15,param_16
                       ,unaff_r30);
  if (uVar1 < param_11) {
    param_11 = uVar1;
  }
  *(undefined2 *)(param_9 + param_11 * 2) = 0;
  return;
}



// ===== 80079efc FUN_80079efc =====

void FUN_80079efc(undefined4 *param_1)

{
  param_1[10] = 0;
  *param_1 = &DAT_80350378;
  return;
}



// ===== 80079f14 FUN_80079f14 =====

int FUN_80079f14(int param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != 0) && (0 < param_2)) {
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 8007a078 FUN_8007a078 =====

void FUN_8007a078(int param_1)

{
  if (*(int *)(param_1 + 0x18) != -1) {
    FUN_8004bc54(*(int *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return;
}



// ===== 8007a0cc FUN_8007a0cc =====

void FUN_8007a0cc(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  float local_98;
  float local_94;
  float local_90;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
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
  longlong local_28;
  longlong local_20;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar3 = *(int *)(param_1 + 0x20) * 4;
    iVar4 = iVar3 + -0x7fcafca8;
    (&DAT_8035035b)[iVar3] = *(undefined1 *)(param_1 + 0x2c);
    if (*(int *)(param_1 + 0x30) == 0) {
      if (*(int *)(param_1 + 0x18) == -1) {
        iVar3 = *(int *)(param_1 + 0x5c);
        if (iVar3 == 1) {
          FUN_8004cd5c(9);
          FUN_8004b358(0,(float *)0x0,*(undefined4 *)(&DAT_80571150 + *(int *)(param_1 + 0x24) * 4))
          ;
          FUN_8003d05c(0,0,9);
          FUN_80250b74(0x98,7,4);
          DAT_cc008000 = *(undefined4 *)(param_1 + 4);
          DAT_cc008000 = *(undefined4 *)(param_1 + 8);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x4c);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x4d);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x4e);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x4f);
          DAT_cc008000 = *(float *)(param_1 + 4) + *(float *)(param_1 + 0x14);
          DAT_cc008000 = *(undefined4 *)(param_1 + 8);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x50);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x51);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x52);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x53);
          DAT_cc008000 = *(undefined4 *)(param_1 + 4);
          DAT_cc008000 = *(float *)(param_1 + 8) + *(float *)(param_1 + 0x10);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x54);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x55);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x56);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x57);
          DAT_cc008000 = *(float *)(param_1 + 4) + *(float *)(param_1 + 0x14);
          DAT_cc008000 = *(float *)(param_1 + 8) + *(float *)(param_1 + 0x10);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x58);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x59);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x5a);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x5b);
        }
        else if ((iVar3 < 1) && (-1 < iVar3)) {
          FUN_8004cd5c(1);
          FUN_8004b358(0,(float *)0x0,*(undefined4 *)(&DAT_80571150 + *(int *)(param_1 + 0x24) * 4))
          ;
          FUN_8003d05c(iVar4,iVar4,1);
          FUN_80250b74(0x98,7,4);
          DAT_cc008000 = *(undefined4 *)(param_1 + 4);
          DAT_cc008000 = *(undefined4 *)(param_1 + 8);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
          DAT_cc008000 = *(float *)(param_1 + 4) + *(float *)(param_1 + 0x14);
          DAT_cc008000 = *(undefined4 *)(param_1 + 8);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
          DAT_cc008000 = *(undefined4 *)(param_1 + 4);
          DAT_cc008000 = *(float *)(param_1 + 8) + *(float *)(param_1 + 0x10);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
          DAT_cc008000 = *(float *)(param_1 + 4) + *(float *)(param_1 + 0x14);
          DAT_cc008000 = *(float *)(param_1 + 8) + *(float *)(param_1 + 0x10);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
        }
      }
      else {
        iVar3 = *(int *)(param_1 + 0x5c);
        if (iVar3 == 1) {
          local_48 = FLOAT_80572810;
          local_58 = FLOAT_80572818;
          local_38 = FLOAT_80572810;
          local_54 = FLOAT_80572810;
          local_44 = FLOAT_80572818;
          local_34 = FLOAT_80572810;
          local_50 = FLOAT_80572810;
          local_40 = FLOAT_80572810;
          local_30 = FLOAT_80572818;
          local_4c = FLOAT_80572810;
          local_3c = FLOAT_80572810;
          local_2c = FLOAT_80572810;
          local_90 = FLOAT_80572810;
          local_94 = FLOAT_80572810;
          local_98 = FLOAT_80572810;
          if (*(int *)(param_1 + 0x68) == 0) {
            iVar3 = FUN_8004c670(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
            FUN_8004cd5c(0x109);
            FUN_8003d05c(0,0,0x109);
            FUN_8004b358(iVar3,(float *)0x0,
                         *(undefined4 *)(&DAT_80571150 + *(int *)(param_1 + 0x24) * 4));
            FUN_80252494((uint *)(iVar3 + 0x20),*(uint *)(param_1 + 0x34),*(uint *)(param_1 + 0x38))
            ;
            FUN_802524b0((uint *)(iVar3 + 0x20),1,1);
            FUN_80044da4(*(int *)(param_1 + 0x60));
          }
          else {
            uVar1 = (uint)(DOUBLE_80572820 * (double)(FLOAT_80572828 - *(float *)(param_1 + 0x6c)));
            local_28 = (longlong)(int)uVar1;
            uVar2 = (uint)(DOUBLE_80572820 * (double)(FLOAT_80572828 - *(float *)(param_1 + 0x70)));
            local_20 = (longlong)(int)uVar2;
            thunk_FUN_8025379c(3,uVar1 & 0xff,0,4,uVar2 & 0xff);
            iVar3 = FUN_8004c670(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
            FUN_8004cd5c(0x109);
            FUN_8003d05c(0,0,0x109);
            FUN_8004b358(iVar3,(float *)0x0,6);
            FUN_80252494((uint *)(iVar3 + 0x20),*(uint *)(param_1 + 0x34),*(uint *)(param_1 + 0x38))
            ;
            FUN_802524b0((uint *)(iVar3 + 0x20),1,1);
            thunk_FUN_80253ebc(1,1,0,0);
          }
          local_48 = FLOAT_80572810;
          local_58 = FLOAT_80572818;
          local_38 = FLOAT_80572810;
          local_54 = FLOAT_80572810;
          local_44 = FLOAT_80572818;
          local_34 = FLOAT_80572810;
          local_50 = FLOAT_80572810;
          local_40 = FLOAT_80572810;
          local_30 = FLOAT_80572818;
          local_4c = FLOAT_80572810;
          local_3c = FLOAT_80572810;
          local_2c = FLOAT_80572810;
          local_88 = FLOAT_80572818;
          local_78 = FLOAT_80572810;
          local_68 = FLOAT_80572810;
          local_84 = FLOAT_80572810;
          local_74 = FLOAT_80572818;
          local_64 = FLOAT_80572810;
          local_80 = FLOAT_80572810;
          local_70 = FLOAT_80572810;
          local_60 = FLOAT_80572818;
          local_7c = FLOAT_80572810;
          local_6c = FLOAT_80572810;
          local_5c = FLOAT_80572810;
          FUN_80233a2c((double)(FLOAT_8057282c * *(float *)(param_1 + 100)),&local_88,'z');
          FUN_802337a0(&local_88,&local_58,&local_58);
          FUN_80250b74(0x98,7,4);
          local_98 = *(float *)(param_1 + 4) -
                     (*(float *)(param_1 + 0x14) * FLOAT_80572830 + *(float *)(param_1 + 4));
          local_94 = *(float *)(param_1 + 8) -
                     (*(float *)(param_1 + 0x10) * FLOAT_80572830 + *(float *)(param_1 + 8));
          local_90 = *(float *)(param_1 + 0xc);
          FUN_8023411c(&local_58,&local_98,&local_98);
          DAT_cc008000 = local_98 +
                         *(float *)(param_1 + 0x14) * FLOAT_80572830 + *(float *)(param_1 + 4);
          DAT_cc008000 = local_94 +
                         *(float *)(param_1 + 0x10) * FLOAT_80572830 + *(float *)(param_1 + 8);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x4c);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x4d);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x4e);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x4f);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0x3c);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0x40);
          local_98 = (*(float *)(param_1 + 4) + *(float *)(param_1 + 0x14)) -
                     (*(float *)(param_1 + 0x14) * FLOAT_80572830 + *(float *)(param_1 + 4));
          local_94 = *(float *)(param_1 + 8) -
                     (*(float *)(param_1 + 0x10) * FLOAT_80572830 + *(float *)(param_1 + 8));
          local_90 = *(float *)(param_1 + 0xc);
          FUN_8023411c(&local_58,&local_98,&local_98);
          DAT_cc008000 = local_98 +
                         *(float *)(param_1 + 0x14) * FLOAT_80572830 + *(float *)(param_1 + 4);
          DAT_cc008000 = local_94 +
                         *(float *)(param_1 + 0x10) * FLOAT_80572830 + *(float *)(param_1 + 8);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x50);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x51);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x52);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x53);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0x44);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0x40);
          local_98 = *(float *)(param_1 + 4) -
                     (*(float *)(param_1 + 0x14) * FLOAT_80572830 + *(float *)(param_1 + 4));
          local_94 = (*(float *)(param_1 + 8) + *(float *)(param_1 + 0x10)) -
                     (*(float *)(param_1 + 0x10) * FLOAT_80572830 + *(float *)(param_1 + 8));
          local_90 = *(float *)(param_1 + 0xc);
          FUN_8023411c(&local_58,&local_98,&local_98);
          DAT_cc008000 = local_98 +
                         *(float *)(param_1 + 0x14) * FLOAT_80572830 + *(float *)(param_1 + 4);
          DAT_cc008000 = local_94 +
                         *(float *)(param_1 + 0x10) * FLOAT_80572830 + *(float *)(param_1 + 8);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x54);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x55);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x56);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x57);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0x3c);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0x48);
          local_98 = (*(float *)(param_1 + 4) + *(float *)(param_1 + 0x14)) -
                     (*(float *)(param_1 + 0x14) * FLOAT_80572830 + *(float *)(param_1 + 4));
          local_94 = (*(float *)(param_1 + 8) + *(float *)(param_1 + 0x10)) -
                     (*(float *)(param_1 + 0x10) * FLOAT_80572830 + *(float *)(param_1 + 8));
          local_90 = *(float *)(param_1 + 0xc);
          FUN_8023411c(&local_58,&local_98,&local_98);
          DAT_cc008000 = local_98 +
                         *(float *)(param_1 + 0x14) * FLOAT_80572830 + *(float *)(param_1 + 4);
          DAT_cc008000 = local_94 +
                         *(float *)(param_1 + 0x10) * FLOAT_80572830 + *(float *)(param_1 + 8);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x58);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x59);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x5a);
          DAT_cc008000._0_1_ = *(undefined1 *)(param_1 + 0x5b);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0x44);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0x48);
          FUN_80044e50(4,0);
        }
        else if ((iVar3 < 1) && (-1 < iVar3)) {
          iVar3 = FUN_8004c670(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
          FUN_80252494((uint *)(iVar3 + 0x20),0,0);
          FUN_802524b0((uint *)(iVar3 + 0x20),1,1);
          FUN_8004b358(iVar3,(float *)0x0,
                       *(undefined4 *)(&DAT_80571150 + *(int *)(param_1 + 0x24) * 4));
          FUN_80044da4(*(int *)(param_1 + 0x60));
          FUN_8004cd5c(0x101);
          FUN_8003d05c(iVar4,iVar4,0x101);
          FUN_80250b74(0x98,7,4);
          DAT_cc008000 = *(undefined4 *)(param_1 + 4);
          DAT_cc008000 = *(undefined4 *)(param_1 + 8);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
          DAT_cc008000 = FLOAT_80572810;
          DAT_cc008000 = FLOAT_80572810;
          DAT_cc008000 = *(float *)(param_1 + 4) + *(float *)(param_1 + 0x14);
          DAT_cc008000 = *(undefined4 *)(param_1 + 8);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
          DAT_cc008000 = FLOAT_80572818;
          DAT_cc008000 = FLOAT_80572810;
          DAT_cc008000 = *(undefined4 *)(param_1 + 4);
          DAT_cc008000 = *(float *)(param_1 + 8) + *(float *)(param_1 + 0x10);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
          DAT_cc008000 = FLOAT_80572810;
          DAT_cc008000 = FLOAT_80572818;
          DAT_cc008000 = *(float *)(param_1 + 4) + *(float *)(param_1 + 0x14);
          DAT_cc008000 = *(float *)(param_1 + 8) + *(float *)(param_1 + 0x10);
          DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
          DAT_cc008000 = FLOAT_80572818;
          DAT_cc008000 = FLOAT_80572818;
        }
      }
    }
    else {
      FUN_80252494((uint *)(*(int *)(param_1 + 0x30) + 0x20),0,0);
      FUN_802524b0((uint *)(*(int *)(param_1 + 0x30) + 0x20),1,1);
      FUN_8004b358(*(int *)(param_1 + 0x30),(float *)0x0,
                   *(undefined4 *)(&DAT_80571150 + *(int *)(param_1 + 0x24) * 4));
      FUN_8004cd5c(0x101);
      FUN_8003d05c(iVar4,iVar4,0x101);
      FUN_80250b74(0x98,7,4);
      DAT_cc008000 = *(undefined4 *)(param_1 + 4);
      DAT_cc008000 = *(undefined4 *)(param_1 + 8);
      DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
      DAT_cc008000 = FLOAT_80572810;
      DAT_cc008000 = FLOAT_80572810;
      DAT_cc008000 = *(float *)(param_1 + 4) + *(float *)(param_1 + 0x14);
      DAT_cc008000 = *(undefined4 *)(param_1 + 8);
      DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
      DAT_cc008000 = FLOAT_80572818;
      DAT_cc008000 = FLOAT_80572810;
      DAT_cc008000 = *(undefined4 *)(param_1 + 4);
      DAT_cc008000 = *(float *)(param_1 + 8) + *(float *)(param_1 + 0x10);
      DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
      DAT_cc008000 = FLOAT_80572810;
      DAT_cc008000 = FLOAT_80572818;
      DAT_cc008000 = *(float *)(param_1 + 4) + *(float *)(param_1 + 0x14);
      DAT_cc008000 = *(float *)(param_1 + 8) + *(float *)(param_1 + 0x10);
      DAT_cc008000 = *(undefined4 *)(param_1 + 0xc);
      DAT_cc008000 = FLOAT_80572818;
      DAT_cc008000 = FLOAT_80572818;
    }
    FUN_80044da4(1);
  }
  return;
}



// ===== 8007ab2c FUN_8007ab2c =====

void FUN_8007ab2c(void)

{
  FUN_8000443c(-0x7fb76e80,0,0x9630);
  return;
}



// ===== 8007ab44 FUN_8007ab44 =====

byte * FUN_8007ab44(byte *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  
  if (param_1 == (byte *)0x0) {
    param_2 = 0x180;
    param_1 = &DAT_80489180;
  }
  uVar3 = param_2 + 0x1fU >> 3 & 0x1ffffffc;
  iVar5 = 0;
  iVar2 = 0;
  uVar8 = uVar3;
  pbVar4 = param_1;
  do {
    if (uVar8 == 0) {
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          pbVar4 = (byte *)FUN_80040cd8(*piVar1,100,piVar1[3],piVar1 + 6);
        }
        else {
          pbVar4 = (byte *)FUN_80094e80((int)(piVar1 + 9),0x20,100);
        }
      }
      else {
        pbVar4 = (byte *)FUN_80040db8(*piVar1,100,piVar1[3],piVar1 + 6);
      }
      return pbVar4;
    }
    if (*pbVar4 != 0xff) {
      iVar7 = 0;
      for (uVar6 = 0x80; (uVar6 & *pbVar4) != 0; uVar6 = uVar6 >> 1) {
        iVar7 = iVar7 + 1;
      }
      if (iVar7 + iVar2 < param_2) {
        param_1[iVar5] = param_1[iVar5] | (byte)uVar6;
        return param_1 + (iVar7 + iVar2) * 100 + uVar3;
      }
    }
    iVar5 = iVar5 + 1;
    iVar2 = iVar2 + 8;
    pbVar4 = pbVar4 + 1;
    uVar8 = uVar8 - 1;
  } while( true );
}



// ===== 8007ac64 FUN_8007ac64 =====

void FUN_8007ac64(undefined4 param_1,int param_2,undefined1 *param_3,uint param_4)

{
  uint uVar1;
  int *piVar2;
  
  if (param_2 != 0) {
    if (param_3 == (undefined1 *)0x0) {
      param_4 = 0x180;
      param_3 = &DAT_80489180;
    }
    uVar1 = (uint)(param_2 - (int)(param_3 + (param_4 + 0x1f >> 3 & 0x1ffffffc))) / 100;
    if (uVar1 < param_4) {
      param_3[uVar1 >> 3] = param_3[uVar1 >> 3] & ~(byte)(0x80 >> (uVar1 & 7));
    }
    else {
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          FUN_80040e98(*piVar2,param_2);
        }
        else {
          FUN_80094ec0((int)(piVar2 + 9),param_2);
        }
      }
      else {
        FUN_80040e98(*piVar2,param_2);
      }
    }
  }
  return;
}



// ===== 8007ad5c FUN_8007ad5c =====

void FUN_8007ad5c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,byte *param_4,
                 int param_5)

{
  byte *pbVar1;
  
  pbVar1 = FUN_8007ab44(param_4,param_5);
  *(undefined4 *)pbVar1 = *param_1;
  *param_1 = pbVar1;
  return;
}



// ===== 8007ad9c FUN_8007ad9c =====

void FUN_8007ad9c(int param_1,undefined1 *param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1;
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    FUN_8007ac64(param_1,(int)piVar1,param_2,param_3);
    piVar1 = (int *)iVar2;
  }
  return;
}



// ===== 8007ae0c FUN_8007ae0c =====

void FUN_8007ae0c(undefined4 *param_1)

{
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}



// ===== 8007ae30 FUN_8007ae30 =====

undefined4 * FUN_8007ae30(undefined4 *param_1,int param_2)

{
  if ((param_1 != (undefined4 *)0x0) && (FUN_8007ae84(param_1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8007ae84 FUN_8007ae84 =====

void FUN_8007ae84(undefined4 *param_1)

{
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  FUN_8007ad9c(param_1[4],(undefined1 *)param_1[5],param_1[6]);
  param_1[4] = 0;
  return;
}



// ===== 8007aedc FUN_8007aedc =====

void FUN_8007aedc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar1 = FUN_8007ad5c((undefined4 *)(param_1 + 0x10),8,0xc,*(byte **)(param_1 + 0x14),
                         *(int *)(param_1 + 0x18));
    *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(param_1 + 0xc);
    *(int *)(param_1 + 0xc) = iVar1 + 0x58;
    *(int *)(iVar1 + 0x4c) = iVar1 + 0x58;
    *(int *)(param_1 + 0xc) = iVar1 + 0x4c;
    *(int *)(iVar1 + 0x40) = iVar1 + 0x4c;
    *(int *)(param_1 + 0xc) = iVar1 + 0x40;
    *(int *)(iVar1 + 0x34) = iVar1 + 0x40;
    *(int *)(param_1 + 0xc) = iVar1 + 0x34;
    *(int *)(iVar1 + 0x28) = iVar1 + 0x34;
    *(int *)(param_1 + 0xc) = iVar1 + 0x28;
    *(int *)(iVar1 + 0x1c) = iVar1 + 0x28;
    *(int *)(param_1 + 0xc) = iVar1 + 0x1c;
    *(int *)(iVar1 + 0x10) = iVar1 + 0x1c;
    *(int *)(param_1 + 0xc) = iVar1 + 0x10;
    *(int *)(iVar1 + 4) = iVar1 + 0x10;
    *(int **)(param_1 + 0xc) = (int *)(iVar1 + 4);
  }
  puVar2 = *(undefined4 **)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = *puVar2;
  puVar2[1] = param_2;
  *puVar2 = param_3;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  puVar2[2] = 0;
  return;
}



// ===== 8007afcc FUN_8007afcc =====

void FUN_8007afcc(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  
  *param_2 = param_1[3];
  iVar1 = param_1[2];
  param_1[3] = param_2;
  param_1[2] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    FUN_8007ae84(param_1);
    return;
  }
  return;
}



// ===== 8007aff0 FUN_8007aff0 =====

void FUN_8007aff0(int *param_1,int *param_2)

{
  if (param_2 == (int *)*param_1) {
    *param_1 = *param_2;
  }
  else {
    *(int *)param_2[1] = *param_2;
  }
  if (param_2 == (int *)param_1[1]) {
    param_1[1] = param_2[1];
  }
  else {
    *(int *)(*param_2 + 4) = param_2[1];
  }
  FUN_8007afcc(param_1,param_2);
  return;
}



// ===== 8007b03c FUN_8007b03c =====

void FUN_8007b03c(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_8007aedc((int)param_1,param_1[1],0);
  *(undefined4 *)(iVar1 + 8) = param_2;
  if ((int *)param_1[1] == (int *)0x0) {
    *param_1 = iVar1;
  }
  else {
    *(int *)param_1[1] = iVar1;
  }
  param_1[1] = iVar1;
  return;
}



// ===== 8007b09c FUN_8007b09c =====

int FUN_8007b09c(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)*param_1;
  iVar2 = *piVar1;
  iVar3 = piVar1[2];
  *param_1 = iVar2;
  if (iVar2 == 0) {
    param_1[1] = 0;
  }
  else {
    *(undefined4 *)(iVar2 + 4) = 0;
  }
  FUN_8007afcc(param_1,piVar1);
  return iVar3;
}



// ===== 8007b0f4 FUN_8007b0f4 =====

undefined4 * FUN_8007b0f4(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if (param_3 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*param_1;
  }
  else {
    puVar1 = (undefined4 *)*param_3;
  }
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if (puVar1[2] == param_2) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  return puVar1;
}



// ===== 8007b12c FUN_8007b12c =====

void FUN_8007b12c(undefined1 param_1,undefined1 param_2,undefined1 param_3)

{
  DAT_805706f8 = param_2;
  DAT_805706f9 = param_1;
  DAT_805706fa = param_3;
  return;
}



// ===== 8007b13c FUN_8007b13c =====

void FUN_8007b13c(int param_1,undefined1 *param_2)

{
  if (param_2 == (undefined1 *)0x0) {
    param_2 = &LAB_8007b158;
  }
  *(undefined1 **)(param_1 + 0x58) = param_2;
  return;
}



// ===== 8007b16c FUN_8007b16c =====

void FUN_8007b16c(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(ushort *)(param_1 + 0x34) = *(ushort *)(param_1 + 0x34) & 0xffef;
    return;
  }
  *(ushort *)(param_1 + 0x34) = *(ushort *)(param_1 + 0x34) | 0x10;
  return;
}



// ===== 8007b194 FUN_8007b194 =====

void FUN_8007b194(int param_1)

{
  FUN_80040144(*(int *)(param_1 + 0x70),*(undefined4 *)(param_1 + 0x74));
  return;
}



// ===== 8007b1a4 thunk_FUN_800401d0 =====

void thunk_FUN_800401d0(void)

{
  FUN_8003feec();
  if (DAT_803be690 != '\x02') {
    thunk_FUN_80250e3c(2);
  }
  if (DAT_803be691 != '\x01') {
    FUN_80044da4(1);
  }
  if (DAT_803be696 != '\0') {
    FUN_8003d790(DAT_803be692);
  }
  if (DAT_803be697 != '\0') {
    FUN_8004e22c((uint)DAT_803be693);
  }
  if (DAT_803be694 != '\0') {
    FUN_80044e50(4,0);
    DAT_803be694 = '\0';
  }
  FUN_80044ff8(1);
  return;
}



// ===== 8007b1a8 FUN_8007b1a8 =====

void FUN_8007b1a8(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_80031774(param_2);
  if (iVar1 != 0) {
    (**(code **)(param_2 + 0x5c))(param_1,param_2);
    FUN_80040278();
  }
  return;
}



// ===== 8007b204 FUN_8007b204 =====

/* WARNING: Removing unreachable block (ram,0x8007b4f0) */
/* WARNING: Removing unreachable block (ram,0x8007b4e8) */
/* WARNING: Removing unreachable block (ram,0x8007b4e0) */
/* WARNING: Removing unreachable block (ram,0x8007b4d8) */
/* WARNING: Removing unreachable block (ram,0x8007b224) */
/* WARNING: Removing unreachable block (ram,0x8007b21c) */
/* WARNING: Removing unreachable block (ram,0x8007b214) */
/* WARNING: Removing unreachable block (ram,0x8007b20c) */

undefined4 FUN_8007b204(float *param_1,float *param_2,int param_3)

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
  bool bVar14;
  float *pfVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  float local_e8 [7];
  float local_cc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  
  local_a8 = *param_1;
  local_a4 = param_1[1];
  pfVar15 = local_e8;
  local_a0 = param_1[2];
  iVar18 = 0;
  local_9c = param_1[3];
  iVar19 = 0;
  local_8c = param_1[4];
  iVar20 = 0;
  local_70 = param_1[5];
  iVar21 = 0;
  iVar22 = 0;
  iVar23 = 0;
  local_98 = local_a4;
  local_94 = local_a0;
  local_90 = local_a8;
  local_88 = local_a0;
  local_84 = local_9c;
  local_80 = local_8c;
  local_7c = local_a0;
  local_78 = local_a8;
  local_74 = local_a4;
  local_6c = local_9c;
  local_68 = local_a4;
  local_64 = local_70;
  local_60 = local_a8;
  local_5c = local_8c;
  local_58 = local_70;
  local_54 = local_9c;
  local_50 = local_8c;
  local_4c = local_70;
  iVar24 = 4;
  iVar17 = param_3;
  do {
    fVar1 = *(float *)(iVar17 + 0x9c);
    fVar2 = param_2[5];
    fVar3 = param_2[7];
    fVar4 = *(float *)(iVar17 + 0x98);
    fVar5 = param_2[6];
    fVar6 = param_2[1];
    fVar7 = param_2[3];
    fVar8 = param_2[2];
    fVar9 = *(float *)(iVar17 + 0xa0);
    fVar10 = param_2[9];
    fVar11 = param_2[0xb];
    fVar12 = *(float *)(iVar17 + 0xa4);
    fVar13 = param_2[10];
    *pfVar15 = param_2[8] * fVar9 + *param_2 * fVar4 + param_2[4] * fVar1;
    pfVar15[1] = fVar10 * fVar9 + fVar6 * fVar4 + fVar2 * fVar1;
    iVar17 = iVar17 + 0x10;
    pfVar15[2] = fVar13 * fVar9 + fVar8 * fVar4 + fVar5 * fVar1;
    pfVar15[3] = fVar12 + fVar11 * fVar9 + fVar7 * fVar4 + fVar3 * fVar1;
    pfVar15 = pfVar15 + 4;
    iVar24 = iVar24 + -1;
  } while (iVar24 != 0);
  pfVar15 = &local_a8;
  iVar17 = 8;
  do {
    fVar1 = *pfVar15;
    fVar2 = pfVar15[1];
    fVar3 = pfVar15[2];
    fVar4 = local_ac + fVar3 * local_b0 + fVar1 * local_b8 + fVar2 * local_b4;
    if (fVar4 <= *(float *)(param_3 + 0xe4)) {
      if (*(float *)(param_3 + 0xe0) <= fVar4) {
        bVar14 = true;
        fVar5 = (FLOAT_80572838 / fVar4) *
                (local_e8[3] + fVar3 * local_e8[2] + fVar1 * local_e8[0] + fVar2 * local_e8[1]);
        fVar1 = (FLOAT_80572838 / fVar4) *
                (local_cc + fVar3 * local_e8[6] + fVar1 * local_e8[4] + fVar2 * local_e8[5]);
        if (FLOAT_8057283c <= fVar5) {
          if (FLOAT_80572838 < fVar5) {
            bVar14 = false;
            iVar20 = iVar20 + 1;
          }
        }
        else {
          bVar14 = false;
          iVar18 = iVar18 + 1;
        }
        if (FLOAT_8057283c <= fVar1) {
          if (FLOAT_80572838 < fVar1) {
            bVar14 = false;
            iVar21 = iVar21 + 1;
          }
        }
        else {
          bVar14 = false;
          iVar19 = iVar19 + 1;
        }
        if (bVar14) {
          return 1;
        }
      }
      else {
        iVar22 = iVar22 + 1;
      }
    }
    else {
      iVar23 = iVar23 + 1;
    }
    pfVar15 = pfVar15 + 3;
    iVar17 = iVar17 + -1;
    if (iVar17 == 0) {
      if ((iVar22 == 8) || (iVar23 == 8)) {
        uVar16 = 0;
      }
      else if ((iVar18 == 8) || (iVar20 == 8)) {
        uVar16 = 0;
      }
      else if ((iVar19 == 8) || (iVar21 == 8)) {
        uVar16 = 0;
      }
      else {
        uVar16 = 1;
      }
      return uVar16;
    }
  } while( true );
}



// ===== 8007b504 FUN_8007b504 =====

/* WARNING: Removing unreachable block (ram,0x8007b7bc) */
/* WARNING: Removing unreachable block (ram,0x8007b7b4) */
/* WARNING: Removing unreachable block (ram,0x8007b514) */
/* WARNING: Removing unreachable block (ram,0x8007b50c) */

undefined4 FUN_8007b504(float *param_1,float *param_2,int param_3)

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
  bool bVar14;
  float *pfVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  double in_f30;
  double in_f31;
  double in_ps30_1;
  double in_ps31_1;
  float local_c8 [7];
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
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
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  local_88 = *param_1;
  local_84 = param_1[1];
  pfVar15 = local_c8;
  local_80 = param_1[2];
  iVar17 = 0;
  local_7c = param_1[3];
  iVar18 = 0;
  local_6c = param_1[4];
  iVar19 = 0;
  local_50 = param_1[5];
  iVar20 = 0;
  iVar21 = 0;
  iVar22 = 0;
  local_78 = local_84;
  local_74 = local_80;
  local_70 = local_88;
  local_68 = local_80;
  local_64 = local_7c;
  local_60 = local_6c;
  local_5c = local_80;
  local_58 = local_88;
  local_54 = local_84;
  local_4c = local_7c;
  local_48 = local_84;
  local_44 = local_50;
  local_40 = local_88;
  local_3c = local_6c;
  local_38 = local_50;
  local_34 = local_7c;
  local_30 = local_6c;
  local_2c = local_50;
  iVar23 = 4;
  do {
    fVar1 = *(float *)(param_3 + 0x9c);
    fVar2 = param_2[5];
    fVar3 = param_2[7];
    fVar4 = *(float *)(param_3 + 0x98);
    fVar5 = param_2[6];
    fVar6 = param_2[1];
    fVar7 = param_2[3];
    fVar8 = param_2[2];
    fVar9 = *(float *)(param_3 + 0xa0);
    fVar10 = param_2[9];
    fVar11 = param_2[0xb];
    fVar12 = *(float *)(param_3 + 0xa4);
    fVar13 = param_2[10];
    *pfVar15 = param_2[8] * fVar9 + *param_2 * fVar4 + param_2[4] * fVar1;
    pfVar15[1] = fVar10 * fVar9 + fVar6 * fVar4 + fVar2 * fVar1;
    param_3 = param_3 + 0x10;
    pfVar15[2] = fVar13 * fVar9 + fVar8 * fVar4 + fVar5 * fVar1;
    pfVar15[3] = fVar12 + fVar11 * fVar9 + fVar7 * fVar4 + fVar3 * fVar1;
    pfVar15 = pfVar15 + 4;
    iVar23 = iVar23 + -1;
  } while (iVar23 != 0);
  pfVar15 = &local_88;
  iVar23 = 8;
  do {
    fVar1 = *pfVar15;
    fVar2 = pfVar15[1];
    fVar3 = pfVar15[2];
    fVar4 = FLOAT_8057283c * (local_9c + fVar3 * local_a0 + fVar1 * local_a8 + fVar2 * local_a4);
    if (fVar4 <= FLOAT_80572838) {
      if (FLOAT_80572840 <= fVar4) {
        bVar14 = true;
        fVar4 = local_c8[3] + fVar3 * local_c8[2] + fVar1 * local_c8[0] + fVar2 * local_c8[1];
        fVar1 = local_ac + fVar3 * local_c8[6] + fVar1 * local_c8[4] + fVar2 * local_c8[5];
        if (FLOAT_8057283c <= fVar4) {
          if (FLOAT_80572838 < fVar4) {
            bVar14 = false;
            iVar19 = iVar19 + 1;
          }
        }
        else {
          bVar14 = false;
          iVar17 = iVar17 + 1;
        }
        if (FLOAT_8057283c <= fVar1) {
          if (FLOAT_80572838 < fVar1) {
            bVar14 = false;
            iVar20 = iVar20 + 1;
          }
        }
        else {
          bVar14 = false;
          iVar18 = iVar18 + 1;
        }
        if (bVar14) {
          return 1;
        }
      }
      else {
        iVar21 = iVar21 + 1;
      }
    }
    else {
      iVar22 = iVar22 + 1;
    }
    pfVar15 = pfVar15 + 3;
    iVar23 = iVar23 + -1;
    if (iVar23 == 0) {
      if ((iVar21 == 8) || (iVar22 == 8)) {
        uVar16 = 0;
      }
      else if ((iVar17 == 8) || (iVar19 == 8)) {
        uVar16 = 0;
      }
      else if ((iVar18 == 8) || (iVar20 == 8)) {
        uVar16 = 0;
      }
      else {
        uVar16 = 1;
      }
      return uVar16;
    }
  } while( true );
}



// ===== 8007b7cc FUN_8007b7cc =====

undefined4 FUN_8007b7cc(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  
  iVar3 = 0;
  iVar4 = 0;
  while( true ) {
    if ((int)(uint)*(ushort *)(param_2 + 0x1e) <= iVar3) {
      return 0;
    }
    iVar2 = *(int *)(param_1 + 0x38) +
            *(int *)(param_1 + 0x3c) * (uint)*(ushort *)(*(int *)(param_2 + 0x20) + iVar4);
    if (*(int *)(iVar2 + 0x40) == 0) {
      pfVar5 = *(float **)(iVar2 + 0x54);
    }
    else {
      pfVar5 = (float *)(*(int *)(*(int *)(iVar2 + 0x40) + 0x20) + 0x40);
    }
    pfVar6 = *(float **)(iVar2 + 0x50);
    piVar1 = FUN_8004d970();
    if (*piVar1 == 0) {
      iVar2 = FUN_8007b204(pfVar5,pfVar6,(int)piVar1);
    }
    else {
      iVar2 = FUN_8007b504(pfVar5,pfVar6,(int)piVar1);
    }
    if (iVar2 != 0) break;
    iVar4 = iVar4 + 2;
    iVar3 = iVar3 + 1;
  }
  return 1;
}



// ===== 8007b894 FUN_8007b894 =====

/* WARNING: Removing unreachable block (ram,0x8007b9d8) */
/* WARNING: Removing unreachable block (ram,0x8007b9d0) */
/* WARNING: Removing unreachable block (ram,0x8007b8ac) */
/* WARNING: Removing unreachable block (ram,0x8007b8a4) */

float * FUN_8007b894(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float *pfVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  
  pfVar5 = (float *)FUN_8004d97c();
  dVar6 = thunk_FUN_80262c78((double)(param_2[8] * param_2[8] +
                                     *param_2 * *param_2 + param_2[4] * param_2[4]));
  dVar8 = (double)(float)dVar6;
  dVar6 = thunk_FUN_80262c78((double)(param_2[9] * param_2[9] +
                                     param_2[1] * param_2[1] + param_2[5] * param_2[5]));
  dVar7 = (double)(float)dVar6;
  dVar6 = thunk_FUN_80262c78((double)(param_2[10] * param_2[10] +
                                     param_2[2] * param_2[2] + param_2[6] * param_2[6]));
  fVar1 = param_2[3];
  fVar2 = param_2[7];
  fVar4 = -(float)dVar6;
  fVar3 = param_2[0xb];
  param_1[2] = fVar4 * pfVar5[4];
  param_1[6] = fVar4 * pfVar5[5];
  param_1[10] = fVar4 * pfVar5[6];
  param_1[1] = (float)(dVar7 * (double)pfVar5[8]);
  param_1[5] = (float)(dVar7 * (double)pfVar5[9]);
  param_1[9] = (float)(dVar7 * (double)pfVar5[10]);
  *param_1 = (float)(dVar8 * (double)*pfVar5);
  param_1[4] = (float)(dVar8 * (double)pfVar5[1]);
  fVar4 = pfVar5[2];
  param_1[3] = fVar1;
  param_1[7] = fVar2;
  param_1[8] = (float)(dVar8 * (double)fVar4);
  param_1[0xb] = fVar3;
  return param_1;
}



// ===== 8007b9fc FUN_8007b9fc =====

float * FUN_8007b9fc(float *param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  pfVar1 = (float *)FUN_8004d97c();
  pfVar2 = (float *)FUN_8004d98c();
  FUN_802337a0(pfVar1,param_2,&local_48);
  local_54 = local_48;
  local_50 = local_38;
  local_4c = local_28;
  local_60 = local_44;
  local_5c = local_34;
  local_58 = local_24;
  local_6c = local_40;
  local_68 = local_30;
  local_64 = local_20;
  local_78 = local_3c;
  local_74 = local_2c;
  local_70 = local_1c;
  FUN_80234484(&local_6c,&local_78,&local_54);
  FUN_80234484(&local_78,&local_54,&local_6c);
  FUN_80234484(&local_6c,&local_54,&local_60);
  FUN_802343e4(&local_54,&local_54);
  FUN_802343e4(&local_60,&local_60);
  FUN_802343e4(&local_6c,&local_6c);
  local_48 = local_54;
  local_44 = local_60;
  local_40 = local_6c;
  local_3c = local_78;
  local_38 = local_50;
  local_34 = local_5c;
  local_30 = local_68;
  local_2c = local_74;
  local_28 = local_4c;
  local_24 = local_58;
  local_20 = local_64;
  local_1c = local_70;
  FUN_802337a0(pfVar2,&local_48,param_1);
  return param_1;
}



// ===== 8007bb88 FUN_8007bb88 =====

/* WARNING: Removing unreachable block (ram,0x8007bc84) */
/* WARNING: Removing unreachable block (ram,0x8007bb98) */

float * FUN_8007bb88(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  double dVar9;
  double dVar10;
  
  pfVar8 = (float *)FUN_8004d97c();
  dVar9 = thunk_FUN_80262c78((double)(param_2[8] * param_2[8] +
                                     *param_2 * *param_2 + param_2[4] * param_2[4]));
  dVar10 = (double)(float)dVar9;
  dVar9 = thunk_FUN_80262c78((double)(param_2[9] * param_2[9] +
                                     param_2[1] * param_2[1] + param_2[5] * param_2[5]));
  fVar1 = (float)dVar9;
  fVar2 = param_2[2];
  fVar3 = param_2[6];
  fVar4 = param_2[10];
  fVar5 = param_2[3];
  param_1[1] = fVar1 * pfVar8[8];
  fVar6 = param_2[7];
  fVar7 = param_2[0xb];
  param_1[5] = fVar1 * pfVar8[9];
  param_1[9] = fVar1 * pfVar8[10];
  *param_1 = (float)(dVar10 * (double)*pfVar8);
  param_1[4] = (float)(dVar10 * (double)pfVar8[1]);
  fVar1 = pfVar8[2];
  param_1[2] = fVar2;
  param_1[6] = fVar3;
  param_1[8] = (float)(dVar10 * (double)fVar1);
  param_1[10] = fVar4;
  param_1[3] = fVar5;
  param_1[7] = fVar6;
  param_1[0xb] = fVar7;
  return param_1;
}



// ===== 8007bca8 FUN_8007bca8 =====

float * FUN_8007bca8(float *param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  pfVar1 = (float *)FUN_8004d97c();
  pfVar2 = (float *)FUN_8004d98c();
  FUN_802337a0(pfVar1,param_2,&local_48);
  local_54 = local_48;
  local_50 = local_38;
  local_4c = local_28;
  local_60 = local_44;
  local_5c = local_34;
  local_58 = local_24;
  local_6c = local_40;
  local_68 = local_30;
  local_64 = local_20;
  local_78 = local_3c;
  local_74 = local_2c;
  local_70 = local_1c;
  FUN_80234484(&local_6c,&local_78,&local_54);
  FUN_80234484(&local_6c,&local_54,&local_60);
  FUN_802343e4(&local_54,&local_54);
  FUN_802343e4(&local_60,&local_60);
  local_48 = local_54;
  local_44 = local_60;
  local_40 = local_6c;
  local_3c = local_78;
  local_38 = local_50;
  local_34 = local_5c;
  local_30 = local_68;
  local_2c = local_74;
  local_28 = local_4c;
  local_24 = local_58;
  local_20 = local_64;
  local_1c = local_70;
  FUN_802337a0(pfVar2,&local_48,param_1);
  return param_1;
}



// ===== 8007be18 FUN_8007be18 =====

/* WARNING: Removing unreachable block (ram,0x8007be64) */
/* WARNING: Removing unreachable block (ram,0x8007be60) */
/* WARNING: Removing unreachable block (ram,0x8007be5c) */
/* WARNING: Removing unreachable block (ram,0x8007be58) */
/* WARNING: Removing unreachable block (ram,0x8007be54) */
/* WARNING: Removing unreachable block (ram,0x8007be50) */
/* WARNING: Removing unreachable block (ram,0x8007be4c) */
/* WARNING: Removing unreachable block (ram,0x8007be48) */
/* WARNING: Removing unreachable block (ram,0x8007be44) */
/* WARNING: Removing unreachable block (ram,0x8007be40) */
/* WARNING: Removing unreachable block (ram,0x8007be3c) */
/* WARNING: Removing unreachable block (ram,0x8007be38) */

float * FUN_8007be18(float *param_1,float *param_2)

{
  float fVar1;
  undefined4 *puVar2;
  
  puVar2 = FUN_8004d970();
  fVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = fVar1;
  fVar1 = param_2[3];
  param_1[2] = param_2[2];
  param_1[3] = fVar1;
  fVar1 = param_2[5];
  param_1[4] = param_2[4];
  param_1[5] = fVar1;
  fVar1 = param_2[7];
  param_1[6] = param_2[6];
  param_1[7] = fVar1;
  fVar1 = param_2[9];
  param_1[8] = param_2[8];
  param_1[9] = fVar1;
  fVar1 = param_2[0xb];
  param_1[10] = param_2[10];
  param_1[0xb] = fVar1;
  param_1[3] = (float)puVar2[1];
  param_1[7] = (float)puVar2[2];
  param_1[0xb] = (float)puVar2[3];
  return param_1;
}



// ===== 8007be9c FUN_8007be9c =====

void FUN_8007be9c(int param_1,float *param_2)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  
  if ((*(ushort *)(param_1 + 0x34) & 4) == 0) {
    FUN_80044ff8(0);
  }
  else {
    FUN_80044ff8(1);
    if ((DAT_805706fa != '\0') && (piVar2 = (int *)FUN_800450f4(), piVar2 != (int *)0x0)) {
      if (*(int *)(param_1 + 0x40) == 0) {
        pfVar3 = *(float **)(param_1 + 0x54);
      }
      else {
        pfVar3 = (float *)(*(int *)(*(int *)(param_1 + 0x40) + 0x20) + 0x40);
      }
      iVar1 = *piVar2;
      if (iVar1 != 1) {
        if (iVar1 < 1) {
          if ((-1 < iVar1) && (iVar1 = FUN_8007b204(pfVar3,param_2,(int)piVar2), iVar1 == 0)) {
            FUN_80044ff8(0);
          }
        }
        else if ((iVar1 < 3) && (iVar1 = FUN_8007b504(pfVar3,param_2,(int)piVar2), iVar1 == 0)) {
          FUN_80044ff8(0);
        }
      }
    }
  }
  return;
}



// ===== 8007bf90 FUN_8007bf90 =====

void FUN_8007bf90(undefined8 param_1,double param_2,undefined4 param_3,int param_4)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  undefined8 uVar7;
  
  iVar4 = *(int *)(*(int *)(param_4 + 0x38) + 0x1c);
  if (*(int *)(param_4 + 0x40) == 0) {
    pfVar5 = *(float **)(param_4 + 0x54);
  }
  else {
    pfVar5 = (float *)(*(int *)(*(int *)(param_4 + 0x40) + 0x20) + 0x40);
  }
  cVar1 = *(char *)(param_4 + 0x37);
  if (cVar1 == '\x03') {
    pfVar6 = FUN_8007bca8((float *)&DAT_804927b0,*(float **)(param_4 + 0x50));
    goto LAB_8007c094;
  }
  if (cVar1 < '\x03') {
    if (cVar1 == '\x01') {
      pfVar6 = FUN_8007bb88((float *)&DAT_804927b0,*(float **)(param_4 + 0x50));
      goto LAB_8007c094;
    }
    if ('\0' < cVar1) {
      pfVar6 = FUN_8007b894((float *)&DAT_804927b0,*(float **)(param_4 + 0x50));
      goto LAB_8007c094;
    }
    if (-1 < cVar1) {
      pfVar6 = *(float **)(param_4 + 0x50);
      goto LAB_8007c094;
    }
  }
  else {
    if (cVar1 == '\x05') {
      pfVar6 = FUN_8007be18((float *)&DAT_804927b0,*(float **)(param_4 + 0x50));
      goto LAB_8007c094;
    }
    if (cVar1 < '\x05') {
      pfVar6 = FUN_8007b9fc((float *)&DAT_804927b0,*(float **)(param_4 + 0x50));
      goto LAB_8007c094;
    }
  }
  pfVar6 = (float *)0x0;
LAB_8007c094:
  if (DAT_805706f9 != '\0') {
    piVar2 = FUN_8004d970();
    if (*piVar2 == 0) {
      iVar3 = FUN_8007b204(pfVar5,pfVar6,(int)piVar2);
    }
    else {
      iVar3 = FUN_8007b504(pfVar5,pfVar6,(int)piVar2);
    }
    if (iVar3 == 0) {
      return;
    }
  }
  FUN_8007be9c(param_4,pfVar6);
  uVar7 = FUN_8004cc20(0,pfVar6);
  if (*(int *)(param_4 + 0x44) != 0) {
    uVar7 = FUN_8003dd7c(&LAB_800dadd0,*(int *)(param_4 + 0x44));
  }
  if (*(int *)(param_4 + 0x40) == 0) {
    FUN_8003a404(iVar4);
  }
  else {
    FUN_8003a8c0(uVar7,param_2,iVar4);
  }
  if (*(int *)(param_4 + 0x44) != 0) {
    FUN_80040128();
    FUN_8003dd7c(0,0);
  }
  return;
}



// ===== 8007c164 FUN_8007c164 =====

void FUN_8007c164(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = *(int *)(*(int *)(param_2 + 0x38) + 0x1c);
  if ((DAT_805706f8 == '\0') || (iVar1 = FUN_8007b7cc(param_1,iVar4), iVar1 != 0)) {
    puVar2 = FUN_800309c8();
    puVar3 = FUN_800309d4();
    FUN_80031620(param_1,param_2,iVar4);
    if (*(int *)(param_2 + 0x44) != 0) {
      FUN_8003dd7c(&LAB_800dadd0,*(int *)(param_2 + 0x44));
    }
    FUN_8003a22c(iVar4,(int)puVar2,(int)puVar3);
    if (*(int *)(param_2 + 0x44) != 0) {
      FUN_80040128();
      FUN_8003dd7c(0,0);
    }
  }
  return;
}



// ===== 8007c218 FUN_8007c218 =====

undefined * FUN_8007c218(int param_1)

{
  if (*(int *)(param_1 + 0x38) == 0) {
    return (undefined *)0x0;
  }
  if ((*(ushort *)(param_1 + 0x34) & 0x100) == 0) {
    return FUN_8007bf90;
  }
  return FUN_8007c164;
}



// ===== 8007c250 FUN_8007c250 =====

void FUN_8007c250(int param_1,undefined *param_2)

{
  if (param_2 == (undefined *)0x0) {
    param_2 = FUN_8007c218(param_1);
  }
  *(undefined **)(param_1 + 0x5c) = param_2;
  return;
}



// ===== 8007c290 FUN_8007c290 =====

void FUN_8007c290(float *param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  local_3c = *param_1;
  local_38 = param_1[4];
  local_34 = param_1[8];
  local_30 = param_1[1];
  local_2c = param_1[5];
  local_28 = param_1[9];
  local_24 = param_1[2];
  local_20 = param_1[6];
  local_1c = param_1[10];
  dVar4 = FUN_80234440(&local_3c);
  fVar1 = (float)dVar4;
  dVar4 = FUN_80234440(&local_30);
  fVar2 = (float)dVar4;
  dVar4 = FUN_80234440(&local_24);
  fVar3 = (float)dVar4;
  FUN_802343e4(param_2,&local_3c);
  if (param_3 == 0) {
    FUN_80234484(&local_3c,&local_30,&local_24);
    FUN_80234484(&local_24,&local_3c,&local_30);
  }
  else {
    FUN_80234484(&local_24,&local_3c,&local_30);
    FUN_80234484(&local_3c,&local_30,&local_24);
  }
  FUN_802343e4(&local_30,&local_30);
  FUN_802343e4(&local_24,&local_24);
  *param_1 = local_3c * fVar1;
  param_1[4] = local_38 * fVar1;
  param_1[8] = local_34 * fVar1;
  param_1[1] = local_30 * fVar2;
  param_1[5] = local_2c * fVar2;
  param_1[9] = local_28 * fVar2;
  param_1[2] = local_24 * fVar3;
  param_1[6] = local_20 * fVar3;
  param_1[10] = local_1c * fVar3;
  return;
}



// ===== 8007c424 FUN_8007c424 =====

uint FUN_8007c424(int param_1,int param_2,short *param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)*(short *)(*(int *)(param_2 + 0x3c) + 0x68);
  if (((int)uVar2 < 0) || (*(uint *)(param_1 + 0x34) <= uVar2)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * uVar2;
  }
  if (iVar1 == 0) {
    return 1;
  }
  uVar2 = *(byte *)(*(int *)(iVar1 + 0x3c) + 0x62) & 0xf;
  return ((int)*param_3 - uVar2 | uVar2 - (int)*param_3) >> 0x1f;
}



// ===== 8007c48c FUN_8007c48c =====

uint FUN_8007c48c(int param_1,int param_2,short *param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)*(short *)(*(int *)(param_2 + 0x3c) + 0x6a);
  if (((int)uVar2 < 0) || (*(uint *)(param_1 + 0x34) <= uVar2)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * uVar2;
  }
  if (iVar1 == 0) {
    return 1;
  }
  uVar2 = *(byte *)(*(int *)(iVar1 + 0x3c) + 0x62) & 0xf;
  return ((int)*param_3 - uVar2 | uVar2 - (int)*param_3) >> 0x1f;
}



// ===== 8007c4f4 FUN_8007c4f4 =====

undefined * FUN_8007c4f4(short *param_1)

{
  short sVar1;
  
  sVar1 = *param_1;
  if (sVar1 == 3) {
    return FUN_8007cf50;
  }
  if (sVar1 < 3) {
    if (sVar1 == 1) {
      return FUN_8007cdb4;
    }
    if (0 < sVar1) {
      return FUN_8007ce80;
    }
  }
  else {
    if (sVar1 == 5) {
      return FUN_8007d020;
    }
    if (sVar1 < 5) {
      return &DAT_8007d100;
    }
  }
  return (undefined *)0x0;
}



// ===== 8007c568 FUN_8007c568 =====

void FUN_8007c568(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float local_18;
  float local_14;
  float local_10;
  
  iVar2 = *(int *)(param_1 + 0x50);
  iVar1 = *(int *)(param_2 + 0x50);
  local_18 = *(float *)(iVar2 + 0xc) - *(float *)(iVar1 + 0xc);
  local_14 = *(float *)(iVar2 + 0x1c) - *(float *)(iVar1 + 0x1c);
  local_10 = *(float *)(iVar2 + 0x2c) - *(float *)(iVar1 + 0x2c);
  FUN_80234440(&local_18);
  return;
}



// ===== 8007c5c4 FUN_8007c5c4 =====

undefined4 * FUN_8007c5c4(int param_1)

{
  undefined4 *puVar1;
  short sVar2;
  float fVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 100);
  sVar2 = *(short *)(iVar4 + 6);
  if (sVar2 < 3) {
    *(short *)(iVar4 + 6) = sVar2 + 1;
    fVar3 = FLOAT_80572840;
    iVar4 = iVar4 + sVar2 * 8;
    puVar1 = (undefined4 *)(iVar4 + 0x18);
    *puVar1 = 0;
    *(float *)(iVar4 + 0x1c) = fVar3;
    return puVar1;
  }
  return (undefined4 *)0x0;
}



// ===== 8007c600 FUN_8007c600 =====

void FUN_8007c600(int param_1,int param_2,ushort *param_3)

{
  float fVar1;
  int iVar2;
  undefined *puVar3;
  int *piVar4;
  uint uVar5;
  double dVar6;
  
  dVar6 = DOUBLE_80572848;
  fVar1 = FLOAT_80572844;
  *(ushort **)(param_2 + 100) = param_3;
  *param_3 = *(byte *)(*(int *)(param_2 + 0x3c) + 0x62) & 0xf;
  *(float *)(param_3 + 4) =
       fVar1 * (float)((double)CONCAT44(0x43300000,
                                        (int)(uint)*(byte *)(*(int *)(param_2 + 0x3c) + 0x62) >> 4 ^
                                        0x80000000) - dVar6);
  puVar3 = FUN_8007c4f4((short *)param_3);
  *(undefined **)(param_2 + 0x58) = puVar3;
  fVar1 = FLOAT_80572840;
  param_3[2] = 0;
  *(float *)(param_3 + 10) = fVar1;
  *(float *)(param_3 + 8) = fVar1;
  *(float *)(param_3 + 6) = fVar1;
  param_3[1] = 0;
  param_3[3] = 0;
  if (*(int *)(*(int *)(param_2 + 0x3c) + 0x74) != 0) {
    piVar4 = FUN_8007c5c4(param_2);
    uVar5 = (uint)*(short *)(*(int *)(*(int *)(param_2 + 0x3c) + 0x74) + 4);
    if (((int)uVar5 < 0) || (*(uint *)(param_1 + 0x34) <= uVar5)) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * uVar5;
    }
    *piVar4 = iVar2;
    dVar6 = (double)FUN_8007c568(iVar2,param_2);
    piVar4[1] = (int)(float)dVar6;
  }
  uVar5 = FUN_8007c424(param_1,param_2,(short *)param_3);
  if (uVar5 != 0) {
    param_3[2] = param_3[2] | 1;
  }
  uVar5 = FUN_8007c48c(param_1,param_2,(short *)param_3);
  if (uVar5 != 0) {
    param_3[2] = param_3[2] | 4;
  }
  return;
}



// ===== 8007c76c FUN_8007c76c =====

void FUN_8007c76c(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  double dVar3;
  
  iVar2 = *(int *)(param_2 + 100);
  if (((*(short *)(iVar2 + 6) != 0) && (*(int *)(*(int *)(iVar2 + 0x18) + 100) != 0)) &&
     (piVar1 = FUN_8007c5c4(*(int *)(iVar2 + 0x18)), piVar1 != (int *)0x0)) {
    *piVar1 = param_2;
    dVar3 = (double)FUN_8007c568(*(int *)(iVar2 + 0x18),param_2);
    piVar1[1] = (int)(float)dVar3;
  }
  return;
}



// ===== 8007c7e8 FUN_8007c7e8 =====

/* WARNING: Removing unreachable block (ram,0x8007c9f8) */
/* WARNING: Removing unreachable block (ram,0x8007c9f0) */
/* WARNING: Removing unreachable block (ram,0x8007c8b4) */
/* WARNING: Removing unreachable block (ram,0x8007c984) */
/* WARNING: Removing unreachable block (ram,0x8007c94c) */
/* WARNING: Removing unreachable block (ram,0x8007c944) */
/* WARNING: Removing unreachable block (ram,0x8007c99c) */
/* WARNING: Removing unreachable block (ram,0x8007c8a0) */
/* WARNING: Removing unreachable block (ram,0x8007c940) */
/* WARNING: Removing unreachable block (ram,0x8007c988) */
/* WARNING: Removing unreachable block (ram,0x8007c8a8) */
/* WARNING: Removing unreachable block (ram,0x8007c95c) */
/* WARNING: Removing unreachable block (ram,0x8007c8a4) */
/* WARNING: Removing unreachable block (ram,0x8007c998) */
/* WARNING: Removing unreachable block (ram,0x8007c958) */
/* WARNING: Removing unreachable block (ram,0x8007c8b8) */
/* WARNING: Removing unreachable block (ram,0x8007c89c) */
/* WARNING: Removing unreachable block (ram,0x8007c980) */
/* WARNING: Removing unreachable block (ram,0x8007c948) */
/* WARNING: Removing unreachable block (ram,0x8007c800) */
/* WARNING: Removing unreachable block (ram,0x8007c7f8) */
/* WARNING: Removing unreachable block (ram,0x8007c98c) */

void FUN_8007c7e8(undefined4 param_1,undefined4 param_2,float *param_3,int param_4,int param_5,
                 int param_6)

{
  float *pfVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  double dVar9;
  double dVar10;
  double in_f30;
  double dVar11;
  double in_f31;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar12;
  float local_88;
  float fStack_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float fStack_60;
  float local_5c;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar12 = FUN_802559ec();
  pfVar1 = (float *)((ulonglong)uVar12 >> 0x20);
  pfVar3 = (float *)uVar12;
  iVar7 = 0;
  dVar9 = FUN_802344e8(pfVar1,pfVar3);
  dVar11 = (double)FLOAT_80572840;
  iVar8 = 0;
  for (iVar6 = 0; iVar6 < (int)(uint)*(ushort *)(param_5 + 6); iVar6 = iVar6 + 1) {
    iVar5 = *(int *)(param_5 + 8) + iVar8;
    uVar4 = (uint)*(short *)(iVar5 + 2);
    if (((int)uVar4 < 0) || (*(uint *)(param_4 + 0x34) <= uVar4)) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(param_4 + 0x38) + *(int *)(param_4 + 0x3c) * uVar4;
    }
    if (iVar2 != 0) {
      FUN_80042474(&local_64,*(float **)(iVar2 + 0x50),(float *)(iVar5 + 4));
      local_70 = *pfVar1 - *pfVar3;
      local_6c = pfVar1[1] - pfVar3[1];
      local_68 = pfVar1[2] - pfVar3[2];
      FUN_802343e4(&local_70,&local_70);
      FUN_802343a4(&local_64,pfVar3,&local_7c);
      dVar10 = (double)(local_74 * local_68 + local_7c * local_70 + local_78 * local_6c);
      if ((dVar11 < dVar10) && (dVar10 < (double)(float)(dVar9 + (double)*(float *)(iVar5 + 0x10))))
      {
        FUN_8004c70c(dVar10,&local_7c,&local_70,pfVar3);
        dVar10 = FUN_802344c0(&local_7c,&local_64);
        if (dVar10 < (double)(*(float *)(iVar5 + 0x10) * *(float *)(iVar5 + 0x10))) {
          local_70 = local_7c - local_64;
          local_6c = local_78 - fStack_60;
          local_68 = local_74 - local_5c;
          FUN_802343e4(&local_70,&local_70);
          FUN_8004c70c((double)*(float *)(iVar5 + 0x10),pfVar1,&local_70,&local_64);
          local_88 = *pfVar1 - *pfVar3;
          fStack_84 = pfVar1[1] - pfVar3[1];
          local_80 = pfVar1[2] - pfVar3[2];
          FUN_802343e4(&local_88,&local_88);
          FUN_8004c70c(dVar9,pfVar1,&local_88,pfVar3);
          iVar7 = iVar7 + 1;
        }
      }
    }
    iVar8 = iVar8 + 0x20;
  }
  if (iVar7 != 0) {
    FUN_802343c8((double)*(float *)(param_6 + 0x10),param_3,param_3);
  }
  FUN_80255a38();
  return;
}



// ===== 8007ca18 FUN_8007ca18 =====

/* WARNING: Removing unreachable block (ram,0x8007cd38) */
/* WARNING: Removing unreachable block (ram,0x8007cd30) */
/* WARNING: Removing unreachable block (ram,0x8007ca30) */
/* WARNING: Removing unreachable block (ram,0x8007ca28) */

void FUN_8007ca18(undefined4 param_1,undefined4 param_2,float *param_3,int param_4,int param_5,
                 int param_6)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  double dVar10;
  double in_f30;
  double in_f31;
  double dVar11;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar12;
  float afStack_c8 [3];
  float afStack_bc [3];
  float local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float afStack_98 [3];
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar12 = FUN_802559f4();
  iVar2 = (int)((ulonglong)uVar12 >> 0x20);
  iVar4 = (int)uVar12;
  pfVar8 = *(float **)(iVar4 + 0x50);
  pfVar7 = *(float **)(iVar4 + 0x30);
  dVar11 = (double)*(float *)(*(int *)(iVar4 + 0x3c) + 0x38);
  iVar9 = *(int *)(iVar4 + 100);
  local_74 = pfVar8[3];
  local_70 = pfVar8[7];
  local_6c = pfVar8[0xb];
  FUN_802337a0(pfVar7,*(float **)(iVar4 + 0x4c),pfVar8);
  if (DAT_80570700 != '\0') {
    local_80 = pfVar7[3];
    local_7c = pfVar7[7];
    local_78 = pfVar7[0xb];
    FUN_80234380(&local_74,(float *)(iVar9 + 0xc),&local_68);
    FUN_802343c8((double)param_3[3],(float *)(iVar9 + 0xc),(float *)(iVar9 + 0xc));
    local_8c = pfVar8[3];
    local_88 = pfVar8[7];
    local_84 = pfVar8[0xb];
    FUN_802343a4(&local_8c,&local_80,afStack_98);
    FUN_802343e4(afStack_98,afStack_98);
    if ((param_6 != 0) && (iVar4 = *(int *)(*(int *)(iVar2 + 0x4c) + 0x3c), iVar4 != 0)) {
      FUN_8007c7e8(&local_68,&local_80,(float *)(iVar9 + 0xc),iVar2,iVar4,(int)param_3);
    }
    piVar6 = (int *)(iVar9 + 0x18);
    for (iVar4 = 0; iVar4 < *(short *)(iVar9 + 6); iVar4 = iVar4 + 1) {
      iVar5 = *piVar6;
      iVar3 = *(int *)(iVar5 + 0x50);
      local_b0 = *(float *)(iVar3 + 0xc);
      local_ac = *(undefined4 *)(iVar3 + 0x1c);
      local_a8 = *(undefined4 *)(iVar3 + 0x2c);
      FUN_802343a4(&local_68,&local_b0,&local_a4);
      dVar10 = (double)FUN_8004c730(&local_a4,&local_a4);
      if ((double)(float)piVar6[1] < dVar10) {
        dVar10 = (double)(param_3[2] * (float)((double)(float)piVar6[1] - dVar10));
        FUN_8004c70c(dVar10,(float *)(iVar9 + 0xc),&local_a4,(float *)(iVar9 + 0xc));
        iVar3 = *(int *)(iVar5 + 100);
        if (iVar3 != 0) {
          *(float *)(iVar3 + 0xc) =
               -(float)((double)local_a4 * dVar10 - (double)*(float *)(iVar3 + 0xc));
          *(float *)(*(int *)(iVar5 + 100) + 0x10) =
               -(float)((double)local_a0 * dVar10 - (double)*(float *)(*(int *)(iVar5 + 100) + 0x10)
                       );
          *(float *)(*(int *)(iVar5 + 100) + 0x14) =
               -(float)((double)local_9c * dVar10 - (double)*(float *)(*(int *)(iVar5 + 100) + 0x14)
                       );
        }
      }
      if ((param_6 != 0) && (iVar3 = *(int *)(*(int *)(iVar2 + 0x4c) + 0x3c), iVar3 != 0)) {
        FUN_8007c7e8(&local_68,&local_b0,(float *)(iVar9 + 0xc),iVar2,iVar3,(int)param_3);
      }
      piVar6 = piVar6 + 2;
    }
    FUN_802343a4(&local_68,&local_80,afStack_bc);
    dVar10 = (double)FUN_8004c730(afStack_bc,afStack_bc);
    FUN_8004c70c(dVar11,&local_68,afStack_bc,&local_80);
    pfVar8[3] = local_68;
    pfVar8[7] = local_64;
    pfVar8[0xb] = local_60;
    if (dVar10 <= dVar11) {
      if (param_4 != 0) {
        FUN_8004c70c((double)(param_3[2] * (float)(dVar11 - dVar10)),(float *)(iVar9 + 0xc),
                     afStack_bc,(float *)(iVar9 + 0xc));
      }
    }
    else {
      FUN_8004c70c((double)(param_3[2] * (float)(dVar11 - dVar10)),(float *)(iVar9 + 0xc),afStack_bc
                   ,(float *)(iVar9 + 0xc));
    }
    if (param_5 == 0) {
      fVar1 = *param_3;
      *(float *)(iVar9 + 0x10) = -(param_3[1] * FLOAT_805706fc - *(float *)(iVar9 + 0x10));
      FUN_8004c70c((double)fVar1,(float *)(iVar9 + 0xc),afStack_98,(float *)(iVar9 + 0xc));
    }
    else {
      FUN_802343a4(&local_8c,&local_68,afStack_c8);
      FUN_8004c70c((double)*param_3,(float *)(iVar9 + 0xc),afStack_c8,(float *)(iVar9 + 0xc));
    }
    FUN_8007c290(pfVar7,afStack_bc,0);
  }
  FUN_80255a40();
  return;
}



// ===== 8007cd58 FUN_8007cd58 =====

undefined4 FUN_8007cd58(int param_1)

{
  ushort uVar1;
  
  if ((*(ushort *)(*(int *)(param_1 + 100) + 4) & 1) != 0) {
    return 0;
  }
  if (*(char *)(param_1 + 0x36) == '\x02') {
    if (*(int *)(param_1 + 0xc0) != 0) {
      uVar1 = *(ushort *)(*(int *)(param_1 + 0xc0) + 2);
      if ((uVar1 & 2) != 0) {
        return 1;
      }
      if ((uVar1 & 1) != 0) {
        return 0;
      }
    }
  }
  return 1;
}



// ===== 8007cdb4 FUN_8007cdb4 =====

void FUN_8007cdb4(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar2 = *(int *)(param_2 + 100);
  iVar1 = FUN_8007cd58(param_2);
  if (iVar1 == 0) {
    FUN_802337a0(*(float **)(param_2 + 0x30),*(float **)(param_2 + 0x4c),*(float **)(param_2 + 0x50)
                );
  }
  else {
    local_24 = DAT_8035039c;
    local_20 = DAT_803503a0;
    local_1c = DAT_803503a4;
    local_18 = DAT_803503a8;
    local_14 = DAT_803503ac;
    local_28 = DAT_80350398 * *(float *)(iVar2 + 8);
    FUN_8007ca18(param_1,param_2,&local_28,0,0,1);
  }
  return;
}



// ===== 8007ce80 FUN_8007ce80 =====

void FUN_8007ce80(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar2 = *(int *)(param_2 + 100);
  iVar1 = FUN_8007cd58(param_2);
  if (iVar1 == 0) {
    FUN_802337a0(*(float **)(param_2 + 0x30),*(float **)(param_2 + 0x4c),*(float **)(param_2 + 0x50)
                );
  }
  else {
    local_24 = DAT_803503b4;
    local_20 = DAT_803503b8;
    local_1c = DAT_803503bc;
    local_18 = DAT_803503c0;
    local_14 = DAT_803503c4;
    local_28 = DAT_803503b0 * *(float *)(iVar2 + 8);
    FUN_8007ca18(param_1,param_2,&local_28,1,0,1);
  }
  return;
}



// ===== 8007cf50 FUN_8007cf50 =====

void FUN_8007cf50(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar2 = *(int *)(param_2 + 100);
  iVar1 = FUN_8007cd58(param_2);
  if (iVar1 == 0) {
    FUN_802337a0(*(float **)(param_2 + 0x30),*(float **)(param_2 + 0x4c),*(float **)(param_2 + 0x50)
                );
  }
  else {
    local_24 = DAT_803503cc;
    local_20 = DAT_803503d0;
    local_1c = DAT_803503d4;
    local_18 = DAT_803503d8;
    local_14 = DAT_803503dc;
    local_28 = DAT_803503c8 * *(float *)(iVar2 + 8);
    FUN_8007ca18(param_1,param_2,&local_28,1,0,1);
  }
  return;
}



// ===== 8007d020 FUN_8007d020 =====

void FUN_8007d020(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float local_28;
  undefined4 local_24;
  float local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar2 = *(int *)(param_2 + 100);
  iVar1 = FUN_8007cd58(param_2);
  if (iVar1 == 0) {
    FUN_802337a0(*(float **)(param_2 + 0x30),*(float **)(param_2 + 0x4c),*(float **)(param_2 + 0x50)
                );
  }
  else {
    local_24 = DAT_803503e4;
    local_1c = DAT_803503ec;
    local_18 = DAT_803503f0;
    local_14 = DAT_803503f4;
    local_28 = DAT_803503e0 * *(float *)(iVar2 + 8);
    local_20 = DAT_803503e8 * *(float *)(iVar2 + 8);
    FUN_8007ca18(param_1,param_2,&local_28,1,1,0);
  }
  return;
}



// ===== 8007d104 FUN_8007d104 =====

void FUN_8007d104(double param_1)

{
  FLOAT_805706fc = (float)param_1;
  return;
}



// ===== 8007d10c FUN_8007d10c =====

void FUN_8007d10c(undefined1 param_1)

{
  DAT_80570700 = param_1;
  return;
}



// ===== 8007d114 FUN_8007d114 =====

int FUN_8007d114(int param_1)

{
  return param_1 * 4 + -0x7fcafc08;
}



// ===== 8007d128 FUN_8007d128 =====

int FUN_8007d128(int param_1)

{
  return param_1 * 4 + -0x7fcaf934;
}



// ===== 8007d13c FUN_8007d13c =====

int FUN_8007d13c(int param_1)

{
  return param_1 * 4 + -0x7fcaf660;
}



// ===== 8007d150 FUN_8007d150 =====

undefined * FUN_8007d150(undefined4 param_1)

{
  undefined *puVar1;
  
  puVar1 = (undefined *)0x0;
  switch(param_1) {
  case 0:
    puVar1 = FUN_800f62d8();
    break;
  case 1:
    puVar1 = FUN_800f62e4();
    break;
  case 2:
    puVar1 = FUN_801459d8();
    break;
  case 3:
    puVar1 = FUN_800f62f0();
    break;
  case 4:
    puVar1 = FUN_801459e4();
    break;
  case 5:
    puVar1 = FUN_800f62fc();
    break;
  case 6:
    puVar1 = FUN_800f6308();
    break;
  case 7:
    puVar1 = FUN_800f6314();
    break;
  case 8:
    puVar1 = FUN_800f6320();
    break;
  case 9:
    puVar1 = FUN_800f632c();
    break;
  case 10:
    puVar1 = FUN_800f6338();
    break;
  case 0xb:
    puVar1 = FUN_800f6344();
    break;
  case 0xc:
    puVar1 = FUN_8014eb30();
    break;
  case 0xd:
    puVar1 = FUN_8010c2cc();
    break;
  case 0xe:
    puVar1 = FUN_801459cc();
    break;
  case 0xf:
    puVar1 = FUN_80169cb4();
    break;
  case 0x10:
    puVar1 = FUN_80169cc0();
    break;
  case 0x11:
    puVar1 = FUN_8010c2e4();
    break;
  case 0x12:
    puVar1 = FUN_8010c2d8();
    break;
  case 0x13:
    puVar1 = FUN_80118770();
    break;
  case 0x14:
    puVar1 = FUN_80169ccc();
    break;
  case 0x15:
    puVar1 = FUN_80169cd8();
    break;
  case 0x16:
    puVar1 = FUN_800f6350();
    break;
  case 0x17:
    puVar1 = FUN_800f635c();
    break;
  case 0x18:
    puVar1 = FUN_800f6368();
    break;
  case 0x19:
    puVar1 = FUN_800f6374();
    break;
  case 0x1a:
    puVar1 = FUN_800f62a8();
    break;
  case 0x1b:
    puVar1 = FUN_80121528();
    break;
  case 0x1c:
    puVar1 = FUN_80121534();
    break;
  case 0x1d:
    puVar1 = FUN_80121764();
    break;
  case 0x1e:
    puVar1 = FUN_8011a4bc();
    break;
  case 0x1f:
    puVar1 = FUN_8014eb3c();
    break;
  case 0x20:
    puVar1 = FUN_8014eb48();
    break;
  case 0x21:
    puVar1 = FUN_8014eb54();
    break;
  case 0x22:
    puVar1 = FUN_80169ce4();
    break;
  case 0x23:
    puVar1 = FUN_8013e344();
    break;
  case 0x24:
    puVar1 = FUN_800f62b4();
    break;
  case 0x25:
    puVar1 = FUN_8011a4c8();
    break;
  case 0x26:
    puVar1 = FUN_8010c9f8();
    break;
  case 0x27:
    puVar1 = FUN_80118444();
    break;
  case 0x28:
    puVar1 = FUN_800f62c0();
    break;
  case 0x29:
    puVar1 = FUN_80121758();
    break;
  case 0x2a:
    puVar1 = FUN_80169c84();
    break;
  case 0x2b:
    puVar1 = FUN_80169c90();
    break;
  case 0x2c:
    puVar1 = FUN_8014eb60();
    break;
  case 0x2d:
    puVar1 = FUN_8014eb6c();
    break;
  case 0x2e:
    puVar1 = FUN_800f62cc();
    break;
  case 0x2f:
    puVar1 = FUN_80169cf0();
    break;
  case 0x30:
    puVar1 = FUN_80169cfc();
    break;
  case 0x31:
    puVar1 = FUN_80169d08();
    break;
  case 0x32:
    puVar1 = FUN_80169d14();
    break;
  case 0x33:
    puVar1 = FUN_80169d20();
    break;
  case 0x34:
    puVar1 = FUN_80118450();
    break;
  case 0x35:
    puVar1 = FUN_80169c9c();
    break;
  case 0x36:
    puVar1 = FUN_80169d2c();
    break;
  case 0x37:
    puVar1 = FUN_80169d38();
    break;
  case 0x38:
    puVar1 = FUN_80169ca8();
    break;
  case 0x39:
    puVar1 = FUN_80169d44();
    break;
  case 0x3a:
    puVar1 = FUN_80169d50();
    break;
  case 0x3b:
    puVar1 = FUN_8011845c();
    break;
  case 0x3c:
    puVar1 = FUN_80118468();
    break;
  case 0x3d:
    puVar1 = FUN_8011842c();
    break;
  case 0x3e:
    puVar1 = FUN_80118438();
    break;
  case 0x3f:
    puVar1 = FUN_80169d5c();
  }
  return puVar1;
}



// ===== 8007d490 FUN_8007d490 =====

/* WARNING: Removing unreachable block (ram,0x8007d548) */
/* WARNING: Removing unreachable block (ram,0x8007d524) */
/* WARNING: Removing unreachable block (ram,0x8007d534) */
/* WARNING: Removing unreachable block (ram,0x8007d540) */
/* WARNING: Removing unreachable block (ram,0x8007d54c) */
/* WARNING: Removing unreachable block (ram,0x8007d554) */
/* WARNING: Removing unreachable block (ram,0x8007d558) */
/* WARNING: Removing unreachable block (ram,0x8007d560) */
/* WARNING: Removing unreachable block (ram,0x8007d56c) */
/* WARNING: Removing unreachable block (ram,0x8007d4f4) */
/* WARNING: Removing unreachable block (ram,0x8007d578) */
/* WARNING: Removing unreachable block (ram,0x8007d57c) */
/* WARNING: Removing unreachable block (ram,0x8007d584) */
/* WARNING: Removing unreachable block (ram,0x8007d588) */
/* WARNING: Removing unreachable block (ram,0x8007d590) */
/* WARNING: Removing unreachable block (ram,0x8007d5b0) */
/* WARNING: Removing unreachable block (ram,0x8007d618) */
/* WARNING: Removing unreachable block (ram,0x8007d63c) */

undefined4 * FUN_8007d490(undefined4 *param_1)

{
  float fVar1;
  
  FUN_8007021c(param_1);
  *param_1 = &DAT_80350d80;
  FUN_80255624((int)(param_1 + 0x2b),FUN_8007d670,FUN_80066970,0xe4,1);
  fVar1 = FLOAT_80572850;
  param_1[0x66] = FLOAT_80572850;
  param_1[0x65] = fVar1;
  param_1[100] = fVar1;
  param_1[0x67] = 0;
  return param_1;
}



// ===== 8007d670 FUN_8007d670 =====

undefined4 * FUN_8007d670(undefined4 *param_1)

{
  FUN_8006f1b4(param_1);
  *param_1 = &DAT_80350198;
  return param_1;
}



// ===== 8007d6ac FUN_8007d6ac =====

undefined4 * FUN_8007d6ac(undefined4 *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 != (undefined4 *)0x0) {
    puVar3 = param_1 + 0x2b;
    *param_1 = &DAT_80350d80;
    puVar4 = param_1;
    for (uVar2 = 0; uVar2 < (uint)param_1[0x67]; uVar2 = uVar2 + 1) {
      if (puVar4[0x3d] != 0) {
        FUN_80070068((int)puVar3);
      }
      puVar4 = puVar4 + 0x39;
      puVar3 = puVar3 + 0x39;
    }
    param_1[0x67] = 0;
    FUN_8025571c((int)(param_1 + 0x2b),FUN_80066970,0xe4,1);
    FUN_80070278(param_1,0);
    if ((0 < param_2) && (param_1 != (undefined4 *)0x0)) {
      piVar1 = (int *)FUN_8006bb94();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,(int)param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),(int)param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,(int)param_1);
      }
    }
  }
  return param_1;
}



// ===== 8007d7c4 FUN_8007d7c4 =====

void FUN_8007d7c4(int param_1)

{
  FUN_8007dabc(param_1);
  *(undefined4 *)(param_1 + 0x19c) = 0;
  FUN_80070804(param_1);
  return;
}



// ===== 8007d808 FUN_8007d808 =====

int FUN_8007d808(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                undefined1 param_5,undefined1 param_6)

{
  int iVar1;
  
  iVar1 = FUN_8007032c(param_1,param_2,param_3,param_4,param_5,param_6);
  if (iVar1 != 0) {
    FUN_8007d874(param_1,param_2,param_3);
  }
  return iVar1;
}



// ===== 8007d874 FUN_8007d874 =====

/* WARNING: Removing unreachable block (ram,0x8007da10) */
/* WARNING: Removing unreachable block (ram,0x8007d884) */

void FUN_8007d874(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  double in_f31;
  double dVar6;
  double in_ps31_1;
  undefined8 uVar7;
  float local_38 [2];
  undefined4 local_30;
  uint uStack_2c;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar7 = FUN_80255a08();
  iVar1 = (int)((ulonglong)uVar7 >> 0x20);
  FUN_8007dabc(iVar1);
  uVar3 = (uint)DAT_80499099 + DAT_8049e140;
  if ((int)uVar3 < 1) {
    uVar3 = 0;
  }
  if (0x3e6 < (int)uVar3) {
    uVar3 = 999;
  }
  if ((int)uVar3 < 0) {
    uVar3 = 0;
  }
  *(undefined4 *)(iVar1 + 0x19c) = 0;
  uVar4 = 0x1a;
  if ((DAT_8049e1a1 & 1) != 0) {
    uVar4 = 0x10001a;
  }
  if ((DAT_8049e1a1 & 2) != 0) {
    uVar4 = uVar4 | 0x200000;
  }
  if ((DAT_8049e1a1 & 4) != 0) {
    uVar4 = uVar4 | 0x400000;
  }
  if ((DAT_8049e1a1 & 8) != 0) {
    uVar4 = uVar4 | 0x800000;
  }
  dVar6 = DOUBLE_80572858;
  iVar2 = FUN_800bef64((int)uVar7,0,(undefined4 *)(iVar1 + 400),local_38);
  if (iVar2 != 0) {
    uStack_2c = uVar3 & 0xffff ^ 0x80000000;
    local_30 = 0x43300000;
    FUN_8006e674((double)local_38[0],(double)(float)((double)CONCAT44(0x43300000,uStack_2c) - dVar6)
                 ,iVar1 + 0xac,0,param_3,DAT_804863d8,6,uVar4);
    *(int *)(iVar1 + 0x19c) = *(int *)(iVar1 + 0x19c) + 1;
  }
  iVar2 = 0;
  iVar5 = 0;
  for (uVar3 = 0; uVar3 < *(uint *)(iVar1 + 0x19c); uVar3 = uVar3 + 1) {
    FUN_80070108(iVar1 + iVar2 + 0xac,*(int *)(iVar1 + 0x70),0,(undefined4 *)(iVar1 + iVar5 + 400));
    iVar2 = iVar2 + 0xe4;
    iVar5 = iVar5 + 0xc;
  }
  FUN_80255a54();
  return;
}



// ===== 8007da30 FUN_8007da30 =====

void FUN_8007da30(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 0) {
    FUN_8007dabc(param_1);
  }
  else {
    iVar2 = param_1 + 0xac;
    iVar3 = param_1;
    for (uVar1 = 0; uVar1 < *(uint *)(param_1 + 0x19c); uVar1 = uVar1 + 1) {
      if (*(int *)(iVar3 + 0xf4) == 0) {
        FUN_8006ff58(iVar2);
      }
      iVar3 = iVar3 + 0xe4;
      iVar2 = iVar2 + 0xe4;
    }
  }
  return;
}



// ===== 8007dabc FUN_8007dabc =====

void FUN_8007dabc(int param_1)

{
  if (*(int *)(param_1 + 0xf4) == 0) {
    return;
  }
  FUN_8006ff00(param_1 + 0xac);
  return;
}



// ===== 8007dad4 FUN_8007dad4 =====

int FUN_8007dad4(int param_1)

{
  return param_1 * 0x18 + -0x7fcc9628;
}



// ===== 8007dae8 FUN_8007dae8 =====

/* WARNING: Removing unreachable block (ram,0x8007dba4) */
/* WARNING: Removing unreachable block (ram,0x8007dc10) */

uint FUN_8007dae8(int param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  uint uVar4;
  uint uVar5;
  
  iVar1 = DAT_805706e8;
  uVar4 = (uint)(byte)(&DAT_8049b035)[param_1 * 0x38];
  uVar5 = (uint)(byte)(&DAT_8049b036)[param_1 * 0x38];
  switch(param_1) {
  case 0:
    puVar3 = FUN_8007d150(*(undefined4 *)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
    if (puVar3 == (undefined *)0x0) {
      iVar2 = 3;
    }
    else {
      iVar2 = *(int *)(puVar3 + 4);
    }
    if (uVar4 == 0) {
      if (iVar1 == 9) {
        uVar4 = 4;
      }
      else if (iVar2 == 2) {
        uVar4 = 3;
      }
    }
    if (uVar5 == 2) {
      uVar4 = 1;
    }
    else if (uVar5 < 2) {
      if (uVar5 != 0) {
        uVar4 = 1;
      }
    }
    else if (uVar5 < 4) {
      uVar4 = 2;
    }
    break;
  case 1:
    uVar4 = uVar5 + 0xb;
    break;
  case 2:
    uVar4 = uVar5 + 0xf;
    break;
  case 3:
    uVar4 = uVar5 + 0x13;
    break;
  case 4:
    uVar4 = uVar5 + 0x17;
    break;
  case 5:
    uVar4 = uVar5 + 0x1b;
    break;
  case 6:
    uVar4 = uVar5 + 0x1f;
    break;
  case 7:
    if (uVar4 == 1) {
      uVar4 = 0x25;
    }
    else if (uVar4 == 0) {
      uVar4 = uVar5 + 0x26;
    }
    else if (uVar4 < 3) {
      if (uVar5 == 3) {
        uVar4 = 0x24;
      }
      else {
        uVar4 = 0x23;
      }
    }
    break;
  case 8:
    uVar4 = uVar5 + 0x2a;
    break;
  case 9:
    uVar4 = uVar5 + 0x2e;
    break;
  case 10:
    uVar4 = uVar5 + 0x32;
    break;
  case 0xb:
    uVar4 = uVar5 + 0x36;
    break;
  case 0xc:
    uVar4 = uVar5 + 0x3a;
    break;
  case 0xd:
    uVar4 = uVar5 + 0x3e;
    break;
  case 0xe:
    uVar4 = 0x42;
    break;
  case 0xf:
    uVar4 = 0x43;
    break;
  case 0x10:
    uVar4 = 0x44;
    break;
  case 0x11:
    uVar4 = 0x45;
    break;
  case 0x12:
    if (uVar5 == 1) {
      uVar4 = 0x47;
    }
    else {
      uVar4 = 0x46;
    }
    break;
  case 0x13:
    uVar4 = 0x48;
    break;
  case 0x14:
    uVar4 = 0x49;
    break;
  case 0x15:
    if (uVar5 == 1) {
      uVar4 = 0x4b;
    }
    else {
      uVar4 = 0x4a;
    }
    break;
  case 0x16:
    uVar4 = 0x4c;
    break;
  case 0x17:
    uVar4 = 0x4d;
    break;
  case 0x18:
    uVar4 = 0x4e;
    break;
  case 0x19:
    uVar4 = 0x4f;
    break;
  case 0x1a:
    uVar4 = 0x50;
    break;
  case 0x1b:
    uVar4 = 0x51;
    break;
  case 0x1c:
    uVar4 = 0x52;
    break;
  case 0x1d:
    uVar4 = 0x53;
    break;
  case 0x1e:
    uVar4 = uVar4 + 5;
    break;
  case 0x1f:
    uVar4 = uVar4 + 8;
    break;
  case 0x20:
    uVar4 = 0x54;
  }
  return uVar4;
}



// ===== 8007dd4c FUN_8007dd4c =====

undefined4 FUN_8007dd4c(int param_1)

{
  if (0x54 < param_1) {
    return 0;
  }
  if (((((param_1 == 2) || (param_1 == 0xe)) || (param_1 == 0x12)) ||
      (((param_1 == 0x16 || (param_1 == 0x1a)) ||
       ((param_1 == 0x1e || ((param_1 == 0x22 || (param_1 == 0x24)))))))) ||
     ((param_1 == 0x29 ||
      (((((param_1 == 0x2d || (param_1 == 0x31)) || (param_1 == 0x35)) ||
        ((param_1 == 0x39 || (param_1 == 0x3d)))) || (param_1 == 0x41)))))) {
    return 1;
  }
  return 0;
}



// ===== 8007dde4 FUN_8007dde4 =====

undefined4 * FUN_8007dde4(undefined4 *param_1)

{
  float fVar1;
  
  FUN_80061ff8(param_1);
  fVar1 = FLOAT_80572860;
  *param_1 = &DAT_80350e58;
  param_1[0x5e] = fVar1;
  param_1[0x5d] = fVar1;
  param_1[0x5c] = fVar1;
  param_1[0x61] = fVar1;
  param_1[0x60] = fVar1;
  param_1[0x5f] = fVar1;
  param_1[0x66] = fVar1;
  param_1[0x65] = fVar1;
  param_1[100] = fVar1;
  param_1[0x7d] = fVar1;
  param_1[0x7c] = fVar1;
  param_1[0x7b] = fVar1;
  FUN_800949d0(param_1 + 0x7f);
  fVar1 = FLOAT_80572860;
  param_1[0x85] = FLOAT_80572860;
  param_1[0x84] = fVar1;
  param_1[0x83] = fVar1;
  param_1[0x88] = fVar1;
  param_1[0x87] = fVar1;
  param_1[0x86] = fVar1;
  param_1[0x8f] = fVar1;
  param_1[0x8e] = fVar1;
  param_1[0x8d] = fVar1;
  FUN_800a2270(param_1 + 0x9f);
  param_1[0x54] = 0xffffffff;
  return param_1;
}



// ===== 8007de94 FUN_8007de94 =====

int FUN_8007de94(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    FUN_800a228c(param_1 + 0x27c,-1);
    FUN_800949e4(param_1 + 0x1fc,-1);
    FUN_800621d0(param_1,0);
    if ((0 < param_2) && (param_1 != 0)) {
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,param_1);
      }
    }
  }
  return param_1;
}



// ===== 8007df64 FUN_8007df64 =====

bool FUN_8007df64(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,int *param_11,int *param_12)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  
  param_9[200] = 0;
  param_9[0xc9] = 0;
  param_9[0xca] = 0;
  iVar7 = FUN_800622f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12);
  if (iVar7 != 0) {
    param_9[0x2e] = 2;
    FUN_8000443c((int)(param_9 + 0x52),0,4);
    (**(code **)(*param_9 + 200))(param_9,param_9[0x54]);
    fVar4 = FLOAT_80572860;
    iVar1 = *param_11;
    iVar2 = param_11[1];
    iVar3 = param_11[2];
    param_9[0x55] = 0;
    param_9[0x57] = 0;
    param_9[0x59] = 0;
    param_9[0x5a] = (int)fVar4;
    fVar5 = FLOAT_80572864;
    param_9[0x5b] = (int)fVar4;
    fVar6 = FLOAT_80572868;
    param_9[0x56] = 0;
    param_9[0x58] = 0;
    param_9[0x7b] = iVar1;
    param_9[0x7c] = iVar2;
    param_9[0x7d] = iVar3;
    param_9[0x5c] = DAT_804890c8;
    param_9[0x5d] = DAT_804890cc;
    param_9[0x5e] = DAT_804890d0;
    param_9[0x5f] = DAT_804890c8;
    param_9[0x60] = DAT_804890cc;
    param_9[0x61] = DAT_804890d0;
    param_9[0x62] = (int)fVar4;
    param_9[99] = (int)fVar4;
    param_9[100] = param_9[0x21];
    param_9[0x65] = param_9[0x22];
    param_9[0x66] = param_9[0x23];
    param_9[0x69] = 0;
    param_9[0x7e] = 0;
    param_9[0x8c] = 4;
    param_9[0x8d] = DAT_804890c8;
    param_9[0x8e] = DAT_804890cc;
    param_9[0x8f] = DAT_804890d0;
    param_9[0x91] = (int)fVar4;
    param_9[0x90] = (int)fVar4;
    param_9[0x92] = (int)fVar4;
    param_9[0x93] = (int)fVar4;
    param_9[0x94] = (int)fVar4;
    param_9[0x95] = (int)fVar4;
    param_9[0x96] = 0;
    param_9[0x97] = 0;
    param_9[0x98] = -1;
    param_9[0x9a] = 0;
    param_9[0x9b] = 0;
    param_9[0x9d] = 0;
    param_9[0x9e] = (int)fVar5;
    param_9[0xa6] = 0;
    param_9[0xa7] = 0;
    param_9[0xa8] = -1;
    param_9[0xa9] = 0;
    param_9[0xaa] = 0;
    param_9[0xab] = -1;
    param_9[0x68] = (int)fVar6;
    param_9[0x6c] = 0;
    param_9[0x6d] = 0;
    FUN_800a8a48((int)param_9);
    param_9[0xac] = 1;
    fVar5 = FLOAT_80572864;
    fVar4 = FLOAT_80572860;
    (&DAT_8048645c)[param_9[0x54]] = (&DAT_8048645c)[param_9[0x54]] | 1;
    param_9[0xc2] = (int)fVar4;
    param_9[0xc6] = (int)fVar5;
    param_9[0xc5] = (int)fVar5;
    param_9[0xc4] = (int)fVar5;
    param_9[0xc3] = (int)fVar5;
    param_9[199] = 0;
    param_9[0x6e] = 0;
  }
  return iVar7 != 0;
}



// ===== 8007e160 FUN_8007e160 =====

bool FUN_8007e160(int *param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  float local_28;
  undefined4 local_24;
  float local_20;
  
  local_24 = *(undefined4 *)(param_4 + 0xc);
  local_28 = FLOAT_80572860;
  local_20 = FLOAT_80572860;
  iVar1 = (**(code **)(*param_1 + 0x48))(param_1,param_2,param_4,&local_28);
  if (iVar1 != 0) {
    param_1[0x53] = param_3;
    param_1[0x55] = *(int *)(param_4 + 0x10);
    param_1[0x56] = param_5;
    param_1[0x69] = DAT_804863d8;
    param_1[0x6a] = 0;
  }
  return iVar1 != 0;
}



// ===== 8007e210 FUN_8007e210 =====

void FUN_8007e210(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6)

{
  param_1[0x54] = param_2;
                    /* WARNING: Could not recover jumptable at 0x8007e234. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xc0))(param_1,param_3,param_4,param_5,param_6);
  return;
}



// ===== 8007e238 FUN_8007e238 =====

void FUN_8007e238(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  
  FUN_8000443c(param_1 + 0x1bc,0,0x30);
  *(int *)(param_1 + 0x1bc) = param_2;
  iVar2 = param_2 * 0x20;
  uVar1 = *(ushort *)(&DAT_804ab14a + iVar2);
  *(undefined2 *)(param_1 + 0x1dc) = 0;
  *(uint *)(param_1 + 0x1d4) = uVar1 / 100;
  *(uint *)(param_1 + 0x1d8) = uVar1 / 100;
  *(undefined2 *)(param_1 + 0x1de) = *(undefined2 *)(&DAT_804ab144 + iVar2);
  *(undefined2 *)(param_1 + 0x1e0) = *(undefined2 *)(&DAT_804ab146 + iVar2);
  *(undefined2 *)(param_1 + 0x1e2) = *(undefined2 *)(&DAT_804ab148 + iVar2);
  *(undefined *)(param_1 + 0x1e4) = (&DAT_804ab14c)[iVar2];
  *(undefined *)(param_1 + 0x1e8) = (&DAT_804ab14c)[iVar2];
  *(undefined *)(param_1 + 0x1e5) = (&DAT_804ab14d)[iVar2];
  *(undefined *)(param_1 + 0x1e9) = (&DAT_804ab14d)[iVar2];
  *(undefined *)(param_1 + 0x1e6) = (&DAT_804ab14e)[iVar2];
  *(undefined *)(param_1 + 0x1ea) = (&DAT_804ab14e)[iVar2];
  *(undefined *)(param_1 + 0x1e7) = (&DAT_804ab14f)[iVar2];
  *(undefined *)(param_1 + 0x1eb) = (&DAT_804ab14f)[iVar2];
  return;
}



// ===== 8007e314 FUN_8007e314 =====

void FUN_8007e314(int *param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  double dVar5;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  fVar1 = (float)param_1[0xc2] - FLOAT_80572864;
  if (fVar1 < FLOAT_80572860) {
    fVar1 = FLOAT_80572860;
  }
  param_1[0xc2] = (int)fVar1;
  if ((int)(param_1[0x52] << 3 | (uint)param_1[0x52] >> 0x1d) < 0) {
    FUN_80074de4(param_1);
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x70))(param_1);
    if (((iVar2 == 0) || (uVar3 = param_1[0x52], (int)(uVar3 << 1 | uVar3 >> 0x1f) < 0)) ||
       ((int)(uVar3 << 5 | uVar3 >> 0x1b) < 0)) {
      puVar4 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
      local_24 = *puVar4;
      local_20 = puVar4[1];
      local_1c = puVar4[2];
      dVar5 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      local_28 = (float)dVar5;
      FUN_8007fa14((int)param_1);
      iVar2 = (**(code **)(*param_1 + 0x70))(param_1);
      if (((iVar2 == 0) && (uVar3 = param_1[0x52], -1 < (int)(uVar3 << 1 | uVar3 >> 0x1f))) &&
         ((-1 < (int)(uVar3 << 6 | uVar3 >> 0x1a) && (-1 < (int)(uVar3 << 5 | uVar3 >> 0x1b))))) {
        if (param_1[0xaf] == 1) {
          (**(code **)(*param_1 + 400))(param_1,&local_24,&local_28);
        }
        else {
          (**(code **)(*param_1 + 0x154))(param_1,&local_24,&local_28);
        }
      }
      if ((int)(param_1[0x52] << 1 | (uint)param_1[0x52] >> 0x1f) < 0) {
        (**(code **)(*param_1 + 0x158))(param_1,&local_24,&local_28);
      }
      if ((int)(param_1[0x52] << 6 | (uint)param_1[0x52] >> 0x1a) < 0) {
        (**(code **)(*param_1 + 0x17c))(param_1);
      }
      if ((int)(param_1[0x52] << 5 | (uint)param_1[0x52] >> 0x1b) < 0) {
        (**(code **)(*param_1 + 0x178))(param_1);
      }
      (**(code **)(*param_1 + 0x170))(param_1,&local_24,&local_28);
      FUN_800625b8(param_1);
      (**(code **)(*param_1 + 0x15c))(param_1);
      param_1[0x59] = param_1[0x59] + 1;
      (**(code **)(*param_1 + 0x140))(param_1);
    }
    else {
      FUN_80074de4(param_1);
      if (param_1[0x56] != 0) {
        FUN_8009608c(param_1[0x56]);
      }
      (**(code **)(*param_1 + 0x140))(param_1);
    }
    iVar2 = 0;
    for (uVar3 = 0; uVar3 < (uint)param_1[0xca]; uVar3 = uVar3 + 1) {
      if (*(int **)(param_1[0xc9] + iVar2) != (int *)0x0) {
        FUN_8007e5d0(*(int **)(param_1[0xc9] + iVar2));
      }
      iVar2 = iVar2 + 4;
    }
  }
  return;
}



// ===== 8007e5d0 FUN_8007e5d0 =====

void FUN_8007e5d0(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  FUN_800625b8(param_1);
  iVar2 = 0;
  param_1[0x59] = param_1[0x59] + 1;
  for (uVar1 = 0; uVar1 < (uint)param_1[0xca]; uVar1 = uVar1 + 1) {
    if (*(int **)(param_1[0xc9] + iVar2) != (int *)0x0) {
      FUN_8007e5d0(*(int **)(param_1[0xc9] + iVar2));
    }
    iVar2 = iVar2 + 4;
  }
  return;
}



// ===== 8007e64c FUN_8007e64c =====

void FUN_8007e64c(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  FUN_8006454c(param_1);
  iVar3 = 0;
  for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0x328); uVar2 = uVar2 + 1) {
    piVar1 = *(int **)(*(int *)(param_1 + 0x324) + iVar3);
    if ((piVar1 != (int *)0x0) && (piVar1[0x27] < 0)) {
      (**(code **)(*piVar1 + 0x10))();
    }
    iVar3 = iVar3 + 4;
  }
  return;
}



// ===== 8007e6d4 FUN_8007e6d4 =====

void FUN_8007e6d4(int param_1,uint param_2)

{
  FUN_80064b98(param_1,param_2);
  FUN_8007e768();
  if ((FLOAT_80572860 < *(float *)(param_1 + 0x308)) && (*(int *)(param_1 + 0x31c) != 0)) {
    DAT_803d279c = *(float *)(param_1 + 0x318);
    DAT_803d2798 = *(float *)(param_1 + 0x314);
    DAT_803d2794 = *(float *)(param_1 + 0x310);
    DAT_803d2790 = *(float *)(param_1 + 0x30c);
    *(undefined4 *)(param_1 + 0x31c) = 0;
    FUN_8003d818((double)DAT_803d2790,(double)DAT_803d2794,(double)DAT_803d2798,(double)DAT_803d279c
                );
  }
  return;
}



// ===== 8007e768 FUN_8007e768 =====

/* WARNING: Removing unreachable block (ram,0x8007e828) */
/* WARNING: Removing unreachable block (ram,0x8007e820) */
/* WARNING: Removing unreachable block (ram,0x8007e780) */
/* WARNING: Removing unreachable block (ram,0x8007e778) */

void FUN_8007e768(void)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  double dVar6;
  double dVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_80255a08();
  iVar2 = (int)((ulonglong)uVar8 >> 0x20);
  if (*(int *)(iVar2 + 0xcc) == 0) {
    fVar1 = FLOAT_80572864;
  }
  else {
    fVar1 = *(float *)(iVar2 + 0xd0);
  }
  dVar6 = (double)fVar1;
  dVar7 = (double)FLOAT_80572864;
  iVar5 = 0;
  for (uVar4 = 0; uVar4 < *(uint *)(iVar2 + 0x328); uVar4 = uVar4 + 1) {
    piVar3 = *(int **)(*(int *)(iVar2 + 0x324) + iVar5);
    if ((piVar3 != (int *)0x0) && (piVar3[0x27] < 0)) {
      if (dVar7 <= dVar6) {
        piVar3[0x33] = 0;
      }
      else {
        piVar3[0x34] = (int)(float)dVar6;
        piVar3[0x33] = 1;
      }
      (**(code **)(*piVar3 + 0x14))(piVar3,(int)uVar8);
    }
    iVar5 = iVar5 + 4;
  }
  FUN_80255a54();
  return;
}



// ===== 8007e848 FUN_8007e848 =====

void FUN_8007e848(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x328) != 0) {
    iVar3 = 0;
    for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0x328); uVar2 = uVar2 + 1) {
      piVar1 = *(int **)(*(int *)(param_1 + 0x324) + iVar3);
      if (piVar1 != (int *)0x0) {
        FUN_800a24d4((int)(piVar1 + 0x9f));
        (**(code **)(*piVar1 + 0x18))(piVar1);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))(piVar1,1);
        }
        *(undefined4 *)(*(int *)(param_1 + 0x324) + iVar3) = 0;
      }
      iVar3 = iVar3 + 4;
    }
    iVar3 = *(int *)(param_1 + 0x324);
    piVar1 = (int *)FUN_800545e4();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar3);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar3);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar3);
    }
    *(undefined4 *)(param_1 + 0x324) = 0;
    *(undefined4 *)(param_1 + 0x328) = 0;
  }
  FUN_800a24d4(param_1 + 0x27c);
  FUN_80062284(param_1);
  return;
}



// ===== 8007e974 FUN_8007e974 =====

void FUN_8007e974(int *param_1)

{
  float *pfVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  double dVar6;
  float local_48;
  int local_44;
  int local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
  local_24 = *pfVar1;
  local_20 = pfVar1[1];
  local_1c = pfVar1[2];
  puVar5 = DAT_8046ad74;
  do {
    do {
      piVar3 = DAT_804863d8;
      if (puVar5 == (undefined4 *)0x0) {
        pfVar1 = (float *)(**(code **)(*DAT_804863d8 + 0x28))(DAT_804863d8);
        local_3c = *pfVar1;
        local_38 = pfVar1[1];
        local_34 = pfVar1[2];
        local_48 = (float)piVar3[0x1e];
        local_44 = piVar3[0x1f];
        local_40 = piVar3[0x20];
        FUN_802343c8((double)FLOAT_8057286c,&local_48,&local_48);
        FUN_80234380(&local_3c,&local_48,&local_3c);
        (**(code **)(*param_1 + 0x1c))(param_1,&local_3c);
        return;
      }
      puVar4 = (undefined4 *)*puVar5;
      piVar3 = (int *)puVar5[2];
      puVar5 = puVar4;
    } while (((-1 < piVar3[0x27]) || (iVar2 = (**(code **)(*piVar3 + 0x140))(piVar3), iVar2 != 0))
            || (param_1[0xbd] == 0));
    pfVar1 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
    local_30 = *pfVar1;
    local_2c = pfVar1[1];
    local_28 = pfVar1[2];
    dVar6 = FUN_802344e8(&local_24,&local_30);
  } while ((double)*(float *)(param_1[0xbd] + 8) < dVar6);
  param_1[0xaf] = 0;
  return;
}



// ===== 8007eb70 FUN_8007eb70 =====

void FUN_8007eb70(int *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  double dVar4;
  float local_38;
  float local_34;
  int local_30;
  float local_2c;
  float local_28;
  int local_24;
  float local_20;
  float local_1c;
  int local_18;
  
  fVar2 = FLOAT_80572884;
  local_20 = DAT_804890c8;
  local_1c = (float)DAT_804890cc;
  local_18 = DAT_804890d0;
  fVar1 = (float)param_1[0x62] + (float)param_1[99];
  param_1[0x62] = (int)fVar1;
  if (fVar2 <= ABS(fVar1)) {
    dVar4 = (double)FUN_8007ee08((double)*param_3,(double)(float)param_1[0x67],
                                 (double)(fVar1 * (float)param_1[0x68]));
    *param_3 = (float)dVar4;
    bVar3 = FUN_8007ef78(param_1);
    if (bVar3) {
      (**(code **)(*param_1 + 0x14c))(param_1);
    }
  }
  (**(code **)(*param_1 + 0x24))((double)*param_3,param_1);
  if ((int)(param_1[0x52] << 1 | (uint)param_1[0x52] >> 0x1f) < 0) {
    local_2c = (float)param_1[0x5f];
    local_28 = (float)param_1[0x60];
    local_24 = param_1[0x61];
    FUN_80234380(&local_2c,(float *)(param_1 + 0x83),&local_2c);
    local_20 = local_2c;
    local_1c = local_28;
    local_18 = local_24;
    if (param_1[0x8b] != 0) {
      dVar4 = (double)FUN_80089fc8((double)(float)param_1[0x21],(double)(float)param_1[0x23],
                                   &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
      if ((float)((double)(float)param_1[0x22] - dVar4) <= FLOAT_80572888) {
        local_1c = local_1c - (float)((double)(float)param_1[0x22] - dVar4);
        param_1[0x8b] = 0;
      }
      else {
        local_1c = local_1c - FLOAT_80572888;
      }
    }
  }
  else {
    FUN_80234380((float *)(param_1 + 0x5f),(float *)(param_1 + 0x5c),(float *)(param_1 + 0x5f));
    local_38 = (float)param_1[0x5f];
    local_34 = (float)param_1[0x60];
    local_30 = param_1[0x61];
    FUN_802343c8((double)(float)param_1[0x68],&local_38,&local_38);
    local_20 = local_38;
    local_1c = local_34;
    local_18 = local_30;
  }
  dVar4 = FUN_80234440(&local_20);
  if (FLOAT_80572884 <= (float)ABS(dVar4)) {
    FUN_80234380(param_2,&local_20,param_2);
    (**(code **)(*param_1 + 0x1c))(param_1,param_2);
    bVar3 = FUN_8007eefc(param_1);
    if (bVar3) {
      (**(code **)(*param_1 + 0x150))(param_1);
    }
  }
  return;
}



// ===== 8007edd4 FUN_8007edd4 =====

void FUN_8007edd4(double param_1)

{
  for (; param_1 < (double)FLOAT_80572880;
      param_1 = (double)(float)(param_1 + (double)FLOAT_8057287c)) {
  }
  for (; (double)FLOAT_80572874 < param_1;
      param_1 = (double)(float)(param_1 - (double)FLOAT_8057287c)) {
  }
  return;
}



// ===== 8007ee08 FUN_8007ee08 =====

/* WARNING: Removing unreachable block (ram,0x8007ee90) */
/* WARNING: Removing unreachable block (ram,0x8007ee88) */
/* WARNING: Removing unreachable block (ram,0x8007ee20) */
/* WARNING: Removing unreachable block (ram,0x8007ee18) */

void FUN_8007ee08(double param_1,double param_2,double param_3)

{
  double dVar1;
  
  dVar1 = (double)FUN_8007edd4((double)(float)(param_2 - param_1));
  if ((double)FLOAT_80572860 <= dVar1) {
    if (param_3 < dVar1) {
      FUN_8007edd4((double)(float)(param_1 + param_3));
      return;
    }
  }
  else if (dVar1 < -param_3) {
    FUN_8007edd4((double)(float)(param_1 - param_3));
    return;
  }
  FUN_8007edd4((double)(float)(param_1 + dVar1));
  return;
}



// ===== 8007eeac FUN_8007eeac =====

void FUN_8007eeac(undefined4 param_1,float *param_2,float *param_3)

{
  double dVar1;
  
  dVar1 = thunk_FUN_8025f2dc((double)(*param_3 - *param_2),(double)(param_3[2] - param_2[2]));
  FUN_8007edd4((double)(float)dVar1);
  return;
}



// ===== 8007eefc FUN_8007eefc =====

bool FUN_8007eefc(int *param_1)

{
  float *pfVar1;
  double dVar2;
  float local_18;
  int local_14;
  int local_10;
  
  pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
  local_18 = (float)param_1[100];
  local_14 = param_1[0x65];
  local_10 = param_1[0x66];
  FUN_802343a4(&local_18,pfVar1,&local_18);
  dVar2 = FUN_80234428(&local_18);
  return dVar2 <= (double)FLOAT_8057288c;
}



// ===== 8007ef78 FUN_8007ef78 =====

bool FUN_8007ef78(int *param_1)

{
  float fVar1;
  double dVar2;
  double dVar3;
  
  dVar2 = (double)(**(code **)(*param_1 + 0x2c))();
  dVar3 = (double)(float)param_1[0x67];
  if (dVar3 <= (double)FLOAT_80572874) {
    if (dVar3 <= (double)FLOAT_80572880) {
      dVar3 = (double)(float)((double)FLOAT_8057287c + dVar3);
    }
  }
  else {
    dVar3 = (double)(float)(dVar3 - (double)FLOAT_8057287c);
  }
  fVar1 = (float)(dVar3 - dVar2);
  if (fVar1 <= FLOAT_80572874) {
    if (fVar1 < FLOAT_80572880) {
      fVar1 = fVar1 + FLOAT_8057287c;
    }
  }
  else {
    fVar1 = fVar1 - FLOAT_8057287c;
  }
  return ABS(fVar1) <= FLOAT_80572878;
}



// ===== 8007f030 FUN_8007f030 =====

void FUN_8007f030(int param_1)

{
  *(undefined4 *)(param_1 + 0x1f8) = 1;
  return;
}



// ===== 8007f03c FUN_8007f03c =====

undefined4 FUN_8007f03c(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x30);
  if ((uVar1 & 0x8000) != 0) {
    if ((uVar1 & 0x100000) != 0) {
      return 0xffffffff;
    }
    if ((uVar1 & 0x200000) == 0) {
      return 0xffffffff;
    }
    return 0xffffffff;
  }
  if (param_2 != 0) {
    return 0x7db;
  }
  if ((uVar1 & 0x400) != 0) {
    return 0x7d7;
  }
  if ((uVar1 & 0x800) != 0) {
    return 0x7d8;
  }
  if ((uVar1 & 0x1000) != 0) {
    return 0x7d9;
  }
  if ((uVar1 & 0x2000) == 0) {
    return 0xffffffff;
  }
  return 0x7da;
}



// ===== 8007f0c4 FUN_8007f0c4 =====

undefined4 FUN_8007f0c4(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x30);
  if ((uVar1 & 0x8000) == 0) {
    if ((uVar1 & 0x400) == 0) {
      if ((uVar1 & 0x800) == 0) {
        if (((uVar1 & 0x2000) == 0) && ((uVar1 & 0x1000) == 0)) {
          return 6;
        }
        if (param_2 == 0) {
          return 8;
        }
        return 9;
      }
    }
    if (param_2 == 0) {
      return 6;
    }
    return 7;
  }
  if ((uVar1 & 0x100000) != 0) {
    return 0x73;
  }
  if ((uVar1 & 0x200000) != 0) {
    return 0x6b;
  }
  if ((uVar1 & 0x400000) != 0) {
    return 0x6c;
  }
  if ((uVar1 & 0x800000) == 0) {
    return 0x6a;
  }
  return 0x6d;
}



// ===== 8007f164 FUN_8007f164 =====

void FUN_8007f164(undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  
  puVar3 = (undefined4 *)(**(code **)(*param_2 + 0x28))(param_2);
  fVar2 = FLOAT_80572868;
  uVar5 = *puVar3;
  param_1[1] = puVar3[1];
  *param_1 = uVar5;
  param_1[2] = puVar3[2];
  param_1[1] = (float)param_1[1] + fVar2 + (float)param_2[0x2d];
  iVar4 = (**(code **)(*param_2 + 0xbc))(param_2);
  if (iVar4 == 0) {
    uVar5 = param_3[1];
    uVar1 = param_3[2];
    *param_1 = *param_3;
    param_1[1] = uVar5;
    param_1[2] = uVar1;
  }
  return;
}



// ===== 8007f238 FUN_8007f238 =====

void FUN_8007f238(undefined8 param_1,undefined8 param_2,double param_3,double param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int *param_11)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  undefined *puVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  double dVar12;
  double dVar13;
  undefined8 uVar14;
  int local_58;
  uint local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_28;
  uint uStack_24;
  
  uVar14 = FUN_80255a04();
  piVar2 = (int *)((ulonglong)uVar14 >> 0x20);
  iVar10 = (int)uVar14;
  if (DAT_805711e8 == 0) {
    (**(code **)(*piVar2 + 0xb4))(&local_38,piVar2);
    iVar3 = (**(code **)(*piVar2 + 0x70))(piVar2);
    if (iVar3 == 0) {
      if (*(int **)(iVar10 + 0x2c) == (int *)0x0) {
        FUN_8007f8d8(piVar2,(int *)(iVar10 + 8));
      }
      else {
        piVar8 = (int *)(**(code **)(**(int **)(iVar10 + 0x2c) + 0x28))();
        FUN_8007f8d8(piVar2,piVar8);
      }
      local_54 = FUN_802558e4((double)*(float *)(iVar10 + 0x24));
      local_54 = (**(code **)(*piVar2 + 0xe8))(piVar2,iVar10,param_11,&local_58);
      local_54 = local_54 & 0xffff;
      bVar1 = false;
      iVar3 = (**(code **)(*piVar2 + 0x16c))(piVar2,&local_54);
      if (iVar3 == 0) {
        bVar1 = true;
      }
      else if ((int)(piVar2[0x52] << 7 | (uint)piVar2[0x52] >> 0x19) < 0) {
        bVar1 = true;
      }
      if (!bVar1) {
        dVar12 = FUN_80040a00();
        dVar13 = (double)*(float *)(iVar10 + 0xa4);
        if ((double)(float)((double)FLOAT_8057288c * dVar12) <= dVar13) {
          FUN_800d783c(0x8b,&local_38,&DAT_804b15c0,(float *)&DAT_804890c8);
        }
        else {
          if ((*(uint *)(iVar10 + 0x30) & 0x10000) != 0) {
            if (*(int *)(iVar10 + 0x34) == 4) {
              FUN_8020b414(0,local_54 / 10,param_11,DAT_804863d8);
            }
            else {
              FUN_8020b414(1,local_54 / 10,param_11,DAT_804863d8);
            }
          }
          if ((int)(piVar2[0x52] << 1 | (uint)piVar2[0x52] >> 0x1f) < 0) {
            local_28 = 0x43300000;
            uStack_24 = local_54;
            dVar13 = DOUBLE_80572898;
            local_54 = FUN_802558e4((double)(FLOAT_80572890 *
                                            (float)((double)CONCAT44(0x43300000,local_54) -
                                                   DOUBLE_80572898)));
          }
          bVar1 = false;
          iVar3 = (**(code **)(*piVar2 + 0xe0))(piVar2,local_54);
          if ((piVar2[0x6d] == 0) && (iVar3 == 0)) {
            iVar3 = 1;
            bVar1 = true;
            if ((*(uint *)(iVar10 + 0x30) & 0x40000) != 0) {
              pfVar4 = (float *)(**(code **)(*piVar2 + 0x28))(piVar2);
              local_44 = *pfVar4;
              local_40 = pfVar4[1];
              local_3c = pfVar4[2];
              dVar13 = (double)local_3c;
              dVar12 = (double)FUN_80089fc8((double)local_44,dVar13,
                                            &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
              local_40 = (float)dVar12;
              puVar5 = FUN_8007d150(DAT_805706e8);
              FUN_80077cf0((uint *)&local_44,
                           (4U - *(int *)(puVar5 + 0xc) | *(int *)(puVar5 + 0xc) - 4U) >> 0x1f,0);
            }
          }
          else {
            iVar3 = 0;
            if (local_54 == 0) {
              iVar3 = 2;
            }
          }
          iVar6 = FUN_80094a40((int)(piVar2 + 0x7f),local_54);
          if ((*(uint *)(iVar10 + 0x30) & 0x80) != 0) {
            iVar6 = 2;
          }
          uVar11 = *(uint *)(iVar10 + 0x30) & 0x20000;
          uVar7 = FUN_8007f0c4(iVar10,uVar11);
          piVar8 = FUN_800d783c(uVar7,param_11,&DAT_804b15c0,(float *)&DAT_804890c8);
          iVar9 = FUN_8007f03c(iVar10,uVar11);
          if ((piVar8 != (int *)0x0) && (iVar9 != -1)) {
            iVar9 = FUN_8010b43c(&DAT_804b9da0,iVar9);
            piVar8[8] = iVar9;
            piVar8[9] = 0;
          }
          iVar9 = 0;
          if (local_58 < 1) {
            if (local_58 < 0) {
              iVar9 = 1;
            }
          }
          else {
            iVar9 = 2;
          }
          local_50 = local_38;
          local_4c = local_34;
          local_48 = local_30;
          FUN_800d7d2c((double)FLOAT_80572864,dVar13,param_3,param_4,param_5,param_6,param_7,param_8
                       ,local_54 / 100,&local_50,iVar9);
          if (iVar6 == 2) {
            piVar2[0x81] = 0;
          }
          uVar11 = countLeadingZeros(iVar6 + -2);
          uVar7 = FUN_8007f974((int)piVar2);
          (**(code **)(*piVar2 + 0x164))(piVar2,uVar7,uVar11 >> 5,local_54,iVar10);
          if (bVar1) {
            (**(code **)(*piVar2 + 0xb8))(piVar2);
          }
          if (iVar3 != 2) {
            piVar2[0xc2] = (int)FLOAT_80572894;
          }
        }
      }
    }
  }
  FUN_80255a50();
  return;
}



// ===== 8007f6c0 FUN_8007f6c0 =====

void FUN_8007f6c0(int *param_1)

{
  (**(code **)(*param_1 + 0xe8))();
  return;
}



// ===== 8007f70c FUN_8007f70c =====

void FUN_8007f70c(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_2 != 0) {
    param_1[0x52] = param_1[0x52] | 0x8000000;
  }
  iVar1 = (**(code **)(*param_1 + 0x70))(param_1);
  if (iVar1 == 0) {
    if (param_1[0x56] != 0) {
      FUN_80095f78(param_1[0x56]);
    }
    (**(code **)(*param_1 + 0x148))(param_1);
    iVar1 = 0;
    for (uVar2 = 0; uVar2 < (uint)param_1[0xca]; uVar2 = uVar2 + 1) {
      if (*(int **)(param_1[0xc9] + iVar1) != (int *)0x0) {
        FUN_8007fc80(param_1,*(int **)(param_1[0xc9] + iVar1));
      }
      iVar1 = iVar1 + 4;
    }
  }
  return;
}



// ===== 8007f7d4 FUN_8007f7d4 =====

void FUN_8007f7d4(int param_1)

{
  FUN_800cf2d0(*(undefined4 *)(param_1 + 0x1bc),*(undefined4 *)(param_1 + 0x154));
  return;
}



// ===== 8007f7e4 FUN_8007f7e4 =====

void FUN_8007f7e4(int *param_1)

{
  float fVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  fVar1 = FLOAT_80572860;
  uVar3 = param_1[0x52];
  param_1[0x5f] = DAT_804890c8;
  param_1[0x60] = DAT_804890cc;
  param_1[0x61] = DAT_804890d0;
  param_1[0x5c] = DAT_804890c8;
  param_1[0x5d] = DAT_804890cc;
  param_1[0x5e] = DAT_804890d0;
  param_1[0x62] = (int)fVar1;
  param_1[99] = (int)fVar1;
  param_1[0x52] = uVar3 | 0x20000000;
  if ((int)(uVar3 | 0x20000000) < 0) {
    param_1[0x9c] = 0;
  }
  FUN_800a264c((int)(param_1 + 0x9f));
  if (-1 < (int)(param_1[0x52] << 4 | (uint)param_1[0x52] >> 0x1c)) {
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
    FUN_800d783c(0x75,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
  }
  FUN_8007f7d4((int)param_1);
  return;
}



// ===== 8007f8d8 FUN_8007f8d8 =====

void FUN_8007f8d8(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  double dVar4;
  
  iVar1 = param_2[1];
  iVar2 = param_2[2];
  param_1[0x8d] = *param_2;
  param_1[0x8e] = iVar1;
  param_1[0x8f] = iVar2;
  pfVar3 = (float *)(**(code **)(*param_1 + 0x28))();
  dVar4 = (double)FUN_8007eeac(param_1,pfVar3,(float *)(param_1 + 0x8d));
  param_1[0x90] = (int)(float)dVar4;
  dVar4 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
  dVar4 = (double)FUN_8007edd4((double)(float)((double)(float)param_1[0x90] - dVar4));
  param_1[0x91] = (int)(float)dVar4;
  return;
}



// ===== 8007f964 FUN_8007f964 =====

undefined4 FUN_8007f964(void)

{
  return 1;
}



// ===== 8007f974 FUN_8007f974 =====

undefined4 FUN_8007f974(int param_1)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0x244);
  if ((FLOAT_805728a0 < fVar1) || (fVar1 < FLOAT_805728a4)) {
    if ((FLOAT_805728a0 < fVar1) && (fVar1 <= FLOAT_805728a8)) {
      *(undefined4 *)(param_1 + 0x230) = 1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x230) = 0;
  }
  if ((FLOAT_805728a4 <= fVar1) || (fVar1 < FLOAT_805728ac)) {
    *(undefined4 *)(param_1 + 0x230) = 2;
  }
  else {
    *(undefined4 *)(param_1 + 0x230) = 3;
  }
  return *(undefined4 *)(param_1 + 0x230);
}



// ===== 8007fa14 FUN_8007fa14 =====

void FUN_8007fa14(int param_1)

{
  float fVar1;
  bool bVar2;
  
  if (*(float *)(param_1 + 0x16c) <= FLOAT_80572860) {
    return;
  }
  fVar1 = *(float *)(param_1 + 0x16c) - FLOAT_80572864;
  bVar2 = FLOAT_80572860 < fVar1;
  *(float *)(param_1 + 0x16c) = fVar1;
  if (bVar2) {
    *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) | 0x1000000;
    return;
  }
  *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) & 0xfeffffff;
  return;
}



// ===== 8007fa58 FUN_8007fa58 =====

void FUN_8007fa58(int *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = (**(code **)(*param_1 + 0x70))();
  if ((((iVar1 == 0) && (uVar2 = param_1[0x52], -1 < (int)(uVar2 << 3 | uVar2 >> 0x1d))) &&
      ((param_3 != 1 || (-1 < (int)(uVar2 << 1 | uVar2 >> 0x1f))))) &&
     (iVar1 = param_1[0xbf] + param_2 * 0x24, *(int *)(iVar1 + 8) != 0)) {
    iVar4 = 0;
    do {
      iVar3 = (int)*(char *)(iVar1 + iVar4 + 0xc);
      if (iVar3 != -1) {
        if (param_3 == 0) {
          FUN_800a25e4((int)(param_1 + 0x9f),iVar3);
        }
        else {
          FUN_800a2560((double)*(float *)(iVar1 + 0x10),param_1 + 0x9f,iVar3);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 3);
  }
  return;
}



// ===== 8007fb3c FUN_8007fb3c =====

void FUN_8007fb3c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = *(int *)(param_1 + 0x2fc);
  do {
    if (*(int *)(iVar4 + 8) != 0) {
      iVar2 = 0;
      do {
        iVar1 = (int)*(char *)(iVar4 + iVar2 + 0xc);
        if (iVar1 != -1) {
          FUN_800a25e4(param_1 + 0x27c,iVar1);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < 3);
    }
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 0x24;
  } while (iVar3 < 4);
  return;
}



// ===== 8007fbcc FUN_8007fbcc =====

void FUN_8007fbcc(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x70))();
  if (((iVar1 == 0) || (param_2 != 0)) &&
     (uVar2 = param_1[0x52], -1 < (int)(uVar2 << 3 | uVar2 >> 0x1d))) {
    param_1[0x52] = uVar2 | 0x10000000;
    FUN_800a264c((int)(param_1 + 0x9f));
    iVar1 = 0;
    for (uVar2 = 0; uVar2 < (uint)param_1[0xca]; uVar2 = uVar2 + 1) {
      if (*(int **)(param_1[0xc9] + iVar1) != (int *)0x0) {
        FUN_8007fc80(param_1,*(int **)(param_1[0xc9] + iVar1));
      }
      iVar1 = iVar1 + 4;
    }
  }
  return;
}



// ===== 8007fc80 FUN_8007fc80 =====

void FUN_8007fc80(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  (**(code **)(*param_2 + 0x148))(param_2);
  puVar3 = DAT_8046ad24;
  while (puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar3;
    iVar1 = puVar3[2];
    puVar3 = puVar2;
    if (*(int **)(iVar1 + 0x2c) == param_2) {
      *(undefined4 *)(iVar1 + 0x2c) = 0;
      *(uint *)(iVar1 + 0x30) = *(uint *)(iVar1 + 0x30) & 0xfffffff8;
    }
  }
  FUN_800a264c((int)(param_2 + 0x9f));
  return;
}



// ===== 8007fd08 FUN_8007fd08 =====

/* WARNING: Removing unreachable block (ram,0x8007ff4c) */
/* WARNING: Removing unreachable block (ram,0x8007ff44) */
/* WARNING: Removing unreachable block (ram,0x8007fd20) */
/* WARNING: Removing unreachable block (ram,0x8007fd18) */

void FUN_8007fd08(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  double dVar9;
  double dVar10;
  double in_f30;
  double dVar11;
  double in_f31;
  double dVar12;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar13;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar13 = FUN_80255a08();
  piVar1 = (int *)((ulonglong)uVar13 >> 0x20);
  pfVar5 = (float *)uVar13;
  iVar2 = (**(code **)(*piVar1 + 0x70))();
  if (iVar2 == 0) {
    piVar1[0xa8] = -1;
    iVar2 = 0;
    if (piVar1[0xa7] < 1) {
      puVar8 = (undefined4 *)(**(code **)(*piVar1 + 0x28))(piVar1);
      local_5c = *puVar8;
      local_54 = puVar8[2];
      local_58 = FLOAT_805728b0 * (float)piVar1[0x2d] + (float)puVar8[1];
      iVar2 = (**(code **)(*param_3 + 0x24))
                        ((double)(float)piVar1[0x2c],(double)(FLOAT_805728b0 * (float)piVar1[0x2d]),
                         param_3,pfVar5,&local_5c);
    }
    else {
      puVar8 = (undefined4 *)piVar1[0xa6];
      dVar12 = (double)FLOAT_80572860;
      for (iVar6 = 0; iVar6 < piVar1[0xa7]; iVar6 = iVar6 + 1) {
        dVar9 = (double)(float)piVar1[8];
        if (dVar9 <= (double)(float)piVar1[9]) {
          dVar9 = (double)(float)piVar1[9];
        }
        dVar10 = (double)(float)piVar1[7];
        if (dVar10 <= dVar9) {
          dVar10 = (double)(float)piVar1[8];
          if (dVar10 <= (double)(float)piVar1[9]) {
            dVar10 = (double)(float)piVar1[9];
          }
        }
        local_48 = (float)dVar12;
        dVar11 = (double)(float)((double)(float)puVar8[4] * dVar10);
        local_4c = (float)dVar12;
        local_50 = (float)dVar12;
        (**(code **)(*piVar1 + 0x38))(dVar9,dVar10,piVar1,&local_50,*puVar8,puVar8 + 1);
        iVar4 = (**(code **)(*param_3 + 0x24))(dVar11,dVar11,param_3,pfVar5,&local_50);
        if (iVar4 != 0) {
          piVar1[0xa8] = iVar6;
          iVar2 = 1;
          break;
        }
        puVar8 = puVar8 + 5;
      }
    }
    iVar6 = 0;
    local_60 = FLOAT_80572860;
    local_64 = FLOAT_80572860;
    local_68 = FLOAT_80572860;
    for (uVar7 = 0; uVar7 < (uint)piVar1[0xca]; uVar7 = uVar7 + 1) {
      piVar3 = *(int **)(piVar1[0xc9] + iVar6);
      if ((((piVar3 != (int *)0x0) && (piVar3[0x27] < 0)) &&
          (iVar4 = (**(code **)(*piVar3 + 0x7c))(piVar3,&local_68,param_3), iVar4 != 0)) &&
         (iVar2 == 0)) {
        iVar2 = 1;
        *pfVar5 = local_68;
        pfVar5[1] = local_64;
        pfVar5[2] = local_60;
      }
      iVar6 = iVar6 + 4;
    }
  }
  FUN_80255a54();
  return;
}



// ===== 8007ff6c FUN_8007ff6c =====

void FUN_8007ff6c(int *param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  
  if (param_1[0xa7] == 0) {
    puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
    *param_2 = *puVar1;
    param_2[1] = puVar1[1];
    param_2[2] = puVar1[2];
  }
  else {
    puVar1 = (undefined4 *)(param_1[0xa6] + param_3 * 0x14);
    (**(code **)(*param_1 + 0x38))(param_1,param_2,*puVar1,puVar1 + 1);
  }
  return;
}



// ===== 80080018 FUN_80080018 =====

void FUN_80080018(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  float fVar1;
  
  fVar1 = FLOAT_80572860;
  *(undefined4 *)(param_1 + 0x264) = param_2;
  *(undefined4 *)(param_1 + 0x270) = 0;
  *(undefined4 *)(param_1 + 0x268) = param_3;
  *(int *)(param_1 + 0x26c) = param_5;
  *(undefined4 *)(param_1 + 0x274) = param_4;
  *(float *)(param_1 + 0x278) = fVar1;
  *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) | 0x4000000;
  if (param_5 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0xcc) = 1;
  return;
}



// ===== 800800b8 FUN_800800b8 =====

/* WARNING: Removing unreachable block (ram,0x80080234) */
/* WARNING: Removing unreachable block (ram,0x800800c8) */

void FUN_800800b8(int *param_1)

{
  int iVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  uVar2 = param_1[0x52];
  if ((int)(uVar2 << 4 | uVar2 >> 0x1c) < 0) {
    param_1[0x52] = uVar2 & 0xfbffffff;
  }
  else if (param_1[0x9a] == 0) {
    if (-1 < (int)(uVar2 << 1 | uVar2 >> 0x1f)) {
      param_1[0x52] = uVar2 & 0xfbffffff;
    }
  }
  else {
    iVar1 = param_1[0x9c];
    if (iVar1 == 0) {
      param_1[0x52] = uVar2 & 0xbfffffff;
      (**(code **)(*param_1 + 0x54))((double)FLOAT_80572870,param_1,param_1[0x9d],0,1);
      param_1[0x9c] = param_1[0x9c] + 1;
    }
    else if ((-1 < iVar1) && (iVar1 < 4)) {
      dVar3 = FUN_80064f9c((int)param_1);
      dVar3 = (double)(float)(dVar3 - (double)FLOAT_805728b4);
      if (param_1[0x9c] == 1) {
        if ((double)*(float *)(param_1[0x1c] + 0x54) < dVar3) {
          if ((double)(float)((double)FLOAT_805728b4 + dVar3) <=
              (double)*(float *)(param_1[0x1c] + 0x54)) {
            param_1[0x9c] = 2;
          }
        }
        else {
          param_1[0x9c] = 2;
        }
      }
      if (param_1[0x44] != 0) {
        param_1[0x52] = param_1[0x52] & 0xfbffffff;
      }
      if (param_1[0x9b] != 0) {
        dVar5 = (double)*(float *)(param_1[0x1c] + 0x54);
        dVar4 = FUN_80064f9c((int)param_1);
        dVar3 = (double)FLOAT_80572864;
        if (dVar3 <= (double)(float)(dVar4 - dVar3)) {
          dVar4 = (double)(float)(dVar3 - (double)(float)(dVar5 / (double)(float)(dVar4 - dVar3)));
          if (dVar4 <= dVar3) {
            dVar3 = dVar4;
            if (dVar4 < (double)FLOAT_80572860) {
              dVar3 = (double)FLOAT_80572860;
            }
          }
          else {
          }
        }
        param_1[0x9e] = (int)(float)dVar3;
        param_1[0x34] = (int)(float)dVar3;
      }
    }
  }
  return;
}



// ===== 80080250 FUN_80080250 =====

void FUN_80080250(int *param_1)

{
  double dVar1;
  
  if ((double)FLOAT_80572860 < (double)(float)param_1[0xc2]) {
    param_1[199] = 1;
    param_1[0xc3] = (int)DAT_803d2790;
    param_1[0xc4] = (int)DAT_803d2794;
    param_1[0xc5] = (int)DAT_803d2798;
    param_1[0xc6] = (int)DAT_803d279c;
    dVar1 = FUN_80262b10((double)(float)param_1[0xc2]);
    DAT_803d2790 = (float)dVar1;
    DAT_803d279c = (float)param_1[0xc6];
    DAT_803d2798 = (float)param_1[0xc5];
    DAT_803d2794 = (float)param_1[0xc4];
    FUN_8003d818((double)DAT_803d2790,(double)DAT_803d2794,(double)DAT_803d2798,(double)DAT_803d279c
                );
  }
  FUN_80064fbc(param_1);
  return;
}



// ===== 800802f8 FUN_800802f8 =====

void FUN_800802f8(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 *param_5)

{
  *(int *)(param_3 + 800) = param_1;
  *(int *)(*(int *)(param_1 + 0x324) + param_2 * 4) = param_3;
  FUN_800651d4(param_3,param_1,param_4,param_5);
  *(uint *)(param_3 + 0x9c) = *(uint *)(param_3 + 0x9c) | 0x22000000;
  return;
}



// ===== 80080350 FUN_80080350 =====

undefined4 FUN_80080350(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 != 0) {
    uVar1 = *(uint *)(param_2 + 0x30);
    if ((uVar1 & 0x400) != 0) {
      return 0x32;
    }
    if ((uVar1 & 0x800) != 0) {
      return 0;
    }
    if ((uVar1 & 0x1000) != 0) {
      return 0;
    }
    if ((uVar1 & 0x2000) != 0) {
      return 0xffffffe7;
    }
  }
  return 0;
}



// ===== 80080494 FUN_80080494 =====

void FUN_80080494(void)

{
  FUN_80082bf0();
  FUN_800aa9c8(-0x7fb66fa0);
  FUN_800c8fd4(-0x7fb65020);
  FUN_800c8144(-0x7fb63b00);
  FUN_800c91dc(-0x7fb62080);
  FUN_801eb9e0(-0x7fb61f00);
  DAT_80571158 = 0;
  DAT_80571160 = 0;
  DAT_8057115c = 0;
  DAT_80571164 = 0;
  DAT_80571168 = 0;
  DAT_8057116c = 0;
  DAT_80571170 = 1;
  DAT_80571190 = 0;
  DAT_8057119c = 0;
  DAT_805711a0 = 0;
  DAT_805711ac = 0;
  DAT_80571174 = 9;
  thunk_FUN_801a7844(&DAT_8049e140);
  DAT_80571178 = 1;
  DAT_8057117c = 0;
  DAT_80571180 = 10;
  FUN_800cea54();
  FUN_80080590();
  DAT_805711a4 = 0xffffffff;
  DAT_805711a8 = 0;
  DAT_80571184 = 6;
  DAT_80571188 = 0;
  DAT_8057118c = 0xffffffff;
  DAT_80571194 = 0xf7;
  DAT_80571198 = 0xffffffff;
  FUN_80082a24();
  FUN_800816b0();
  return;
}



// ===== 80080590 FUN_80080590 =====

void FUN_80080590(void)

{
  FUN_8023d914(FUN_80080d8c);
  return;
}



// ===== 8008059c FUN_8008059c =====

void FUN_8008059c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined2 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined8 uVar11;
  
  piVar1 = (int *)FUN_800545e4();
  puVar2 = (undefined4 *)
           FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x36f
                        ,-1,0,0xffffffff);
  FUN_800510bc((uint)puVar2,(undefined4 *)0x0);
  puVar4 = (undefined2 *)*puVar2;
  DAT_80499080 = *puVar4;
  DAT_80499082 = puVar4[1];
  DAT_80499084 = puVar4[2];
  DAT_80499086 = puVar4[3];
  DAT_80499088 = puVar4[4];
  DAT_8049908a = puVar4[5];
  DAT_8049908c = puVar4[6];
  DAT_8049908e = puVar4[7];
  DAT_80499090 = *(undefined4 *)(puVar4 + 8);
  DAT_80499094 = *(undefined4 *)(puVar4 + 10);
  DAT_80499098 = *(undefined1 *)(puVar4 + 0xc);
  DAT_80499099 = *(undefined1 *)((int)puVar4 + 0x19);
  DAT_8049909a = *(undefined1 *)(puVar4 + 0xd);
  DAT_8049909b = *(undefined1 *)((int)puVar4 + 0x1b);
  DAT_8049909c = *(undefined1 *)(puVar4 + 0xe);
  DAT_8049909d = *(undefined1 *)((int)puVar4 + 0x1d);
  DAT_8049909e = *(undefined1 *)(puVar4 + 0xf);
  DAT_8049909f = *(undefined1 *)((int)puVar4 + 0x1f);
  puVar5 = (undefined1 *)puVar2[1];
  DAT_804990a0 = *puVar5;
  DAT_804990a1 = puVar5[1];
  DAT_804990a2 = puVar5[2];
  DAT_804990a3 = puVar5[3];
  DAT_804990a4 = puVar5[4];
  DAT_804990a5 = puVar5[5];
  DAT_804990a6 = puVar5[6];
  DAT_804990a7 = puVar5[7];
  DAT_804990a8 = puVar5[8];
  DAT_804990a9 = puVar5[9];
  DAT_804990aa = puVar5[10];
  DAT_804990ab = puVar5[0xb];
  puVar5 = (undefined1 *)puVar2[2];
  DAT_804990ac = *puVar5;
  DAT_804990ad = puVar5[1];
  DAT_804990ae = puVar5[2];
  DAT_804990af = puVar5[3];
  DAT_804990b0 = puVar5[4];
  DAT_804990b1 = puVar5[5];
  DAT_804990b2 = puVar5[6];
  DAT_804990b3 = puVar5[7];
  DAT_804990b4 = puVar5[8];
  DAT_804990b5 = puVar5[9];
  DAT_804990b6 = puVar5[10];
  DAT_804990b7 = puVar5[0xb];
  DAT_804990b8 = *(undefined2 *)(puVar5 + 0xc);
  DAT_804990ba = *(undefined2 *)(puVar5 + 0xe);
  DAT_804990bc = *(undefined2 *)(puVar5 + 0x10);
  DAT_804990be = *(undefined2 *)(puVar5 + 0x12);
  DAT_804990c0 = *(undefined2 *)(puVar5 + 0x14);
  DAT_804990c2 = *(undefined2 *)(puVar5 + 0x16);
  DAT_804990c4 = *(undefined2 *)(puVar5 + 0x18);
  DAT_804990c6 = *(undefined2 *)(puVar5 + 0x1a);
  DAT_804990c8 = *(undefined2 *)(puVar5 + 0x1c);
  DAT_804990ca = *(undefined2 *)(puVar5 + 0x1e);
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      uVar11 = FUN_80040e98(*piVar1,(int)puVar2);
    }
    else {
      uVar11 = FUN_80094ec0((int)(piVar1 + 9),(int)puVar2);
    }
  }
  else {
    uVar11 = FUN_80040e98(*piVar1,(int)puVar2);
  }
  piVar1 = (int *)FUN_800545e4();
  piVar1 = (int *)FUN_80050dd4(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1
                               ,0x370,-1,0,0xffffffff);
  FUN_800510bc((uint)piVar1,(undefined4 *)0x0);
  uVar7 = piVar1[1];
  uVar8 = 0;
  if (uVar7 != 0) {
    if (8 < uVar7) {
      iVar6 = 0;
      uVar10 = uVar7 - 1 >> 3;
      puVar4 = &DAT_80499240;
      if (uVar7 != 8) {
        do {
          *puVar4 = **(undefined2 **)(*piVar1 + iVar6);
          *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(*(int *)(*piVar1 + iVar6) + 2);
          *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)(*(int *)(*piVar1 + iVar6) + 3);
          puVar4[2] = **(undefined2 **)(*piVar1 + iVar6 + 4);
          *(undefined1 *)(puVar4 + 3) = *(undefined1 *)(*(int *)(*piVar1 + iVar6 + 4) + 2);
          *(undefined1 *)((int)puVar4 + 7) = *(undefined1 *)(*(int *)(*piVar1 + iVar6 + 4) + 3);
          puVar4[4] = **(undefined2 **)(*piVar1 + iVar6 + 8);
          *(undefined1 *)(puVar4 + 5) = *(undefined1 *)(*(int *)(*piVar1 + iVar6 + 8) + 2);
          *(undefined1 *)((int)puVar4 + 0xb) = *(undefined1 *)(*(int *)(*piVar1 + iVar6 + 8) + 3);
          puVar4[6] = **(undefined2 **)(*piVar1 + iVar6 + 0xc);
          *(undefined1 *)(puVar4 + 7) = *(undefined1 *)(*(int *)(*piVar1 + iVar6 + 0xc) + 2);
          *(undefined1 *)((int)puVar4 + 0xf) = *(undefined1 *)(*(int *)(*piVar1 + iVar6 + 0xc) + 3);
          puVar4[8] = **(undefined2 **)(*piVar1 + iVar6 + 0x10);
          *(undefined1 *)(puVar4 + 9) = *(undefined1 *)(*(int *)(*piVar1 + iVar6 + 0x10) + 2);
          *(undefined1 *)((int)puVar4 + 0x13) =
               *(undefined1 *)(*(int *)(*piVar1 + iVar6 + 0x10) + 3);
          puVar4[10] = **(undefined2 **)(*piVar1 + iVar6 + 0x14);
          *(undefined1 *)(puVar4 + 0xb) = *(undefined1 *)(*(int *)(*piVar1 + iVar6 + 0x14) + 2);
          *(undefined1 *)((int)puVar4 + 0x17) =
               *(undefined1 *)(*(int *)(*piVar1 + iVar6 + 0x14) + 3);
          puVar4[0xc] = **(undefined2 **)(*piVar1 + iVar6 + 0x18);
          *(undefined1 *)(puVar4 + 0xd) = *(undefined1 *)(*(int *)(*piVar1 + iVar6 + 0x18) + 2);
          uVar8 = uVar8 + 8;
          *(undefined1 *)((int)puVar4 + 0x1b) =
               *(undefined1 *)(*(int *)(*piVar1 + iVar6 + 0x18) + 3);
          puVar4[0xe] = **(undefined2 **)(*piVar1 + iVar6 + 0x1c);
          *(undefined1 *)(puVar4 + 0xf) = *(undefined1 *)(*(int *)(*piVar1 + iVar6 + 0x1c) + 2);
          iVar9 = *piVar1 + iVar6;
          iVar6 = iVar6 + 0x20;
          *(undefined1 *)((int)puVar4 + 0x1f) = *(undefined1 *)(*(int *)(iVar9 + 0x1c) + 3);
          puVar4 = puVar4 + 0x10;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
    }
    iVar6 = uVar8 * 4;
    iVar9 = uVar7 - uVar8;
    puVar4 = &DAT_80499240 + uVar8 * 2;
    if (uVar8 < uVar7) {
      do {
        *puVar4 = **(undefined2 **)(*piVar1 + iVar6);
        *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(*(int *)(*piVar1 + iVar6) + 2);
        piVar3 = (int *)(*piVar1 + iVar6);
        iVar6 = iVar6 + 4;
        *(undefined1 *)((int)puVar4 + 3) = *(undefined1 *)(*piVar3 + 3);
        puVar4 = puVar4 + 2;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
  }
  piVar3 = (int *)FUN_800545e4();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      FUN_80040e98(*piVar3,(int)piVar1);
    }
    else {
      FUN_80094ec0((int)(piVar3 + 9),(int)piVar1);
    }
  }
  else {
    FUN_80040e98(*piVar3,(int)piVar1);
  }
  return;
}



// ===== 80080b10 FUN_80080b10 =====

void FUN_80080b10(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  
  uVar1 = FUN_8008059c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar1 = FUN_8006e308(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar1 = FUN_800f292c(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar1 = FUN_800af068(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar1 = FUN_801bfac0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_801413a8(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 80080b44 FUN_80080b44 =====

void FUN_80080b44(void)

{
  thunk_FUN_8014abc4();
  FUN_800f2978();
  FUN_801bfe00();
  FUN_80141274(0xb);
  return;
}



// ===== 80080b74 FUN_80080b74 =====

void FUN_80080b74(void)

{
  FUN_800ceb04();
  FUN_80083020();
  FUN_800ab388();
  FUN_800c90a0();
  FUN_800c83d8();
  FUN_800c9220();
  FUN_801eba40();
  return;
}



// ===== 80080be0 FUN_80080be0 =====

void FUN_80080be0(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  uVar1 = (byte)(DAT_80492826 + 1U) / 0x1e;
  uVar6 = DAT_80492825 + uVar1;
  uVar2 = (uVar6 & 0xff) / 0x3c;
  uVar11 = DAT_80492824 + uVar2;
  uVar3 = (uVar11 & 0xff) / 0x18;
  uVar10 = DAT_80492823 + uVar3;
  uVar5 = (uVar10 & 0xff) / 6;
  uVar7 = DAT_80492822 + uVar5;
  uVar4 = (uVar7 & 0xff) / 5;
  uVar8 = DAT_80492821 + uVar4;
  uVar9 = (uint)DAT_80492820 + ((int)(uVar8 & 0xff) >> 2);
  if (0x62 < uVar9) {
    uVar9 = 0x62;
  }
  DAT_80492826 = DAT_80492826 + 1U + (char)uVar1 * -0x1e;
  DAT_80492825 = (char)uVar6 + (char)uVar2 * -0x3c;
  DAT_80492824 = (char)uVar11 + (char)uVar3 * -0x18;
  DAT_80492823 = (char)uVar10 + (char)uVar5 * -6;
  DAT_80492822 = (char)uVar7 + (char)uVar4 * -5;
  DAT_80492821 = (byte)(uVar8 * 0x40000000 >> 0x1e);
  DAT_80492820 = (char)uVar9;
  return;
}



// ===== 80080d8c FUN_80080d8c =====

void FUN_80080d8c(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  iVar4 = FUN_80059e38();
  if (iVar4 != 0) {
    uVar5 = (uint)DAT_8049282c + (uint)DAT_80493020 * 100;
    if (((uVar5 != 999) || (DAT_8049282d != 0x3b)) || (DAT_8049282e != 0x3b)) {
      uVar1 = (byte)(DAT_8049282f + 1U) / 0x3c;
      uVar7 = DAT_8049282e + uVar1;
      uVar2 = (uVar7 & 0xff) / 0x3c;
      uVar6 = DAT_8049282d + uVar2;
      uVar3 = (uVar6 & 0xff) / 0x3c;
      DAT_8049282f = DAT_8049282f + 1U + (char)uVar1 * -0x3c;
      uVar5 = uVar5 % 100 + uVar3 + (uVar5 / 100) * 100;
      DAT_8049282d = (char)uVar6 + (char)uVar3 * -0x3c;
      DAT_8049282e = (char)uVar7 + (char)uVar2 * -0x3c;
      DAT_8049282c = (byte)uVar5;
      if (uVar5 < 100) {
        DAT_80493020 = 0;
      }
      else {
        DAT_80493020 = (byte)(uVar5 / 100);
        DAT_8049282c = DAT_8049282c + (char)(uVar5 / 100) * -100;
      }
    }
  }
  return;
}



// ===== 80080f48 FUN_80080f48 =====

void FUN_80080f48(undefined8 param_1,undefined8 param_2,int param_3,int param_4,int param_5,
                 int param_6,int param_7)

{
  if (param_3 != 0xff) {
    DAT_80492825 = (undefined1)param_3;
  }
  if (param_4 != 0xff) {
    DAT_80492824 = (undefined1)param_4;
  }
  if (param_5 != 0xff) {
    DAT_80492823 = (undefined1)param_5;
  }
  if (param_6 != 0xff) {
    DAT_80492822 = (undefined1)param_6;
  }
  if (param_7 != 0xff) {
    DAT_80492821 = (undefined1)param_7;
  }
  FUN_8008c9f0(param_1,param_2,-0x7fb92738);
  return;
}



// ===== 80080fb8 FUN_80080fb8 =====

void FUN_80080fb8(uint param_1,uint param_2)

{
  char cVar1;
  
  cVar1 = DAT_80492823;
  while (((cVar1 == DAT_80492823 || (param_1 != DAT_80492824)) || (param_2 != DAT_80492825))) {
    FUN_80080be0();
  }
  return;
}



// ===== 80081034 FUN_80081034 =====

uint FUN_80081034(void)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = (uint)DAT_80492821;
  bVar1 = DAT_80492823 + DAT_80492822 * '\x06' + 1;
  if ((1 < bVar1) && (bVar1 < 0x1f)) {
    return uVar2;
  }
  if (bVar1 != 1) {
    return uVar2;
  }
  if (4 < DAT_80492824) {
    return uVar2;
  }
  if (uVar2 == 0) {
    return 3;
  }
  return uVar2 - 1;
}



// ===== 80081094 FUN_80081094 =====

uint FUN_80081094(void)

{
  uint uVar1;
  
  uVar1 = (uint)DAT_80492823 + (uint)DAT_80492822 * 6 + 1 & 0xff;
  if (4 < DAT_80492824) {
    return uVar1;
  }
  if (uVar1 < 2) {
    return 0x1e;
  }
  return uVar1 - 1;
}



// ===== 800810d8 FUN_800810d8 =====

undefined4 FUN_800810d8(undefined1 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (DAT_80492c3c < 1) {
    if (DAT_80492c44 < 1) {
      uVar1 = 0;
    }
    else {
      uVar2 = FUN_80081034();
      if ((uVar2 & 0xff) == 3) {
        *param_1 = 2;
      }
      else {
        *param_1 = 1;
      }
      uVar1 = 1;
    }
  }
  else {
    *param_1 = 0;
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 80081160 FUN_80081160 =====

void FUN_80081160(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  byte local_18 [16];
  
  bVar1 = false;
  local_18[0] = DAT_80492b99;
  DAT_80492b9a = DAT_80492b98;
  if ((DAT_80571184 < 2) && (-1 < DAT_80571184)) {
    if ((2 < DAT_80492b99) && (DAT_80492b99 < 5)) {
      dVar4 = FUN_80040a00();
      if (FLOAT_805728bc < (float)((double)FLOAT_805728b8 * dVar4)) {
        if (DAT_80492821 == 3) {
          local_18[0] = 2;
        }
        else {
          local_18[0] = 1;
        }
      }
      else {
        local_18[0] = 0;
      }
    }
    bVar1 = true;
  }
  if ((local_18[0] == 5) && (iVar2 = FUN_800810d8(local_18), iVar2 == 0)) {
    uVar3 = FUN_80165b74(-0x7fb537c4,(uint)DAT_80492821,
                         (uint)DAT_80492823 + (uint)DAT_80492822 * 6 + 1 & 0xff);
    local_18[0] = (byte)uVar3;
    if ((bVar1) && ((2 < (uVar3 & 0xff) && ((uVar3 & 0xff) < 5)))) {
      dVar4 = FUN_80040a00();
      if (FLOAT_805728bc < (float)((double)FLOAT_805728b8 * dVar4)) {
        if (DAT_80492821 == 3) {
          local_18[0] = 2;
        }
        else {
          local_18[0] = 1;
        }
      }
      else {
        local_18[0] = 0;
      }
    }
  }
  DAT_80492b99 = 5;
  DAT_80492b98 = local_18[0];
  if ((local_18[0] == 3) || (local_18[0] == 4)) {
    DAT_8057118c = DAT_8057118c & 0xfffffffe;
  }
  else {
    DAT_8057118c = DAT_8057118c | 1;
  }
  return;
}



// ===== 80081324 FUN_80081324 =====

undefined4 FUN_80081324(void)

{
  if ((DAT_80492824 < (byte)(&DAT_80350ff0)[(uint)DAT_80492821 * 4]) ||
     ((byte)(&DAT_80350ff1)[(uint)DAT_80492821 * 4] <= DAT_80492824)) {
    return 0;
  }
  return 1;
}



// ===== 80081370 FUN_80081370 =====

undefined4 FUN_80081370(void)

{
  if ((DAT_80492824 < (byte)(&DAT_80350ff1)[(uint)DAT_80492821 * 4]) ||
     ((byte)(&DAT_80350ff2)[(uint)DAT_80492821 * 4] <= DAT_80492824)) {
    return 0;
  }
  return 1;
}



// ===== 800813c0 FUN_800813c0 =====

undefined4 FUN_800813c0(void)

{
  if (DAT_80492824 < (byte)(&DAT_80350ff2)[(uint)DAT_80492821 * 4]) {
    return 0;
  }
  return 1;
}



// ===== 800813fc FUN_800813fc =====

undefined4 FUN_800813fc(void)

{
  if (DAT_80492824 < (byte)(&DAT_80350ff0)[(uint)DAT_80492821 * 4]) {
    return 1;
  }
  return 0;
}



// ===== 80081434 FUN_80081434 =====

uint FUN_80081434(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = 0;
  iVar3 = 0;
  do {
    uVar4 = (uint)*(ushort *)((int)&DAT_80499528 + iVar3);
    if (uVar4 != 0x2e8) {
      uVar2 = FUN_800cd6cc(uVar4,(uint)(byte)(&DAT_8049952b)[iVar3]);
      iVar1 = (uVar2 & 0xffff) * (uint)(byte)(&DAT_8049952a)[iVar3];
      DAT_80499090 = DAT_80499090 + iVar1;
      if (DAT_80499090 < 100000000) {
        if (0x5f5e0fe < DAT_80499090) {
          DAT_80499090 = 99999999;
        }
      }
      else {
        DAT_80499090 = 99999999;
      }
      uVar2 = 99999999;
      if ((uint)(iVar1 + (&DAT_80499880)[uVar4 * 2]) < 100000000) {
        uVar2 = iVar1 + (&DAT_80499880)[uVar4 * 2];
      }
      (&DAT_80499880)[uVar4 * 2] = uVar2;
      if ((byte)(&DAT_80499884)[uVar4 * 8] < (byte)(&DAT_8049952b)[iVar3]) {
        (&DAT_80499884)[uVar4 * 8] = (&DAT_8049952b)[iVar3];
      }
      if (uVar4 == 0x25) {
        uVar2 = 999999999;
        if (DAT_80492b80 + iVar1 < 1000000000) {
          uVar2 = DAT_80492b80 + iVar1;
        }
        DAT_80492b80 = uVar2;
      }
      if (((0x36 < uVar4) && (uVar4 < 0x47)) || ((0x51 < uVar4 && (uVar4 < 0x55)))) {
        uVar4 = 999999999;
        if (DAT_80492b84 + iVar1 < 1000000000) {
          uVar4 = DAT_80492b84 + iVar1;
        }
        DAT_80492b84 = uVar4;
      }
    }
    *(undefined2 *)((int)&DAT_80499528 + iVar3) = 0x2e8;
    uVar5 = uVar5 + 1;
    (&DAT_8049952a)[iVar3] = 1;
    (&DAT_8049952b)[iVar3] = 1;
    iVar3 = iVar3 + 4;
  } while (uVar5 < 0x78);
  return DAT_80499090;
}



// ===== 800815cc FUN_800815cc =====

ushort * FUN_800815cc(undefined *param_1,uint param_2,ushort *param_3)

{
  byte bVar2;
  ushort *puVar1;
  uint uVar3;
  
  bVar2 = FUN_800cd704((uint)*param_3);
  if ((*param_3 != 0x2e8) && (1 < bVar2)) {
    for (uVar3 = 0; uVar3 < param_2; uVar3 = uVar3 + 1) {
      puVar1 = (ushort *)(*(code *)param_1)(uVar3);
      if (((*puVar1 == *param_3) && (*(char *)((int)puVar1 + 3) == *(char *)((int)param_3 + 3))) &&
         ((uint)*(byte *)(param_3 + 1) + (uint)*(byte *)(puVar1 + 1) <= (uint)bVar2)) {
        return puVar1;
      }
    }
  }
  uVar3 = 0;
  while( true ) {
    if (param_2 <= uVar3) {
      return (ushort *)0x0;
    }
    puVar1 = (ushort *)(*(code *)param_1)(uVar3);
    if (*puVar1 == 0x2e8) break;
    uVar3 = uVar3 + 1;
  }
  return puVar1;
}



// ===== 800816b0 FUN_800816b0 =====

void FUN_800816b0(void)

{
  DAT_80499082 = (ushort)DAT_80499099;
  if (0x3e6 < DAT_80499099) {
    DAT_80499082 = 999;
  }
  DAT_80499084 = (ushort)DAT_8049909a;
  if (0x3e6 < DAT_8049909a) {
    DAT_80499084 = 999;
  }
  DAT_80499086 = (ushort)DAT_8049909b;
  if (0x3e6 < DAT_8049909b) {
    DAT_80499086 = 999;
  }
  DAT_80499088 = ((ushort)DAT_80499098 + (ushort)DAT_8049909c * 3 + 0x45) * 100;
  DAT_804990a4 = DAT_804990a0;
  DAT_804990a5 = DAT_804990a1;
  DAT_804990a6 = DAT_804990a2;
  DAT_804990a7 = DAT_804990a3;
  DAT_804990a8 = DAT_804990a0;
  DAT_804990a9 = DAT_804990a1;
  DAT_804990aa = DAT_804990a2;
  DAT_804990ab = DAT_804990a3;
  if (0xfffe < DAT_80499088) {
    DAT_80499088 = 0xffff;
  }
  return;
}



// ===== 8008178c FUN_8008178c =====

void FUN_8008178c(void)

{
  thunk_FUN_801a7950();
  FUN_80081be0();
  FUN_800816b0();
  return;
}



// ===== 800817c0 FUN_800817c0 =====

void FUN_800817c0(void)

{
  thunk_FUN_801a8488();
  FUN_80081be0();
  FUN_800816b0();
  return;
}



// ===== 800817f4 FUN_800817f4 =====

int FUN_800817f4(int param_1)

{
  int iVar1;
  float local_48 [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint uStack_1c;
  
  iVar1 = ((uint)DAT_80499098 - param_1) + -1;
  local_48[0] = DAT_80337b00;
  local_48[1] = (float)DAT_80337b04;
  local_48[2] = (float)DAT_80337b08;
  local_48[3] = (float)DAT_80337b0c;
  local_38 = DAT_80337b10;
  local_34 = DAT_80337b14;
  local_30 = DAT_80337b18;
  local_2c = DAT_80337b1c;
  local_28 = DAT_80337b20;
  local_24 = DAT_80337b24;
  if (iVar1 < 1) {
    iVar1 = 0;
  }
  else if (8 < iVar1) {
    iVar1 = 9;
  }
  uStack_1c = param_1 * 10 ^ 0x80000000;
  local_20 = 0x43300000;
  return (int)((float)((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_805728c0) * local_48[iVar1]);
}



// ===== 800818cc FUN_800818cc =====

undefined4 FUN_800818cc(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  float local_28;
  float local_24;
  float local_20;
  
  iVar3 = FUN_8006e5d4(DAT_804863d8);
  if (iVar3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar5 = (uint)DAT_80499098;
    if (uVar5 < 99) {
      uVar7 = param_1 + (uint)DAT_80499080;
      uVar1 = *(ushort *)(&DAT_804ac6a4 + uVar5 * 4);
      if (uVar7 < uVar1) {
        DAT_80499080 = (ushort)uVar7;
        if (0xfffe < (uVar7 & 0xffff)) {
          DAT_80499080 = 0xffff;
        }
        uVar4 = 0;
      }
      else {
        DAT_80499098 = (byte)(uVar5 + 1);
        if (0x62 < (uVar5 + 1 & 0xff)) {
          DAT_80499098 = 99;
        }
        uVar5 = FUN_80040b64();
        uVar5 = uVar5 & 3;
        iVar3 = 1;
        iVar6 = 0;
        do {
          iVar2 = 4 - uVar5;
          if (uVar5 < 4) {
            do {
              if (uVar5 == 2) {
                if (DAT_8049909b < 99) {
                  DAT_8049909b = DAT_8049909b + 1;
                  if (0x62 < DAT_8049909b) {
                    DAT_8049909b = 99;
                  }
                  iVar6 = iVar6 + 1;
                }
              }
              else if ((int)uVar5 < 2) {
                if (uVar5 == 0) {
                  if (DAT_80499099 < 99) {
                    DAT_80499099 = DAT_80499099 + 1;
                    if (0x62 < DAT_80499099) {
                      DAT_80499099 = 99;
                    }
                    iVar6 = iVar6 + 1;
                  }
                }
                else if ((-1 < (int)uVar5) && (DAT_8049909a < 99)) {
                  DAT_8049909a = DAT_8049909a + 1;
                  if (0x62 < DAT_8049909a) {
                    DAT_8049909a = 99;
                  }
                  iVar6 = iVar6 + 1;
                }
              }
              else if (((int)uVar5 < 4) && (DAT_8049909c < 99)) {
                DAT_8049909c = DAT_8049909c + 1;
                if (0x62 < DAT_8049909c) {
                  DAT_8049909c = 99;
                }
                iVar6 = iVar6 + 1;
              }
              if (iVar6 == 3) goto LAB_80081aa4;
              uVar5 = uVar5 + 1;
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
          }
          iVar3 = iVar3 + -1;
          uVar5 = 0;
        } while (-1 < iVar3);
LAB_80081aa4:
        FUN_800816b0();
        uVar5 = (uint)DAT_80499088 + DAT_8049e14c;
        if ((int)uVar5 < 1) {
          uVar5 = 0;
        }
        if (0xfffe < (int)uVar5) {
          uVar5 = 0xffff;
        }
        if ((int)uVar5 < 1) {
          uVar5 = 100;
        }
        DAT_8049908a = (undefined2)uVar5;
        if (0xfffe < (uVar5 & 0xffff)) {
          DAT_8049908a = 0xffff;
        }
        uVar7 = uVar7 - uVar1;
        DAT_80499080 = (ushort)uVar7;
        DAT_8049908c = 10000;
        if (0xfffe < (uVar7 & 0xffff)) {
          DAT_80499080 = 0xffff;
        }
        if (param_2 != 0) {
          local_20 = FLOAT_805728c8;
          local_24 = FLOAT_805728c8;
          local_28 = FLOAT_805728c8;
          FUN_8019fbdc(DAT_804863d8,&local_28);
          FUN_800d783c(0x2d,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
        }
        uVar4 = 1;
      }
    }
    else {
      uVar4 = 0;
    }
  }
  return uVar4;
}



// ===== 80081be0 FUN_80081be0 =====

void FUN_80081be0(void)

{
  uint uVar1;
  undefined2 uVar2;
  
  uVar1 = (uint)DAT_80499088 + DAT_8049e14c;
  if ((int)uVar1 < 1) {
    uVar1 = 0;
  }
  if (0xfffe < (int)uVar1) {
    uVar1 = 0xffff;
  }
  if ((int)uVar1 < 1) {
    uVar1 = 100;
  }
  uVar2 = (undefined2)uVar1;
  if ((uint)DAT_8049908a <= (uVar1 & 0xffff)) {
    return;
  }
  if (0xfffe < (uVar1 & 0xffff)) {
    uVar2 = 0xffff;
  }
  DAT_8049908a = uVar2;
  return;
}



// ===== 80081c68 FUN_80081c68 =====

int FUN_80081c68(undefined4 param_1,int param_2)

{
  int iVar1;
  float local_18;
  float local_14;
  float local_10;
  
  iVar1 = 0;
  switch(param_1) {
  case 0:
    if (DAT_804990ac < 99) {
      if (param_2 + (uint)DAT_804990b8 < (uint)*(ushort *)(&DAT_804ac6a6 + (uint)DAT_804990ac * 4))
      {
        DAT_804990b8 = (ushort)(param_2 + (uint)DAT_804990b8);
      }
      else {
        DAT_804990ac = DAT_804990ac + 1;
        iVar1 = 1;
        DAT_804990b8 = 0;
      }
    }
    break;
  case 1:
    if (DAT_804990ad < 99) {
      if (param_2 + (uint)DAT_804990ba < (uint)*(ushort *)(&DAT_804ac6a6 + (uint)DAT_804990ad * 4))
      {
        DAT_804990ba = (ushort)(param_2 + (uint)DAT_804990ba);
      }
      else {
        DAT_804990ad = DAT_804990ad + 1;
        iVar1 = 1;
        DAT_804990ba = 0;
      }
    }
    break;
  case 2:
    if (DAT_804990ae < 99) {
      if (param_2 + (uint)DAT_804990bc < (uint)*(ushort *)(&DAT_804ac6a6 + (uint)DAT_804990ae * 4))
      {
        DAT_804990bc = (ushort)(param_2 + (uint)DAT_804990bc);
      }
      else {
        DAT_804990ae = DAT_804990ae + 1;
        iVar1 = 1;
        DAT_804990bc = 0;
      }
    }
    break;
  case 3:
    if (DAT_804990af < 99) {
      if (param_2 + (uint)DAT_804990be < (uint)*(ushort *)(&DAT_804ac6a6 + (uint)DAT_804990af * 4))
      {
        DAT_804990be = (ushort)(param_2 + (uint)DAT_804990be);
      }
      else {
        DAT_804990af = DAT_804990af + 1;
        iVar1 = 1;
        DAT_804990be = 0;
      }
    }
    break;
  case 4:
    if (DAT_804990b0 < 99) {
      if (param_2 + (uint)DAT_804990c0 < (uint)*(ushort *)(&DAT_804ac6a6 + (uint)DAT_804990b0 * 4))
      {
        DAT_804990c0 = (ushort)(param_2 + (uint)DAT_804990c0);
      }
      else {
        DAT_804990b0 = DAT_804990b0 + 1;
        iVar1 = 1;
        DAT_804990c0 = 0;
      }
    }
    break;
  case 5:
    if (DAT_804990b1 < 99) {
      if (param_2 + (uint)DAT_804990c2 < (uint)*(ushort *)(&DAT_804ac6a6 + (uint)DAT_804990b1 * 4))
      {
        DAT_804990c2 = (ushort)(param_2 + (uint)DAT_804990c2);
      }
      else {
        DAT_804990b1 = DAT_804990b1 + 1;
        iVar1 = 1;
        DAT_804990c2 = 0;
      }
    }
    break;
  case 6:
    if (DAT_804990b2 < 99) {
      if (param_2 + (uint)DAT_804990c4 < (uint)*(ushort *)(&DAT_804ac6a6 + (uint)DAT_804990b2 * 4))
      {
        DAT_804990c4 = (ushort)(param_2 + (uint)DAT_804990c4);
      }
      else {
        DAT_804990b2 = DAT_804990b2 + 1;
        iVar1 = 1;
        DAT_804990c4 = 0;
      }
    }
    break;
  case 7:
    if (DAT_804990b3 < 99) {
      if (param_2 + (uint)DAT_804990c6 < (uint)*(ushort *)(&DAT_804ac6a6 + (uint)DAT_804990b3 * 4))
      {
        DAT_804990c6 = (ushort)(param_2 + (uint)DAT_804990c6);
      }
      else {
        DAT_804990b3 = DAT_804990b3 + 1;
        iVar1 = 1;
        DAT_804990c6 = 0;
      }
    }
    break;
  case 8:
    if (DAT_804990b4 < 99) {
      if (param_2 + (uint)DAT_804990c8 < (uint)*(ushort *)(&DAT_804ac6a6 + (uint)DAT_804990b4 * 4))
      {
        DAT_804990c8 = (ushort)(param_2 + (uint)DAT_804990c8);
      }
      else {
        DAT_804990b4 = DAT_804990b4 + 1;
        iVar1 = 1;
        DAT_804990c8 = 0;
      }
    }
    break;
  case 9:
    if (DAT_804990b5 < 99) {
      if (param_2 + (uint)DAT_804990ca < (uint)*(ushort *)(&DAT_804ac6a6 + (uint)DAT_804990b5 * 4))
      {
        DAT_804990ca = (ushort)(param_2 + (uint)DAT_804990ca);
      }
      else {
        DAT_804990b5 = DAT_804990b5 + 1;
        iVar1 = 1;
        DAT_804990ca = 0;
      }
    }
  }
  if (iVar1 != 0) {
    local_10 = FLOAT_805728c8;
    local_14 = FLOAT_805728c8;
    local_18 = FLOAT_805728c8;
    FUN_8019fbdc(DAT_804863d8,&local_18);
    FUN_800d783c(0x2e,&local_18,&DAT_804b15c0,(float *)&DAT_804890c8);
  }
  return iVar1;
}



// ===== 80082068 FUN_80082068 =====

/* WARNING: Removing unreachable block (ram,0x80082320) */
/* WARNING: Removing unreachable block (ram,0x80082318) */
/* WARNING: Removing unreachable block (ram,0x80082080) */
/* WARNING: Removing unreachable block (ram,0x80082078) */

void FUN_80082068(undefined4 param_1,undefined4 param_2,ushort *param_3,undefined2 *param_4,
                 int param_5)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  double dVar11;
  double dVar12;
  undefined8 uVar13;
  
  uVar13 = FUN_802559fc();
  *param_3 = 0;
  *param_4 = 0;
  uVar4 = DAT_8049908c;
  uVar7 = 0;
  uVar8 = (uint)DAT_8049e196;
  uVar10 = (uint)DAT_8049e1a0;
  switch((int)((ulonglong)uVar13 >> 0x20)) {
  case 0:
    uVar7 = (uint)DAT_804990ac;
    break;
  case 1:
    uVar7 = (uint)DAT_804990ad;
    break;
  case 2:
    uVar7 = (uint)DAT_804990ae;
    break;
  case 3:
    uVar7 = (uint)DAT_804990af;
    break;
  case 4:
    uVar7 = (uint)DAT_804990b0;
    break;
  case 5:
    uVar7 = (uint)DAT_804990b1;
    break;
  case 6:
    uVar7 = (uint)DAT_804990b2;
    break;
  case 7:
    uVar7 = (uint)DAT_804990b3;
    break;
  case 8:
    uVar7 = (uint)DAT_804990b4;
    break;
  case 9:
    uVar7 = (uint)DAT_804990b5;
  }
  bVar2 = true;
  uVar6 = (uint)DAT_8049908c;
  uVar9 = (uint)DAT_8049908a;
  dVar11 = -(double)(FLOAT_805728d0 *
                     (float)((double)CONCAT44(0x43300000,(int)uVar13 - 1U ^ 0x80000000) -
                            DOUBLE_805728c0) - FLOAT_805728cc);
  if (((DAT_80499094 & 8) == 0) && (uVar5 = FUN_801a8f18(-0x7fb61ec0,8), uVar5 == 0)) {
    bVar2 = false;
  }
  if (bVar2) {
    fVar1 = FLOAT_805728d4;
  }
  else {
    fVar1 = FLOAT_805728cc;
  }
  dVar12 = (double)fVar1;
  bVar2 = true;
  if (((DAT_80499094 & 4) == 0) && (uVar5 = FUN_801a8f18(-0x7fb61ec0,4), uVar5 == 0)) {
    bVar2 = false;
  }
  if (bVar2) {
    fVar1 = FLOAT_805728d8;
  }
  else {
    fVar1 = FLOAT_805728cc;
  }
  if (uVar7 <= uVar10) {
    uVar8 = uVar8 + (uVar10 - uVar7) * 0x1e;
    if ((int)uVar8 < 0) {
      uVar8 = 0;
    }
    else if (0xffff < (int)uVar8) {
      uVar8 = 0xffff;
    }
    uVar8 = uVar8 & 0xffff;
  }
  if (param_5 == 0) {
    fVar3 = FLOAT_805728cc;
  }
  else {
    fVar3 = FLOAT_805728d4;
  }
  uVar7 = 0xffff;
  uVar8 = (uint)((float)((double)fVar1 * dVar12) *
                 (float)((double)(float)((double)CONCAT44(0x43300000,uVar8) - DOUBLE_805728e0) *
                        dVar11) * fVar3);
  if ((int)uVar8 < 0x10000) {
    uVar7 = uVar8;
  }
  if ((uVar7 & 0xffff) < uVar6) {
    *param_3 = (ushort)uVar7;
  }
  else if (uVar6 == 0) {
    uVar8 = (uVar7 & 0xffff) * 5;
    if (uVar8 <= uVar9) {
      uVar9 = uVar8;
    }
    *param_4 = (short)uVar9;
  }
  else {
    *param_3 = uVar4;
  }
  FUN_80255a48();
  return;
}



// ===== 80082340 FUN_80082340 =====

void FUN_80082340(ushort *param_1)

{
  FUN_800815cc(&LAB_80080af8,0x3c,param_1);
  return;
}



// ===== 80082354 FUN_80082354 =====

undefined4 FUN_80082354(ushort *param_1)

{
  short *psVar1;
  undefined4 uVar2;
  
  psVar1 = (short *)FUN_80082340(param_1);
  if (psVar1 == (short *)0x0) {
    uVar2 = 0;
  }
  else {
    if (*psVar1 == 0x2e8) {
      FUN_80004338((uint)psVar1,(uint)param_1,4);
    }
    else {
      *(char *)(psVar1 + 1) = *(char *)(psVar1 + 1) + *(char *)(param_1 + 1);
    }
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 80082418 FUN_80082418 =====

void FUN_80082418(ushort *param_1)

{
  FUN_800815cc(&LAB_800815b4,0x78,param_1);
  return;
}



// ===== 8008242c FUN_8008242c =====

void FUN_8008242c(void)

{
  ushort local_8;
  undefined1 local_6;
  undefined1 local_5;
  
  local_8 = 0x2e8;
  local_6 = 0;
  local_5 = 0;
  FUN_80082418(&local_8);
  return;
}



// ===== 80082494 FUN_80082494 =====

void FUN_80082494(ushort *param_1)

{
  FUN_800815cc(&LAB_800824a8,0x1e,param_1);
  return;
}



// ===== 800824c0 FUN_800824c0 =====

undefined4 FUN_800824c0(ushort *param_1)

{
  short *psVar1;
  undefined4 uVar2;
  
  psVar1 = (short *)FUN_80082494(param_1);
  if (psVar1 == (short *)0x0) {
    uVar2 = 0;
  }
  else {
    if (*psVar1 == 0x2e8) {
      FUN_80004338((uint)psVar1,(uint)param_1,4);
    }
    else {
      *(char *)(psVar1 + 1) = *(char *)(psVar1 + 1) + *(char *)(param_1 + 1);
    }
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 8008252c FUN_8008252c =====

void FUN_8008252c(uint param_1)

{
  uint uVar1;
  
  uVar1 = FUN_801eba8c(-0x7fb61f00,param_1);
  uVar1 = FUN_80083190(-0x7fb6d800,uVar1);
  uVar1 = FUN_800ab3f4(-0x7fb66fa0,uVar1);
  uVar1 = FUN_800c90fc(-0x7fb65020,uVar1);
  FUN_800c841c(-0x7fb63b00,uVar1);
  DAT_80571158 = (uint)DAT_80492c5c;
  FUN_801ebae0(-0x7fb61f00);
  return;
}



// ===== 800825bc FUN_800825bc =====

void FUN_800825bc(uint param_1)

{
  FUN_800c926c(-0x7fb62080,param_1);
  return;
}



// ===== 800825cc FUN_800825cc =====

void FUN_800825cc(uint param_1)

{
  FUN_800c92a4(-0x7fb62080,param_1);
  return;
}



// ===== 800825dc FUN_800825dc =====

void FUN_800825dc(uint param_1)

{
  uint uVar1;
  
  FUN_80097bc0(-0x7fc2d608);
  FUN_801eba4c(-0x7fb61f00,param_1);
  uVar1 = FUN_80083024();
  uVar1 = FUN_800ab38c(-0x7fb66fa0,uVar1);
  uVar1 = FUN_800c90a4(-0x7fb65020,uVar1);
  FUN_800c83dc(-0x7fb63b00,uVar1);
  return;
}



// ===== 80082660 FUN_80082660 =====

void FUN_80082660(int param_1,int param_2)

{
  FUN_800c9304((int *)&DAT_8049df80,param_1,param_2);
  return;
}



// ===== 80082678 FUN_80082678 =====

int FUN_80082678(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = FUN_801eba44();
  iVar2 = FUN_800833c0();
  iVar3 = FUN_800ab458();
  iVar4 = FUN_800c9150();
  iVar5 = FUN_800c8454();
  return iVar1 + iVar2 + iVar3 + iVar4 + iVar5;
}



// ===== 800826ec FUN_800826ec =====

void FUN_800826ec(void)

{
  FUN_800c9224();
  return;
}



// ===== 800826f8 FUN_800826f8 =====

int FUN_800826f8(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_80082678();
  iVar2 = FUN_800826ec();
  return iVar1 * 3 + iVar2;
}



// ===== 80082730 FUN_80082730 =====

uint FUN_80082730(uint param_1)

{
  return DAT_80571194 & param_1;
}



// ===== 8008273c FUN_8008273c =====

void FUN_8008273c(uint param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = DAT_80571194 & ~(param_1 & 0xf7);
  if (param_2 != 0) {
    uVar1 = DAT_80571194 | param_1 & 0xf7;
  }
  DAT_80571194 = uVar1;
  return;
}



// ===== 80082760 FUN_80082760 =====

void FUN_80082760(int param_1)

{
  if (0x3f < param_1) {
    return;
  }
  switch(param_1) {
  case 0:
  case 2:
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 9:
  case 0xc:
  case 0xd:
  case 0x10:
  case 0x11:
  case 0x14:
  case 0x15:
  case 0x18:
  case 0x19:
  case 0x1c:
  case 0x1d:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x27:
  case 0x28:
  case 0x2b:
  case 0x2c:
  case 0x2f:
  case 0x30:
  case 0x33:
  case 0x34:
  case 0x37:
  case 0x38:
  case 0x3b:
  case 0x3c:
    goto switchD_80082784_caseD_0;
  case 1:
    DAT_8049b037 = DAT_8049b037 | 2;
    return;
  case 10:
    DAT_8049b06f = DAT_8049b06f | 2;
    return;
  case 0xb:
    DAT_8049b06f = DAT_8049b06f | 4;
    return;
  case 0xe:
    DAT_8049b0a7 = DAT_8049b0a7 | 2;
    return;
  case 0xf:
    DAT_8049b0a7 = DAT_8049b0a7 | 4;
    return;
  case 0x12:
    DAT_8049b0df = DAT_8049b0df | 2;
    return;
  case 0x13:
    DAT_8049b0df = DAT_8049b0df | 4;
    return;
  case 0x16:
    DAT_8049b117 = DAT_8049b117 | 2;
    return;
  case 0x17:
    DAT_8049b117 = DAT_8049b117 | 4;
    return;
  case 0x1a:
    DAT_8049b14f = DAT_8049b14f | 2;
    return;
  case 0x1b:
    DAT_8049b14f = DAT_8049b14f | 4;
    return;
  case 0x1e:
    DAT_8049b187 = DAT_8049b187 | 2;
    return;
  case 0x1f:
    DAT_8049b187 = DAT_8049b187 | 4;
    return;
  case 0x25:
    DAT_8049b1bf = DAT_8049b1bf | 2;
    return;
  case 0x26:
    DAT_8049b1bf = DAT_8049b1bf | 4;
    return;
  case 0x29:
    DAT_8049b1f7 = DAT_8049b1f7 | 2;
    return;
  case 0x2a:
    DAT_8049b1f7 = DAT_8049b1f7 | 4;
    return;
  case 0x2d:
    DAT_8049b22f = DAT_8049b22f | 2;
    return;
  case 0x2e:
    DAT_8049b22f = DAT_8049b22f | 4;
    return;
  case 0x31:
    DAT_8049b267 = DAT_8049b267 | 2;
    return;
  case 0x32:
    DAT_8049b267 = DAT_8049b267 | 4;
    return;
  case 0x35:
    DAT_8049b29f = DAT_8049b29f | 2;
    return;
  case 0x36:
    DAT_8049b29f = DAT_8049b29f | 4;
    return;
  case 0x39:
    DAT_8049b2d7 = DAT_8049b2d7 | 2;
    return;
  case 0x3a:
    DAT_8049b2d7 = DAT_8049b2d7 | 4;
    return;
  case 0x3d:
    DAT_8049b30f = DAT_8049b30f | 2;
    return;
  case 0x3e:
    DAT_8049b30f = DAT_8049b30f | 4;
switchD_80082784_caseD_0:
    return;
  default:
    return;
  }
}



// ===== 80082a10 FUN_80082a10 =====

void FUN_80082a10(undefined2 param_1,undefined1 param_2,undefined1 param_3)

{
  DAT_805711b0 = param_1;
  uRam805711b3 = param_3;
  uRam805711b2 = param_2;
  return;
}



// ===== 80082a24 FUN_80082a24 =====

void FUN_80082a24(void)

{
  DAT_805711b0 = 0x2e8;
  uRam805711b2 = 1;
  uRam805711b3 = 1;
  return;
}



// ===== 80082a40 FUN_80082a40 =====

void FUN_80082a40(undefined2 *param_1)

{
  *param_1 = DAT_805711b0;
  *(undefined1 *)((int)param_1 + 3) = uRam805711b3;
  *(undefined1 *)(param_1 + 1) = uRam805711b2;
  return;
}



// ===== 80082a60 FUN_80082a60 =====

void FUN_80082a60(void)

{
  FUN_80082b60((undefined4 *)&DAT_80492800);
  FUN_802551b8(&DAT_80492800,FUN_80082bb0,(undefined4 *)&DAT_804927e0);
  FUN_800a995c((undefined4 *)&DAT_80499060);
  FUN_802551b8(&DAT_80499060,FUN_800aa988,(undefined4 *)&DAT_80499040);
  FUN_800c8d68((undefined4 *)&DAT_8049afe0);
  FUN_802551b8(&DAT_8049afe0,FUN_800c8f94,(undefined4 *)&DAT_8049afc0);
  FUN_800c80f4((undefined4 *)&DAT_8049c500);
  FUN_802551b8(&DAT_8049c500,FUN_800c8104,(undefined4 *)&DAT_8049c4e0);
  FUN_800c9158((undefined4 *)&DAT_8049df80);
  FUN_802551b8(&DAT_8049df80,FUN_800c919c,(undefined4 *)&DAT_8049df60);
  FUN_801eb990((undefined4 *)&DAT_8049e100);
  FUN_802551b8(&DAT_8049e100,FUN_801eb9a0,(undefined4 *)&DAT_8049e0e0);
  FUN_801a783c();
  DAT_805711b0 = 0x2e8;
  uRam805711b2 = 1;
  uRam805711b3 = 1;
  return;
}



// ===== 80082b60 FUN_80082b60 =====

void FUN_80082b60(undefined4 *param_1)

{
  *param_1 = &DAT_803511d8;
  return;
}



// ===== 80082b70 FUN_80082b70 =====

int FUN_80082b70(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80082bb0 FUN_80082bb0 =====

int FUN_80082bb0(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80082bf0 FUN_80082bf0 =====

void FUN_80082bf0(void)

{
  float fVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  
  iVar2 = FUN_80255a08();
  iVar5 = 0;
  *(undefined1 *)(iVar2 + 0x23) = 0;
  *(undefined1 *)(iVar2 + 0x22) = 0;
  *(undefined1 *)(iVar2 + 0x21) = 0;
  *(undefined1 *)(iVar2 + 0x20) = 0;
  *(undefined1 *)(iVar2 + 0x24) = 6;
  *(undefined1 *)(iVar2 + 0x26) = 0;
  *(undefined1 *)(iVar2 + 0x25) = 0;
  *(undefined1 *)(iVar2 + 0x398) = 0;
  *(undefined1 *)(iVar2 + 0x39a) = 0;
  *(undefined1 *)(iVar2 + 0x399) = 5;
  *(undefined1 *)(iVar2 + 0x2f) = 0;
  *(undefined1 *)(iVar2 + 0x2e) = 0;
  *(undefined1 *)(iVar2 + 0x2d) = 0;
  *(undefined1 *)(iVar2 + 0x2c) = 0;
  *(undefined1 *)(iVar2 + 0x34) = 0;
  *(undefined1 *)(iVar2 + 0x33) = 0;
  *(undefined1 *)(iVar2 + 0x32) = 0;
  *(undefined1 *)(iVar2 + 0x31) = 0;
  *(undefined1 *)(iVar2 + 0x30) = 0;
  *(undefined1 *)(iVar2 + 0x28) = 0;
  *(undefined1 *)(iVar2 + 0x29) = 0;
  *(undefined1 *)(iVar2 + 0x2a) = 0;
  *(undefined1 *)(iVar2 + 0x2b) = 0;
  *(undefined2 *)(iVar2 + 0x36) = 0;
  iVar9 = 7;
  do {
    iVar4 = iVar2 + iVar5;
    iVar5 = iVar5 + 10;
    *(undefined1 *)(iVar4 + 0x38) = 0xff;
    *(undefined1 *)(iVar4 + 0x39) = 0xff;
    *(undefined1 *)(iVar4 + 0x3a) = 0xff;
    *(undefined1 *)(iVar4 + 0x3b) = 0xff;
    *(undefined1 *)(iVar4 + 0x3c) = 0xff;
    *(undefined1 *)(iVar4 + 0x3d) = 0xff;
    *(undefined1 *)(iVar4 + 0x3e) = 0xff;
    *(undefined1 *)(iVar4 + 0x3f) = 0xff;
    *(undefined1 *)(iVar4 + 0x40) = 0xff;
    *(undefined1 *)(iVar4 + 0x41) = 0xff;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  FUN_8000443c(iVar2 + 0x7e,0,0x300);
  uVar8 = 0;
  do {
    puVar3 = (uint *)FUN_800bf01c(uVar8);
    uVar7 = *puVar3;
    iVar5 = 0;
    for (uVar6 = 0; uVar6 < uVar7; uVar6 = uVar6 + 1) {
      iVar9 = FUN_8017b190(iVar2,uVar8,uVar6);
      FUN_80083258(iVar2,iVar9,*(uint *)(puVar3[1] + iVar5 + 0x14),
                   *(uint *)(puVar3[1] + iVar5 + 0x18));
      iVar5 = iVar5 + 0x20;
    }
    uVar8 = uVar8 + 1;
  } while (uVar8 < 0x19);
  iVar5 = 0;
  iVar9 = 3;
  do {
    iVar4 = iVar2 + iVar5;
    *(undefined1 *)(iVar4 + 0x39c) = 0xf;
    *(undefined1 *)(iVar4 + 0x39d) = 0xf;
    *(undefined1 *)(iVar4 + 0x39e) = 0xf;
    *(undefined1 *)(iVar4 + 0x39f) = 0xf;
    iVar4 = iVar2 + iVar5 + 4;
    *(undefined1 *)(iVar4 + 0x39c) = 0xf;
    *(undefined1 *)(iVar4 + 0x39d) = 0xf;
    *(undefined1 *)(iVar4 + 0x39e) = 0xf;
    *(undefined1 *)(iVar4 + 0x39f) = 0xf;
    iVar4 = iVar2 + iVar5 + 8;
    iVar5 = iVar5 + 0xc;
    *(undefined1 *)(iVar4 + 0x39c) = 0xf;
    *(undefined1 *)(iVar4 + 0x39d) = 0xf;
    *(undefined1 *)(iVar4 + 0x39e) = 0xf;
    *(undefined1 *)(iVar4 + 0x39f) = 0xf;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  *(undefined4 *)(iVar2 + 0x3c0) = 0xffffffff;
  iVar5 = 0;
  *(undefined1 *)(iVar2 + 0x3c4) = 1;
  *(undefined4 *)(iVar2 + 0x3c8) = 0xffffffff;
  *(undefined1 *)(iVar2 + 0x3cc) = 1;
  *(undefined4 *)(iVar2 + 0x3d0) = 0xffffffff;
  *(undefined1 *)(iVar2 + 0x3d4) = 1;
  *(undefined4 *)(iVar2 + 0x3d8) = 0xffffffff;
  *(undefined1 *)(iVar2 + 0x3dc) = 1;
  *(undefined4 *)(iVar2 + 0x3e0) = 0xffffffff;
  *(undefined1 *)(iVar2 + 0x3e4) = 1;
  *(undefined4 *)(iVar2 + 1000) = 0xffffffff;
  *(undefined1 *)(iVar2 + 0x3ec) = 1;
  *(undefined4 *)(iVar2 + 0x3f0) = 0xffffffff;
  *(undefined1 *)(iVar2 + 0x3f4) = 1;
  *(undefined4 *)(iVar2 + 0x3f8) = 0xffffffff;
  *(undefined1 *)(iVar2 + 0x3fc) = 1;
  iVar9 = 0xb;
  do {
    iVar4 = iVar2 + iVar5;
    iVar5 = iVar5 + 8;
    *(undefined4 *)(iVar4 + 0x400) = 0;
    *(undefined4 *)(iVar4 + 0x404) = 0;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  *(undefined4 *)(iVar2 + 0x458) = 0;
  FUN_8000443c(iVar2 + 0x380,0,0x18);
  fVar1 = FLOAT_805728e8;
  *(undefined1 *)(iVar2 + 0x45c) = 0x40;
  *(undefined1 *)(iVar2 + 0x45d) = 0;
  *(undefined1 *)(iVar2 + 0x45e) = 0x46;
  *(float *)(iVar2 + 0x468) = fVar1;
  *(float *)(iVar2 + 0x464) = fVar1;
  *(float *)(iVar2 + 0x460) = fVar1;
  FUN_8000443c(iVar2 + 0x46c,0,0x30);
  FUN_8000443c(iVar2 + 0x49c,0,0x38);
  FUN_8000443c(iVar2 + 0x4d4,0,0x30);
  FUN_8000443c(iVar2 + 0x504,0,0x28);
  FUN_8000443c(iVar2 + 0x52c,0,0x18);
  FUN_8000443c(iVar2 + 0x544,0,0x18);
  FUN_8000443c(iVar2 + 0x55c,0,8);
  FUN_8000443c(iVar2 + 0x564,0,0x18);
  FUN_8000443c(iVar2 + 0x57c,0,0x18);
  FUN_8000443c(iVar2 + 0x594,0,0x18);
  FUN_8000443c(iVar2 + 0x5ac,0,0x18);
  FUN_8000443c(iVar2 + 0x5c4,0,0x18);
  FUN_8000443c(iVar2 + 0x5dc,0,0x18);
  FUN_8000443c(iVar2 + 0x5f4,0,0x18);
  FUN_8000443c(iVar2 + 0x60c,0,0x18);
  FUN_8000443c(iVar2 + 0x624,0,0x18);
  FUN_8000443c(iVar2 + 0x63c,0,0x18);
  FUN_8000443c(iVar2 + 0x654,0,0x20);
  FUN_8000443c(iVar2 + 0x674,0,0x10);
  FUN_8000443c(iVar2 + 0x684,0,0x18);
  FUN_8000443c(iVar2 + 0x69c,0,0x20);
  FUN_8000443c(iVar2 + 0x6bc,0,8);
  FUN_8000443c(iVar2 + 0x6c4,0,0x10);
  FUN_8000443c(iVar2 + 0x6d4,0,0x10);
  FUN_8000443c(iVar2 + 0x6e4,0,8);
  FUN_8000443c(iVar2 + 0x6ec,0,0x100);
  FUN_8000443c(iVar2 + 0x7ec,0,0x28);
  *(undefined4 *)(iVar2 + 0x814) = 0;
  uVar10 = FUN_8023029c();
  *(undefined8 *)(iVar2 + 0x818) = uVar10;
  FUN_8000443c(iVar2 + 0x820,0,4);
  FUN_80255a54();
  return;
}



// ===== 80083020 FUN_80083020 =====

void FUN_80083020(void)

{
  return;
}



// ===== 80083024 FUN_80083024 =====

void FUN_80083024(void)

{
  int iVar1;
  int iVar2;
  undefined1 uVar6;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar12 = FUN_80255a00();
  iVar1 = (int)((ulonglong)uVar12 >> 0x20);
  *(char *)(iVar1 + 0x45c) = (char)DAT_805706e8;
  iVar2 = FUN_8009a60c();
  uVar6 = FUN_80096e04(iVar2);
  *(undefined1 *)(iVar1 + 0x45d) = uVar6;
  *(char *)(iVar1 + 0x45e) = (char)uRam80571144;
  puVar3 = (undefined4 *)(**(code **)(*DAT_804863d8 + 0x28))();
  *(undefined4 *)(iVar1 + 0x460) = *puVar3;
  iVar2 = (**(code **)(*DAT_804863d8 + 0x28))();
  *(undefined4 *)(iVar1 + 0x464) = *(undefined4 *)(iVar2 + 4);
  iVar2 = (**(code **)(*DAT_804863d8 + 0x28))();
  *(undefined4 *)(iVar1 + 0x468) = *(undefined4 *)(iVar2 + 8);
  uVar13 = FUN_8023029c();
  *(undefined8 *)(iVar1 + 0x818) = uVar13;
  FUN_80004338((uint)uVar12,iVar1 + 0x20,0x820);
  uVar11 = (uint)uVar12 + 0x820;
  uVar10 = 0;
  do {
    puVar4 = (uint *)FUN_800bf01c(uVar10);
    uVar9 = *puVar4;
    iVar2 = 0;
    for (uVar8 = 0; uVar8 < uVar9; uVar8 = uVar8 + 1) {
      uVar5 = FUN_8017b190(iVar1,uVar10,uVar8);
      iVar7 = puVar4[1] + iVar2;
      FUN_80004338(uVar11,uVar5,
                   *(int *)(iVar7 + 0x18) * *(int *)(iVar7 + 0x14) * 8 + 0x1fU & 0xffffffe0);
      iVar2 = iVar2 + 0x20;
      uVar11 = uVar11 + (*(int *)(iVar7 + 0x18) * *(int *)(iVar7 + 0x14) * 8 + 0x1fU & 0xffffffe0);
    }
    uVar10 = uVar10 + 1;
  } while (uVar10 < 0x19);
  FUN_80255a4c();
  return;
}



// ===== 80083190 FUN_80083190 =====

uint FUN_80083190(int param_1,uint param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  FUN_80004338(param_1 + 0x20,param_2,0x808);
  uVar7 = param_2 + 0x820;
  uVar6 = 0;
  do {
    puVar1 = (uint *)FUN_800bf01c(uVar6);
    uVar5 = *puVar1;
    iVar8 = 0;
    for (uVar4 = 0; uVar4 < uVar5; uVar4 = uVar4 + 1) {
      uVar2 = FUN_8017b190(param_1,uVar6,uVar4);
      iVar3 = puVar1[1] + iVar8;
      FUN_80004338(uVar2,uVar7,*(int *)(iVar3 + 0x18) * *(int *)(iVar3 + 0x14) * 8);
      iVar8 = iVar8 + 0x20;
      uVar7 = uVar7 + (*(int *)(iVar3 + 0x18) * *(int *)(iVar3 + 0x14) * 8 + 0x1fU & 0xffffffe0);
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 < 0x19);
  return uVar7;
}



// ===== 80083258 FUN_80083258 =====

void FUN_80083258(undefined4 param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  
  iVar2 = 0;
  uVar9 = 0;
  do {
    if (param_3 <= uVar9) {
      return;
    }
    iVar3 = param_2 + iVar2;
    iVar6 = 0;
    if (param_4 != 0) {
      uVar10 = param_4 >> 2;
      uVar1 = param_4;
      if (uVar10 != 0) {
        do {
          iVar4 = param_3 * iVar6 * 8;
          *(undefined1 *)(iVar3 + iVar4) = 0;
          iVar4 = iVar3 + iVar4;
          iVar7 = iVar6 + 2;
          *(undefined1 *)(iVar4 + 1) = 0;
          *(undefined1 *)(iVar4 + 2) = 0xe;
          *(undefined1 *)(iVar4 + 3) = 0;
          iVar8 = iVar6 + 3;
          *(undefined1 *)(iVar4 + 4) = 0;
          *(undefined1 *)(iVar4 + 5) = 1;
          *(undefined1 *)(iVar4 + 6) = 0;
          *(undefined1 *)(iVar4 + 7) = 0;
          puVar5 = (undefined1 *)(iVar3 + param_3 * (iVar6 + 1) * 8);
          *puVar5 = 0;
          iVar6 = iVar6 + 4;
          puVar5[1] = 0;
          puVar5[2] = 0xe;
          puVar5[3] = 0;
          puVar5[4] = 0;
          puVar5[5] = 1;
          puVar5[6] = 0;
          puVar5[7] = 0;
          puVar5 = (undefined1 *)(iVar3 + param_3 * iVar7 * 8);
          iVar4 = param_3 * iVar8 * 8;
          *puVar5 = 0;
          puVar5[1] = 0;
          puVar5[2] = 0xe;
          puVar5[3] = 0;
          puVar5[4] = 0;
          puVar5[5] = 1;
          puVar5[6] = 0;
          puVar5[7] = 0;
          iVar7 = iVar3 + iVar4;
          *(undefined1 *)(iVar3 + iVar4) = 0;
          *(undefined1 *)(iVar7 + 1) = 0;
          *(undefined1 *)(iVar7 + 2) = 0xe;
          *(undefined1 *)(iVar7 + 3) = 0;
          *(undefined1 *)(iVar7 + 4) = 0;
          *(undefined1 *)(iVar7 + 5) = 1;
          *(undefined1 *)(iVar7 + 6) = 0;
          *(undefined1 *)(iVar7 + 7) = 0;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
        uVar1 = param_4 & 3;
        if (uVar1 == 0) goto LAB_800833a0;
      }
      do {
        iVar4 = param_3 * iVar6;
        iVar6 = iVar6 + 1;
        iVar4 = iVar4 * 8;
        *(undefined1 *)(iVar3 + iVar4) = 0;
        iVar4 = iVar3 + iVar4;
        *(undefined1 *)(iVar4 + 1) = 0;
        *(undefined1 *)(iVar4 + 2) = 0xe;
        *(undefined1 *)(iVar4 + 3) = 0;
        *(undefined1 *)(iVar4 + 4) = 0;
        *(undefined1 *)(iVar4 + 5) = 1;
        *(undefined1 *)(iVar4 + 6) = 0;
        *(undefined1 *)(iVar4 + 7) = 0;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
LAB_800833a0:
    uVar9 = uVar9 + 1;
    iVar2 = iVar2 + 8;
  } while( true );
}



// ===== 800833c0 FUN_800833c0 =====

int FUN_800833c0(void)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  iVar8 = 0x820;
  uVar7 = 0;
  do {
    puVar1 = (uint *)FUN_800bf01c(uVar7);
    uVar5 = *puVar1;
    uVar6 = 0;
    if (uVar5 != 0) {
      if (8 < uVar5) {
        iVar2 = 0;
        uVar9 = uVar5 - 1 >> 3;
        if (uVar5 != 8) {
          do {
            uVar6 = uVar6 + 8;
            iVar4 = puVar1[1] + iVar2;
            iVar2 = iVar2 + 0x100;
            iVar8 = iVar8 + (*(int *)(iVar4 + 0x18) * *(int *)(iVar4 + 0x14) * 8 + 0x1fU &
                            0xffffffe0) +
                    (*(int *)(iVar4 + 0x38) * *(int *)(iVar4 + 0x34) * 8 + 0x1fU & 0xffffffe0) +
                    (*(int *)(iVar4 + 0x58) * *(int *)(iVar4 + 0x54) * 8 + 0x1fU & 0xffffffe0) +
                    (*(int *)(iVar4 + 0x78) * *(int *)(iVar4 + 0x74) * 8 + 0x1fU & 0xffffffe0) +
                    (*(int *)(iVar4 + 0x98) * *(int *)(iVar4 + 0x94) * 8 + 0x1fU & 0xffffffe0) +
                    (*(int *)(iVar4 + 0xb8) * *(int *)(iVar4 + 0xb4) * 8 + 0x1fU & 0xffffffe0) +
                    (*(int *)(iVar4 + 0xd8) * *(int *)(iVar4 + 0xd4) * 8 + 0x1fU & 0xffffffe0) +
                    (*(int *)(iVar4 + 0xf8) * *(int *)(iVar4 + 0xf4) * 8 + 0x1fU & 0xffffffe0);
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
      }
      iVar4 = uVar5 - uVar6;
      iVar2 = uVar6 << 5;
      if (uVar6 < uVar5) {
        do {
          iVar3 = puVar1[1] + iVar2;
          iVar2 = iVar2 + 0x20;
          iVar8 = iVar8 + (*(int *)(iVar3 + 0x18) * *(int *)(iVar3 + 0x14) * 8 + 0x1fU & 0xffffffe0)
          ;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 0x19);
  return iVar8;
}



// ===== 80083570 FUN_80083570 =====

void FUN_80083570(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = param_1 + (param_2 >> 3);
  *(byte *)(iVar1 + 0x7ec) = *(byte *)(iVar1 + 0x7ec) | (byte)(1 << (param_2 & 7));
  return;
}



// ===== 80083598 FUN_80083598 =====

void FUN_80083598(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = param_1 + (param_2 >> 3);
  *(byte *)(iVar1 + 0x814) = *(byte *)(iVar1 + 0x814) | (byte)(1 << (param_2 & 7));
  return;
}



// ===== 800835c0 FUN_800835c0 =====

void FUN_800835c0(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)param_4 >> 0x1f;
  iVar2 = ((int)param_4 >> 3) + (uint)((int)param_4 < 0 && (param_4 & 7) != 0);
  iVar1 = (iVar1 * 8 | param_4 * 0x20000000 + iVar1 >> 0x1d) - iVar1;
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      *(byte *)(param_1 + iVar2 + 0x46c) = *(byte *)(param_1 + iVar2 + 0x46c) | (byte)(1 << iVar1);
      return;
    case 1:
      *(byte *)(param_1 + iVar2 + 0x49c) = *(byte *)(param_1 + iVar2 + 0x49c) | (byte)(1 << iVar1);
      return;
    case 2:
      *(byte *)(param_1 + iVar2 + 0x4d4) = *(byte *)(param_1 + iVar2 + 0x4d4) | (byte)(1 << iVar1);
      return;
    case 3:
      *(byte *)(param_1 + iVar2 + 0x504) = *(byte *)(param_1 + iVar2 + 0x504) | (byte)(1 << iVar1);
      return;
    case 4:
      *(byte *)(param_1 + iVar2 + 0x52c) = *(byte *)(param_1 + iVar2 + 0x52c) | (byte)(1 << iVar1);
      return;
    case 5:
      *(byte *)(param_1 + iVar2 + 0x544) = *(byte *)(param_1 + iVar2 + 0x544) | (byte)(1 << iVar1);
      return;
    case 6:
      *(byte *)(param_1 + iVar2 + 0x55c) = *(byte *)(param_1 + iVar2 + 0x55c) | (byte)(1 << iVar1);
      return;
    default:
      return;
    }
  }
  if (param_2 == 1) {
    switch(param_3) {
    case 0:
      *(byte *)(param_1 + iVar2 + 0x564) = *(byte *)(param_1 + iVar2 + 0x564) | (byte)(1 << iVar1);
      return;
    case 1:
      *(byte *)(param_1 + iVar2 + 0x57c) = *(byte *)(param_1 + iVar2 + 0x57c) | (byte)(1 << iVar1);
      return;
    case 2:
      *(byte *)(param_1 + iVar2 + 0x594) = *(byte *)(param_1 + iVar2 + 0x594) | (byte)(1 << iVar1);
      return;
    case 3:
      *(byte *)(param_1 + iVar2 + 0x5ac) = *(byte *)(param_1 + iVar2 + 0x5ac) | (byte)(1 << iVar1);
      return;
    case 4:
      *(byte *)(param_1 + iVar2 + 0x5c4) = *(byte *)(param_1 + iVar2 + 0x5c4) | (byte)(1 << iVar1);
      return;
    case 5:
      *(byte *)(param_1 + iVar2 + 0x5dc) = *(byte *)(param_1 + iVar2 + 0x5dc) | (byte)(1 << iVar1);
      return;
    case 6:
      *(byte *)(param_1 + iVar2 + 0x5f4) = *(byte *)(param_1 + iVar2 + 0x5f4) | (byte)(1 << iVar1);
      return;
    case 7:
      *(byte *)(param_1 + iVar2 + 0x60c) = *(byte *)(param_1 + iVar2 + 0x60c) | (byte)(1 << iVar1);
      return;
    case 8:
      *(byte *)(param_1 + iVar2 + 0x624) = *(byte *)(param_1 + iVar2 + 0x624) | (byte)(1 << iVar1);
      return;
    case 9:
      *(byte *)(param_1 + iVar2 + 0x63c) = *(byte *)(param_1 + iVar2 + 0x63c) | (byte)(1 << iVar1);
      return;
    default:
      return;
    }
  }
  if (param_2 != 2) {
    if (param_2 != 3) {
      return;
    }
    if (param_3 == 1) {
      *(byte *)(param_1 + iVar2 + 0x6e4) = *(byte *)(param_1 + iVar2 + 0x6e4) | (byte)(1 << iVar1);
      return;
    }
    if (0 < param_3) {
      return;
    }
    if (param_3 < 0) {
      return;
    }
    *(byte *)(param_1 + iVar2 + 0x6d4) = *(byte *)(param_1 + iVar2 + 0x6d4) | (byte)(1 << iVar1);
    return;
  }
  if (param_3 == 3) {
    *(byte *)(param_1 + iVar2 + 0x69c) = *(byte *)(param_1 + iVar2 + 0x69c) | (byte)(1 << iVar1);
    return;
  }
  if (2 < param_3) {
    if (param_3 == 5) {
      *(byte *)(param_1 + iVar2 + 0x6c4) = *(byte *)(param_1 + iVar2 + 0x6c4) | (byte)(1 << iVar1);
      return;
    }
    if (param_3 < 5) {
      *(byte *)(param_1 + iVar2 + 0x6bc) = *(byte *)(param_1 + iVar2 + 0x6bc) | (byte)(1 << iVar1);
      return;
    }
    return;
  }
  if (param_3 == 1) {
    *(byte *)(param_1 + iVar2 + 0x674) = *(byte *)(param_1 + iVar2 + 0x674) | (byte)(1 << iVar1);
    return;
  }
  if (0 < param_3) {
    *(byte *)(param_1 + iVar2 + 0x684) = *(byte *)(param_1 + iVar2 + 0x684) | (byte)(1 << iVar1);
    return;
  }
  if (param_3 < 0) {
    return;
  }
  *(byte *)(param_1 + iVar2 + 0x654) = *(byte *)(param_1 + iVar2 + 0x654) | (byte)(1 << iVar1);
  return;
}



// ===== 800839a4 FUN_800839a4 =====

uint FUN_800839a4(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = (int)param_4 >> 0x1f;
  uVar3 = 0;
  iVar2 = ((int)param_4 >> 3) + (uint)((int)param_4 < 0 && (param_4 & 7) != 0);
  iVar1 = (iVar1 * 8 | param_4 * 0x20000000 + iVar1 >> 0x1d) - iVar1;
  if (param_2 == 0) {
    switch(param_3) {
    case 0:
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x46c);
      break;
    case 1:
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x49c);
      break;
    case 2:
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x4d4);
      break;
    case 3:
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x504);
      break;
    case 4:
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x52c);
      break;
    case 5:
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x544);
      break;
    case 6:
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x55c);
    }
  }
  else if (param_2 == 1) {
    switch(param_3) {
    case 0:
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x564);
      break;
    case 1:
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x57c);
      break;
    case 2:
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x594);
      break;
    case 3:
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x5ac);
      break;
    case 4:
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x5c4);
      break;
    case 5:
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x5dc);
      break;
    case 6:
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x5f4);
      break;
    case 7:
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x60c);
      break;
    case 8:
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x624);
      break;
    case 9:
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x63c);
    }
  }
  else if (param_2 == 2) {
    if (param_3 == 3) {
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x69c);
    }
    else if (param_3 < 3) {
      if (param_3 == 1) {
        uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x674);
      }
      else if (param_3 < 1) {
        if (-1 < param_3) {
          uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x654);
        }
      }
      else {
        uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x684);
      }
    }
    else if (param_3 == 5) {
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x6c4);
    }
    else if (param_3 < 5) {
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x6bc);
    }
  }
  else if (param_2 == 3) {
    if (param_3 == 1) {
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x6e4);
    }
    else if ((param_3 < 1) && (-1 < param_3)) {
      uVar3 = 1 << iVar1 & 0xffU & (uint)*(byte *)(param_1 + iVar2 + 0x6d4);
    }
  }
  return uVar3;
}



// ===== 80083d34 FUN_80083d34 =====

int * FUN_80083d34(int *param_1)

{
  FUN_80070a70(param_1);
  *param_1 = (int)&DAT_80351200;
  (**(code **)(*param_1 + 0x48))(param_1);
  return param_1;
}



// ===== 80083d84 FUN_80083d84 =====

int FUN_80083d84(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_80070b9c(param_1,0), 0 < param_2)) && (param_1 != 0)) {
    piVar1 = (int *)FUN_80083e38();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return param_1;
}



// ===== 80083e38 FUN_80083e38 =====

undefined * FUN_80083e38(void)

{
  return &DAT_80468b98;
}



// ===== 80083e44 FUN_80083e44 =====

void FUN_80083e44(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = FLOAT_805728f8;
  fVar2 = FLOAT_805728f4;
  fVar1 = FLOAT_805728f0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(float *)(param_1 + 0x40) = fVar1;
  *(float *)(param_1 + 0x50) = fVar2;
  *(float *)(param_1 + 0x60) = fVar2;
  *(float *)(param_1 + 0x44) = fVar2;
  *(float *)(param_1 + 0x54) = fVar1;
  *(float *)(param_1 + 100) = fVar2;
  *(float *)(param_1 + 0x48) = fVar2;
  *(float *)(param_1 + 0x58) = fVar2;
  *(float *)(param_1 + 0x68) = fVar1;
  *(float *)(param_1 + 0x4c) = fVar2;
  *(float *)(param_1 + 0x5c) = fVar2;
  *(float *)(param_1 + 0x6c) = fVar2;
  *(undefined4 *)(param_1 + 0x84) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(float *)(param_1 + 0x74) = fVar2;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0xffffffff;
  *(float *)(param_1 + 0x8c) = fVar1;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0xffffffff;
  *(float *)(param_1 + 0x9c) = fVar3;
  *(float *)(param_1 + 0xa0) = fVar1;
  return;
}



// ===== 80083eb8 FUN_80083eb8 =====

/* WARNING: Removing unreachable block (ram,0x80083f6c) */
/* WARNING: Removing unreachable block (ram,0x80083ec8) */

void FUN_80083eb8(int param_1,uint param_2)

{
  uint uVar1;
  double dVar2;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  
  uVar1 = *(uint *)(param_1 + 0x80);
  if ((int)uVar1 < 0) {
    if (((int)(uVar1 << 5 | uVar1 >> 0x1b) < 0) || ((int)(uVar1 << 6 | uVar1 >> 0x1a) < 0)) {
      if (FLOAT_805728f4 < *(float *)(param_1 + 0xa0)) {
        dVar2 = (double)DAT_803d27ac;
        local_28 = DAT_803d27a0;
        local_24 = DAT_803d27a4;
        local_20 = DAT_803d27a8;
        local_1c = *(float *)(param_1 + 0xa0);
        FUN_8004a4fc(&local_28);
        FUN_800318a8(*(int *)(param_1 + 0x70),param_2);
        local_1c = (float)dVar2;
        FUN_8004a4fc(&local_28);
      }
    }
    else {
      FUN_800318a8(*(int *)(param_1 + 0x70),param_2);
    }
  }
  return;
}



// ===== 80083f8c FUN_80083f8c =====

void FUN_80083f8c(int *param_1)

{
  if (param_1[0x20] < 0) {
    FUN_80070be4((int)param_1);
    FUN_800315c0((float *)param_1[0x1c],(float *)(param_1 + 0x10));
    if ((int)(param_1[0x20] << 1 | (uint)param_1[0x20] >> 0x1f) < 0) {
      (**(code **)(*param_1 + 0x60))(param_1);
      FUN_80040728((double)(float)param_1[0x1d],param_1[0x1c]);
    }
  }
  return;
}



// ===== 80084004 FUN_80084004 =====

void FUN_80084004(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_1 + 0x80);
  if ((int)uVar4 < 0) {
    if (((int)(uVar4 << 2 | uVar4 >> 0x1e) < 0) && ((int)(uVar4 << 4 | uVar4 >> 0x1c) < 0)) {
      FUN_800355ac(*(int *)(param_1 + 0x70),0);
    }
    fVar2 = FLOAT_805728f0;
    uVar4 = *(uint *)(param_1 + 0x80);
    if ((int)(uVar4 << 5 | uVar4 >> 0x1b) < 0) {
      fVar1 = *(float *)(param_1 + 0xa0) + *(float *)(param_1 + 0x9c);
      *(float *)(param_1 + 0xa0) = fVar1;
      fVar3 = FLOAT_805728f8;
      if (fVar1 < fVar2) {
        if (fVar1 <= FLOAT_805728f4) {
          *(float *)(param_1 + 0xa0) = FLOAT_805728f4;
        }
      }
      else {
        *(float *)(param_1 + 0xa0) = fVar2;
        *(float *)(param_1 + 0x9c) = fVar3;
        *(uint *)(param_1 + 0x80) = uVar4 & 0xfbffffff;
      }
    }
  }
  return;
}



// ===== 800840b8 FUN_800840b8 =====

void FUN_800840b8(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x70);
  piVar1 = (int *)FUN_80083e38();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      FUN_80040e98(*piVar1,iVar2);
    }
    else {
      FUN_80094ec0((int)(piVar1 + 9),iVar2);
    }
  }
  else {
    FUN_80040e98(*piVar1,iVar2);
  }
  *(undefined4 *)(param_1 + 0x70) = 0;
  return;
}



// ===== 80084150 FUN_80084150 =====

void FUN_80084150(int param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  
  uVar3 = FUN_8003c9c8();
  fVar1 = *(float *)(*(int *)(*(int *)(param_1 + 0x78) + 0xc) + 0x14);
  if (FLOAT_805728f4 < fVar1) {
    fVar2 = *(float *)(param_1 + 0x74) +
            (float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - DOUBLE_80572900) *
            FLOAT_805728fc;
    *(float *)(param_1 + 0x74) = fVar2;
    if (fVar1 < fVar2) {
      *(float *)(param_1 + 0x74) = fVar2 - fVar1;
    }
  }
  return;
}



// ===== 800841d4 FUN_800841d4 =====

void FUN_800841d4(int *param_1,int param_2,int param_3)

{
  int iVar1;
  float *pfVar2;
  uint uVar3;
  
  if (*(int *)(param_1[0x1e] + param_2 * 4 + 0x20) != 0) {
    uVar3 = param_1[0x20];
    param_1[0x20] = uVar3 | 0x20000000;
    if ((int)((uVar3 | 0x20000000) << 2 | uVar3 >> 0x1e) < 0) {
      param_1[0x20] = uVar3 | 0x28000000;
    }
    uVar3 = param_1[0x20];
    if ((int)(uVar3 << 2 | uVar3 >> 0x1e) < 0) {
      param_1[0x20] = uVar3 | 0x8000000;
    }
    FUN_80035740(param_1[0x1c],*(undefined4 *)(param_1[0x1e] + param_2 * 4 + 0x20),
                 (ushort)((ushort)((uint)-param_3 >> 0x10) | (ushort)((uint)param_3 >> 0x10)) >> 0xf
                );
    iVar1 = param_1[0x24];
    if (iVar1 == 0x100) {
      pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      FUN_8010a794(-0x7fb46260,0x2724,pfVar2);
    }
    else if ((iVar1 < 0x100) && (iVar1 == 0x80)) {
      pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      FUN_8010a794(-0x7fb46260,0x2721,pfVar2);
    }
  }
  return;
}



// ===== 800842e0 FUN_800842e0 =====

void FUN_800842e0(int *param_1,int param_2)

{
  if (*(int *)(param_1[0x1e] + param_2 * 4 + 0x20) != 0) {
    FUN_800841d4(param_1,param_2,0);
    *(float *)(param_1[0x1c] + 0x54) =
         *(float *)(*(int *)(param_1[0x1e] + param_2 * 4 + 0x20) + 0x18) - FLOAT_805728f0;
  }
  return;
}



// ===== 80084350 FUN_80084350 =====

void FUN_80084350(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  double dVar2;
  float local_38;
  float local_34;
  float local_30;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  *(undefined4 *)(param_1 + 0x70) = param_2;
  *(undefined4 *)(param_1 + 0x78) = param_3;
  *(undefined4 *)(param_1 + 0x7c) = param_4;
  FUN_80031998();
  fVar1 = FLOAT_805728f0;
  if (FLOAT_805728f0 <= ABS(local_18 - local_24)) {
    fVar1 = ABS(local_18 - local_24);
  }
  *(float *)(param_1 + 0xa4) = fVar1;
  local_30 = local_14 - local_20;
  local_34 = FLOAT_805728f4;
  local_38 = local_1c - local_28;
  dVar2 = FUN_80234440(&local_38);
  fVar1 = FLOAT_805728f0;
  if (FLOAT_805728f0 <= (float)(dVar2 * (double)FLOAT_805728fc)) {
    dVar2 = FUN_80234440(&local_38);
    fVar1 = (float)(dVar2 * (double)FLOAT_805728fc);
  }
  *(float *)(param_1 + 0xa8) = fVar1;
  return;
}



// ===== 8008441c FUN_8008441c =====

bool FUN_8008441c(int *param_1,undefined4 param_2,float *param_3)

{
  int iVar1;
  double dVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x34))(param_1,param_2,0x80,&DAT_804890c8);
  if (iVar1 != 0) {
    dVar2 = (double)(**(code **)(*param_1 + 0x44))(param_1,0x80);
    *param_3 = (float)dVar2;
  }
  return iVar1 != 0;
}



// ===== 800844b4 FUN_800844b4 =====

int FUN_800844b4(int param_1,uint param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  uVar3 = 0;
  iVar5 = 0;
  if (param_2 != 0) {
    if ((8 < param_2) && (uVar6 = param_2 - 1 >> 3, param_2 != 8)) {
      do {
        pcVar2 = (char *)(param_1 + uVar3);
        iVar4 = param_1 + uVar3;
        uVar3 = uVar3 + 8;
        iVar5 = (int)*(char *)(iVar4 + 7) +
                ((int)*(char *)(iVar4 + 6) +
                 ((int)*(char *)(iVar4 + 5) +
                  ((int)*(char *)(iVar4 + 4) +
                   ((int)*(char *)(iVar4 + 3) +
                    ((int)*(char *)(iVar4 + 2) +
                     ((int)*(char *)(iVar4 + 1) + ((int)*pcVar2 + iVar5 * 10 + -0x30) * 10 + -0x30)
                     * 10 + -0x30) * 10 + -0x30) * 10 + -0x30) * 10 + -0x30) * 10 + -0x30) * 10 +
                -0x30;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    iVar4 = param_2 - uVar3;
    pcVar2 = (char *)(param_1 + uVar3);
    if (uVar3 < param_2) {
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
        iVar5 = (int)cVar1 + iVar5 * 10 + -0x30;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  return iVar5;
}



// ===== 800845d8 FUN_800845d8 =====

undefined4 * FUN_800845d8(undefined4 *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  float *pfVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  FUN_8007ae0c(param_1 + 2);
  FUN_8007ae0c(param_1 + 0x149);
  fVar5 = FLOAT_8057290c;
  fVar4 = FLOAT_80572908;
  pfVar10 = (float *)(param_1 + 0x1cc);
  do {
    pfVar10[2] = fVar4;
    pfVar10[1] = fVar4;
    *pfVar10 = fVar4;
    pfVar10[5] = fVar4;
    pfVar10[4] = fVar4;
    pfVar10[3] = fVar4;
    pfVar10[0xc] = fVar5;
    pfVar10[0x10] = fVar4;
    pfVar10[0x14] = fVar4;
    pfVar10[0xd] = fVar4;
    pfVar10[0x11] = fVar5;
    pfVar10[0x15] = fVar4;
    pfVar10[0xe] = fVar4;
    pfVar10[0x12] = fVar4;
    pfVar10[0x16] = fVar5;
    pfVar10[0xf] = fVar4;
    pfVar10[0x13] = fVar4;
    pfVar10[0x17] = fVar4;
    pfVar10[0x1a] = fVar4;
    pfVar10[0x19] = fVar4;
    pfVar10[0x18] = fVar4;
    pfVar10[0x1b] = 0.0;
    pfVar10[6] = 0.0;
    pfVar10[9] = 0.0;
    pfVar10[7] = 8.96831e-44;
    pfVar10[8] = 2.8026e-45;
    *(undefined2 *)(pfVar10 + 0x1c) = 0xffff;
    pfVar10[10] = fVar4;
    pfVar10 = pfVar10 + 0x23;
  } while (pfVar10 < param_1 + 0x8a2);
  FUN_80255624((int)(param_1 + 0x8a5),FUN_80084b2c,FUN_80084c54,0xa8,0xc);
  FUN_80255624((int)(param_1 + 0xa9d),&LAB_80084cbc,FUN_80084d0c,0x2c,0x28);
  fVar4 = FLOAT_80572908;
  puVar7 = param_1 + 0xc57;
  do {
    puVar7[3] = fVar4;
    puVar9 = puVar7 + 0x10;
    puVar8 = puVar7 + 0x58;
    puVar7[2] = fVar4;
    puVar7[1] = fVar4;
    puVar7[0xc] = fVar4;
    puVar7[0xb] = fVar4;
    puVar7[10] = fVar4;
    puVar7[0xf] = fVar4;
    puVar7[0xe] = fVar4;
    puVar7[0xd] = fVar4;
    if (puVar9 < puVar8) {
      uVar11 = (int)puVar8 - (int)(puVar7 + 0x10);
      uVar12 = uVar11 + 0x1f;
      uVar13 = ((int)uVar12 >> 5) + (uint)((int)uVar12 < 0 && (uVar12 & 0x1f) != 0);
      uVar14 = uVar13 + 1;
      if (8 < (int)uVar14) {
        bVar3 = false;
        bVar2 = false;
        if (puVar7 + 0x10 <= puVar8) {
          bVar1 = true;
          if (((uVar11 & 0x80000000) == 0) && ((uVar12 & 0x80000000) != 0)) {
            bVar1 = false;
          }
          if (bVar1) {
            bVar2 = true;
          }
        }
        if (bVar2) {
          bVar2 = true;
          if (((uVar13 & 0x80000000) == 0) && ((uVar14 & 0x80000000) != 0)) {
            bVar2 = false;
          }
          if (bVar2) {
            bVar3 = true;
          }
        }
        if ((bVar3) &&
           (uVar11 = (uint)((int)puVar7 + (0x15f - (int)puVar9)) >> 8, puVar9 < puVar7 + 0x18)) {
          do {
            puVar9[4] = fVar4;
            puVar9[3] = fVar4;
            puVar9[2] = fVar4;
            puVar9[7] = fVar4;
            puVar9[6] = fVar4;
            puVar9[5] = fVar4;
            puVar9[0xc] = fVar4;
            puVar9[0xb] = fVar4;
            puVar9[10] = fVar4;
            puVar9[0xf] = fVar4;
            puVar9[0xe] = fVar4;
            puVar9[0xd] = fVar4;
            puVar9[0x14] = fVar4;
            puVar9[0x13] = fVar4;
            puVar9[0x12] = fVar4;
            puVar9[0x17] = fVar4;
            puVar9[0x16] = fVar4;
            puVar9[0x15] = fVar4;
            puVar9[0x1c] = fVar4;
            puVar9[0x1b] = fVar4;
            puVar9[0x1a] = fVar4;
            puVar9[0x1f] = fVar4;
            puVar9[0x1e] = fVar4;
            puVar9[0x1d] = fVar4;
            puVar9[0x24] = fVar4;
            puVar9[0x23] = fVar4;
            puVar9[0x22] = fVar4;
            puVar9[0x27] = fVar4;
            puVar9[0x26] = fVar4;
            puVar9[0x25] = fVar4;
            puVar9[0x2c] = fVar4;
            puVar9[0x2b] = fVar4;
            puVar9[0x2a] = fVar4;
            puVar9[0x2f] = fVar4;
            puVar9[0x2e] = fVar4;
            puVar9[0x2d] = fVar4;
            puVar9[0x34] = fVar4;
            puVar9[0x33] = fVar4;
            puVar9[0x32] = fVar4;
            puVar9[0x37] = fVar4;
            puVar9[0x36] = fVar4;
            puVar9[0x35] = fVar4;
            puVar9[0x3c] = fVar4;
            puVar9[0x3b] = fVar4;
            puVar9[0x3a] = fVar4;
            puVar9[0x3f] = fVar4;
            puVar9[0x3e] = fVar4;
            puVar9[0x3d] = fVar4;
            puVar9 = puVar9 + 0x40;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
      }
      uVar11 = (uint)((int)puVar7 + (0x17f - (int)puVar9)) >> 5;
      if (puVar9 < puVar7 + 0x58) {
        do {
          puVar9[4] = fVar4;
          puVar9[3] = fVar4;
          puVar9[2] = fVar4;
          puVar9[7] = fVar4;
          puVar9[6] = fVar4;
          puVar9[5] = fVar4;
          puVar9 = puVar9 + 8;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
      }
    }
    fVar5 = FLOAT_80572908;
    puVar7 = puVar7 + 0x58;
  } while (puVar7 < param_1 + 0xfc7);
  puVar8 = param_1 + 0xfe2;
  puVar7 = param_1 + 0x1054;
  param_1[0xfe1] = FLOAT_80572908;
  param_1[0xfe0] = fVar5;
  param_1[0xfdf] = fVar5;
  fVar4 = FLOAT_80572908;
  if (puVar8 < puVar7) {
    uVar11 = (int)puVar7 - (int)(param_1 + 0xfe2);
    uVar12 = uVar11 + 0x17;
    iVar6 = (int)uVar12 / 0x18 + ((int)uVar12 >> 0x1f);
    uVar13 = iVar6 - (iVar6 >> 0x1f);
    uVar14 = uVar13 + 1;
    if (8 < (int)uVar14) {
      bVar3 = false;
      bVar2 = false;
      if (param_1 + 0xfe2 <= puVar7) {
        bVar1 = true;
        if (((uVar11 & 0x80000000) == 0) && ((uVar12 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar13 & 0x80000000) == 0) && ((uVar14 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if (bVar3) {
        uVar11 = (uint)((int)param_1 + (0x414f - (int)puVar8)) / 0xc0;
        if (puVar8 < param_1 + 0x1024) {
          do {
            puVar8[5] = fVar4;
            puVar8[4] = fVar4;
            puVar8[3] = fVar4;
            puVar8[0xb] = fVar4;
            puVar8[10] = fVar4;
            puVar8[9] = fVar4;
            puVar8[0x11] = fVar4;
            puVar8[0x10] = fVar4;
            puVar8[0xf] = fVar4;
            puVar8[0x17] = fVar4;
            puVar8[0x16] = fVar4;
            puVar8[0x15] = fVar4;
            puVar8[0x1d] = fVar4;
            puVar8[0x1c] = fVar4;
            puVar8[0x1b] = fVar4;
            puVar8[0x23] = fVar4;
            puVar8[0x22] = fVar4;
            puVar8[0x21] = fVar4;
            puVar8[0x29] = fVar4;
            puVar8[0x28] = fVar4;
            puVar8[0x27] = fVar4;
            puVar8[0x2f] = fVar4;
            puVar8[0x2e] = fVar4;
            puVar8[0x2d] = fVar4;
            puVar8 = puVar8 + 0x30;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
      }
    }
    fVar4 = FLOAT_80572908;
    uVar11 = (uint)((int)param_1 + (0x4167 - (int)puVar8)) / 0x18;
    if (puVar8 < param_1 + 0x1054) {
      do {
        puVar8[5] = fVar4;
        puVar8[4] = fVar4;
        puVar8[3] = fVar4;
        puVar8 = puVar8 + 6;
        uVar11 = uVar11 - 1;
      } while (uVar11 != 0);
    }
  }
  FUN_80084df4(param_1);
  return param_1;
}



// ===== 80084a74 FUN_80084a74 =====

undefined4 * FUN_80084a74(undefined4 *param_1,int param_2)

{
  if ((param_1 != (undefined4 *)0x0) && (FUN_8007ae30(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80084ad0 FUN_80084ad0 =====

undefined4 * FUN_80084ad0(undefined4 *param_1,int param_2)

{
  if ((param_1 != (undefined4 *)0x0) && (FUN_8007ae30(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80084b2c FUN_80084b2c =====

int FUN_80084b2c(int param_1)

{
  undefined4 uVar1;
  
  FUN_80255624(param_1 + 0xc,&LAB_80084bc4,FUN_80084c14,0x24,3);
  uVar1 = DAT_804890cc;
  *(undefined4 *)(param_1 + 0x78) = DAT_804890c8;
  *(undefined4 *)(param_1 + 0x7c) = uVar1;
  *(undefined4 *)(param_1 + 0x80) = DAT_804890d0;
  uVar1 = DAT_804890cc;
  *(undefined4 *)(param_1 + 0x84) = DAT_804890c8;
  *(undefined4 *)(param_1 + 0x88) = uVar1;
  *(undefined4 *)(param_1 + 0x8c) = DAT_804890d0;
  uVar1 = DAT_804890cc;
  *(undefined4 *)(param_1 + 0x90) = DAT_804890c8;
  *(undefined4 *)(param_1 + 0x94) = uVar1;
  *(undefined4 *)(param_1 + 0x98) = DAT_804890d0;
  return param_1;
}



// ===== 80084c14 FUN_80084c14 =====

int FUN_80084c14(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80084c54 FUN_80084c54 =====

int FUN_80084c54(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_8025571c(param_1 + 0xc,FUN_80084c14,0x24,3), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80084d0c FUN_80084d0c =====

int FUN_80084d0c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80084d4c FUN_80084d4c =====

int FUN_80084d4c(int param_1,int param_2)

{
  if (param_1 != 0) {
    FUN_8025571c(param_1 + 0x2a74,FUN_80084d0c,0x2c,0x28);
    FUN_8025571c(param_1 + 0x2294,FUN_80084c54,0xa8,0xc);
    if ((undefined4 *)(param_1 + 0x524) != (undefined4 *)0x0) {
      FUN_8007ae30((undefined4 *)(param_1 + 0x524),0);
    }
    if ((undefined4 *)(param_1 + 8) != (undefined4 *)0x0) {
      FUN_8007ae30((undefined4 *)(param_1 + 8),0);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 80084df4 FUN_80084df4 =====

void FUN_80084df4(undefined4 *param_1)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  
  param_1[0x150] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0xa9] = 0;
  param_1[0xaa] = 0;
  param_1[0xab] = 0;
  param_1[0xac] = 0;
  param_1[0xad] = 0;
  param_1[0xae] = 0;
  param_1[0xaf] = 0;
  param_1[0xb0] = 0;
  param_1[0xb1] = 0;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  param_1[0xb4] = 0;
  param_1[0xb5] = 0;
  param_1[0xb6] = 0;
  param_1[0xb7] = 0;
  param_1[0xb8] = 0;
  param_1[0xb9] = 0;
  param_1[0xba] = 0;
  param_1[0xbb] = 0;
  param_1[0xbc] = 0;
  param_1[0xbd] = 0;
  param_1[0xbe] = 0;
  param_1[0xbf] = 0;
  param_1[0xc0] = 0;
  param_1[0xc1] = 0;
  param_1[0xc2] = 0;
  param_1[0xc3] = 0;
  param_1[0xc4] = 0;
  param_1[0xc5] = 0;
  param_1[0xc6] = 0;
  param_1[199] = 0;
  param_1[200] = 0;
  param_1[0xc9] = 0;
  param_1[0xca] = 0;
  param_1[0xcb] = 0;
  param_1[0xcc] = 0;
  param_1[0xcd] = 0;
  param_1[0xce] = 0;
  param_1[0xcf] = 0;
  param_1[0xd0] = 0;
  param_1[0xd1] = 0;
  param_1[0xd2] = 0;
  param_1[0xd3] = 0;
  param_1[0xd4] = 0;
  param_1[0xd5] = 0;
  param_1[0xd6] = 0;
  param_1[0xd7] = 0;
  param_1[0xd8] = 0;
  param_1[0xd9] = 0;
  param_1[0xda] = 0;
  param_1[0xdb] = 0;
  param_1[0xdc] = 0;
  param_1[0xdd] = 0;
  param_1[0xde] = 0;
  param_1[0xdf] = 0;
  param_1[0xe0] = 0;
  param_1[0xe1] = 0;
  param_1[0xe2] = 0;
  param_1[0xe3] = 0;
  param_1[0xe4] = 0;
  param_1[0xe5] = 0;
  param_1[0xe6] = 0;
  param_1[0xe7] = 0;
  param_1[0xe8] = 0;
  param_1[0xe9] = 0;
  param_1[0xea] = 0;
  param_1[0xeb] = 0;
  param_1[0xec] = 0;
  param_1[0xed] = 0;
  param_1[0xee] = 0;
  param_1[0xef] = 0;
  param_1[0xf0] = 0;
  param_1[0xf1] = 0;
  param_1[0xf2] = 0;
  param_1[0xf3] = 0;
  param_1[0xf4] = 0;
  param_1[0xf5] = 0;
  param_1[0xf6] = 0;
  param_1[0xf7] = 0;
  param_1[0xf8] = 0;
  param_1[0x59] = 0;
  param_1[0x5a] = 0;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  param_1[99] = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x68] = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6d] = 0;
  param_1[0x6e] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  param_1[0xa1] = 0;
  param_1[0xa2] = 0;
  param_1[0xa3] = 0;
  param_1[0xa4] = 0;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  param_1[0xa8] = 0;
  param_1[0xf9] = 0;
  fVar1 = FLOAT_80572908;
  param_1[0xfa] = 0;
  param_1[0xfb] = 0;
  param_1[0xfc] = 0;
  param_1[0xfd] = 0;
  param_1[0xfe] = 0;
  param_1[0xff] = 0;
  param_1[0x100] = 0;
  param_1[0x101] = 0;
  param_1[0x102] = 0;
  param_1[0x103] = 0;
  param_1[0x104] = 0;
  param_1[0x105] = 0;
  param_1[0x106] = 0;
  param_1[0x107] = 0;
  param_1[0x108] = 0;
  param_1[0x109] = 0;
  param_1[0x10a] = 0;
  param_1[0x10b] = 0;
  param_1[0x10c] = 0;
  param_1[0x10d] = 0;
  param_1[0x10e] = 0;
  param_1[0x10f] = 0;
  param_1[0x110] = 0;
  param_1[0x111] = 0;
  param_1[0x112] = 0;
  param_1[0x113] = 0;
  param_1[0x114] = 0;
  param_1[0x115] = 0;
  param_1[0x116] = 0;
  param_1[0x117] = 0;
  param_1[0x118] = 0;
  param_1[0x119] = 0;
  param_1[0x11a] = 0;
  param_1[0x11b] = 0;
  param_1[0x11c] = 0;
  param_1[0x11d] = 0;
  param_1[0x11e] = 0;
  param_1[0x11f] = 0;
  param_1[0x120] = 0;
  param_1[0x121] = 0;
  param_1[0x122] = 0;
  param_1[0x123] = 0;
  param_1[0x124] = 0;
  param_1[0x125] = 0;
  param_1[0x126] = 0;
  param_1[0x127] = 0;
  param_1[0x128] = 0;
  param_1[0x129] = 0;
  param_1[0x12a] = 0;
  param_1[299] = 0;
  param_1[300] = 0;
  param_1[0x12d] = 0;
  param_1[0x12e] = 0;
  param_1[0x12f] = 0;
  param_1[0x130] = 0;
  param_1[0x131] = 0;
  param_1[0x132] = 0;
  param_1[0x133] = 0;
  param_1[0x134] = 0;
  param_1[0x135] = 0;
  param_1[0x136] = 0;
  param_1[0x137] = 0;
  param_1[0x138] = 0;
  param_1[0x139] = 0;
  param_1[0x13a] = 0;
  param_1[0x13b] = 0;
  param_1[0x13c] = 0;
  param_1[0x13d] = 0;
  param_1[0x13e] = 0;
  param_1[0x13f] = 0;
  param_1[0x140] = 0;
  param_1[0x141] = 0;
  param_1[0x142] = 0;
  param_1[0x143] = 0;
  param_1[0x144] = 0;
  param_1[0x145] = 0;
  param_1[0x146] = 0;
  param_1[0x147] = 0;
  param_1[0x148] = 0;
  iVar3 = 5;
  puVar2 = param_1;
  do {
    puVar2[0xc57] = 0;
    puVar2[0xc5b] = fVar1;
    puVar2[0xc5c] = fVar1;
    puVar2[0xc5d] = fVar1;
    puVar2[0xc5e] = fVar1;
    puVar2[0xc5f] = 0;
    puVar2[0xc60] = 0;
    puVar2[0xc67] = 0;
    puVar2[0xc68] = 0;
    puVar2[0xc6f] = 0;
    puVar2[0xc70] = 0;
    puVar2[0xc77] = 0;
    puVar2[0xc78] = 0;
    puVar2[0xc7f] = 0;
    puVar2[0xc80] = 0;
    puVar2[0xc87] = 0;
    puVar2[0xc88] = 0;
    puVar2[0xc8f] = 0;
    puVar2[0xc90] = 0;
    puVar2[0xc97] = 0;
    puVar2[0xc98] = 0;
    puVar2[0xc9f] = 0;
    puVar2[0xca0] = 0;
    puVar2[0xca7] = 0;
    puVar2[0xca8] = 0;
    puVar2[0xcaf] = 0;
    puVar2[0xcb3] = fVar1;
    puVar2[0xcb4] = fVar1;
    puVar2[0xcb5] = fVar1;
    puVar2[0xcb6] = fVar1;
    puVar2[0xcb7] = 0;
    puVar2[0xcb8] = 0;
    puVar2[0xcbf] = 0;
    puVar2[0xcc0] = 0;
    puVar2[0xcc7] = 0;
    puVar2[0xcc8] = 0;
    puVar2[0xccf] = 0;
    puVar2[0xcd0] = 0;
    puVar2[0xcd7] = 0;
    puVar2[0xcd8] = 0;
    puVar2[0xcdf] = 0;
    puVar2[0xce0] = 0;
    puVar2[0xce7] = 0;
    puVar2[0xce8] = 0;
    puVar2[0xcef] = 0;
    puVar2[0xcf0] = 0;
    puVar2[0xcf7] = 0;
    puVar2[0xcf8] = 0;
    puVar2[0xcff] = 0;
    puVar2[0xd00] = 0;
    puVar2 = puVar2 + 0xb0;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  param_1[0x1c9] = 0;
  param_1[0x1ca] = 0;
  *param_1 = 0x40;
  param_1[1] = 4;
  FUN_8007ae84(param_1 + 2);
  FUN_8007ae84(param_1 + 0x149);
  iVar3 = 3;
  puVar2 = param_1;
  do {
    puVar2[0x151] = 0xffffffff;
    puVar2[0x152] = 0xffffffff;
    puVar2[0x153] = 0xffffffff;
    puVar2[0x154] = 0xffffffff;
    puVar2[0x155] = 0xffffffff;
    puVar2[0x156] = 0xffffffff;
    puVar2[0x157] = 0xffffffff;
    puVar2[0x158] = 0xffffffff;
    puVar2[0x159] = 0xffffffff;
    puVar2[0x15a] = 0xffffffff;
    puVar2[0x15b] = 0xffffffff;
    puVar2[0x15c] = 0xffffffff;
    puVar2[0x15d] = 0xffffffff;
    puVar2[0x15e] = 0xffffffff;
    puVar2[0x15f] = 0xffffffff;
    puVar2[0x160] = 0xffffffff;
    puVar2[0x161] = 0xffffffff;
    puVar2[0x162] = 0xffffffff;
    puVar2[0x163] = 0xffffffff;
    puVar2[0x164] = 0xffffffff;
    puVar2[0x165] = 0xffffffff;
    puVar2[0x166] = 0xffffffff;
    puVar2[0x167] = 0xffffffff;
    puVar2[0x168] = 0xffffffff;
    puVar2[0x169] = 0xffffffff;
    puVar2[0x16a] = 0xffffffff;
    puVar2[0x16b] = 0xffffffff;
    puVar2[0x16c] = 0xffffffff;
    puVar2[0x16d] = 0xffffffff;
    puVar2[0x16e] = 0xffffffff;
    puVar2[0x16f] = 0xffffffff;
    puVar2[0x170] = 0xffffffff;
    puVar2[0x171] = 0xffffffff;
    puVar2[0x172] = 0xffffffff;
    puVar2[0x173] = 0xffffffff;
    puVar2[0x174] = 0xffffffff;
    puVar2[0x175] = 0xffffffff;
    puVar2[0x176] = 0xffffffff;
    puVar2[0x177] = 0xffffffff;
    puVar2[0x178] = 0xffffffff;
    puVar2 = puVar2 + 0x28;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  param_1[0x1cb] = 0;
  FUN_80085568((int)param_1);
  param_1[0xc55] = 0;
  param_1[0xc56] = 0;
  param_1[0xfc8] = 0;
  param_1[0xfc9] = 0;
  param_1[0xfca] = 0;
  param_1[0xfcb] = 0;
  param_1[0xfcc] = 0;
  param_1[0xfcd] = 0;
  param_1[0xfce] = 0;
  param_1[0xfcf] = 0;
  param_1[0xfd0] = 0;
  param_1[0xfd1] = 0;
  param_1[0xfd2] = 0;
  param_1[0xfd3] = 0;
  param_1[0xfd4] = 0;
  param_1[0xfd5] = 0;
  param_1[0xfd6] = 0;
  param_1[0xfd7] = 0;
  param_1[0xfd8] = 0;
  param_1[0xfd9] = 0;
  param_1[0xfda] = 0;
  param_1[0xfdb] = 0;
  FUN_801e6570((int)param_1);
  return;
}



// ===== 80085568 FUN_80085568 =====

void FUN_80085568(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0xc;
  iVar1 = param_1;
  do {
    *(undefined4 *)(iVar1 + 0x2294) = 0;
    *(undefined4 *)(iVar1 + 0x2298) = 0x40;
    *(undefined4 *)(iVar1 + 0x229c) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x22a0) = DAT_804890c8;
    *(undefined4 *)(iVar1 + 0x22a4) = DAT_804890cc;
    *(undefined4 *)(iVar1 + 0x22a8) = DAT_804890d0;
    *(undefined4 *)(iVar1 + 0x22ac) = DAT_804890c8;
    *(undefined4 *)(iVar1 + 0x22b0) = DAT_804890cc;
    *(undefined4 *)(iVar1 + 0x22b4) = DAT_804890d0;
    *(undefined4 *)(iVar1 + 0x22b8) = DAT_804890c8;
    *(undefined4 *)(iVar1 + 0x22bc) = DAT_804890cc;
    *(undefined4 *)(iVar1 + 0x22c0) = DAT_804890d0;
    *(undefined4 *)(iVar1 + 0x22c4) = DAT_804890c8;
    *(undefined4 *)(iVar1 + 0x22c8) = DAT_804890cc;
    *(undefined4 *)(iVar1 + 0x22cc) = DAT_804890d0;
    *(undefined4 *)(iVar1 + 0x22d0) = DAT_804890c8;
    *(undefined4 *)(iVar1 + 0x22d4) = DAT_804890cc;
    *(undefined4 *)(iVar1 + 0x22d8) = DAT_804890d0;
    *(undefined4 *)(iVar1 + 0x22dc) = DAT_804890c8;
    *(undefined4 *)(iVar1 + 0x22e0) = DAT_804890cc;
    *(undefined4 *)(iVar1 + 0x22e4) = DAT_804890d0;
    *(undefined4 *)(iVar1 + 0x22e8) = DAT_804890c8;
    *(undefined4 *)(iVar1 + 0x22ec) = DAT_804890cc;
    *(undefined4 *)(iVar1 + 0x22f0) = DAT_804890d0;
    *(undefined4 *)(iVar1 + 0x22f4) = DAT_804890c8;
    *(undefined4 *)(iVar1 + 0x22f8) = DAT_804890cc;
    *(undefined4 *)(iVar1 + 0x22fc) = DAT_804890d0;
    *(undefined4 *)(iVar1 + 0x2300) = DAT_804890c8;
    *(undefined4 *)(iVar1 + 0x2304) = DAT_804890cc;
    *(undefined4 *)(iVar1 + 0x2308) = DAT_804890d0;
    *(undefined4 *)(iVar1 + 0x230c) = DAT_804890c8;
    *(undefined4 *)(iVar1 + 0x2310) = DAT_804890cc;
    *(undefined4 *)(iVar1 + 0x2314) = DAT_804890d0;
    *(undefined4 *)(iVar1 + 0x2318) = DAT_804890c8;
    *(undefined4 *)(iVar1 + 0x231c) = DAT_804890cc;
    *(undefined4 *)(iVar1 + 0x2320) = DAT_804890d0;
    *(undefined4 *)(iVar1 + 0x2324) = DAT_804890c8;
    *(undefined4 *)(iVar1 + 9000) = DAT_804890cc;
    *(undefined4 *)(iVar1 + 0x232c) = DAT_804890d0;
    iVar1 = iVar1 + 0xa8;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar1 = 0x14;
  do {
    *(undefined4 *)(param_1 + 0x2a74) = 0;
    *(undefined4 *)(param_1 + 0x2a7c) = DAT_804890c8;
    *(undefined4 *)(param_1 + 0x2a80) = DAT_804890cc;
    *(undefined4 *)(param_1 + 0x2a84) = DAT_804890d0;
    *(undefined4 *)(param_1 + 0x2a88) = DAT_804890c8;
    *(undefined4 *)(param_1 + 0x2a8c) = DAT_804890cc;
    *(undefined4 *)(param_1 + 0x2a90) = DAT_804890d0;
    *(undefined4 *)(param_1 + 0x2a94) = DAT_804890c8;
    *(undefined4 *)(param_1 + 0x2a98) = DAT_804890cc;
    *(undefined4 *)(param_1 + 0x2a9c) = DAT_804890d0;
    *(undefined4 *)(param_1 + 0x2aa0) = 0;
    *(undefined4 *)(param_1 + 0x2aa8) = DAT_804890c8;
    *(undefined4 *)(param_1 + 0x2aac) = DAT_804890cc;
    *(undefined4 *)(param_1 + 0x2ab0) = DAT_804890d0;
    *(undefined4 *)(param_1 + 0x2ab4) = DAT_804890c8;
    *(undefined4 *)(param_1 + 0x2ab8) = DAT_804890cc;
    *(undefined4 *)(param_1 + 0x2abc) = DAT_804890d0;
    *(undefined4 *)(param_1 + 0x2ac0) = DAT_804890c8;
    *(undefined4 *)(param_1 + 0x2ac4) = DAT_804890cc;
    *(undefined4 *)(param_1 + 0x2ac8) = DAT_804890d0;
    param_1 = param_1 + 0x58;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// ===== 80085774 FUN_80085774 =====

void FUN_80085774(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  return;
}



// ===== 80085790 FUN_80085790 =====

void FUN_80085790(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar6;
  
  FUN_80089874(param_9);
  *param_9 = param_10;
  uVar1 = FUN_80081034();
  param_9[1] = uVar1 & 0xff;
  puVar2 = FUN_8007d150(*param_9);
  piVar3 = (int *)FUN_800545e4();
  uVar4 = 0;
  piVar5 = (int *)0x0;
  uVar6 = FUN_80050edc(piVar3,*(int *)(puVar2 + param_9[1] * 8 + 0x14),0);
  param_9[0x8a4] = (int)((ulonglong)uVar6 >> 0x20);
  FUN_80050b14(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,(int)uVar6,
               uVar4,piVar5,param_13,param_14,param_15,param_16);
  FUN_8008584c((int)param_9);
  piVar3 = (int *)FUN_80083e38();
  uVar4 = 0;
  piVar5 = (int *)0x0;
  uVar6 = FUN_80050edc(piVar3,*(int *)(puVar2 + param_9[1] * 8 + 0x10),0);
  param_9[0x8a3] = (int)((ulonglong)uVar6 >> 0x20);
  uVar6 = FUN_80050b14(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,
                       (int)uVar6,uVar4,piVar5,param_13,param_14,param_15,param_16);
  FUN_80085908(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}



// ===== 8008584c FUN_8008584c =====

void FUN_8008584c(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = FUN_80037914(*(int *)(param_1 + 0x2290));
  iVar2 = FUN_80037988(iVar1,0);
  FUN_80087388(param_1,iVar2,iVar1);
  iVar1 = *(int *)(param_1 + 0x2290);
  piVar3 = (int *)FUN_800545e4();
  if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      FUN_80040e98(*piVar3,iVar1);
    }
    else {
      FUN_80094ec0((int)(piVar3 + 9),iVar1);
    }
  }
  else {
    FUN_80040e98(*piVar3,iVar1);
  }
  *(undefined4 *)(param_1 + 0x2290) = 0;
  return;
}



// ===== 80085908 FUN_80085908 =====

void FUN_80085908(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined8 extraout_f1;
  undefined8 uVar4;
  int local_18 [3];
  
  puVar1 = FUN_8007d150(*param_9);
  iVar2 = FUN_80037914(param_9[0x8a3]);
  local_18[0] = 1;
  iVar3 = FUN_80037988(iVar2,0);
  FUN_80089228((int)param_9,iVar3);
  iVar3 = local_18[0];
  local_18[0] = local_18[0] + 1;
  iVar3 = FUN_80037988(iVar2,iVar3);
  iVar3 = FUN_800876ac((int)param_9,(int)puVar1,iVar3,iVar2,local_18);
  iVar3 = FUN_80087404((int)param_9,(int)puVar1,iVar3,iVar2,local_18);
  iVar3 = FUN_80087514((int)param_9,(int)puVar1,iVar3,iVar2,local_18);
  iVar3 = FUN_80087844((int)param_9,(int)puVar1,iVar3,iVar2,local_18);
  iVar3 = FUN_800879dc((int)param_9,(int)puVar1,iVar3,iVar2,local_18);
  iVar3 = FUN_80087a64(param_9,puVar1,iVar3,iVar2,local_18);
  uVar4 = extraout_f1;
  FUN_80087f90((int)param_9,(int)puVar1,iVar3,iVar2,local_18);
  FUN_8008bae8(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 80085a3c FUN_80085a3c =====

/* WARNING: Removing unreachable block (ram,0x800868b4) */
/* WARNING: Removing unreachable block (ram,0x800868ac) */
/* WARNING: Removing unreachable block (ram,0x800868a4) */
/* WARNING: Removing unreachable block (ram,0x8008689c) */
/* WARNING: Removing unreachable block (ram,0x80086894) */
/* WARNING: Removing unreachable block (ram,0x80085a6c) */
/* WARNING: Removing unreachable block (ram,0x80085a64) */
/* WARNING: Removing unreachable block (ram,0x80085a5c) */
/* WARNING: Removing unreachable block (ram,0x80085a54) */
/* WARNING: Removing unreachable block (ram,0x80085a4c) */

void FUN_80085a3c(void)

{
  float fVar1;
  bool bVar2;
  int *piVar3;
  undefined *puVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  
  piVar3 = (int *)FUN_802559ec();
  puVar4 = FUN_8007d150(*piVar3);
  iVar15 = *(int *)(puVar4 + 0x60);
  iVar14 = *(int *)(puVar4 + 0x5c);
  dVar18 = (double)FLOAT_80572910;
  iVar13 = 0;
  dVar19 = (double)FLOAT_80572914;
  iVar12 = 0;
  dVar20 = (double)FLOAT_80572908;
  dVar21 = (double)FLOAT_8057291c;
  dVar22 = (double)FLOAT_80572918;
  while (iVar13 < iVar14) {
    uVar5 = FUN_8008696c(piVar3,*piVar3,*(int *)(iVar15 + iVar12));
    if (uVar5 == 0) {
      iVar13 = iVar13 + 1;
      iVar12 = iVar12 + 0x24;
    }
    else {
      uVar5 = *(uint *)(iVar15 + iVar12 + 0x18);
      if ((uVar5 & 1) == 0) {
        if ((uVar5 & 2) == 0) {
          if ((uVar5 & 4) == 0) {
            if ((uVar5 & 0x400) == 0) {
              if ((uVar5 & 0x3800) == 0) {
                if ((uVar5 & 0x70) == 0) {
                  if ((uVar5 & 0x4000) == 0) {
                    if ((uVar5 & 0x100000) == 0) {
                      if ((uVar5 & 0x400000) == 0) {
                        if ((uVar5 & 0x200000) == 0) {
                          if ((uVar5 & 0x2000000) == 0) {
                            if ((uVar5 & 8) == 0) {
                              if ((uVar5 & 0x80000000) == 0) {
                                if ((uVar5 & 0x4000000) == 0) {
                                  if ((uVar5 & 0x8000000) == 0) {
                                    if ((uVar5 & 0x8000) == 0) {
                                      if ((uVar5 & 0x200) == 0) {
                                        if ((uVar5 & 0x10000) == 0) {
                                          piVar6 = (int *)FUN_80083e38();
                                          if (piVar6[4] == 0) {
                                            if (piVar6[8] == 0) {
                                              piVar6 = (int *)FUN_80040cd8(*piVar6,0xac,piVar6[3],
                                                                           piVar6 + 6);
                                            }
                                            else {
                                              piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,
                                                                           0xac);
                                            }
                                          }
                                          else {
                                            piVar6 = (int *)FUN_80040db8(*piVar6,0xac,piVar6[3],
                                                                         piVar6 + 6);
                                          }
                                          if (piVar6 != (int *)0x0) {
                                            FUN_80083d34(piVar6);
                                          }
                                        }
                                        else {
                                          piVar6 = (int *)FUN_80083e38();
                                          if (piVar6[4] == 0) {
                                            if (piVar6[8] == 0) {
                                              piVar6 = (int *)FUN_80040cd8(*piVar6,0xac,piVar6[3],
                                                                           piVar6 + 6);
                                            }
                                            else {
                                              piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,
                                                                           0xac);
                                            }
                                          }
                                          else {
                                            piVar6 = (int *)FUN_80040db8(*piVar6,0xac,piVar6[3],
                                                                         piVar6 + 6);
                                          }
                                          if (piVar6 != (int *)0x0) {
                                            FUN_80222ac4(piVar6);
                                          }
                                        }
                                      }
                                      else {
                                        piVar6 = (int *)FUN_80083e38();
                                        if (piVar6[4] == 0) {
                                          if (piVar6[8] == 0) {
                                            piVar6 = (int *)FUN_80040cd8(*piVar6,0x128,piVar6[3],
                                                                         piVar6 + 6);
                                          }
                                          else {
                                            piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,
                                                                         0x128);
                                          }
                                        }
                                        else {
                                          piVar6 = (int *)FUN_80040db8(*piVar6,0x128,piVar6[3],
                                                                       piVar6 + 6);
                                        }
                                        if (piVar6 != (int *)0x0) {
                                          FUN_802114b0(piVar6);
                                        }
                                      }
                                    }
                                    else {
                                      piVar6 = (int *)FUN_80083e38();
                                      if (piVar6[4] == 0) {
                                        if (piVar6[8] == 0) {
                                          piVar6 = (int *)FUN_80040cd8(*piVar6,0x128,piVar6[3],
                                                                       piVar6 + 6);
                                        }
                                        else {
                                          piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,0x128)
                                          ;
                                        }
                                      }
                                      else {
                                        piVar6 = (int *)FUN_80040db8(*piVar6,0x128,piVar6[3],
                                                                     piVar6 + 6);
                                      }
                                      if (piVar6 != (int *)0x0) {
                                        FUN_8021af00(piVar6);
                                      }
                                    }
                                  }
                                  else {
                                    piVar6 = (int *)FUN_80083e38();
                                    if (piVar6[4] == 0) {
                                      if (piVar6[8] == 0) {
                                        piVar6 = (int *)FUN_80040cd8(*piVar6,0xac,piVar6[3],
                                                                     piVar6 + 6);
                                      }
                                      else {
                                        piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,0xac);
                                      }
                                    }
                                    else {
                                      piVar6 = (int *)FUN_80040db8(*piVar6,0xac,piVar6[3],piVar6 + 6
                                                                  );
                                    }
                                    if (piVar6 != (int *)0x0) {
                                      FUN_801f1998(piVar6);
                                    }
                                  }
                                }
                                else {
                                  piVar6 = (int *)FUN_80083e38();
                                  if (piVar6[4] == 0) {
                                    if (piVar6[8] == 0) {
                                      piVar6 = (int *)FUN_80040cd8(*piVar6,0xb4,piVar6[3],piVar6 + 6
                                                                  );
                                    }
                                    else {
                                      piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,0xb4);
                                    }
                                  }
                                  else {
                                    piVar6 = (int *)FUN_80040db8(*piVar6,0xb4,piVar6[3],piVar6 + 6);
                                  }
                                  if (piVar6 != (int *)0x0) {
                                    FUN_801f1730(piVar6);
                                  }
                                }
                              }
                              else {
                                piVar6 = (int *)FUN_80083e38();
                                if (piVar6[4] == 0) {
                                  if (piVar6[8] == 0) {
                                    piVar6 = (int *)FUN_80040cd8(*piVar6,0x128,piVar6[3],piVar6 + 6)
                                    ;
                                  }
                                  else {
                                    piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,0x128);
                                  }
                                }
                                else {
                                  piVar6 = (int *)FUN_80040db8(*piVar6,0x128,piVar6[3],piVar6 + 6);
                                }
                                if (piVar6 != (int *)0x0) {
                                  FUN_800f3d44(piVar6);
                                }
                              }
                            }
                            else {
                              piVar6 = (int *)FUN_80083e38();
                              if (piVar6[4] == 0) {
                                if (piVar6[8] == 0) {
                                  piVar6 = (int *)FUN_80040cd8(*piVar6,0x128,piVar6[3],piVar6 + 6);
                                }
                                else {
                                  piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,0x128);
                                }
                              }
                              else {
                                piVar6 = (int *)FUN_80040db8(*piVar6,0x128,piVar6[3],piVar6 + 6);
                              }
                              if (piVar6 != (int *)0x0) {
                                FUN_800f3d44(piVar6);
                              }
                            }
                          }
                          else {
                            piVar6 = (int *)FUN_80083e38();
                            if (piVar6[4] == 0) {
                              if (piVar6[8] == 0) {
                                piVar6 = (int *)FUN_80040cd8(*piVar6,0x194,piVar6[3],piVar6 + 6);
                              }
                              else {
                                piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,0x194);
                              }
                            }
                            else {
                              piVar6 = (int *)FUN_80040db8(*piVar6,0x194,piVar6[3],piVar6 + 6);
                            }
                            if (piVar6 != (int *)0x0) {
                              FUN_8017fe00(piVar6);
                            }
                          }
                        }
                        else {
                          piVar6 = (int *)FUN_80083e38();
                          if (piVar6[4] == 0) {
                            if (piVar6[8] == 0) {
                              piVar6 = (int *)FUN_80040cd8(*piVar6,0x164,piVar6[3],piVar6 + 6);
                            }
                            else {
                              piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,0x164);
                            }
                          }
                          else {
                            piVar6 = (int *)FUN_80040db8(*piVar6,0x164,piVar6[3],piVar6 + 6);
                          }
                          if (piVar6 != (int *)0x0) {
                            FUN_8019d870(piVar6);
                          }
                        }
                      }
                      else {
                        piVar6 = (int *)FUN_80083e38();
                        if (piVar6[4] == 0) {
                          if (piVar6[8] == 0) {
                            piVar6 = (int *)FUN_80040cd8(*piVar6,0x134,piVar6[3],piVar6 + 6);
                          }
                          else {
                            piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,0x134);
                          }
                        }
                        else {
                          piVar6 = (int *)FUN_80040db8(*piVar6,0x134,piVar6[3],piVar6 + 6);
                        }
                        if (piVar6 != (int *)0x0) {
                          FUN_801a762c(piVar6);
                        }
                      }
                    }
                    else {
                      piVar6 = (int *)FUN_80083e38();
                      if (piVar6[4] == 0) {
                        if (piVar6[8] == 0) {
                          piVar6 = (int *)FUN_80040cd8(*piVar6,0x130,piVar6[3],piVar6 + 6);
                        }
                        else {
                          piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,0x130);
                        }
                      }
                      else {
                        piVar6 = (int *)FUN_80040db8(*piVar6,0x130,piVar6[3],piVar6 + 6);
                      }
                      if (piVar6 != (int *)0x0) {
                        FUN_8019e100(piVar6);
                      }
                    }
                  }
                  else {
                    piVar6 = (int *)FUN_80083e38();
                    if (piVar6[4] == 0) {
                      if (piVar6[8] == 0) {
                        piVar6 = (int *)FUN_80040cd8(*piVar6,0x130,piVar6[3],piVar6 + 6);
                      }
                      else {
                        piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,0x130);
                      }
                    }
                    else {
                      piVar6 = (int *)FUN_80040db8(*piVar6,0x130,piVar6[3],piVar6 + 6);
                    }
                    if (piVar6 != (int *)0x0) {
                      FUN_800f391c(piVar6);
                    }
                  }
                }
                else {
                  piVar6 = (int *)FUN_80083e38();
                  if (piVar6[4] == 0) {
                    if (piVar6[8] == 0) {
                      piVar6 = (int *)FUN_80040cd8(*piVar6,0x130,piVar6[3],piVar6 + 6);
                    }
                    else {
                      piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,0x130);
                    }
                  }
                  else {
                    piVar6 = (int *)FUN_80040db8(*piVar6,0x130,piVar6[3],piVar6 + 6);
                  }
                  if (piVar6 != (int *)0x0) {
                    FUN_800f391c(piVar6);
                  }
                }
              }
              else {
                piVar6 = (int *)FUN_80083e38();
                if (piVar6[4] == 0) {
                  if (piVar6[8] == 0) {
                    piVar6 = (int *)FUN_80040cd8(*piVar6,0xbc,piVar6[3],piVar6 + 6);
                  }
                  else {
                    piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,0xbc);
                  }
                }
                else {
                  piVar6 = (int *)FUN_80040db8(*piVar6,0xbc,piVar6[3],piVar6 + 6);
                }
                if (piVar6 != (int *)0x0) {
                  FUN_8011877c(piVar6);
                }
              }
            }
            else {
              piVar6 = (int *)FUN_80083e38();
              if (piVar6[4] == 0) {
                if (piVar6[8] == 0) {
                  piVar6 = (int *)FUN_80040cd8(*piVar6,0xbc,piVar6[3],piVar6 + 6);
                }
                else {
                  piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,0xbc);
                }
              }
              else {
                piVar6 = (int *)FUN_80040db8(*piVar6,0xbc,piVar6[3],piVar6 + 6);
              }
              if (piVar6 != (int *)0x0) {
                FUN_800f1ee0(piVar6);
              }
            }
          }
          else {
            piVar6 = (int *)FUN_80083e38();
            if (piVar6[4] == 0) {
              if (piVar6[8] == 0) {
                piVar6 = (int *)FUN_80040cd8(*piVar6,0x144,piVar6[3],piVar6 + 6);
              }
              else {
                piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,0x144);
              }
            }
            else {
              piVar6 = (int *)FUN_80040db8(*piVar6,0x144,piVar6[3],piVar6 + 6);
            }
            if (piVar6 != (int *)0x0) {
              FUN_80118474(piVar6);
            }
          }
        }
        else {
          piVar6 = (int *)FUN_80083e38();
          if (piVar6[4] == 0) {
            if (piVar6[8] == 0) {
              piVar6 = (int *)FUN_80040cd8(*piVar6,0x14c,piVar6[3],piVar6 + 6);
            }
            else {
              piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,0x14c);
            }
          }
          else {
            piVar6 = (int *)FUN_80040db8(*piVar6,0x14c,piVar6[3],piVar6 + 6);
          }
          if (piVar6 != (int *)0x0) {
            FUN_800d14e8(piVar6);
          }
        }
      }
      else if ((uVar5 & 0x400) == 0) {
        piVar6 = (int *)FUN_80083e38();
        if (piVar6[4] == 0) {
          if (piVar6[8] == 0) {
            piVar6 = (int *)FUN_80040cd8(*piVar6,0x144,piVar6[3],piVar6 + 6);
          }
          else {
            piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,0x144);
          }
        }
        else {
          piVar6 = (int *)FUN_80040db8(*piVar6,0x144,piVar6[3],piVar6 + 6);
        }
        if (piVar6 != (int *)0x0) {
          FUN_800c9dcc(piVar6);
        }
      }
      else {
        piVar6 = (int *)FUN_80083e38();
        if (piVar6[4] == 0) {
          if (piVar6[8] == 0) {
            piVar6 = (int *)FUN_80040cd8(*piVar6,0x150,piVar6[3],piVar6 + 6);
          }
          else {
            piVar6 = (int *)FUN_80094e80((int)(piVar6 + 9),0x20,0x150);
          }
        }
        else {
          piVar6 = (int *)FUN_80040db8(*piVar6,0x150,piVar6[3],piVar6 + 6);
        }
        if (piVar6 != (int *)0x0) {
          FUN_801739d8(piVar6);
        }
      }
      (**(code **)(*piVar6 + 0x48))(piVar6);
      iVar7 = FUN_800871ec((int)piVar3,*(int *)(iVar15 + iVar12));
      uVar8 = FUN_8008721c((int)piVar3,*(int *)(iVar15 + iVar12));
      iVar9 = iVar15 + iVar12;
      (**(code **)(*piVar6 + 0x20))
                ((double)*(float *)(iVar9 + 4),(double)*(float *)(iVar9 + 8),
                 (double)*(float *)(iVar9 + 0xc),piVar6);
      iVar9 = *(int *)(iVar15 + iVar12 + 0x14);
      piVar6[7] = iVar9;
      piVar6[8] = iVar9;
      piVar6[9] = iVar9;
      fVar1 = *(float *)(iVar15 + iVar12 + 0x10);
      piVar6[4] = (int)(float)dVar20;
      dVar17 = (double)(float)((double)(float)(dVar18 * (double)fVar1) / dVar19);
      if (dVar17 <= dVar18) {
        if (dVar17 <= dVar21) {
          dVar17 = (double)(float)(dVar22 + dVar17);
        }
      }
      else {
        dVar17 = (double)(float)(dVar17 - dVar22);
      }
      piVar6[5] = (int)(float)dVar17;
      piVar6[6] = (int)(float)dVar20;
      piVar6[0x22] = *(int *)(iVar15 + iVar12);
      piVar6[0x24] = *(int *)(iVar15 + iVar12 + 0x18);
      FUN_8008722c(piVar3,(int)piVar6,iVar7,uVar8);
      piVar6[0x20] = piVar6[0x20] | 0x40000000;
      piVar6[0x26] = *(int *)(iVar15 + iVar12 + 0x1c);
      piVar6[0x21] = *(int *)(iVar15 + iVar12 + 0x20);
      FUN_8007b03c(piVar3 + 2,piVar6);
      (**(code **)(*piVar6 + 0x4c))(piVar6,1);
      if ((*(uint *)(iVar15 + iVar12 + 0x18) & 0x8070c27f) != 0) {
        piVar6[0x20] = piVar6[0x20] & 0xf7ffffff;
        (**(code **)(*piVar6 + 100))(piVar6);
        if ((*(uint *)(iVar15 + iVar12 + 0x18) & 7) == 0) {
          (**(code **)(*piVar6 + 0x58))(piVar6,1);
          uVar5 = *(uint *)(iVar15 + iVar12 + 0x18);
          if ((uVar5 & 0x4000) == 0) {
            if (((uVar5 & 0x8000) != 0) &&
               (uVar5 = piVar6[0x20], (int)(uVar5 << 2 | uVar5 >> 0x1e) < 0)) {
              piVar6[0x20] = uVar5 | 0x8000000;
            }
          }
          else {
            *(undefined2 *)(piVar6[0x1c] + 0x30) = 0;
          }
        }
      }
      if ((*(uint *)(iVar15 + iVar12 + 0x18) & 0x200000) != 0) {
        iVar7 = 0;
        iVar9 = 0;
        piVar6[0x20] = piVar6[0x20] & 0xf7ffffff;
        iVar16 = 4;
        do {
          bVar2 = false;
          if (*(int *)((int)&DAT_80492bc0 + iVar9) == -1) {
            bVar2 = true;
            *(int *)((int)&DAT_80492bc0 + iVar9) = piVar6[0x21];
          }
          else if (*(int *)((int)&DAT_80492bc0 + iVar9) == piVar6[0x21]) {
            bVar2 = true;
            *(undefined1 *)(piVar6 + 0x4c) = (&DAT_80492bc4)[iVar9];
          }
          if (bVar2) {
            piVar6[0x4d] = iVar7;
            break;
          }
          bVar2 = false;
          if (*(int *)((int)&DAT_80492bc8 + iVar9) == -1) {
            bVar2 = true;
            *(int *)((int)&DAT_80492bc8 + iVar9) = piVar6[0x21];
          }
          else if (*(int *)((int)&DAT_80492bc8 + iVar9) == piVar6[0x21]) {
            bVar2 = true;
            *(undefined1 *)(piVar6 + 0x4c) = (&DAT_80492bcc)[iVar9];
          }
          if (bVar2) {
            piVar6[0x4d] = iVar7 + 1;
            break;
          }
          iVar7 = iVar7 + 2;
          iVar9 = iVar9 + 0x10;
          iVar16 = iVar16 + -1;
        } while (iVar16 != 0);
      }
      if (*piVar3 == 9) {
        if ((((*(int *)(iVar15 + iVar12) < 0x11) || (0x43 < *(int *)(iVar15 + iVar12))) &&
            (iVar9 = *(int *)(iVar15 + iVar12), iVar9 != 0x6c)) &&
           ((iVar9 < 0x70 || (0x72 < iVar9)))) {
          (**(code **)(*piVar6 + 0x4c))(piVar6,1);
        }
        else {
          (**(code **)(*piVar6 + 0x4c))(piVar6,0);
        }
      }
      iVar13 = iVar13 + 1;
      iVar12 = iVar12 + 0x24;
    }
  }
  puVar11 = (undefined4 *)piVar3[2];
LAB_8008688c:
  do {
    do {
      if (puVar11 == (undefined4 *)0x0) {
        FUN_80255a38();
        return;
      }
      puVar10 = (undefined4 *)*puVar11;
      iVar12 = puVar11[2];
      puVar11 = puVar10;
    } while (*(int *)(iVar12 + 0x98) == -1);
    puVar10 = (undefined4 *)piVar3[2];
    do {
      if (puVar10 == (undefined4 *)0x0) goto LAB_8008688c;
      piVar6 = puVar10 + 2;
      puVar10 = (undefined4 *)*puVar10;
    } while (*(int *)(*piVar6 + 0x84) != *(int *)(iVar12 + 0x98));
    *(int *)(iVar12 + 0x94) = *piVar6;
  } while( true );
}



// ===== 800868d4 FUN_800868d4 =====

void FUN_800868d4(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = (int *)FUN_80083e38();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,param_1);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),param_1);
      }
    }
    else {
      FUN_80040e98(*piVar1,param_1);
    }
  }
  return;
}



// ===== 8008696c FUN_8008696c =====

uint FUN_8008696c(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 1;
  switch(param_2) {
  case 0:
    uVar2 = FUN_800dd4e4(param_1,param_3);
    break;
  case 1:
    uVar2 = FUN_80185f98(param_1,param_3);
    break;
  case 2:
    uVar2 = FUN_801459f0(param_1,param_3);
    break;
  case 3:
    uVar2 = FUN_800de6b4(param_1,param_3);
    break;
  case 5:
    uVar2 = FUN_8017b11c(param_1,param_3);
    break;
  case 6:
    uVar2 = FUN_8017b010(param_1,param_3);
    break;
  case 7:
    uVar2 = FUN_80196e74(param_1,param_3);
    break;
  case 9:
    uVar2 = FUN_800dd8fc(param_1,param_3);
    break;
  case 10:
    uVar2 = FUN_800dea1c(param_1,param_3);
    break;
  case 0x10:
    bVar1 = FUN_801771b4(param_1,param_3);
    uVar2 = (uint)bVar1;
    break;
  case 0x17:
    uVar2 = FUN_800dedbc(param_1,param_3);
    break;
  case 0x19:
    uVar2 = FUN_801eb93c(param_1,param_3);
    break;
  case 0x1a:
    uVar2 = FUN_801a9044();
    break;
  case 0x23:
    uVar2 = FUN_8013e350(param_1,param_3);
    break;
  case 0x30:
    uVar2 = FUN_802077a4(param_1,param_3);
  }
  return uVar2;
}



// ===== 80086a9c FUN_80086a9c =====

void FUN_80086a9c(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  piVar1 = param_1;
  do {
    iVar4 = 2;
    piVar2 = piVar1;
    do {
      if (piVar2[9] != 0) {
        piVar2[10] = 1;
      }
      if (piVar2[0xb] != 0) {
        piVar2[0xc] = 1;
      }
      if (piVar2[0xd] != 0) {
        piVar2[0xe] = 1;
      }
      if (piVar2[0xf] != 0) {
        piVar2[0x10] = 1;
      }
      if (piVar2[0x11] != 0) {
        piVar2[0x12] = 1;
      }
      if (piVar2[0x13] != 0) {
        piVar2[0x14] = 1;
      }
      if (piVar2[0x15] != 0) {
        piVar2[0x16] = 1;
      }
      if (piVar2[0x17] != 0) {
        piVar2[0x18] = 1;
      }
      if (piVar2[0x19] != 0) {
        piVar2[0x1a] = 1;
      }
      if (piVar2[0x1b] != 0) {
        piVar2[0x1c] = 1;
      }
      piVar2 = piVar2 + 0x14;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    iVar3 = iVar3 + 1;
    piVar1 = piVar1 + 0x28;
  } while (iVar3 < 2);
  iVar3 = 0;
  piVar1 = param_1;
  do {
    iVar4 = 2;
    piVar2 = piVar1;
    do {
      if (piVar2[0xa9] != 0) {
        piVar2[0xaa] = 1;
      }
      if (piVar2[0xab] != 0) {
        piVar2[0xac] = 1;
      }
      if (piVar2[0xad] != 0) {
        piVar2[0xae] = 1;
      }
      if (piVar2[0xaf] != 0) {
        piVar2[0xb0] = 1;
      }
      if (piVar2[0xb1] != 0) {
        piVar2[0xb2] = 1;
      }
      if (piVar2[0xb3] != 0) {
        piVar2[0xb4] = 1;
      }
      if (piVar2[0xb5] != 0) {
        piVar2[0xb6] = 1;
      }
      if (piVar2[0xb7] != 0) {
        piVar2[0xb8] = 1;
      }
      if (piVar2[0xb9] != 0) {
        piVar2[0xba] = 1;
      }
      if (piVar2[0xbb] != 0) {
        piVar2[0xbc] = 1;
      }
      piVar2 = piVar2 + 0x14;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
    iVar3 = iVar3 + 1;
    piVar1 = piVar1 + 0x28;
  } while (iVar3 < 2);
  iVar3 = *param_1;
  if (iVar3 == 0) {
    FUN_800dd89c((int)param_1);
    FUN_800dd8cc((int)param_1);
    FUN_800dd6a4();
  }
  else if (iVar3 == 2) {
    FUN_80145c30((int)param_1);
    FUN_80145d44((int)param_1);
    FUN_80145b1c((int)param_1);
  }
  else if (iVar3 == 9) {
    FUN_800de218((int)param_1);
    FUN_800ddf68((int)param_1);
    FUN_800ddc64((int)param_1);
    FUN_800de4c8();
  }
  else if (iVar3 == 3) {
    FUN_800de864((int)param_1);
    FUN_800de7ec((int)param_1);
    FUN_800de774((int)param_1);
    FUN_800de980((int)param_1);
  }
  else if (iVar3 == 4) {
    FUN_801ca1cc((int)param_1);
    FUN_801ca2a0((int)param_1);
  }
  iVar3 = *param_1;
  if (iVar3 == 10) {
    FUN_800dec54((int)param_1);
    FUN_800deb74((int)param_1);
    FUN_800dea94((int)param_1);
  }
  else if (iVar3 == 0x17) {
    FUN_800defa4((int)param_1);
    FUN_800deeec((int)param_1);
    FUN_800dee34((int)param_1);
    FUN_800df05c((int)param_1);
  }
  else if (iVar3 == 6) {
    FUN_8017b0c0((int)param_1);
  }
  else if (iVar3 == 0x10) {
    FUN_801772bc((int)param_1);
    FUN_80177314((int)param_1);
    FUN_80177374((int)param_1);
  }
  else if (iVar3 == 0x1a) {
    FUN_801a904c((int)param_1);
    FUN_801a9058((int)param_1);
  }
  else if (iVar3 == 8) {
    FUN_8022500c((int)param_1);
  }
  return;
}



// ===== 80086de8 FUN_80086de8 =====

/* WARNING: Removing unreachable block (ram,0x800871cc) */
/* WARNING: Removing unreachable block (ram,0x800871c4) */
/* WARNING: Removing unreachable block (ram,0x800871bc) */
/* WARNING: Removing unreachable block (ram,0x800871b4) */
/* WARNING: Removing unreachable block (ram,0x800871ac) */
/* WARNING: Removing unreachable block (ram,0x800871a4) */
/* WARNING: Removing unreachable block (ram,0x80086fa8) */
/* WARNING: Removing unreachable block (ram,0x80086f94) */
/* WARNING: Removing unreachable block (ram,0x80086f90) */
/* WARNING: Removing unreachable block (ram,0x80086fd8) */
/* WARNING: Removing unreachable block (ram,0x80086fe4) */
/* WARNING: Removing unreachable block (ram,0x80086ff0) */
/* WARNING: Removing unreachable block (ram,0x80086f8c) */
/* WARNING: Removing unreachable block (ram,0x80086fe8) */
/* WARNING: Removing unreachable block (ram,0x80086f9c) */
/* WARNING: Removing unreachable block (ram,0x80086fdc) */
/* WARNING: Removing unreachable block (ram,0x80086fa0) */
/* WARNING: Removing unreachable block (ram,0x80086fc8) */
/* WARNING: Removing unreachable block (ram,0x80086fe0) */
/* WARNING: Removing unreachable block (ram,0x80086fd0) */
/* WARNING: Removing unreachable block (ram,0x80086e20) */
/* WARNING: Removing unreachable block (ram,0x80086e18) */
/* WARNING: Removing unreachable block (ram,0x80086e10) */
/* WARNING: Removing unreachable block (ram,0x80086e08) */
/* WARNING: Removing unreachable block (ram,0x80086e00) */
/* WARNING: Removing unreachable block (ram,0x80086df8) */
/* WARNING: Removing unreachable block (ram,0x80086f40) */
/* WARNING: Removing unreachable block (ram,0x80086fa4) */
/* WARNING: Removing unreachable block (ram,0x80086fcc) */
/* WARNING: Removing unreachable block (ram,0x80086fd4) */
/* WARNING: Removing unreachable block (ram,0x80086fec) */
/* WARNING: Removing unreachable block (ram,0x80086ff4) */
/* WARNING: Removing unreachable block (ram,0x80086f98) */

void FUN_80086de8(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  double in_f26;
  double dVar13;
  double in_f27;
  double dVar14;
  double in_f28;
  double dVar15;
  double in_f29;
  double dVar16;
  double in_f30;
  double dVar17;
  double in_f31;
  double dVar18;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined1 auStack_138 [8];
  float local_130;
  float local_120;
  float local_11c;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float fStack_100;
  float local_fc;
  float local_f8;
  float fStack_f4;
  float local_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined4 local_b8;
  int iStack_b4;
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
  iVar2 = FUN_802559d8();
  *(undefined4 *)(iVar2 + 0x2288) = 0;
  dVar14 = (double)FLOAT_8057290c;
  dVar16 = (double)FLOAT_80572910;
  dVar17 = (double)FLOAT_80572914;
  dVar18 = (double)FLOAT_80572920;
  puVar7 = *(undefined4 **)(iVar2 + 8);
  dVar15 = DOUBLE_80572928;
  while (puVar7 != (undefined4 *)0x0) {
    puVar6 = (undefined4 *)*puVar7;
    piVar9 = (int *)puVar7[2];
    for (uVar8 = 0; iVar5 = piVar9[0x1c], puVar7 = puVar6, uVar8 < *(uint *)(iVar5 + 0x34);
        uVar8 = uVar8 + 1) {
      iVar12 = *(int *)(iVar5 + 0x38) + *(int *)(iVar5 + 0x3c) * uVar8;
      iVar11 = *(int *)(iVar12 + 0x3c);
      iVar3 = FUN_8025bfcc(iVar11,-0x7fcc84d8,4);
      iVar5 = iVar12;
      if (iVar3 == 0) {
        while ((iVar5 = (int)*(short *)(*(int *)(iVar5 + 0x3c) + 0x6a), iVar5 != -1 &&
               (*(int *)(iVar2 + 0x2288) < 0x32))) {
          iVar5 = *(int *)(piVar9[0x1c] + 0x38) + *(int *)(piVar9[0x1c] + 0x3c) * iVar5;
          *(int *)(iVar2 + *(int *)(iVar2 + 0x2288) * 0x8c + 0x7a8) = iVar5;
          *(int *)(iVar2 + *(int *)(iVar2 + 0x2288) * 0x8c + 0x7a4) = piVar9[0x1c];
          *(float *)(iVar2 + *(int *)(iVar2 + 0x2288) * 0x8c + 0x7b0) = (float)dVar14;
          *(int *)(iVar2 + *(int *)(iVar2 + 0x2288) * 0x8c + 0x7b8) = piVar9[0x24];
          bVar1 = *(byte *)(*(int *)(iVar5 + 0x3c) + 0x61);
          if (bVar1 == 1) {
            *(undefined4 *)(iVar2 + *(int *)(iVar2 + 0x2288) * 0x8c + 0x7ac) = 2;
          }
          else if (bVar1 == 0) {
            *(undefined4 *)(iVar2 + *(int *)(iVar2 + 0x2288) * 0x8c + 0x7ac) = 1;
          }
          else if (bVar1 < 3) {
            *(undefined4 *)(iVar2 + *(int *)(iVar2 + 0x2288) * 0x8c + 0x7ac) = 4;
          }
          local_c4 = FLOAT_80572908;
          pfVar4 = *(float **)(iVar12 + 0x54);
          local_f8 = *pfVar4;
          fStack_f4 = pfVar4[1];
          local_f0 = pfVar4[2];
          local_104 = pfVar4[3];
          fStack_100 = pfVar4[4];
          local_fc = pfVar4[5];
          dVar13 = (double)FLOAT_80572908;
          *(int *)(iVar5 + 0x60) = iVar2 + *(int *)(iVar2 + 0x2288) * 0x8c + 0x7b0;
          pfVar4 = *(float **)(iVar12 + 0x50);
          local_11c = *pfVar4;
          local_110 = pfVar4[3];
          local_130 = pfVar4[5];
          local_10c = pfVar4[7];
          local_120 = pfVar4[10];
          local_108 = pfVar4[0xb];
          iVar10 = *(int *)(iVar5 + 0x3c);
          local_c8 = local_c4;
          local_d0 = local_c4;
          local_d8 = local_c4;
          local_e0 = local_c4;
          local_e4 = local_c4;
          local_e8 = local_11c;
          local_dc = local_110;
          local_d4 = local_130;
          local_cc = local_10c;
          local_c0 = local_120;
          local_bc = local_108;
          FUN_8023411c(&local_e8,&local_f8,&local_f8);
          FUN_8023411c(&local_e8,&local_104,&local_104);
          iVar3 = FUN_8025bfcc(iVar10,-0x7fcc84d3,1);
          if (iVar3 == 0) {
            FUN_8025bdf4((int)auStack_138,iVar10 + 3,3);
            iStack_b4 = FUN_800844b4((int)auStack_138,3);
            local_b8 = 0x43300000;
            dVar13 = (double)(float)((double)(float)(dVar16 * (double)(float)((double)CONCAT44(
                                                  0x43300000,iStack_b4) - dVar15)) / dVar17);
            iVar3 = FUN_8025bfcc(iVar10,iVar11 + 2,1);
            if (iVar3 == 0x2d) {
              dVar13 = (double)(float)(dVar13 * dVar18);
            }
            pfVar4 = (float *)(**(code **)(*piVar9 + 0x28))(piVar9);
            FUN_80234380(&local_f8,pfVar4,&local_f8);
            pfVar4 = (float *)(**(code **)(*piVar9 + 0x28))(piVar9);
            FUN_80234380(&local_104,pfVar4,&local_104);
            pfVar4 = (float *)(**(code **)(*piVar9 + 0x28))(piVar9);
            FUN_80234380(&local_110,pfVar4,&local_110);
          }
          FUN_800ca4dc(dVar13,(float *)(iVar2 + *(int *)(iVar2 + 0x2288) * 0x8c + 0x730),&local_110,
                       &local_f8,&local_104);
          *(undefined4 *)(iVar2 + *(int *)(iVar2 + 0x2288) * 0x8c + 0x7b4) = 0;
          *(int *)(iVar2 + 0x2288) = *(int *)(iVar2 + 0x2288) + 1;
        }
      }
    }
  }
  FUN_80255a24();
  return;
}



// ===== 800871ec FUN_800871ec =====

int FUN_800871ec(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x524);
  do {
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    piVar1 = puVar2 + 2;
    puVar2 = (undefined4 *)*puVar2;
  } while (*(int *)(*piVar1 + 0x10) != param_2);
  return *piVar1;
}



// ===== 8008721c FUN_8008721c =====

undefined4 FUN_8008721c(int param_1,int param_2)

{
  return *(undefined4 *)(param_1 + param_2 * 4 + 0x544);
}



// ===== 8008722c FUN_8008722c =====

int FUN_8008722c(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = FUN_8003140c(*(int *)(param_3 + 4),-1);
  piVar2 = (int *)FUN_80083e38();
  if (uVar1 == 0) {
    iVar3 = 0;
  }
  else if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      iVar3 = FUN_80040cd8(*piVar2,uVar1,piVar2[3],piVar2 + 6);
    }
    else {
      iVar3 = FUN_80094e80((int)(piVar2 + 9),0x20,uVar1);
    }
  }
  else {
    iVar3 = FUN_80040db8(*piVar2,uVar1,piVar2[3],piVar2 + 6);
  }
  FUN_80031268(*(int *)(param_3 + 4),*(undefined4 *)(param_3 + 8),-1,iVar3);
  FUN_80040040(iVar3,*(undefined4 *)(param_3 + 0xc),param_4);
  FUN_80084350(param_2,iVar3,param_3,param_4);
  if (*(int *)(param_3 + 0x20) != 0) {
    uVar1 = *(uint *)(param_2 + 0x80);
    *(uint *)(param_2 + 0x80) = uVar1 | 0x20000000;
    if ((int)((uVar1 | 0x20000000) << 2 | uVar1 >> 0x1e) < 0) {
      *(uint *)(param_2 + 0x80) = uVar1 | 0x28000000;
    }
    if (*(int *)(param_2 + 0x70) != 0) {
      *(float *)(*(int *)(param_2 + 0x70) + 0x58) = FLOAT_8057290c;
    }
    FUN_80035740(iVar3,*(undefined4 *)(param_3 + 0x20),1);
  }
  return iVar3;
}



// ===== 80087388 FUN_80087388 =====

void FUN_80087388(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = *(int *)(param_3 + 8);
  iVar4 = param_1;
  for (iVar3 = 0; iVar3 < iVar2 + -1; iVar3 = iVar3 + 1) {
    iVar1 = FUN_80037988(param_3,iVar3 + 1);
    iVar1 = FUN_8004bfdc(iVar1,param_2,0);
    *(int *)(iVar4 + 0x544) = iVar1;
    iVar4 = iVar4 + 4;
    *(int *)(param_1 + 0x72c) = *(int *)(param_1 + 0x72c) + 1;
  }
  return;
}



// ===== 80087404 FUN_80087404 =====

int FUN_80087404(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if ((*(int *)(param_2 + 0x48) != 0) || (*(int *)(param_2 + 0x4c) != 0)) {
    iVar6 = 0;
    do {
      iVar5 = 0;
      iVar4 = 0;
      if (*(int *)(param_2 + 0x48) != 0) {
        iVar5 = FUN_80037914(param_3);
        iVar2 = *param_5;
        iVar4 = *(int *)(iVar5 + 8);
        *param_5 = iVar2 + 1;
        param_3 = FUN_80037988(param_4,iVar2);
      }
      iVar3 = 0;
      iVar2 = param_1;
      do {
        if (iVar5 == 0) {
          *(undefined4 *)(iVar2 + 0x2a4) = 0;
          *(undefined4 *)(iVar2 + 0x2a8) = 0;
        }
        else if (iVar3 < iVar4) {
          iVar1 = FUN_80037988(iVar5,iVar3);
          iVar1 = FUN_8004ffec(iVar1);
          *(int *)(iVar2 + 0x2a4) = iVar1;
          *(undefined4 *)(iVar2 + 0x2a8) = 1;
        }
        else {
          *(undefined4 *)(iVar2 + 0x2a4) = 0;
          *(undefined4 *)(iVar2 + 0x2a8) = 0;
        }
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + 8;
      } while (iVar3 < 0x14);
      iVar6 = iVar6 + 1;
      param_1 = param_1 + 0xa0;
      param_2 = param_2 + 4;
    } while (iVar6 < 2);
  }
  return param_3;
}



// ===== 80087514 FUN_80087514 =====

int FUN_80087514(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if ((*(int *)(param_2 + 0x38) != 0) || (*(int *)(param_2 + 0x3c) != 0)) {
    iVar5 = 0;
    do {
      if (*(int *)(param_2 + 0x38) == 0) {
        *(undefined4 *)(param_1 + 0x164) = 0;
        *(undefined4 *)(param_1 + 0x168) = 0;
        *(undefined4 *)(param_1 + 0x16c) = 0;
        *(undefined4 *)(param_1 + 0x170) = 0;
        *(undefined4 *)(param_1 + 0x174) = 0;
        *(undefined4 *)(param_1 + 0x178) = 0;
        *(undefined4 *)(param_1 + 0x17c) = 0;
        *(undefined4 *)(param_1 + 0x180) = 0;
        *(undefined4 *)(param_1 + 0x184) = 0;
        *(undefined4 *)(param_1 + 0x188) = 0;
        *(undefined4 *)(param_1 + 0x18c) = 0;
        *(undefined4 *)(param_1 + 400) = 0;
        *(undefined4 *)(param_1 + 0x194) = 0;
        *(undefined4 *)(param_1 + 0x198) = 0;
        *(undefined4 *)(param_1 + 0x19c) = 0;
        *(undefined4 *)(param_1 + 0x1a0) = 0;
        *(undefined4 *)(param_1 + 0x1a4) = 0;
        *(undefined4 *)(param_1 + 0x1a8) = 0;
        *(undefined4 *)(param_1 + 0x1ac) = 0;
        *(undefined4 *)(param_1 + 0x1b0) = 0;
        *(undefined4 *)(param_1 + 0x1b4) = 0;
        *(undefined4 *)(param_1 + 0x1b8) = 0;
        *(undefined4 *)(param_1 + 0x1bc) = 0;
        *(undefined4 *)(param_1 + 0x1c0) = 0;
        *(undefined4 *)(param_1 + 0x1c4) = 0;
        *(undefined4 *)(param_1 + 0x1c8) = 0;
        *(undefined4 *)(param_1 + 0x1cc) = 0;
        *(undefined4 *)(param_1 + 0x1d0) = 0;
        *(undefined4 *)(param_1 + 0x1d4) = 0;
        *(undefined4 *)(param_1 + 0x1d8) = 0;
        *(undefined4 *)(param_1 + 0x1dc) = 0;
        *(undefined4 *)(param_1 + 0x1e0) = 0;
        *(undefined4 *)(param_1 + 0x1e4) = 0;
        *(undefined4 *)(param_1 + 0x1e8) = 0;
        *(undefined4 *)(param_1 + 0x1ec) = 0;
        *(undefined4 *)(param_1 + 0x1f0) = 0;
        *(undefined4 *)(param_1 + 500) = 0;
        *(undefined4 *)(param_1 + 0x1f8) = 0;
        *(undefined4 *)(param_1 + 0x1fc) = 0;
        *(undefined4 *)(param_1 + 0x200) = 0;
      }
      else {
        iVar1 = FUN_80037914(param_3);
        iVar4 = *(int *)(iVar1 + 8);
        iVar3 = 0;
        iVar6 = param_1;
        do {
          if (iVar3 < iVar4) {
            iVar2 = FUN_80037988(iVar1,iVar3);
            iVar2 = FUN_80044d1c(iVar2);
            *(int *)(iVar6 + 0x164) = iVar2;
            *(undefined4 *)(iVar6 + 0x168) = 1;
          }
          else {
            *(undefined4 *)(iVar6 + 0x164) = 0;
            *(undefined4 *)(iVar6 + 0x168) = 0;
          }
          iVar3 = iVar3 + 1;
          iVar6 = iVar6 + 8;
        } while (iVar3 < 0x14);
        iVar6 = *param_5;
        *param_5 = iVar6 + 1;
        param_3 = FUN_80037988(param_4,iVar6);
      }
      iVar5 = iVar5 + 1;
      param_1 = param_1 + 0xa0;
      param_2 = param_2 + 4;
    } while (iVar5 < 2);
  }
  return param_3;
}



// ===== 800876ac FUN_800876ac =====

int FUN_800876ac(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if ((*(int *)(param_2 + 0x30) != 0) || (*(int *)(param_2 + 0x34) != 0)) {
    iVar5 = 0;
    do {
      if (*(int *)(param_2 + 0x30) == 0) {
        *(undefined4 *)(param_1 + 0x24) = 0;
        *(undefined4 *)(param_1 + 0x28) = 0;
        *(undefined4 *)(param_1 + 0x2c) = 0;
        *(undefined4 *)(param_1 + 0x30) = 0;
        *(undefined4 *)(param_1 + 0x34) = 0;
        *(undefined4 *)(param_1 + 0x38) = 0;
        *(undefined4 *)(param_1 + 0x3c) = 0;
        *(undefined4 *)(param_1 + 0x40) = 0;
        *(undefined4 *)(param_1 + 0x44) = 0;
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(undefined4 *)(param_1 + 0x4c) = 0;
        *(undefined4 *)(param_1 + 0x50) = 0;
        *(undefined4 *)(param_1 + 0x54) = 0;
        *(undefined4 *)(param_1 + 0x58) = 0;
        *(undefined4 *)(param_1 + 0x5c) = 0;
        *(undefined4 *)(param_1 + 0x60) = 0;
        *(undefined4 *)(param_1 + 100) = 0;
        *(undefined4 *)(param_1 + 0x68) = 0;
        *(undefined4 *)(param_1 + 0x6c) = 0;
        *(undefined4 *)(param_1 + 0x70) = 0;
        *(undefined4 *)(param_1 + 0x74) = 0;
        *(undefined4 *)(param_1 + 0x78) = 0;
        *(undefined4 *)(param_1 + 0x7c) = 0;
        *(undefined4 *)(param_1 + 0x80) = 0;
        *(undefined4 *)(param_1 + 0x84) = 0;
        *(undefined4 *)(param_1 + 0x88) = 0;
        *(undefined4 *)(param_1 + 0x8c) = 0;
        *(undefined4 *)(param_1 + 0x90) = 0;
        *(undefined4 *)(param_1 + 0x94) = 0;
        *(undefined4 *)(param_1 + 0x98) = 0;
        *(undefined4 *)(param_1 + 0x9c) = 0;
        *(undefined4 *)(param_1 + 0xa0) = 0;
        *(undefined4 *)(param_1 + 0xa4) = 0;
        *(undefined4 *)(param_1 + 0xa8) = 0;
        *(undefined4 *)(param_1 + 0xac) = 0;
        *(undefined4 *)(param_1 + 0xb0) = 0;
        *(undefined4 *)(param_1 + 0xb4) = 0;
        *(undefined4 *)(param_1 + 0xb8) = 0;
        *(undefined4 *)(param_1 + 0xbc) = 0;
        *(undefined4 *)(param_1 + 0xc0) = 0;
      }
      else {
        iVar1 = FUN_80037914(param_3);
        iVar4 = *(int *)(iVar1 + 8);
        iVar3 = 0;
        iVar6 = param_1;
        do {
          if (iVar3 < iVar4) {
            iVar2 = FUN_80037988(iVar1,iVar3);
            iVar2 = FUN_8003bc04(iVar2);
            *(int *)(iVar6 + 0x24) = iVar2;
            *(undefined4 *)(iVar6 + 0x28) = 1;
          }
          else {
            *(undefined4 *)(iVar6 + 0x24) = 0;
            *(undefined4 *)(iVar6 + 0x28) = 0;
          }
          iVar3 = iVar3 + 1;
          iVar6 = iVar6 + 8;
        } while (iVar3 < 0x14);
        iVar6 = *param_5;
        *param_5 = iVar6 + 1;
        param_3 = FUN_80037988(param_4,iVar6);
      }
      iVar5 = iVar5 + 1;
      param_1 = param_1 + 0xa0;
      param_2 = param_2 + 4;
    } while (iVar5 < 2);
  }
  return param_3;
}



// ===== 80087844 FUN_80087844 =====

int FUN_80087844(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if ((*(int *)(param_2 + 0x40) != 0) || (*(int *)(param_2 + 0x44) != 0)) {
    iVar5 = 0;
    do {
      if (*(int *)(param_2 + 0x40) == 0) {
        *(undefined4 *)(param_1 + 0x3e4) = 0;
        *(undefined4 *)(param_1 + 1000) = 0;
        *(undefined4 *)(param_1 + 0x3ec) = 0;
        *(undefined4 *)(param_1 + 0x3f0) = 0;
        *(undefined4 *)(param_1 + 0x3f4) = 0;
        *(undefined4 *)(param_1 + 0x3f8) = 0;
        *(undefined4 *)(param_1 + 0x3fc) = 0;
        *(undefined4 *)(param_1 + 0x400) = 0;
        *(undefined4 *)(param_1 + 0x404) = 0;
        *(undefined4 *)(param_1 + 0x408) = 0;
        *(undefined4 *)(param_1 + 0x40c) = 0;
        *(undefined4 *)(param_1 + 0x410) = 0;
        *(undefined4 *)(param_1 + 0x414) = 0;
        *(undefined4 *)(param_1 + 0x418) = 0;
        *(undefined4 *)(param_1 + 0x41c) = 0;
        *(undefined4 *)(param_1 + 0x420) = 0;
        *(undefined4 *)(param_1 + 0x424) = 0;
        *(undefined4 *)(param_1 + 0x428) = 0;
        *(undefined4 *)(param_1 + 0x42c) = 0;
        *(undefined4 *)(param_1 + 0x430) = 0;
        *(undefined4 *)(param_1 + 0x434) = 0;
        *(undefined4 *)(param_1 + 0x438) = 0;
        *(undefined4 *)(param_1 + 0x43c) = 0;
        *(undefined4 *)(param_1 + 0x440) = 0;
        *(undefined4 *)(param_1 + 0x444) = 0;
        *(undefined4 *)(param_1 + 0x448) = 0;
        *(undefined4 *)(param_1 + 0x44c) = 0;
        *(undefined4 *)(param_1 + 0x450) = 0;
        *(undefined4 *)(param_1 + 0x454) = 0;
        *(undefined4 *)(param_1 + 0x458) = 0;
        *(undefined4 *)(param_1 + 0x45c) = 0;
        *(undefined4 *)(param_1 + 0x460) = 0;
        *(undefined4 *)(param_1 + 0x464) = 0;
        *(undefined4 *)(param_1 + 0x468) = 0;
        *(undefined4 *)(param_1 + 0x46c) = 0;
        *(undefined4 *)(param_1 + 0x470) = 0;
        *(undefined4 *)(param_1 + 0x474) = 0;
        *(undefined4 *)(param_1 + 0x478) = 0;
        *(undefined4 *)(param_1 + 0x47c) = 0;
        *(undefined4 *)(param_1 + 0x480) = 0;
      }
      else {
        iVar1 = FUN_80037914(param_3);
        iVar4 = *(int *)(iVar1 + 8);
        iVar3 = 0;
        iVar6 = param_1;
        do {
          if (iVar3 < iVar4) {
            iVar2 = FUN_80037988(iVar1,iVar3);
            iVar2 = FUN_8004ff24(iVar2);
            *(int *)(iVar6 + 0x3e4) = iVar2;
            *(undefined4 *)(iVar6 + 1000) = 1;
          }
          else {
            *(undefined4 *)(iVar6 + 0x3e4) = 0;
            *(undefined4 *)(iVar6 + 1000) = 0;
          }
          iVar3 = iVar3 + 1;
          iVar6 = iVar6 + 8;
        } while (iVar3 < 0x14);
        iVar6 = *param_5;
        *param_5 = iVar6 + 1;
        param_3 = FUN_80037988(param_4,iVar6);
      }
      iVar5 = iVar5 + 1;
      param_1 = param_1 + 0xa0;
      param_2 = param_2 + 4;
    } while (iVar5 < 2);
  }
  return param_3;
}



