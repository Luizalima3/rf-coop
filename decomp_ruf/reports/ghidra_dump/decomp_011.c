// ===== 8014da9c FUN_8014da9c =====

void FUN_8014da9c(int param_1,int param_2)

{
  uint uVar1;
  
  if (param_1 < 0) {
    param_1 = FUN_800a7460();
  }
  uVar1 = FUN_8014da24(param_1,param_2);
  FUN_8014d9a4(uVar1);
  return;
}



// ===== 8014dadc FUN_8014dadc =====

void FUN_8014dadc(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  
  if (param_1 < 0) {
    param_1 = FUN_800a7460();
  }
  uVar1 = FUN_8014da24(param_1,param_2);
  FUN_8014d9dc(uVar1,param_3);
  return;
}



// ===== 8014db2c FUN_8014db2c =====

int FUN_8014db2c(int param_1,int param_2)

{
  return *(int *)(&DAT_803656e8 + param_2 * 4) + param_1 * DAT_80570834;
}



// ===== 8014db4c FUN_8014db4c =====

void FUN_8014db4c(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = FUN_8014db2c(param_1,param_2);
  FUN_8014d9a4(uVar1);
  return;
}



// ===== 8014db70 FUN_8014db70 =====

void FUN_8014db70(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = FUN_8014db2c(param_1,param_2);
  FUN_8014d9dc(uVar1,param_3);
  return;
}



// ===== 8014dba4 FUN_8014dba4 =====

undefined4 * FUN_8014dba4(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  
  FUN_800d9ce0(param_1);
  fVar2 = FLOAT_80574764;
  fVar1 = FLOAT_80574760;
  *param_1 = &DAT_80365700;
  param_1[0x4e] = fVar1;
  param_1[0x50] = fVar1;
  param_1[0x51] = fVar1;
  param_1[0x52] = fVar1;
  param_1[0x53] = fVar1;
  param_1[0x59] = fVar1;
  param_1[0x58] = fVar1;
  param_1[0x57] = fVar1;
  param_1[0x5a] = fVar2;
  param_1[0x5e] = fVar1;
  param_1[0x62] = fVar1;
  param_1[0x5b] = fVar1;
  param_1[0x5f] = fVar2;
  param_1[99] = fVar1;
  param_1[0x5c] = fVar1;
  param_1[0x60] = fVar1;
  param_1[100] = fVar2;
  param_1[0x5d] = fVar1;
  param_1[0x61] = fVar1;
  param_1[0x65] = fVar1;
  param_1[0x54] = fVar1;
  param_1[0x55] = fVar1;
  param_1[0x56] = fVar1;
  param_1[0x68] = fVar1;
  param_1[0x67] = fVar1;
  param_1[0x66] = fVar1;
  param_1[0x6b] = fVar1;
  param_1[0x6a] = fVar1;
  param_1[0x69] = fVar1;
  param_1[0x72] = fVar2;
  param_1[0x76] = fVar1;
  param_1[0x7a] = fVar1;
  param_1[0x73] = fVar1;
  param_1[0x77] = fVar2;
  param_1[0x7b] = fVar1;
  param_1[0x74] = fVar1;
  param_1[0x78] = fVar1;
  param_1[0x7c] = fVar2;
  param_1[0x75] = fVar1;
  param_1[0x79] = fVar1;
  param_1[0x7d] = fVar1;
  param_1[0x80] = fVar1;
  param_1[0x7f] = fVar1;
  param_1[0x7e] = fVar1;
  param_1[0x81] = 0;
  param_1[0x6c] = 0;
  param_1[0x6f] = 0;
  param_1[0x6d] = 0x40;
  param_1[0x6e] = 2;
  *(undefined2 *)(param_1 + 0x82) = 0xffff;
  param_1[0x70] = fVar1;
  param_1[0x8a] = fVar1;
  param_1[0x89] = fVar1;
  param_1[0x88] = fVar1;
  param_1[0x8d] = fVar1;
  param_1[0x8c] = fVar1;
  param_1[0x8b] = fVar1;
  param_1[0x98] = fVar1;
  param_1[0x97] = fVar1;
  param_1[0x96] = fVar1;
  param_1[0x48] = 0x2000;
  param_1[0x49] = 0xb;
  param_1[0x4a] = 0;
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x83] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = fVar1;
  param_1[0x4d] = 0;
  param_1[0x92] = 1;
  param_1[0x93] = 0;
  param_1[0x94] = 0x107d;
  param_1[0x95] = 0x107e;
  return param_1;
}



// ===== 8014dd34 FUN_8014dd34 =====

int FUN_8014dd34(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_800d9dd8(param_1,0), 0 < param_2)) && (param_1 != 0)) {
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
  return param_1;
}



// ===== 8014dde8 FUN_8014dde8 =====

void FUN_8014dde8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[0x49] = 0;
  (**(code **)(*param_1 + 0xa4))();
  FUN_800da124((int)param_1,param_2,param_3);
  return;
}



// ===== 8014de60 FUN_8014de60 =====

undefined4 FUN_8014de60(int param_1)

{
  FUN_800da160(param_1);
  return *(undefined4 *)(param_1 + 0x78);
}



// ===== 8014de90 FUN_8014de90 =====

/* WARNING: Removing unreachable block (ram,0x8014df9c) */
/* WARNING: Removing unreachable block (ram,0x8014df98) */
/* WARNING: Removing unreachable block (ram,0x8014df94) */
/* WARNING: Removing unreachable block (ram,0x8014df90) */
/* WARNING: Removing unreachable block (ram,0x8014df8c) */
/* WARNING: Removing unreachable block (ram,0x8014df88) */
/* WARNING: Removing unreachable block (ram,0x8014df84) */
/* WARNING: Removing unreachable block (ram,0x8014df80) */
/* WARNING: Removing unreachable block (ram,0x8014df7c) */
/* WARNING: Removing unreachable block (ram,0x8014df78) */
/* WARNING: Removing unreachable block (ram,0x8014df74) */
/* WARNING: Removing unreachable block (ram,0x8014df70) */

void FUN_8014de90(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  double dVar11;
  int *piVar12;
  int iVar13;
  bool bVar14;
  float *pfVar15;
  int iVar16;
  
  FUN_800d9ffc(param_1);
  if (param_1[0x1d] < 0) {
    if (param_1[0x49] == 0) {
      param_1[0x92] = 1;
      if (param_1[0x4d] != 0) {
        FUN_800da840(param_1,param_1[0x4d]);
        piVar12 = (int *)param_1[0x47];
        if (piVar12 != (int *)0x0) {
          (**(code **)(*piVar12 + 0x7c))(piVar12,param_1,8);
        }
      }
      param_1[0x90] = 0;
      param_1[0x49] = 1;
      param_1[0x91] = 0;
      param_1[0x4a] = 0;
      param_1[0x85] = param_1[0x4c];
    }
    else if (param_1[0x49] == 1) {
      iVar16 = param_1[0x1e];
      iVar13 = FUN_8013ec7c(-0x7fb951c0,param_1[0x3e],0);
      FUN_80035740(iVar16,iVar13,0);
      FUN_800315c0((float *)param_1[0x1e],(float *)param_1[0x1e]);
      fVar10 = FLOAT_80574760;
      piVar12 = (int *)param_1[0x1e];
      iVar4 = piVar12[1];
      iVar13 = piVar12[2];
      iVar5 = piVar12[3];
      iVar16 = piVar12[4];
      iVar6 = piVar12[5];
      iVar1 = piVar12[6];
      iVar7 = piVar12[7];
      iVar2 = piVar12[8];
      iVar8 = piVar12[9];
      iVar3 = piVar12[10];
      iVar9 = piVar12[0xb];
      param_1[0x5a] = *piVar12;
      param_1[0x5b] = iVar4;
      param_1[0x5c] = iVar13;
      param_1[0x5d] = iVar5;
      param_1[0x5e] = iVar16;
      param_1[0x5f] = iVar6;
      param_1[0x60] = iVar1;
      param_1[0x61] = iVar7;
      param_1[0x62] = iVar2;
      param_1[99] = iVar8;
      param_1[100] = iVar3;
      param_1[0x65] = iVar9;
      param_1[0x55] = (int)fVar10;
      FUN_8014e614((int)param_1);
      param_1[0x49] = 2;
    }
    if ((param_1[0x49] != 7) && (param_1[0x49] != 9)) {
      iVar13 = FUN_80031cf8(param_1[0x1e],0);
      if (param_1[0x47] == 0) {
        pfVar15 = (float *)0x0;
      }
      else {
        pfVar15 = *(float **)(param_1[0x47] + 0x78);
      }
      if (((pfVar15 != (float *)0x0) && (param_1[0x92] != 0)) && (iVar13 != 0)) {
        FUN_800315c0(pfVar15,*(float **)(iVar13 + 0x50));
      }
    }
    dVar11 = DOUBLE_80574770;
    iVar13 = param_1[0x49];
    if (iVar13 == 6) {
      param_1[0x91] = 1;
      if ((float)(4503601774854151.0 - dVar11) <= *(float *)(param_1[0x1e] + 0x54)) {
        param_1[0x49] = 7;
        if (param_1[0x47] == 0) {
          iVar13 = 0;
        }
        else {
          iVar13 = *(int *)(param_1[0x47] + 0x78);
        }
        if (iVar13 != 0) {
          FUN_8014e420((int)param_1);
          if (param_1[0x95] != 0xffffffff) {
            FUN_8010a74c(-0x7fb46260,param_1[0x95]);
          }
        }
      }
    }
    else if (iVar13 == 7) {
      param_1[0x4a] = 1;
      param_1[0x91] = 1;
    }
    else if (iVar13 == 5) {
      fVar10 = FLOAT_8057476c * (float)param_1[0x4e];
      param_1[0x49] = 8;
      param_1[0x4a] = 1;
      param_1[0x54] = (int)((float)param_1[0x50] / fVar10);
      param_1[0x56] = (int)((float)param_1[0x55] + (float)param_1[0x50]);
      param_1[0x57] = param_1[0x51];
      param_1[0x58] = param_1[0x52];
      param_1[0x59] = param_1[0x53];
    }
    else if (iVar13 == 8) {
      bVar14 = FUN_80147ee0((float *)param_1[0x1e],(float *)(param_1 + 0x54));
      if (!bVar14) {
        param_1[0x49] = 2;
      }
      FUN_8014e614((int)param_1);
    }
    else if (iVar13 == 9) {
      if ((param_1[0x90] == 0) && (param_1[0x91] == 0)) {
        param_1[0x49] = 10;
      }
    }
    else if ((iVar13 != 2) && (iVar13 == 10)) {
      if (0 < param_1[0x93]) {
        piVar12 = (int *)param_1[0x47];
        if (piVar12 != (int *)0x0) {
          (**(code **)(*piVar12 + 0x7c))(piVar12,param_1,0x15);
        }
        param_1[0x93] = 0;
      }
      if (param_1[0x92] != 0) {
        param_1[0x49] = 2;
      }
    }
    if (param_1[0x91] != 0) {
      iVar13 = FUN_800355ac(param_1[0x1e],0);
      if (iVar13 != 0) {
        param_1[0x49] = 9;
        iVar16 = param_1[0x1e];
        iVar13 = FUN_8013ec7c(-0x7fb951c0,param_1[0x3e],0);
        FUN_80035740(iVar16,iVar13,0);
        param_1[0x91] = 0;
      }
      FUN_800315c0((float *)param_1[0x1e],(float *)param_1[0x1e]);
    }
    if (param_1[0x90] != 0) {
      if (param_1[0x47] == 0) {
        pfVar15 = (float *)0x0;
      }
      else {
        pfVar15 = *(float **)(param_1[0x47] + 0x78);
      }
      if ((pfVar15 == (float *)0x0) || (param_1[0x92] == 0)) {
        param_1[0x90] = 0;
        param_1[0x49] = 9;
      }
      else {
        bVar14 = FUN_80148258(pfVar15,(float *)(param_1 + 0x88));
        if (!bVar14) {
          piVar12 = (int *)param_1[0x47];
          param_1[0x90] = 0;
          param_1[0x49] = 9;
          if (piVar12 != (int *)0x0) {
            (**(code **)(*piVar12 + 0x7c))(piVar12,param_1,7);
          }
        }
      }
    }
  }
  return;
}



// ===== 8014e374 FUN_8014e374 =====

void FUN_8014e374(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x124) == 2) {
    iVar1 = FUN_800da8b8(param_1,param_2,*(uint *)(param_1 + 0x120));
    if (iVar1 == 0) {
      FUN_800dab98(param_1,param_2,param_3,0,1);
    }
    else {
      FUN_800dab98(param_1,param_2,param_3,1,1);
      *(undefined4 *)(param_1 + 0x124) = 6;
    }
  }
  return;
}



// ===== 8014e420 FUN_8014e420 =====

void FUN_8014e420(int param_1)

{
  bool bVar1;
  int iVar2;
  double dVar3;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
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
  float afStack_28 [3];
  float afStack_1c [6];
  
  iVar2 = *(int *)(param_1 + 0x78);
  local_2c = FLOAT_80574760;
  local_30 = FLOAT_80574760;
  local_34 = FLOAT_80574760;
  local_38 = FLOAT_80574760;
  local_3c = FLOAT_80574760;
  local_40 = FLOAT_80574760;
  local_4c = *(float *)(iVar2 + 0xc);
  local_48 = *(float *)(iVar2 + 0x1c);
  local_44 = *(float *)(iVar2 + 0x2c);
  iVar2 = FUN_80031cf8(iVar2,0);
  if (iVar2 != 0) {
    iVar2 = *(int *)(iVar2 + 0x50);
    local_30 = *(float *)(iVar2 + 0x1c);
    local_70 = *(float *)(iVar2 + 0xc);
    local_68 = *(float *)(iVar2 + 0x2c);
    local_6c = local_30 - (local_30 - local_48);
    local_50 = FLOAT_80574760;
    local_64 = local_70;
    local_60 = local_6c;
    local_5c = local_68;
    local_34 = local_70;
    local_2c = local_68;
    FUN_802343a4(&local_70,&local_4c,&local_70);
    bVar1 = false;
    local_4c = local_70;
    local_44 = local_68;
    local_48 = FLOAT_80574760;
    if ((FLOAT_80574760 == local_70) && (FLOAT_80574760 == local_68)) {
      bVar1 = true;
    }
    if (!bVar1) {
      bVar1 = false;
      if ((FLOAT_80574760 == local_70) && (FLOAT_80574760 == local_68)) {
        bVar1 = true;
      }
      if (!bVar1) {
        FUN_802343e4(&local_4c,&local_4c);
      }
    }
    local_40 = local_4c;
    local_3c = local_48;
    local_38 = local_44;
  }
  dVar3 = (double)FLOAT_80574760;
  if (*(int *)(param_1 + 0x11c) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(*(int *)(param_1 + 0x11c) + 0x78);
  }
  if (iVar2 != 0) {
    FUN_80031998();
    dVar3 = FUN_802344e8(afStack_1c,afStack_28);
    *(float *)(param_1 + 0x264) = (float)((double)FLOAT_80574778 * dVar3);
  }
  FUN_80148000((double)FLOAT_80574760,dVar3,(float *)(param_1 + 0x210),&local_34,&local_40,
               (float *)(param_1 + 0x220));
  *(undefined4 *)(param_1 + 0x240) = 1;
  return;
}



// ===== 8014e614 FUN_8014e614 =====

void FUN_8014e614(int param_1)

{
  int iVar1;
  float *pfVar2;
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
  
  iVar1 = FUN_80031cf8(*(int *)(param_1 + 0x78),1);
  if (iVar1 != 0) {
    local_c = FLOAT_80574760;
    local_10 = FLOAT_80574760;
    local_14 = FLOAT_80574760;
    local_20 = FLOAT_80574760;
    local_1c = FLOAT_80574760;
    local_18 = FLOAT_80574760;
    FUN_80042474(&local_14,*(float **)(iVar1 + 0x50),&local_20);
    if (*(int *)(iVar1 + 0x40) == 0) {
      pfVar2 = *(float **)(iVar1 + 0x54);
    }
    else {
      pfVar2 = (float *)(*(int *)(*(int *)(iVar1 + 0x40) + 0x20) + 0x40);
    }
    local_2c = local_14;
    local_28 = local_10;
    local_24 = local_c;
    FUN_80234380(&local_2c,pfVar2,&local_2c);
    local_38 = local_14;
    local_34 = local_10;
    local_30 = local_c;
    FUN_80234380(&local_38,pfVar2 + 3,&local_38);
    FUN_800ca4dc((double)FLOAT_80574760,(float *)(param_1 + 0x198),&local_14,&local_2c,&local_38);
    *(undefined4 *)(param_1 + 0x1b0) = 1;
  }
  return;
}



// ===== 8014e714 FUN_8014e714 =====

void FUN_8014e714(int param_1,undefined4 param_2,int param_3)

{
  int local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_58 = FLOAT_80574760;
  local_5c = FLOAT_80574760;
  local_60 = FLOAT_80574760;
  local_20 = FLOAT_80574760;
  local_24 = FLOAT_80574760;
  local_28 = FLOAT_80574760;
  local_68 = 0;
  local_54 = DAT_804890c8;
  local_50 = DAT_804890cc;
  local_4c = DAT_804890d0;
  local_34 = DAT_804890c8;
  local_30 = DAT_804890cc;
  local_2c = DAT_804890d0;
  local_4 = 0;
  local_c = 0;
  local_8 = 0;
  local_64 = FLOAT_8057477c;
  local_10 = FLOAT_80574760;
  local_14 = FLOAT_80574760;
  local_18 = FLOAT_80574760;
  local_1c = FLOAT_80574760;
  local_3c = FLOAT_80574760;
  local_40 = FLOAT_80574760;
  local_44 = FLOAT_80574760;
  local_48 = FLOAT_80574760;
  FUN_800ca994((double)*(float *)(param_3 + 0x20),(float *)(param_1 + 0x198),&local_68,
               (float *)(param_3 + 8),(float *)(param_3 + 0x14));
  return;
}



// ===== 8014e7e0 FUN_8014e7e0 =====

/* WARNING: Removing unreachable block (ram,0x8014ea14) */
/* WARNING: Removing unreachable block (ram,0x8014e8e4) */
/* WARNING: Removing unreachable block (ram,0x8014e8e0) */
/* WARNING: Removing unreachable block (ram,0x8014e8dc) */
/* WARNING: Removing unreachable block (ram,0x8014e8d8) */
/* WARNING: Removing unreachable block (ram,0x8014e8d4) */
/* WARNING: Removing unreachable block (ram,0x8014e8d0) */
/* WARNING: Removing unreachable block (ram,0x8014e8cc) */
/* WARNING: Removing unreachable block (ram,0x8014e8c8) */
/* WARNING: Removing unreachable block (ram,0x8014e7f0) */

undefined4 * FUN_8014e7e0(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  bool bVar6;
  undefined4 *puVar5;
  double dVar7;
  double dVar8;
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
  float fStack_30;
  float local_2c;
  
  if (param_1[0x4b] == 0) {
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        puVar1 = (undefined4 *)FUN_80040cd8(*piVar2,0x54,piVar2[3],piVar2 + 6);
      }
      else {
        puVar1 = (undefined4 *)FUN_80094e80((int)(piVar2 + 9),0x20,0x54);
      }
    }
    else {
      puVar1 = (undefined4 *)FUN_80040db8(*piVar2,0x54,piVar2[3],piVar2 + 6);
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_800f41bc(puVar1);
    }
    iVar3 = FUN_80031cf8(param_1[0x1e],2);
    if (iVar3 == 0) {
      dVar7 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      puVar5 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
      bVar6 = FUN_800f4210(dVar7,(double)FLOAT_80574784,(double)FLOAT_80574780,(int)puVar1,param_1,4
                           ,puVar5,0);
      if (!bVar6) {
        return (undefined4 *)0x0;
      }
    }
    else {
      if (*(int *)(iVar3 + 0x40) == 0) {
        pfVar4 = *(float **)(iVar3 + 0x54);
      }
      else {
        pfVar4 = (float *)(*(int *)(*(int *)(iVar3 + 0x40) + 0x20) + 0x40);
      }
      local_34 = *pfVar4;
      fStack_30 = pfVar4[1];
      local_2c = pfVar4[2];
      local_4c = pfVar4[3];
      local_48 = pfVar4[4];
      local_44 = pfVar4[5];
      local_40 = local_4c;
      local_3c = local_48;
      local_38 = local_44;
      FUN_802343a4(&local_4c,&local_34,&local_4c);
      dVar7 = FUN_80234440(&local_4c);
      local_58 = FLOAT_80574760;
      dVar8 = (double)(float)((double)FLOAT_80574778 * dVar7);
      local_54 = FLOAT_80574760;
      local_50 = FLOAT_80574760;
      FUN_80042474(&local_58,*(float **)(iVar3 + 0x50),&local_58);
      pfVar4 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      local_58 = *pfVar4;
      local_54 = pfVar4[1];
      local_50 = pfVar4[2];
      dVar7 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      bVar6 = FUN_800f4210(dVar7,dVar8,(double)FLOAT_80574780,(int)puVar1,param_1,4,&local_58,0);
      if (!bVar6) {
        return (undefined4 *)0x0;
      }
    }
    param_1[0x83] = (int)puVar1;
  }
  else {
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}



// ===== 8014ea80 FUN_8014ea80 =====

undefined4 FUN_8014ea80(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x124) == 2) {
    *(undefined4 *)(param_1 + 0x124) = 5;
    if (*(uint *)(param_1 + 0x250) != 0xffffffff) {
      FUN_8010a74c(-0x7fb46260,*(uint *)(param_1 + 0x250));
    }
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



// ===== 8014eb30 FUN_8014eb30 =====

undefined * FUN_8014eb30(void)

{
  return &DAT_80365c94;
}



// ===== 8014eb3c FUN_8014eb3c =====

undefined * FUN_8014eb3c(void)

{
  return &DAT_80365d1c;
}



// ===== 8014eb48 FUN_8014eb48 =====

undefined * FUN_8014eb48(void)

{
  return &DAT_80365dec;
}



// ===== 8014eb54 FUN_8014eb54 =====

undefined * FUN_8014eb54(void)

{
  return &DAT_80365e74;
}



// ===== 8014eb60 FUN_8014eb60 =====

undefined * FUN_8014eb60(void)

{
  return &DAT_80365f8c;
}



// ===== 8014eb6c FUN_8014eb6c =====

undefined * FUN_8014eb6c(void)

{
  return &DAT_8036605c;
}



// ===== 8014eb78 FUN_8014eb78 =====

undefined4 * FUN_8014eb78(undefined4 *param_1)

{
  float fVar1;
  
  FUN_800d9ce0(param_1);
  fVar1 = FLOAT_805747a0;
  param_1[0x49] = 0;
  *param_1 = &DAT_803660c0;
  param_1[0x48] = 0;
  param_1[0x4a] = fVar1;
  param_1[0x4b] = 0;
  return param_1;
}



// ===== 8014ebcc FUN_8014ebcc =====

int FUN_8014ebcc(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_800d9dd8(param_1,0), 0 < param_2)) && (param_1 != 0)) {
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
  return param_1;
}



// ===== 8014ec98 FUN_8014ec98 =====

undefined4 FUN_8014ec98(int param_1)

{
  if (*(int *)(param_1 + 0x124) != 0) {
    FUN_80096270(*(int *)(param_1 + 0x124));
  }
  return 1;
}



// ===== 8014ecc8 FUN_8014ecc8 =====

void FUN_8014ecc8(int param_1)

{
  if (*(int **)(param_1 + 300) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 300));
    *(undefined4 *)(param_1 + 300) = 0;
  }
  FUN_800da1b4(param_1);
  return;
}



// ===== 8014ed14 FUN_8014ed14 =====

void FUN_8014ed14(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x28))();
  local_18 = *puVar1;
  local_14 = puVar1[1];
  local_10 = puVar1[2];
  piVar2 = FUN_800d7768(0xe0,&local_18,&DAT_804b15c0,(float *)&DAT_804890c8);
  param_1[0x4b] = (int)piVar2;
  return;
}



// ===== 8014ed8c FUN_8014ed8c =====

void FUN_8014ed8c(int *param_1)

{
  if ((int *)param_1[0x4b] != (int *)0x0) {
    FUN_80157e6c((int *)param_1[0x4b]);
    param_1[0x4b] = 0;
  }
  if (param_1[0x49] != 0) {
    *(undefined4 *)(param_1[0x49] + 0x10c) = 0;
  }
  FUN_800d9e8c(param_1);
  return;
}



// ===== 8014edec FUN_8014edec =====

void FUN_8014edec(int *param_1)

{
  int iVar1;
  
  if ((DAT_8057118c & 0x20000) == 0) {
    if (param_1[0x4b] != 0) {
      *(undefined4 *)(param_1[0x4b] + 0x34) = 1;
    }
  }
  else if (param_1[0x4b] != 0) {
    *(undefined4 *)(param_1[0x4b] + 0x34) = 0;
  }
  iVar1 = (**(code **)(*param_1 + 0x94))(param_1);
  if (iVar1 == 0) {
    FUN_800d9ffc(param_1);
    if ((param_1[0x48] < 0) && ((float)param_1[0x43] <= FLOAT_805747a0)) {
      FUN_800da354((int)param_1);
      if ((int *)param_1[0x4b] == (int *)0x0) {
        return;
      }
      FUN_80157e6c((int *)param_1[0x4b]);
      param_1[0x4b] = 0;
      return;
    }
    if (FLOAT_805747a0 < (float)param_1[0x4a]) {
      param_1[0x4a] = (int)((float)param_1[0x4a] - FLOAT_805747a4);
    }
    else {
      param_1[0x48] = param_1[0x48] & 0xbfffffff;
    }
  }
  return;
}



// ===== 8014eee4 FUN_8014eee4 =====

void FUN_8014eee4(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  double dVar4;
  
  if ((((((DAT_8057118c & 0x20000) != 0) && (param_2 != 0)) && (*(int *)(param_1 + 0x124) != 0)) &&
      ((uVar3 = *(uint *)(param_1 + 0x120), -1 < (int)(uVar3 << 1 | uVar3 >> 0x1f) &&
       (-1 < (int)uVar3)))) &&
     (((*(uint *)(param_2 + 0x30) & 0x100) == 0 &&
      (iVar1 = FUN_800dad50(param_1,param_2), iVar1 == 0)))) {
    FUN_80096380(*(int *)(param_1 + 0x124),param_2,param_3);
    uVar3 = *(uint *)(param_1 + 0x120);
    *(float *)(param_1 + 0x128) = FLOAT_805747a0;
    *(uint *)(param_1 + 0x120) = uVar3 | 0x40000000;
    if (*(int *)(*(int *)(param_1 + 0x124) + 0xd0) == 3) {
      dVar4 = (double)FLOAT_805747a4;
      *(uint *)(param_1 + 0x120) = uVar3 | 0xc0000000;
      FUN_800da490(dVar4,param_1);
      FUN_800da4b8((double)FLOAT_805747a4,param_1);
      piVar2 = *(int **)(param_2 + 0x2c);
      if ((piVar2 != (int *)0x0) &&
         ((piVar2[0x2e] == 0 ||
          ((piVar2[0x2e] == 2 && (iVar1 = (**(code **)(*piVar2 + 0x140))(), iVar1 != 0)))))) {
        uVar3 = FUN_800966c8(*(int *)(param_1 + 0x124));
        if ((int)uVar3 < 1) {
          uVar3 = 0;
        }
        uVar3 = FUN_800817f4(uVar3 & 0xff);
        FUN_800818cc(uVar3 & 0xffff,1);
      }
    }
  }
  return;
}



// ===== 8014f038 FUN_8014f038 =====

undefined4 * FUN_8014f038(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  
  FUN_801efc58(param_1);
  *param_1 = &DAT_80366168;
  param_1[0x56] = &DAT_8036547c;
  FUN_80255624((int)(param_1 + 0x7f),&LAB_80148c14,FUN_80147948,0x3c,0x14);
  param_1[0x1d3] = &DAT_80365488;
  FUN_800cdb68(param_1 + 0x1dd);
  fVar2 = FLOAT_805747ac;
  fVar1 = FLOAT_805747a8;
  param_1[0x50] = 0xfefff;
  param_1[0x21a] = 0x1078;
  param_1[0x21b] = 0x19;
  param_1[0x21c] = 0x1077;
  param_1[0x21d] = 0xffffffff;
  param_1[0x21e] = fVar1;
  param_1[0x53] = 0;
  param_1[0x1d] = param_1[0x1d] & 0xfbffffff;
  param_1[0x55] = fVar2;
  return param_1;
}



// ===== 8014f104 FUN_8014f104 =====

int FUN_8014f104(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    FUN_800cdbc0(param_1 + 0x774,-1);
    if (param_1 != -0x158) {
      FUN_8025571c(param_1 + 0x1fc,FUN_80147948,0x3c,0x14);
    }
    FUN_801efcc0(param_1,0);
    if ((0 < param_2) && (param_1 != 0)) {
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
  }
  return param_1;
}



// ===== 8014f1e8 FUN_8014f1e8 =====

undefined4 FUN_8014f1e8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_800da124((int)param_1,param_2,param_3);
  param_1[0x48] = 0;
  param_1[0x1d] = param_1[0x1d] & 0xfbffffff;
  FUN_80147160((int)(param_1 + 0x56));
  (**(code **)(*param_1 + 0xe0))(param_1);
  return uVar1;
}



// ===== 8014f254 FUN_8014f254 =====

undefined4 FUN_8014f254(int param_1)

{
  undefined4 uVar1;
  
  FUN_80147160(param_1 + 0x158);
  if (*(int *)(param_1 + 0x134) == 1) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_801efda8(param_1);
  }
  return uVar1;
}



// ===== 8014f2cc FUN_8014f2cc =====

void FUN_8014f2cc(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(uint *)(param_1 + 0x74);
  if ((int)uVar1 < 0) {
    iVar2 = *(int *)(param_1 + 0x78);
    if (iVar2 != 0) {
      if ((int)(uVar1 << 3 | uVar1 >> 0x1d) < 0) {
        FUN_800d9f0c(param_1,param_2);
      }
      else {
        FUN_80040728((double)*(float *)(param_1 + 0x154),iVar2);
        FUN_800318a8(iVar2,param_2);
      }
    }
  }
  return;
}



// ===== 8014f368 FUN_8014f368 =====

undefined4 FUN_8014f368(int *param_1)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  float *pfVar4;
  float local_28;
  float local_24;
  float local_20;
  
  if (param_1[0x52] == 0) {
    param_1[0x55] = (int)FLOAT_805747ac;
    iVar2 = FUN_8013ecb4(-0x7fb951c0,param_1[0x3e]);
    if (iVar2 != 0) {
      uVar3 = FUN_8013ece4(-0x7fb951c0,param_1[0x3e]);
      FUN_80040040(param_1[0x1e],iVar2,uVar3);
      iVar2 = FUN_8013ecb4(-0x7fb951c0,param_1[0x3e]);
      param_1[0x54] = *(int *)(iVar2 + 0x14);
      param_1[0x1d] = param_1[0x1d] | 0x4000000;
    }
    if ((param_1[0x21d] == -1) && (param_1[0x21c] != -1)) {
      pfVar4 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      local_28 = *pfVar4;
      local_24 = pfVar4[1];
      local_20 = pfVar4[2];
      iVar2 = FUN_8010a85c(-0x7fb46260,param_1[0x21c],&local_28);
      param_1[0x21d] = iVar2;
    }
    param_1[0x52] = 1;
  }
  else if (param_1[0x52] == 1) {
    if (param_1[0x1e] == 0) {
      param_1[0x48] = 7;
      return 0;
    }
    if ((float)param_1[0x54] <= (float)param_1[0x55]) {
      return 0;
    }
    fVar1 = (float)param_1[0x55] + FLOAT_805747b0;
    param_1[0x55] = (int)fVar1;
    if ((float)param_1[0x54] < fVar1) {
      param_1[0x55] = (int)FLOAT_805747ac;
    }
  }
  return 1;
}



// ===== 8014f4d4 FUN_8014f4d4 =====

uint FUN_8014f4d4(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_801471c8(param_1 + 0x158);
  return (-uVar1 | uVar1) >> 0x1f;
}



// ===== 8014f504 FUN_8014f504 =====

/* WARNING: Removing unreachable block (ram,0x8014f630) */
/* WARNING: Removing unreachable block (ram,0x8014f514) */

undefined4 FUN_8014f504(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  double dVar7;
  double dVar8;
  
  if (param_2 == 9) {
    if (*(int *)(param_1 + 0x87c) == 0) {
      *(undefined4 *)(param_1 + 0x14c) = 0;
    }
    fVar2 = FLOAT_805747ac;
    uVar6 = *(undefined4 *)(param_1 + 4);
    iVar4 = *(int *)(param_1 + 0x87c) + 1;
    uVar5 = *(undefined4 *)(param_1 + 0xc);
    dVar7 = (double)FLOAT_805747ac;
    fVar1 = FLOAT_80570838 * (float)((double)CONCAT44(0x43300000,iVar4) - DOUBLE_805747b8) +
            *(float *)(param_1 + 0x884) + *(float *)(param_1 + 0x88c);
    dVar8 = (double)fVar1;
    *(int *)(param_1 + 0x87c) = iVar4;
    *(float *)(param_1 + 0x88c) = fVar1;
    if (dVar8 < dVar7) {
      fVar1 = FLOAT_805747b4 * *(float *)(param_1 + 0x888);
      *(undefined4 *)(param_1 + 0x87c) = 0;
      iVar4 = *(int *)(param_1 + 0x890) + -1;
      *(float *)(param_1 + 0x88c) = fVar2;
      *(int *)(param_1 + 0x890) = iVar4;
      *(float *)(param_1 + 0x884) = fVar1;
      dVar8 = dVar7;
      if (iVar4 < 1) {
        piVar3 = *(int **)(param_1 + 0x118);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x7c))(piVar3,param_1,0x16);
        }
        *(undefined4 *)(param_1 + 0x120) = 0;
        dVar8 = dVar7;
      }
    }
    fVar1 = FLOAT_8057083c;
    *(undefined4 *)(param_1 + 4) = uVar6;
    *(float *)(param_1 + 0x884) = *(float *)(param_1 + 0x884) * fVar1;
    *(float *)(param_1 + 8) = (float)((double)*(float *)(param_1 + 0x880) + dVar8);
    *(undefined4 *)(param_1 + 0xc) = uVar5;
  }
  return 1;
}



// ===== 8014f650 FUN_8014f650 =====

void FUN_8014f650(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x134) == 1) {
    piVar1 = *(int **)(param_1 + 0x118);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))(piVar1,param_1,0x14);
    }
    FUN_800da1b4(param_1);
    *(undefined4 *)(param_1 + 0x120) = 8;
  }
  return;
}



// ===== 8014f6cc FUN_8014f6cc =====

void FUN_8014f6cc(int param_1,int param_2)

{
  if ((param_2 == 0) && (*(int *)(param_1 + 0x874) != -1)) {
    FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0x874));
    *(undefined4 *)(param_1 + 0x874) = 0xffffffff;
  }
  return;
}



// ===== 8014f720 FUN_8014f720 =====

void FUN_8014f720(int *param_1)

{
  int *piVar1;
  float *pfVar2;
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
  undefined4 local_10;
  int iStack_c;
  
  param_1[0x1d] = param_1[0x1d] & 0xfbffffff;
  FUN_80147414(param_1[0x1e],param_1 + 0x56,(int)(param_1 + 0x1d3));
  if (param_1 + 0x20 != (int *)0x0) {
    if (param_1[0x4d] == 0) {
      if (param_1[0x29] != 0) {
        FUN_800cb5a8((int)(param_1 + 0x20));
      }
    }
    else if (param_1[0x4d] == 1) {
      param_1[0x26] = 0;
    }
  }
  local_48 = FLOAT_805747ac;
  local_4c = FLOAT_805747ac;
  local_50 = FLOAT_805747ac;
  FUN_80031998();
  local_50 = FLOAT_805747b4 * (local_1c - local_28) + local_28;
  local_4c = FLOAT_805747b4 * (local_18 - local_24) + local_24;
  local_48 = FLOAT_805747b4 * (local_14 - local_20) + local_20;
  if (param_1[0x4c] == 0) {
    param_1[0x4c] = 300;
  }
  iStack_c = param_1[0x4c];
  local_10 = 0x43300000;
  FUN_800cdc78((double)(float)param_1[0x1dc],(double)FLOAT_805747c0,(double)FLOAT_805747c0,
               (double)(float)((double)CONCAT44(0x43300000,iStack_c) - DOUBLE_805747b8),
               (int)(param_1 + 0x1dd),&local_50,0x10008f,0,(int *)0x0);
  piVar1 = (int *)param_1[0x46];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(piVar1,param_1,0x13);
  }
  if (param_1[0x21d] != -1) {
    FUN_801206f4(-0x7fb46180,param_1[0x21d]);
    param_1[0x21d] = -1;
  }
  if (param_1[0x21a] != -1) {
    pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_5c = *pfVar2;
    local_58 = pfVar2[1];
    local_54 = pfVar2[2];
    FUN_8010a754(-0x7fb46260,param_1[0x21a],&local_5c);
  }
  if (param_1[0x21b] != -1) {
    FUN_80031998();
    local_68 = FLOAT_805747b4 * (local_34 - local_40) + local_40;
    local_64 = FLOAT_805747b4 * (local_30 - local_3c) + local_3c;
    local_60 = FLOAT_805747b4 * (local_2c - local_38) + local_38;
    iVar3 = FUN_800d782c(param_1[0x21b],&local_68,(float *)&DAT_804890c8,&DAT_804b15c0);
    if (iVar3 != 0) {
      iVar4 = FUN_8010b43c(&DAT_804b9da0,-1);
      *(int *)(iVar3 + 0x20) = iVar4;
      *(undefined4 *)(iVar3 + 0x24) = 0;
    }
  }
  param_1[0x53] = 1;
  return;
}



// ===== 8014f994 FUN_8014f994 =====

void FUN_8014f994(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_800da1b4(param_1);
  }
  FUN_800da160(param_1);
  if ((param_1 != -0x80) && (*(int *)(param_1 + 0xa4) != 0)) {
    *(undefined4 *)(param_1 + 0x98) = 1;
  }
  FUN_800da490((double)FLOAT_805747c4,param_1);
  *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) & 0xf3ffffff;
  FUN_80147160(param_1 + 0x158);
  iVar5 = *(int *)(param_1 + 0x118);
  if ((iVar5 != 0) && (*(int *)(iVar5 + 0xf8) == 0x22)) {
    iVar5 = FUN_80031cf8(*(int *)(iVar5 + 0x78),0);
    iVar5 = *(int *)(iVar5 + 0x50);
    uVar1 = *(undefined4 *)(iVar5 + 0x2c);
    uVar2 = *(undefined4 *)(iVar5 + 0x1c);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar5 + 0xc);
    *(undefined4 *)(param_1 + 8) = uVar2;
    *(undefined4 *)(param_1 + 0xc) = uVar1;
  }
  fVar4 = FLOAT_80570844;
  fVar3 = FLOAT_80570840;
  *(undefined4 *)(param_1 + 0x120) = 9;
  *(undefined4 *)(param_1 + 0x87c) = 0;
  *(undefined4 *)(param_1 + 0x880) = *(undefined4 *)(param_1 + 8);
  *(float *)(param_1 + 0x888) = fVar3;
  *(float *)(param_1 + 0x884) = fVar3;
  *(float *)(param_1 + 0x88c) = fVar4;
  *(undefined4 *)(param_1 + 0x890) = 2;
  return;
}



// ===== 8014fae8 FUN_8014fae8 =====

void FUN_8014fae8(int *param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_801f0368((int)param_1);
  }
  else {
    (**(code **)(*param_1 + 0xd8))();
    param_1[0x48] = 5;
  }
  return;
}



// ===== 8014fb80 FUN_8014fb80 =====

undefined4 * FUN_8014fb80(undefined4 *param_1)

{
  FUN_800af074();
  *param_1 = &DAT_80366250;
  param_1[0x5a5] = 0x25;
  param_1[0x5a6] = 1;
  param_1[0x5a4] = &DAT_8036648c;
  param_1[0x5a8] = 0x26;
  param_1[0x5a9] = 2;
  param_1[0x5a7] = &DAT_80366448;
  return param_1;
}



// ===== 8014fbf4 FUN_8014fbf4 =====

int FUN_8014fbf4(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8014fc34 FUN_8014fc34 =====

int FUN_8014fc34(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8014fc74 FUN_8014fc74 =====

void FUN_8014fc74(int param_1)

{
  FUN_800b2b40(param_1,(int *)(param_1 + 0x1690));
  FUN_800b2b40(param_1,(int *)(param_1 + 0x169c));
  FUN_800b31a0(param_1,0x13);
  return;
}



// ===== 8014fcbc FUN_8014fcbc =====

ushort FUN_8014fcbc(int *param_1)

{
  char *pcVar1;
  ushort uVar2;
  int iVar3;
  
  iVar3 = param_1[0x1c];
  pcVar1 = (char *)(**(code **)(*param_1 + 500))();
  iVar3 = FUN_80031be0(iVar3,pcVar1);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(ushort *)(iVar3 + 0x34) >> 4 & 1;
  }
  return uVar2;
}



// ===== 8014fd24 FUN_8014fd24 =====

undefined4 FUN_8014fd24(int *param_1,int param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  
  if (param_3 == 0) {
    param_3 = param_1[0x1c];
  }
  pcVar1 = (char *)(**(code **)(*param_1 + 500))();
  iVar2 = FUN_80031be0(param_3,pcVar1);
  if (iVar2 != 0) {
    if ((param_2 == 0) && ((*(ushort *)(iVar2 + 0x34) & 0x10) != 0)) {
      FUN_8007b16c(iVar2,0);
      return 1;
    }
    if ((param_2 != 0) && ((*(ushort *)(iVar2 + 0x34) & 0x10) == 0)) {
      FUN_8007b16c(iVar2,1);
      return 1;
    }
  }
  return 0;
}



// ===== 8014fdd4 FUN_8014fdd4 =====

void FUN_8014fdd4(double param_1,undefined8 param_2,double param_3,double param_4,undefined8 param_5
                 ,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9,int param_10
                 ,int *param_11,undefined4 *param_12,undefined4 param_13,undefined4 param_14,
                 undefined4 param_15,undefined4 param_16)

{
  ushort uVar3;
  int *piVar1;
  int iVar2;
  uint uVar4;
  
  uVar4 = *(uint *)(param_10 + 0x30);
  if ((uVar4 & 0x100000) != 0) {
    uVar3 = FUN_8014fcbc(param_9);
    if (uVar3 != 0) {
      if ((uVar4 & 0x8000) == 0) {
        param_1 = (double)FLOAT_805747d8;
        param_12 = &DAT_804890c8;
        piVar1 = FUN_800d783c(0x19,param_11,&DAT_804b15c0,(float *)&DAT_804890c8);
        iVar2 = FUN_8010b43c(&DAT_804b9da0,-1);
        piVar1[8] = iVar2;
        piVar1[9] = 0;
      }
      FUN_8014fd24(param_9,0,0);
      if (param_9[0x59a] != 0) {
        FUN_8014fd24(param_9,0,param_9[0x59a]);
      }
    }
  }
  FUN_800b4010(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 8014feb4 FUN_8014feb4 =====

void FUN_8014feb4(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  if (*(int **)(param_2 + 0x15f4) == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(**(int **)(param_2 + 0x15f4) + 0xc))();
  }
  FUN_800b32d0(param_2,piVar1);
  FUN_800b5248((double)FLOAT_805747d8,param_2,1,0,0,0,0);
  FUN_800b5248((double)FLOAT_805747d8,param_2,2,0,0,0,0);
  FUN_800b5248((double)FLOAT_805747d8,param_2,4,0,0,0,0);
  return;
}



// ===== 8014ff6c FUN_8014ff6c =====

void FUN_8014ff6c(undefined4 param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  
  bVar1 = false;
  if ((*(int *)(param_2 + 0x1468) == 4) && (bVar2 = FUN_800b2fe8(param_2), bVar2 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  return;
}



// ===== 8014ffdc FUN_8014ffdc =====

void FUN_8014ffdc(undefined4 param_1,int param_2)

{
  int *piVar1;
  
  if (*(int **)(param_2 + 0x15f4) == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(**(int **)(param_2 + 0x15f4) + 0xc))();
  }
  FUN_800b32d0(param_2,piVar1);
  FUN_800b5248((double)FLOAT_805747d8,param_2,1,0,0,0,0);
  FUN_800b5248((double)FLOAT_805747d8,param_2,2,0,0,0,0);
  FUN_800b5248((double)FLOAT_805747d8,param_2,3,0,0,0,0);
  FUN_800b5248((double)FLOAT_805747d8,param_2,4,0,0,0,0);
  return;
}



// ===== 801500b4 FUN_801500b4 =====

void FUN_801500b4(undefined4 param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  
  bVar1 = false;
  if ((*(int *)(param_2 + 0x1468) == 4) && (bVar2 = FUN_800b2fe8(param_2), bVar2 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  return;
}



// ===== 80150144 FUN_80150144 =====

undefined4 * FUN_80150144(undefined4 *param_1)

{
  FUN_800af074();
  *param_1 = &DAT_80366508;
  return param_1;
}



// ===== 80150198 FUN_80150198 =====

undefined4 * FUN_80150198(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (FUN_800af8a0(param_1,0), 0 < param_2)) {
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



// ===== 80150244 FUN_80150244 =====

undefined4 * FUN_80150244(undefined4 *param_1)

{
  FUN_80150144(param_1);
  *param_1 = &DAT_80366700;
  return param_1;
}



// ===== 80150290 FUN_80150290 =====

undefined4 * FUN_80150290(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (FUN_800af8a0(param_1,0), 0 < param_2)) {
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



// ===== 80150340 FUN_80150340 =====

undefined4 * FUN_80150340(undefined4 *param_1)

{
  FUN_800af074();
  *param_1 = &DAT_803668f8;
  return param_1;
}



// ===== 80150388 FUN_80150388 =====

undefined4 * FUN_80150388(undefined4 *param_1)

{
  FUN_800af074();
  *param_1 = &DAT_80366af0;
  param_1[0x5a5] = 0x26;
  param_1[0x5a4] = &DAT_80366ce8;
  return param_1;
}



// ===== 801503d8 FUN_801503d8 =====

int FUN_801503d8(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80150444 FUN_80150444 =====

void FUN_80150444(undefined4 param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  
  bVar1 = false;
  if ((*(int *)(param_2 + 0x1468) == 6) && (bVar2 = FUN_800b2fe8(param_2), bVar2 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  return;
}



// ===== 801504bc FUN_801504bc =====

undefined4 * FUN_801504bc(undefined4 *param_1)

{
  float fVar1;
  
  FUN_800af074();
  fVar1 = FLOAT_805747e8;
  *param_1 = &DAT_80366d18;
  param_1[0x5a4] = 0;
  param_1[0x5a6] = 0x26;
  param_1[0x5a5] = &DAT_80366f70;
  param_1[0x5a8] = 0x27;
  param_1[0x5a7] = &DAT_80366f40;
  param_1[0x5aa] = 0x28;
  param_1[0x5a9] = &DAT_80366f10;
  param_1[0x5ae] = fVar1;
  param_1[0x5ad] = fVar1;
  param_1[0x5ac] = fVar1;
  return param_1;
}



// ===== 8015054c FUN_8015054c =====

int FUN_8015054c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8015058c FUN_8015058c =====

int FUN_8015058c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801505cc FUN_801505cc =====

int FUN_801505cc(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8015060c FUN_8015060c =====

void FUN_8015060c(int param_1)

{
  FUN_800b2b40(param_1,(int *)(param_1 + 0x1694));
  FUN_800b2b40(param_1,(int *)(param_1 + 0x169c));
  FUN_800b2b40(param_1,(int *)(param_1 + 0x16a4));
  *(undefined4 *)(param_1 + 0xecc) = 0x26;
  FUN_800b31a0(param_1,0x13);
  return;
}



// ===== 80150668 FUN_80150668 =====

void FUN_80150668(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  FUN_800b25bc((int)param_1);
  iVar1 = (**(code **)(*param_1 + 0x19c))(param_1);
  if ((iVar1 == 0x95) || (iVar1 = (**(code **)(*param_1 + 0x19c))(param_1), iVar1 == 0x96)) {
    param_1[0x5a4] = 1;
    param_1[0x3b5] = 0;
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
    FUN_801508d8((int)(param_1 + 0x5a9),puVar2);
    param_1[0x3b4] = 0x28;
    uVar3 = (**(code **)(*param_1 + 0x1b8))(param_1);
    (**(code **)(*param_1 + 0x54))((double)FLOAT_805747e8,param_1,uVar3,1,1);
    FUN_800b31dc((int)param_1,0x28);
  }
  return;
}



// ===== 80150768 FUN_80150768 =====

void FUN_80150768(undefined4 param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  
  bVar1 = false;
  if ((*(int *)(param_2 + 0x1468) == 10) && (bVar2 = FUN_800b2fe8(param_2), bVar2 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  return;
}



// ===== 801507f8 FUN_801507f8 =====

void FUN_801507f8(undefined4 param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  
  bVar1 = false;
  if ((*(int *)(param_2 + 0x1468) == 0xb) && (bVar2 = FUN_800b2fe8(param_2), bVar2 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  return;
}



// ===== 801508d8 FUN_801508d8 =====

void FUN_801508d8(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  *(undefined4 *)(param_1 + 0x14) = uVar3;
  return;
}



// ===== 80150900 FUN_80150900 =====

/* WARNING: Removing unreachable block (ram,0x80150a20) */
/* WARNING: Removing unreachable block (ram,0x80150a18) */
/* WARNING: Removing unreachable block (ram,0x80150918) */
/* WARNING: Removing unreachable block (ram,0x80150910) */

void FUN_80150900(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  int local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  iVar1 = *(int *)(param_1 + 8) + -1;
  *(int *)(param_1 + 8) = iVar1;
  if (iVar1 < 1) {
    uVar2 = FUN_80040b64();
    local_2c = FLOAT_805747e8;
    *(uint *)(param_1 + 8) = uVar2 % 0x5a + 0x3c;
    local_30 = local_2c;
    local_34 = local_2c;
    dVar3 = FUN_80040a00();
    dVar5 = (double)(FLOAT_805747f0 * (float)((double)FLOAT_805747ec + dVar3));
    dVar3 = FUN_80040a00();
    dVar4 = (double)(float)((double)FLOAT_805747f4 * dVar3);
    dVar3 = FUN_80262b10(dVar4);
    local_30 = FLOAT_805747e8;
    local_34 = (float)(dVar5 * (double)(float)dVar3);
    dVar3 = FUN_80262704(dVar4);
    local_2c = (float)(dVar5 * (double)(float)dVar3);
    FUN_80234380(&local_34,(float *)(param_1 + 0xc),&local_34);
    local_38 = (**(code **)(*param_2 + 0x19c))(param_2);
    dVar3 = FUN_80149944(&local_38);
    FUN_800b2cdc(dVar3,(int)param_2,&local_34,1,0,0,0);
  }
  return;
}



// ===== 80150a4c FUN_80150a4c =====

undefined4 * FUN_80150a4c(undefined4 *param_1)

{
  FUN_80168aac(param_1);
  *param_1 = &DAT_80366fa0;
  return param_1;
}



// ===== 80150a88 FUN_80150a88 =====

void FUN_80150a88(int param_1)

{
  FUN_800b2b40(param_1,(int *)(param_1 + 0x1690));
  FUN_800b31a0(param_1,0x24);
  return;
}



// ===== 80150acc FUN_80150acc =====

undefined4 * FUN_80150acc(undefined4 *param_1)

{
  FUN_800af074();
  *param_1 = &DAT_803671a0;
  param_1[0x5a5] = 0x28;
  param_1[0x5a4] = &DAT_80367398;
  return param_1;
}



// ===== 80150b1c FUN_80150b1c =====

int FUN_80150b1c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80150b5c FUN_80150b5c =====

void FUN_80150b5c(int param_1)

{
  FUN_800b2b40(param_1,(int *)(param_1 + 0x1690));
  FUN_800b31a0(param_1,0x13);
  return;
}



// ===== 80150bb8 FUN_80150bb8 =====

void FUN_80150bb8(undefined4 param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  
  bVar1 = false;
  if ((*(int *)(param_2 + 0x1468) == 9) && (bVar2 = FUN_800b2fe8(param_2), bVar2 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  return;
}



// ===== 80150c38 FUN_80150c38 =====

undefined4 * FUN_80150c38(undefined4 *param_1)

{
  FUN_800af074();
  *param_1 = &DAT_803673d0;
  return param_1;
}



// ===== 80150c84 FUN_80150c84 =====

undefined4 * FUN_80150c84(undefined4 *param_1)

{
  FUN_800af074();
  *param_1 = &DAT_803675c8;
  param_1[0x5a5] = 0x28;
  param_1[0x5a4] = &DAT_803677c0;
  return param_1;
}



// ===== 80150cd4 FUN_80150cd4 =====

int FUN_80150cd4(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80150d14 FUN_80150d14 =====

void FUN_80150d14(int param_1)

{
  FUN_800b2b40(param_1,(int *)(param_1 + 0x1690));
  *(undefined4 *)(param_1 + 0xecc) = 0x28;
  return;
}



// ===== 80150d6c FUN_80150d6c =====

void FUN_80150d6c(undefined4 param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  
  bVar1 = false;
  if ((*(int *)(param_2 + 0x1468) == 0xb) && (bVar2 = FUN_800b2fe8(param_2), bVar2 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  return;
}



// ===== 80150de4 FUN_80150de4 =====

undefined4 * FUN_80150de4(undefined4 *param_1)

{
  FUN_800af074();
  *param_1 = &DAT_803677f0;
  return param_1;
}



// ===== 80150e2c FUN_80150e2c =====

undefined4 * FUN_80150e2c(undefined4 *param_1)

{
  FUN_800af074();
  *param_1 = &DAT_803679e8;
  return param_1;
}



// ===== 80150e74 FUN_80150e74 =====

undefined4 * FUN_80150e74(undefined4 *param_1)

{
  FUN_800af074();
  *param_1 = &DAT_80367be0;
  return param_1;
}



// ===== 80150ec4 FUN_80150ec4 =====

undefined4 * FUN_80150ec4(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (FUN_800af8a0(param_1,0), 0 < param_2)) {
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



// ===== 80150f70 FUN_80150f70 =====

undefined4 * FUN_80150f70(undefined4 *param_1)

{
  FUN_80150e74(param_1);
  *param_1 = &DAT_80367dd8;
  return param_1;
}



// ===== 80150fc0 FUN_80150fc0 =====

undefined4 * FUN_80150fc0(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (FUN_800af8a0(param_1,0), 0 < param_2)) {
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



// ===== 80151070 FUN_80151070 =====

undefined4 * FUN_80151070(undefined4 *param_1)

{
  FUN_80150e74(param_1);
  *param_1 = &DAT_80367fd0;
  return param_1;
}



// ===== 801510c0 FUN_801510c0 =====

undefined4 * FUN_801510c0(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (FUN_800af8a0(param_1,0), 0 < param_2)) {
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



// ===== 80151170 FUN_80151170 =====

undefined4 * FUN_80151170(undefined4 *param_1)

{
  FUN_800af074();
  *param_1 = &DAT_803681c8;
  return param_1;
}



// ===== 801511b8 FUN_801511b8 =====

undefined4 * FUN_801511b8(undefined4 *param_1)

{
  FUN_800af074();
  *param_1 = &DAT_803683c0;
  param_1[0x5a5] = 0x26;
  param_1[0x5a4] = &DAT_803685b8;
  param_1[0x5a6] = 0;
  return param_1;
}



// ===== 80151210 FUN_80151210 =====

int FUN_80151210(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80151250 FUN_80151250 =====

void FUN_80151250(int param_1)

{
  FUN_800b2b40(param_1,(int *)(param_1 + 0x1690));
  FUN_800b31a0(param_1,0x26);
  *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) | 0x400000;
  return;
}



// ===== 801512d8 FUN_801512d8 =====

void FUN_801512d8(undefined4 param_1,int *param_2)

{
  int iVar1;
  float *pfVar2;
  double dVar3;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar1 = FUN_800b3304();
  if ((iVar1 != 0) && (iVar1 = param_2[0x5a6], param_2[0x5a6] = iVar1 + 1, 0x3c < iVar1 + 1)) {
    pfVar2 = (float *)FUN_800b3344((int)param_2);
    local_28 = *pfVar2;
    local_24 = pfVar2[1];
    local_20 = pfVar2[2];
    FUN_802343a4(&local_28,(float *)(param_2 + 0x33d),&local_28);
    local_14 = FLOAT_8057480c;
    local_18 = FLOAT_8057480c;
    local_1c = FLOAT_8057480c;
    FUN_802343e4(&local_28,&local_1c);
    dVar3 = thunk_FUN_8025f2dc((double)local_1c,(double)local_14);
    if ((float)dVar3 <= FLOAT_80574810) {
      dVar3 = thunk_FUN_8025f2dc((double)local_1c,(double)local_14);
      if (FLOAT_80574818 < (float)dVar3) {
        dVar3 = thunk_FUN_8025f2dc((double)local_1c,(double)local_14);
        dVar3 = (double)(float)dVar3;
      }
      else {
        dVar3 = thunk_FUN_8025f2dc((double)local_1c,(double)local_14);
        dVar3 = (double)(FLOAT_80574814 + (float)dVar3);
      }
    }
    else {
      dVar3 = thunk_FUN_8025f2dc((double)local_1c,(double)local_14);
      dVar3 = (double)((float)dVar3 - FLOAT_80574814);
    }
    (**(code **)(*param_2 + 0x24))(dVar3,param_2);
    param_2[0x3a2] = param_2[0x3a2] | param_2[0x3a2] ^ 0x80000000U;
  }
  return;
}



// ===== 80151428 FUN_80151428 =====

undefined4 * FUN_80151428(undefined4 *param_1)

{
  FUN_800af074();
  *param_1 = &DAT_803685e8;
  param_1[0x5a5] = 0x25;
  param_1[0x5a6] = 1;
  param_1[0x5a4] = &DAT_80368850;
  param_1[0x5a8] = 0x26;
  param_1[0x5a7] = &DAT_80368820;
  param_1[0x5ac] = 0x27;
  param_1[0x5ad] = 2;
  param_1[0x5ab] = &DAT_803687dc;
  return param_1;
}



// ===== 801514b0 FUN_801514b0 =====

int FUN_801514b0(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801514f0 FUN_801514f0 =====

int FUN_801514f0(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80151530 FUN_80151530 =====

int FUN_80151530(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80151570 FUN_80151570 =====

void FUN_80151570(int param_1)

{
  FUN_800b2b40(param_1,(int *)(param_1 + 0x1690));
  FUN_800b2b40(param_1,(int *)(param_1 + 0x169c));
  FUN_800b2b40(param_1,(int *)(param_1 + 0x16ac));
  *(undefined4 *)(param_1 + 0xecc) = 0x26;
  return;
}



// ===== 801515c0 FUN_801515c0 =====

void FUN_801515c0(int param_1,int *param_2)

{
  double dVar1;
  int local_18 [3];
  
  FUN_800b5248((double)FLOAT_80574820,(int)param_2,1,1,0,0,0);
  FUN_800aeaf0(param_2,0x3b,0xffffffff,&DAT_804890c8);
  FUN_800aeaf0(param_2,0x4b,0xffffffff,&DAT_804890c8);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  local_18[0] = (**(code **)(*param_2 + 0x19c))(param_2);
  dVar1 = FUN_8014995c(local_18);
  param_2[0x354] = (int)(float)dVar1;
  return;
}



// ===== 80151680 FUN_80151680 =====

void FUN_80151680(int param_1,int *param_2)

{
  bool bVar1;
  byte bVar3;
  int iVar2;
  double dVar4;
  
  bVar1 = false;
  if ((param_2[0x51a] == 1) && (bVar3 = FUN_800b2fe8((int)param_2), bVar3 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    dVar4 = (double)FLOAT_80574824;
    param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 1U;
    (**(code **)(*param_2 + 0x50))(dVar4,param_2);
    param_2[0x6c] = 1;
    param_2[0x27] = param_2[0x27] | 0x4000000;
  }
  if (0x1d < *(int *)(param_1 + 0xc)) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    FUN_800aef78((int)param_2,0x2008);
  }
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  iVar2 = FUN_800b3310();
  if ((iVar2 != 0) || (0x59 < *(int *)(param_1 + 8))) {
    param_2[0x3b5] = 0;
    FUN_800b31a0((int)param_2,0x27);
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}



// ===== 80151790 FUN_80151790 =====

void FUN_80151790(undefined4 param_1,int *param_2)

{
  double dVar1;
  int local_18 [5];
  
  (**(code **)(*param_2 + 0x50))((double)FLOAT_80574820,param_2);
  param_2[0x6c] = 0;
  param_2[0x3de] = param_2[0x3de] ^ param_2[0x3de] & 1U;
  param_2[0x27] = param_2[0x27] & 0xfbffffff;
  local_18[0] = (**(code **)(*param_2 + 0x19c))(param_2);
  dVar1 = FUN_80149944(local_18);
  param_2[0x354] = (int)(float)dVar1;
  return;
}



// ===== 8015182c FUN_8015182c =====

void FUN_8015182c(undefined4 param_1,int param_2)

{
  double dVar1;
  
  dVar1 = (double)FLOAT_80574820;
  *(undefined4 *)(param_2 + 0xcec) = 2;
  FUN_800b5248(dVar1,param_2,2,0,0,0,0);
  FUN_800b5248((double)FLOAT_80574820,param_2,3,1,0,0,0);
  *(uint *)(param_2 + 0x9c) = *(uint *)(param_2 + 0x9c) | 0x4000000;
  *(uint *)(param_2 + 0xf78) = *(uint *)(param_2 + 0xf78) | *(uint *)(param_2 + 0xf78) ^ 0x10000;
  return;
}



// ===== 801518b8 FUN_801518b8 =====

void FUN_801518b8(undefined4 param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  
  bVar1 = false;
  if ((*(int *)(param_2 + 0x1468) == 2) && (bVar2 = FUN_800b2fe8(param_2), bVar2 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    *(uint *)(param_2 + 0xf78) = *(uint *)(param_2 + 0xf78) ^ *(uint *)(param_2 + 0xf78) & 0x10000;
  }
  bVar1 = false;
  if ((*(int *)(param_2 + 0x1468) == 3) && (bVar2 = FUN_800b2fe8(param_2), bVar2 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    *(uint *)(param_2 + 0x9c) = *(uint *)(param_2 + 0x9c) & 0xfbffffff;
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  return;
}



// ===== 801519a0 FUN_801519a0 =====

/* WARNING: Removing unreachable block (ram,0x80151f48) */
/* WARNING: Removing unreachable block (ram,0x80151f40) */
/* WARNING: Removing unreachable block (ram,0x801519b8) */
/* WARNING: Removing unreachable block (ram,0x801519b0) */

void FUN_801519a0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  float local_178;
  undefined4 local_174;
  undefined4 local_170;
  float local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined4 local_148;
  undefined4 local_144;
  float fStack_13c;
  float local_138;
  undefined4 local_134;
  float local_130;
  float local_12c;
  float local_128;
  float local_124;
  float local_120;
  undefined4 local_11c;
  undefined4 local_118;
  float local_114;
  undefined4 local_110;
  undefined4 local_10c;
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
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  float local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  float local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  float local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  
  iVar4 = *(int *)(param_1 + 0xd8);
  if (iVar4 == 2) {
    if (*(int *)(param_1 + 0xc0) < 1) {
      local_e4 = FLOAT_80574840;
      local_e0 = FLOAT_8057483c;
      local_dc = FLOAT_8057483c;
      local_f0 = FLOAT_80574844;
      local_ec = FLOAT_8057483c;
      local_e8 = FLOAT_8057483c;
      dVar9 = (double)*(float *)(param_1 + 0x2c);
      local_12c = FLOAT_80574840;
      local_128 = FLOAT_8057483c;
      local_124 = FLOAT_8057483c;
      dVar7 = FUN_80262704(dVar9);
      dVar8 = (double)(float)dVar7;
      dVar7 = FUN_80262b10(dVar9);
      local_e4 = (float)((double)local_12c * dVar8 +
                        (double)(float)((double)local_124 * (double)(float)dVar7));
      local_138 = local_f0;
      local_dc = (float)((double)local_12c * -(double)(float)dVar7 +
                        (double)(float)((double)local_124 * dVar8));
      local_134 = local_ec;
      dVar9 = (double)*(float *)(param_1 + 0x2c);
      local_130 = local_e8;
      dVar7 = FUN_80262704(dVar9);
      dVar8 = (double)(float)dVar7;
      dVar7 = FUN_80262b10(dVar9);
      local_f0 = (float)((double)local_138 * dVar8 +
                        (double)(float)((double)local_130 * (double)(float)dVar7));
      local_e8 = (float)((double)local_138 * -(double)(float)dVar7 +
                        (double)(float)((double)local_130 * dVar8));
      local_d8 = *(undefined4 *)(param_1 + 0xe0);
      local_d4 = *(undefined4 *)(param_1 + 0xe4);
      local_d0 = *(undefined4 *)(param_1 + 0xe8);
      local_cc = *(float *)(param_1 + 0xe0);
      local_c8 = *(undefined4 *)(param_1 + 0xe4);
      local_c4 = *(undefined4 *)(param_1 + 0xe8);
      FUN_80234380(&local_cc,&local_f0,&local_cc);
      local_c0 = *(undefined4 *)(param_1 + 0xe0);
      local_bc = *(undefined4 *)(param_1 + 0xe4);
      local_b8 = *(undefined4 *)(param_1 + 0xe8);
      local_b4 = *(float *)(param_1 + 0xe0);
      local_b0 = *(undefined4 *)(param_1 + 0xe4);
      local_ac = *(undefined4 *)(param_1 + 0xe8);
      FUN_80234380(&local_b4,&local_e4,&local_b4);
      local_a8 = *(undefined4 *)(param_1 + 0xe0);
      local_a4 = *(undefined4 *)(param_1 + 0xe4);
      local_a0 = *(undefined4 *)(param_1 + 0xe8);
      local_9c = *(float *)(param_1 + 0xe0);
      local_98 = *(undefined4 *)(param_1 + 0xe4);
      local_94 = *(undefined4 *)(param_1 + 0xe8);
      FUN_80234380(&local_9c,&local_f0,&local_9c);
      local_90 = *(undefined4 *)(param_1 + 0xe0);
      local_8c = *(undefined4 *)(param_1 + 0xe4);
      local_88 = *(undefined4 *)(param_1 + 0xe8);
      local_84 = *(float *)(param_1 + 0xe0);
      local_80 = *(undefined4 *)(param_1 + 0xe4);
      local_7c = *(undefined4 *)(param_1 + 0xe8);
      FUN_80234380(&local_84,&local_e4,&local_84);
      local_78 = *(undefined4 *)(param_1 + 0xe0);
      local_74 = *(undefined4 *)(param_1 + 0xe4);
      local_70 = *(undefined4 *)(param_1 + 0xe8);
      local_6c = *(float *)(param_1 + 0xe0);
      local_68 = *(undefined4 *)(param_1 + 0xe4);
      local_64 = *(undefined4 *)(param_1 + 0xe8);
      FUN_80234380(&local_6c,&local_f0,&local_6c);
      local_60 = *(undefined4 *)(param_1 + 0xe0);
      local_5c = *(undefined4 *)(param_1 + 0xe4);
      local_58 = *(undefined4 *)(param_1 + 0xe8);
      local_54 = *(float *)(param_1 + 0xe0);
      local_50 = *(undefined4 *)(param_1 + 0xe4);
      local_4c = *(undefined4 *)(param_1 + 0xe8);
      FUN_80234380(&local_54,&local_e4,&local_54);
      local_48 = *(undefined4 *)(param_1 + 0xe0);
      local_44 = *(undefined4 *)(param_1 + 0xe4);
      local_40 = *(undefined4 *)(param_1 + 0xe8);
      local_f4 = FLOAT_8057483c;
      local_f8 = FLOAT_8057483c;
      local_fc = FLOAT_8057483c;
      FUN_8004581c((double)*(float *)(param_1 + 0xdc),&local_fc,(int)&local_d8,0xc,0xd);
      *(float *)(param_1 + 0x10) = local_fc;
      fVar3 = FLOAT_8057484c;
      fVar1 = *(float *)(param_1 + 0xdc) + FLOAT_80574848;
      *(float *)(param_1 + 0x14) = local_f8;
      *(float *)(param_1 + 0x18) = local_f4;
      *(float *)(param_1 + 0xdc) = fVar1;
      fVar2 = FLOAT_8057483c;
      if (fVar3 <= fVar1) {
        *(undefined4 *)(param_1 + 0xd8) = 3;
        *(float *)(param_1 + 0xdc) = fVar2;
        FUN_801531a0(param_1,0);
      }
    }
    else {
      *(int *)(param_1 + 0xc0) = *(int *)(param_1 + 0xc0) + -1;
    }
  }
  else if (iVar4 < 2) {
    if ((iVar4 != 0) && (-1 < iVar4)) {
      FUN_80234380((float *)(param_1 + 0x10),(float *)(param_1 + 0x40),(float *)(param_1 + 0x10));
      FUN_80234380((float *)(param_1 + 0x40),(float *)(param_1 + 0x4c),(float *)(param_1 + 0x40));
      dVar7 = (double)FUN_80089fc8((double)*(float *)(param_1 + 0x10),
                                   (double)*(float *)(param_1 + 0x18),
                                   &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
      if ((float)((double)FLOAT_80574838 + dVar7) < *(float *)(param_1 + 0x14)) {
        *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xbc) + -1;
      }
      else {
        *(undefined4 *)(param_1 + 0xbc) = 0;
      }
      fVar1 = FLOAT_8057483c;
      if (*(int *)(param_1 + 0xbc) < 1) {
        *(undefined4 *)(param_1 + 0xd8) = 2;
        *(float *)(param_1 + 0xdc) = fVar1;
        *(undefined4 *)(param_1 + 0xe0) = *(undefined4 *)(param_1 + 0x10);
        *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(param_1 + 0x14);
        *(undefined4 *)(param_1 + 0xe8) = *(undefined4 *)(param_1 + 0x18);
        FUN_80152a04(&local_114,param_1);
        *(float *)(param_1 + 0xec) = local_114;
        *(undefined4 *)(param_1 + 0xf0) = local_110;
        *(undefined4 *)(param_1 + 0xf4) = local_10c;
        *(undefined4 *)(param_1 + 0xc0) = 0x14;
      }
    }
  }
  else if (iVar4 == 4) {
    FUN_80152a04(&local_120,param_1);
    *(float *)(param_1 + 0x10) = local_120;
    *(undefined4 *)(param_1 + 0x14) = local_11c;
    *(undefined4 *)(param_1 + 0x18) = local_118;
  }
  else if (iVar4 < 4) {
    local_100 = FLOAT_8057483c;
    local_104 = FLOAT_8057483c;
    local_108 = FLOAT_8057483c;
    pfVar6 = &local_16c;
    if (pfVar6 < &fStack_13c) {
      uVar5 = (uint)((int)&local_134 + (3 - (int)pfVar6)) / 0xc;
      do {
        pfVar6[2] = FLOAT_8057483c;
        pfVar6[1] = FLOAT_8057483c;
        *pfVar6 = FLOAT_8057483c;
        pfVar6 = pfVar6 + 3;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    local_178 = *(float *)(param_1 + 0xe0);
    local_174 = *(undefined4 *)(param_1 + 0xe4);
    local_170 = *(undefined4 *)(param_1 + 0xe8);
    local_160 = *(undefined4 *)(param_1 + 0xec);
    local_15c = *(undefined4 *)(param_1 + 0xf0);
    local_158 = *(undefined4 *)(param_1 + 0xf4);
    local_16c = local_178;
    local_168 = local_174;
    local_164 = local_170;
    local_154 = local_160;
    local_150 = local_15c;
    local_14c = local_158;
    local_148 = local_160;
    local_144 = local_15c;
    FUN_8004581c((double)*(float *)(param_1 + 0xdc),&local_108,(int)&local_178,0xc,5);
    fVar2 = FLOAT_8057484c;
    fVar1 = (float)((double)*(float *)(param_1 + 0xdc) + DOUBLE_80574850);
    *(float *)(param_1 + 0xdc) = fVar1;
    *(float *)(param_1 + 0x10) = local_108;
    *(float *)(param_1 + 0x14) = local_104;
    *(float *)(param_1 + 0x18) = local_100;
    if (fVar2 <= fVar1) {
      *(undefined4 *)(param_1 + 0xd8) = 4;
      *(undefined1 *)(param_1 + 1) = 0;
    }
  }
  return;
}



// ===== 80151f70 FUN_80151f70 =====

undefined4 * FUN_80151f70(undefined4 *param_1)

{
  FUN_800af074();
  *param_1 = &DAT_803688b0;
  param_1[0x5a5] = 0x25;
  param_1[0x5a6] = 1;
  param_1[0x5a4] = &DAT_80368aac;
  FUN_80255624((int)(param_1 + 0x5a8),FUN_8015259c,FUN_801528f8,0x1f0,2);
  param_1[0x6a0] = 0;
  return param_1;
}



// ===== 80151ff0 FUN_80151ff0 =====

int FUN_80151ff0(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80152030 FUN_80152030 =====

void FUN_80152030(int *param_1)

{
  FUN_800b29b0(param_1);
  FUN_801531a0((int)(param_1 + 0x5a8),1);
  FUN_801531a0((int)(param_1 + 0x624),1);
  FUN_801520c8((int)param_1);
  return;
}



// ===== 8015207c FUN_8015207c =====

void FUN_8015207c(int *param_1)

{
  FUN_800b2674(param_1);
  FUN_801531a0((int)(param_1 + 0x5a8),0);
  FUN_801531a0((int)(param_1 + 0x624),0);
  FUN_801520c8((int)param_1);
  return;
}



// ===== 801520c8 FUN_801520c8 =====

void FUN_801520c8(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    if (*(int *)(param_1 + 0x16d8) != 0) {
      piVar1 = (int *)FUN_800545e4();
      FUN_80058638(&DAT_80469958,*(int *)(param_1 + 0x16d8),piVar1);
      *(undefined4 *)(param_1 + 0x16d8) = 0;
    }
    iVar2 = iVar2 + 1;
    param_1 = param_1 + 0x1f0;
  } while (iVar2 < 2);
  return;
}



// ===== 80152174 FUN_80152174 =====

void FUN_80152174(int *param_1)

{
  FUN_800b5f28(param_1);
  FUN_8015323c((int)(param_1 + 0x5a8));
  FUN_8015323c((int)(param_1 + 0x624));
  return;
}



// ===== 801521b0 FUN_801521b0 =====

void FUN_801521b0(int param_1,uint param_2)

{
  FUN_800b62f8(param_1,param_2);
  FUN_8015344c((char *)(param_1 + 0x16a0),param_2);
  FUN_8015344c((char *)(param_1 + 0x1890),param_2);
  return;
}



// ===== 80152200 FUN_80152200 =====

void FUN_80152200(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  ushort *puVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined8 uVar11;
  
  piVar10 = param_9 + 0x5a8;
  iVar8 = 0;
  piVar9 = param_9;
  do {
    iVar4 = (**(code **)(*param_9 + 0x1f8))(param_9,iVar8);
    puVar5 = (ushort *)FUN_8007d13c(iVar4);
    uVar1 = *puVar5;
    iVar4 = FUN_8007d13c(iVar4);
    uVar3 = countLeadingZeros(iVar8);
    uVar2 = *(ushort *)(iVar4 + 2);
    uVar11 = FUN_80152964((int)piVar10,param_9,0x15 - (uVar3 >> 5 & 1));
    piVar6 = (int *)FUN_800545e4();
    uVar7 = FUN_80058314(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb966a8,
                         (uint)uVar2,1);
    iVar4 = FUN_80057fd8(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int *)&DAT_80469958,(uint)uVar1,1);
    iVar4 = FUN_8005854c(&DAT_80469958,iVar4,uVar7,piVar6);
    iVar8 = iVar8 + 1;
    piVar9[0x5b6] = iVar4;
    piVar10 = piVar10 + 0x7c;
    piVar9 = piVar9 + 0x7c;
  } while (iVar8 < 2);
  FUN_800b2b40((int)param_9,param_9 + 0x5a4);
  return;
}



// ===== 801522e8 FUN_801522e8 =====

undefined4 FUN_801522e8(undefined4 param_1,int param_2)

{
  undefined4 local_8 [2];
  
  local_8[0] = DAT_80574830;
  local_8[1] = DAT_80574834;
  return local_8[param_2];
}



// ===== 80152310 FUN_80152310 =====

void FUN_80152310(int param_1,int param_2)

{
  int *piVar1;
  
  if (*(int **)(param_2 + 0x15f4) == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(**(int **)(param_2 + 0x15f4) + 0xc))();
  }
  FUN_800b32d0(param_2,piVar1);
  FUN_800b516c(param_2);
  FUN_800b5248((double)FLOAT_8057484c,param_2,1,0,0,0,0);
  FUN_800b5248((double)FLOAT_8057484c,param_2,2,1,1,0,0);
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// ===== 801523c8 FUN_801523c8 =====

void FUN_801523c8(undefined4 param_1,int param_2)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  undefined1 *puVar4;
  char *pcVar5;
  
  if (*(int *)(param_2 + 0x100) == 1) {
    if (FLOAT_80574858 <= *(float *)(*(int *)(param_2 + 0x70) + 0x54)) {
      puVar4 = (undefined1 *)(param_2 + 0x16a0);
      iVar3 = 0;
      do {
        if (puVar4[0x3c] == '\0') {
          FUN_801548c4(param_2 + 0x36c);
          FUN_80152a9c(puVar4);
        }
        iVar3 = iVar3 + 1;
        puVar4 = puVar4 + 0x1f0;
      } while (iVar3 < 2);
    }
  }
  FUN_80153204(param_2 + 0x16a0);
  pcVar5 = (char *)(param_2 + 0x1890);
  FUN_80153204((int)pcVar5);
  if (((*(int *)(param_2 + 0x100) == 2) && (*(int *)(param_2 + 0x1778) == 4)) &&
     (*(int *)(param_2 + 0x1968) == 4)) {
    FUN_800b5248((double)FLOAT_8057484c,param_2,3,1,0,0,0);
  }
  if (*(int *)(param_2 + 0x100) == 3) {
    if (FLOAT_8057485c <= *(float *)(*(int *)(param_2 + 0x70) + 0x54)) {
      if (*(char *)(param_2 + 0x16a0) != '\0') {
        *(undefined1 *)(param_2 + 0x16a0) = 0;
      }
      if (*pcVar5 != '\0') {
        *pcVar5 = '\0';
      }
    }
  }
  bVar1 = false;
  if ((*(int *)(param_2 + 0x1468) == 3) && (bVar2 = FUN_800b2fe8(param_2), bVar2 != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    *(uint *)(param_2 + 0xe88) =
         *(uint *)(param_2 + 0xe88) | *(uint *)(param_2 + 0xe88) ^ 0x80000000;
  }
  return;
}



// ===== 8015253c FUN_8015253c =====

void FUN_8015253c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 + 0x16a0;
  iVar1 = 0;
  do {
    FUN_801531a0(iVar2,0);
    iVar1 = iVar1 + 1;
    *(undefined1 *)(iVar2 + 0x3c) = 0;
    iVar2 = iVar2 + 0x1f0;
  } while (iVar1 < 2);
  return;
}



// ===== 8015259c FUN_8015259c =====

void FUN_8015259c(void)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  undefined1 *puVar9;
  float *pfVar10;
  float *pfVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  
  puVar9 = (undefined1 *)FUN_802559e4();
  fVar5 = FLOAT_8057484c;
  fVar4 = FLOAT_8057483c;
  pfVar10 = (float *)(puVar9 + 0x7c);
  pfVar11 = (float *)(puVar9 + 0xb8);
  *puVar9 = 0;
  puVar9[1] = 0;
  *(undefined4 *)(puVar9 + 4) = 0;
  *(undefined4 *)(puVar9 + 8) = 0;
  *(float *)(puVar9 + 0xc) = fVar4;
  *(float *)(puVar9 + 0x10) = fVar4;
  *(float *)(puVar9 + 0x14) = fVar4;
  *(float *)(puVar9 + 0x18) = fVar4;
  *(float *)(puVar9 + 0x1c) = fVar4;
  *(float *)(puVar9 + 0x20) = fVar4;
  *(float *)(puVar9 + 0x24) = fVar4;
  *(float *)(puVar9 + 0x28) = fVar4;
  *(float *)(puVar9 + 0x2c) = fVar4;
  *(float *)(puVar9 + 0x30) = fVar4;
  *(float *)(puVar9 + 0x34) = fVar5;
  *(undefined4 *)(puVar9 + 0x38) = 0;
  puVar9[0x3c] = 0;
  *(float *)(puVar9 + 0x40) = fVar4;
  *(float *)(puVar9 + 0x44) = fVar4;
  *(float *)(puVar9 + 0x48) = fVar4;
  *(float *)(puVar9 + 0x4c) = fVar4;
  *(float *)(puVar9 + 0x50) = fVar4;
  *(float *)(puVar9 + 0x54) = fVar4;
  *(float *)(puVar9 + 0x58) = fVar4;
  *(float *)(puVar9 + 0x5c) = fVar4;
  *(float *)(puVar9 + 0x60) = fVar4;
  *(float *)(puVar9 + 100) = fVar4;
  *(float *)(puVar9 + 0x68) = fVar4;
  *(float *)(puVar9 + 0x6c) = fVar4;
  *(float *)(puVar9 + 0x78) = fVar4;
  *(float *)(puVar9 + 0x74) = fVar4;
  *(float *)(puVar9 + 0x70) = fVar4;
  fVar4 = FLOAT_8057483c;
  if (pfVar10 < pfVar11) {
    uVar12 = (int)pfVar11 - (int)(puVar9 + 0x7c);
    uVar13 = uVar12 + 0xb;
    iVar8 = (int)uVar13 / 0xc + ((int)uVar13 >> 0x1f);
    uVar14 = iVar8 - (iVar8 >> 0x1f);
    uVar15 = uVar14 + 1;
    if (8 < (int)uVar15) {
      bVar3 = false;
      bVar2 = false;
      if (puVar9 + 0x7c <= pfVar11) {
        bVar1 = true;
        if (((uVar12 & 0x80000000) == 0) && ((uVar13 & 0x80000000) != 0)) {
          bVar1 = false;
        }
        if (bVar1) {
          bVar2 = true;
        }
      }
      if (bVar2) {
        bVar2 = true;
        if (((uVar14 & 0x80000000) == 0) && ((uVar15 & 0x80000000) != 0)) {
          bVar2 = false;
        }
        if (bVar2) {
          bVar3 = true;
        }
      }
      if (bVar3) {
        uVar12 = (uint)(puVar9 + (0xb7 - (int)pfVar10)) / 0x60;
        if (pfVar10 < puVar9 + 0x58) {
          do {
            pfVar10[2] = fVar4;
            pfVar10[1] = fVar4;
            *pfVar10 = fVar4;
            pfVar10[5] = fVar4;
            pfVar10[4] = fVar4;
            pfVar10[3] = fVar4;
            pfVar10[8] = fVar4;
            pfVar10[7] = fVar4;
            pfVar10[6] = fVar4;
            pfVar10[0xb] = fVar4;
            pfVar10[10] = fVar4;
            pfVar10[9] = fVar4;
            pfVar10[0xe] = fVar4;
            pfVar10[0xd] = fVar4;
            pfVar10[0xc] = fVar4;
            pfVar10[0x11] = fVar4;
            pfVar10[0x10] = fVar4;
            pfVar10[0xf] = fVar4;
            pfVar10[0x14] = fVar4;
            pfVar10[0x13] = fVar4;
            pfVar10[0x12] = fVar4;
            pfVar10[0x17] = fVar4;
            pfVar10[0x16] = fVar4;
            pfVar10[0x15] = fVar4;
            pfVar10 = pfVar10 + 0x18;
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
        }
      }
    }
    fVar4 = FLOAT_8057483c;
    uVar12 = (uint)(puVar9 + (0xc3 - (int)pfVar10)) / 0xc;
    if (pfVar10 < puVar9 + 0xb8) {
      do {
        pfVar10[2] = fVar4;
        pfVar10[1] = fVar4;
        *pfVar10 = fVar4;
        pfVar10 = pfVar10 + 3;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
  }
  fVar7 = FLOAT_80574868;
  fVar6 = FLOAT_80574864;
  fVar5 = FLOAT_80574860;
  fVar4 = FLOAT_8057483c;
  *(undefined4 *)(puVar9 + 0xb8) = 0;
  *(undefined4 *)(puVar9 + 0xbc) = 0;
  *(undefined4 *)(puVar9 + 0xc4) = 0;
  *(float *)(puVar9 + 200) = fVar5;
  *(float *)(puVar9 + 0xcc) = fVar6;
  *(float *)(puVar9 + 0xd0) = fVar7;
  *(undefined2 *)(puVar9 + 0xd4) = 0;
  *(undefined2 *)(puVar9 + 0xd6) = 0;
  *(undefined4 *)(puVar9 + 0xd8) = 0;
  *(float *)(puVar9 + 0xe8) = fVar4;
  *(float *)(puVar9 + 0xe4) = fVar4;
  *(float *)(puVar9 + 0xe0) = fVar4;
  *(float *)(puVar9 + 0xf4) = fVar4;
  *(float *)(puVar9 + 0xf0) = fVar4;
  *(float *)(puVar9 + 0xec) = fVar4;
  FUN_8006f1b4((undefined4 *)(puVar9 + 0xf8));
  fVar5 = FLOAT_8057486c;
  fVar4 = FLOAT_8057483c;
  *(undefined **)(puVar9 + 0xf8) = &DAT_80365608;
  *(float *)(puVar9 + 0x1e4) = fVar4;
  *(float *)(puVar9 + 0x1e0) = fVar4;
  *(float *)(puVar9 + 0x1dc) = fVar4;
  *(float *)(puVar9 + 0x1e8) = fVar5;
  *(undefined4 *)(puVar9 + 0x1ec) = 0;
  FUN_80255a30();
  return;
}



// ===== 801528f8 FUN_801528f8 =====

int FUN_801528f8(int param_1,int param_2)

{
  if (param_1 != 0) {
    FUN_801531a0(param_1,1);
    if (param_1 + 0xf8 != 0) {
      FUN_8006f3ec(param_1 + 0xf8,0);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 80152964 FUN_80152964 =====

void FUN_80152964(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  *(int **)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 8) = param_3;
  (**(code **)(*param_2 + 0x140))(param_2);
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = (**(code **)(*param_2 + 0x140))(param_2);
    uVar2 = 5;
    if (iVar1 != 0) {
      uVar2 = 10;
    }
    FUN_8006e674((double)*(float *)(param_1 + 0x1e8),(double)FLOAT_8057483c,param_1 + 0xf8,0,
                 (undefined4 *)(param_1 + 0x10),*(int **)(param_1 + 4),6,uVar2);
  }
  return;
}



// ===== 80152a04 FUN_80152a04 =====

/* WARNING: Removing unreachable block (ram,0x80152a60) */
/* WARNING: Removing unreachable block (ram,0x80152a5c) */
/* WARNING: Removing unreachable block (ram,0x80152a58) */
/* WARNING: Removing unreachable block (ram,0x80152a54) */

void FUN_80152a04(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  iVar3 = FUN_80031cf8(*(int *)(*(int *)(param_2 + 4) + 0x70),*(uint *)(param_2 + 8));
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_2 + 4);
    fVar2 = *(float *)(iVar3 + 0xcf8);
    *param_1 = *(float *)(iVar3 + 0xcf4);
    param_1[1] = fVar2;
    param_1[2] = *(float *)(iVar3 + 0xcfc);
  }
  else {
    iVar3 = *(int *)(iVar3 + 0x50);
    fVar2 = *(float *)(iVar3 + 0x1c);
    fVar1 = *(float *)(iVar3 + 0x2c);
    *param_1 = *(float *)(iVar3 + 0xc);
    param_1[1] = fVar2;
    param_1[2] = fVar1;
  }
  return;
}



// ===== 80152a9c FUN_80152a9c =====

/* WARNING: Removing unreachable block (ram,0x801530cc) */
/* WARNING: Removing unreachable block (ram,0x80152aac) */

void FUN_80152a9c(undefined1 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  uint uVar6;
  undefined1 uVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_38;
  uint uStack_34;
  undefined4 local_30;
  uint uStack_2c;
  longlong local_28;
  
  local_38 = 0x43300000;
  local_30 = 0x43300000;
  dVar9 = (double)(**(code **)(**(int **)(param_1 + 4) + 0x2c))();
  dVar8 = (double)FLOAT_80574870;
  *(undefined2 *)(param_1 + 0xd4) = 0;
  *(float *)(param_1 + 0x2c) = (float)dVar9;
  local_28 = (longlong)(int)(dVar8 * dVar9);
  *(short *)(param_1 + 0xd6) = (short)(int)(dVar8 * dVar9);
  FUN_80152a04(&local_48,(int)param_1);
  *(float *)(param_1 + 0x10) = local_48;
  *(undefined4 *)(param_1 + 0x14) = local_44;
  *(undefined4 *)(param_1 + 0x18) = local_40;
  FUN_8015323c((int)param_1);
  dVar8 = DOUBLE_80574898;
  fVar4 = FLOAT_80574878;
  fVar3 = FLOAT_80574874;
  fVar1 = FLOAT_80574878 *
          (float)((double)(CONCAT44(local_38,(int)*(short *)(param_1 + 0xd4)) ^ 0x80000000) -
                 DOUBLE_80574898) + FLOAT_80574874;
  if (FLOAT_80574874 < fVar1) {
    if (FLOAT_80574888 <= fVar1) {
      fVar1 = FLOAT_80574884 - (fVar1 - FLOAT_80574888);
      fVar1 = fVar1 * fVar1;
      dVar9 = (double)((FLOAT_8057487c * fVar1 - FLOAT_80574880) * fVar1 + FLOAT_8057484c);
    }
    else {
      fVar1 = (fVar1 - FLOAT_80574874) * (fVar1 - FLOAT_80574874);
      dVar9 = -(double)((FLOAT_8057487c * fVar1 - FLOAT_80574880) * fVar1 + FLOAT_8057484c);
    }
  }
  else if (FLOAT_80574884 < fVar1) {
    fVar1 = FLOAT_80574884 - (fVar1 - FLOAT_80574884);
    fVar1 = fVar1 * fVar1;
    dVar9 = -(double)((FLOAT_8057487c * fVar1 - FLOAT_80574880) * fVar1 + FLOAT_8057484c);
  }
  else {
    dVar9 = (double)((FLOAT_8057487c * fVar1 * fVar1 - FLOAT_80574880) * fVar1 * fVar1 +
                    FLOAT_8057484c);
  }
  dVar9 = -dVar9;
  fVar1 = FLOAT_80574878 *
          (float)((double)(CONCAT44(local_30,(int)*(short *)(param_1 + 0xd4)) ^ 0x80000000) -
                 DOUBLE_80574898) + FLOAT_80574874;
  if (FLOAT_80574874 < fVar1) {
    if (FLOAT_80574888 <= fVar1) {
      fVar1 = FLOAT_80574884 - (fVar1 - FLOAT_80574888);
      fVar1 = -(((FLOAT_8057488c * fVar1 * fVar1 - FLOAT_80574890) * fVar1 * fVar1 + FLOAT_8057484c)
               * fVar1);
    }
    else {
      fVar1 = fVar1 - FLOAT_80574874;
      fVar1 = -(((FLOAT_8057488c * fVar1 * fVar1 - FLOAT_80574890) * fVar1 * fVar1 + FLOAT_8057484c)
               * fVar1);
    }
  }
  else if (FLOAT_80574884 < fVar1) {
    fVar1 = FLOAT_80574884 - (fVar1 - FLOAT_80574884);
    fVar1 = ((FLOAT_8057488c * fVar1 * fVar1 - FLOAT_80574890) * fVar1 * fVar1 + FLOAT_8057484c) *
            fVar1;
  }
  else {
    fVar1 = ((FLOAT_8057488c * fVar1 * fVar1 - FLOAT_80574890) * fVar1 * fVar1 + FLOAT_8057484c) *
            fVar1;
  }
  uStack_34 = (int)*(short *)(param_1 + 0xd6) ^ 0x80000000;
  fVar2 = FLOAT_80574878 *
          (float)((double)(CONCAT44(local_38,(int)*(short *)(param_1 + 0xd6)) ^ 0x80000000) -
                 DOUBLE_80574898) + FLOAT_80574874;
  if (FLOAT_80574874 < fVar2) {
    if (FLOAT_80574888 <= fVar2) {
      fVar2 = FLOAT_80574884 - (fVar2 - FLOAT_80574888);
      dVar10 = -(double)(((FLOAT_8057488c * fVar2 * fVar2 - FLOAT_80574890) * fVar2 * fVar2 +
                         FLOAT_8057484c) * fVar2);
    }
    else {
      fVar2 = fVar2 - FLOAT_80574874;
      dVar10 = -(double)(((FLOAT_8057488c * fVar2 * fVar2 - FLOAT_80574890) * fVar2 * fVar2 +
                         FLOAT_8057484c) * fVar2);
    }
  }
  else if (FLOAT_80574884 < fVar2) {
    fVar2 = FLOAT_80574884 - (fVar2 - FLOAT_80574884);
    dVar10 = (double)(((FLOAT_8057488c * fVar2 * fVar2 - FLOAT_80574890) * fVar2 * fVar2 +
                      FLOAT_8057484c) * fVar2);
  }
  else {
    dVar10 = (double)(((FLOAT_8057488c * fVar2 * fVar2 - FLOAT_80574890) * fVar2 * fVar2 +
                      FLOAT_8057484c) * fVar2);
  }
  uStack_2c = (int)*(short *)(param_1 + 0xd6) ^ 0x80000000;
  *(float *)(param_1 + 0x40) = (float)(dVar9 * -dVar10);
  fVar2 = FLOAT_8057487c;
  *(float *)(param_1 + 0x44) = -fVar1;
  fVar1 = fVar4 * (float)((double)(CONCAT44(local_30,(int)*(short *)(param_1 + 0xd6)) ^ 0x80000000)
                         - dVar8) + fVar3;
  if (fVar3 < fVar1) {
    if (FLOAT_80574888 <= fVar1) {
      fVar1 = FLOAT_80574884 - (fVar1 - FLOAT_80574888);
      fVar1 = fVar1 * fVar1;
      dVar8 = (double)((fVar2 * fVar1 - FLOAT_80574880) * fVar1 + FLOAT_8057484c);
    }
    else {
      fVar1 = (fVar1 - fVar3) * (fVar1 - fVar3);
      dVar8 = -(double)((fVar2 * fVar1 - FLOAT_80574880) * fVar1 + FLOAT_8057484c);
    }
  }
  else if (FLOAT_80574884 < fVar1) {
    fVar1 = FLOAT_80574884 - (fVar1 - FLOAT_80574884);
    fVar1 = fVar1 * fVar1;
    dVar8 = -(double)((fVar2 * fVar1 - FLOAT_80574880) * fVar1 + FLOAT_8057484c);
  }
  else {
    dVar8 = (double)((fVar2 * fVar1 * fVar1 - FLOAT_80574880) * fVar1 * fVar1 + FLOAT_8057484c);
  }
  *(float *)(param_1 + 0x48) = (float)(dVar9 * -dVar8);
  FUN_802343c8((double)*(float *)(param_1 + 200),(float *)(param_1 + 0x40),(float *)(param_1 + 0x40)
              );
  dVar8 = DOUBLE_80574898;
  fVar4 = FLOAT_80574878;
  fVar3 = FLOAT_8057483c;
  uStack_34 = (int)*(short *)(param_1 + 0xd6) ^ 0x80000000;
  fVar1 = FLOAT_80574878 *
          (float)((double)(CONCAT44(local_38,(int)*(short *)(param_1 + 0xd6)) ^ 0x80000000) -
                 DOUBLE_80574898) + FLOAT_80574874;
  if (FLOAT_80574874 < fVar1) {
    if (FLOAT_80574888 <= fVar1) {
      fVar1 = FLOAT_80574884 - (fVar1 - FLOAT_80574888);
      dVar10 = -(double)(((FLOAT_8057488c * fVar1 * fVar1 - FLOAT_80574890) * fVar1 * fVar1 +
                         FLOAT_8057484c) * fVar1);
    }
    else {
      fVar1 = fVar1 - FLOAT_80574874;
      dVar10 = -(double)(((FLOAT_8057488c * fVar1 * fVar1 - FLOAT_80574890) * fVar1 * fVar1 +
                         FLOAT_8057484c) * fVar1);
    }
  }
  else if (FLOAT_80574884 < fVar1) {
    fVar1 = FLOAT_80574884 - (fVar1 - FLOAT_80574884);
    dVar10 = (double)(((FLOAT_8057488c * fVar1 * fVar1 - FLOAT_80574890) * fVar1 * fVar1 +
                      FLOAT_8057484c) * fVar1);
  }
  else {
    dVar10 = (double)(((FLOAT_8057488c * fVar1 * fVar1 - FLOAT_80574890) * fVar1 * fVar1 +
                      FLOAT_8057484c) * fVar1);
  }
  uStack_2c = (int)*(short *)(param_1 + 0xd6) ^ 0x80000000;
  *(float *)(param_1 + 0x4c) = (float)(dVar9 * -dVar10);
  fVar2 = FLOAT_80574874;
  *(float *)(param_1 + 0x50) = fVar3;
  fVar1 = fVar4 * (float)((double)(CONCAT44(local_30,(int)*(short *)(param_1 + 0xd6)) ^ 0x80000000)
                         - dVar8) + fVar2;
  if (fVar2 < fVar1) {
    if (FLOAT_80574888 <= fVar1) {
      fVar1 = FLOAT_80574884 - (fVar1 - FLOAT_80574888);
      fVar1 = fVar1 * fVar1;
      dVar8 = (double)((FLOAT_8057487c * fVar1 - FLOAT_80574880) * fVar1 + FLOAT_8057484c);
    }
    else {
      fVar1 = (fVar1 - fVar2) * (fVar1 - fVar2);
      dVar8 = -(double)((FLOAT_8057487c * fVar1 - FLOAT_80574880) * fVar1 + FLOAT_8057484c);
    }
  }
  else if (FLOAT_80574884 < fVar1) {
    fVar1 = FLOAT_80574884 - (fVar1 - FLOAT_80574884);
    fVar1 = fVar1 * fVar1;
    dVar8 = -(double)((FLOAT_8057487c * fVar1 - FLOAT_80574880) * fVar1 + FLOAT_8057484c);
  }
  else {
    dVar8 = (double)((FLOAT_8057487c * fVar1 * fVar1 - FLOAT_80574880) * fVar1 * fVar1 +
                    FLOAT_8057484c);
  }
  *(float *)(param_1 + 0x54) = (float)(dVar9 * -dVar8);
  FUN_802343c8((double)*(float *)(param_1 + 0xcc),(float *)(param_1 + 0x4c),
               (float *)(param_1 + 0x4c));
  *(undefined4 *)(param_1 + 0xd8) = 1;
  *(undefined4 *)(param_1 + 0xbc) = 0x14;
  *(float *)(param_1 + 0x50) = -*(float *)(param_1 + 0xd0);
  param_1[0x3c] = 1;
  param_1[1] = 1;
  *param_1 = 1;
  FUN_801530e8((int)param_1);
  piVar5 = *(int **)(param_1 + 4);
  if (piVar5 != (int *)0x0) {
    *(int *)(param_1 + 0x34) = piVar5[8];
    *(float *)(param_1 + 0x118) = *(float *)(param_1 + 0x1e8) * (float)piVar5[8];
    uVar6 = (**(code **)(*piVar5 + 0x120))();
    uStack_34 = uVar6 ^ 0x80000000;
    *(float *)(param_1 + 0x11c) =
         (float)((double)(CONCAT44(local_38,uVar6) ^ 0x80000000) - DOUBLE_80574898);
    uVar7 = (**(code **)(**(int **)(param_1 + 4) + 0x100))();
    param_1[0x120] = uVar7;
    uVar7 = (**(code **)(**(int **)(param_1 + 4) + 0x108))();
    param_1[0x120] = uVar7;
    uVar7 = (**(code **)(**(int **)(param_1 + 4) + 0x110))();
    param_1[0x120] = uVar7;
    uVar7 = (**(code **)(**(int **)(param_1 + 4) + 0x118))();
    param_1[0x120] = uVar7;
  }
  return;
}



// ===== 801530e8 FUN_801530e8 =====

void FUN_801530e8(int param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  float local_18;
  float local_14;
  float local_10;
  
  if (*(int *)(param_1 + 0x140) == 0) {
    local_18 = FLOAT_8057483c;
    pcVar3 = s_MS28_RARM_8033a57a;
    local_14 = FLOAT_8057483c;
    local_10 = FLOAT_8057483c;
    if (*(int *)(param_1 + 8) == 0x14) {
      pcVar3 = s_MS28_LARM_8033a570;
    }
    FUN_80070170(param_1 + 0xf8,*(int *)(param_1 + 0x38),pcVar3,&local_18);
    *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_1 + 0x1e8);
    FUN_8006ff58(param_1 + 0xf8);
    if (*(int **)(param_1 + 4) != (int *)0x0) {
      iVar2 = (**(code **)(**(int **)(param_1 + 4) + 0x140))();
      uVar1 = 0xd;
      if (iVar2 != 0) {
        uVar1 = 10;
      }
      *(uint *)(param_1 + 0x128) = uVar1 | 0x22080;
    }
  }
  return;
}



// ===== 801531a0 FUN_801531a0 =====

void FUN_801531a0(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x140) != 0) {
    FUN_8007020c(param_1 + 0xf8);
    if (param_2 == 0) {
      FUN_8006ff00(param_1 + 0xf8);
    }
    else {
      FUN_80070068(param_1 + 0xf8);
    }
  }
  return;
}



// ===== 80153204 FUN_80153204 =====

void FUN_80153204(int param_1)

{
  FUN_802558bc(param_1);
  return;
}



// ===== 8015323c FUN_8015323c =====

void FUN_8015323c(int param_1)

{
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
  undefined4 local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  undefined4 local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  undefined4 local_cc;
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
  
  if (*(int *)(param_1 + 0x38) != 0) {
    local_28 = FLOAT_8057483c;
    local_38 = FLOAT_8057484c;
    local_18 = FLOAT_8057483c;
    local_34 = FLOAT_8057483c;
    local_24 = FLOAT_8057484c;
    local_14 = FLOAT_8057483c;
    local_30 = FLOAT_8057483c;
    local_20 = FLOAT_8057483c;
    local_10 = FLOAT_8057484c;
    local_2c = FLOAT_8057483c;
    local_1c = FLOAT_8057483c;
    local_c = FLOAT_8057483c;
    local_98 = *(float *)(param_1 + 0x34);
    local_88 = FLOAT_8057483c;
    local_78 = FLOAT_8057483c;
    local_94 = FLOAT_8057483c;
    local_74 = FLOAT_8057483c;
    local_90 = FLOAT_8057483c;
    local_80 = FLOAT_8057483c;
    local_8c = FLOAT_8057483c;
    local_7c = FLOAT_8057483c;
    local_6c = FLOAT_8057483c;
    local_84 = local_98;
    local_70 = local_98;
    FUN_802337a0(&local_98,&local_38,&local_38);
    local_b8 = FLOAT_8057483c;
    local_c8 = FLOAT_8057484c;
    local_a8 = FLOAT_8057483c;
    local_c4 = FLOAT_8057483c;
    local_b4 = FLOAT_8057484c;
    local_a4 = FLOAT_8057483c;
    local_c0 = FLOAT_8057483c;
    local_b0 = FLOAT_8057483c;
    local_a0 = FLOAT_8057484c;
    local_bc = FLOAT_8057483c;
    local_ac = FLOAT_8057483c;
    local_9c = FLOAT_8057483c;
    FUN_80233a2c((double)*(float *)(param_1 + 0x2c),&local_c8,'y');
    FUN_802337a0(&local_c8,&local_38,&local_38);
    local_e8 = FLOAT_8057483c;
    local_f8 = FLOAT_8057484c;
    local_d8 = FLOAT_8057483c;
    local_f4 = FLOAT_8057483c;
    local_e4 = FLOAT_8057484c;
    local_d4 = FLOAT_8057483c;
    local_f0 = FLOAT_8057483c;
    local_e0 = FLOAT_8057483c;
    local_d0 = FLOAT_8057484c;
    local_ec = *(undefined4 *)(param_1 + 0x10);
    local_dc = *(undefined4 *)(param_1 + 0x14);
    local_cc = *(undefined4 *)(param_1 + 0x18);
    FUN_802337a0(&local_f8,&local_38,&local_38);
    local_58 = FLOAT_8057483c;
    local_68 = FLOAT_8057484c;
    local_48 = FLOAT_8057483c;
    local_64 = FLOAT_8057483c;
    local_54 = FLOAT_8057484c;
    local_44 = FLOAT_8057483c;
    local_60 = FLOAT_8057483c;
    local_50 = FLOAT_8057483c;
    local_40 = FLOAT_8057484c;
    local_5c = FLOAT_8057483c;
    local_4c = FLOAT_8057483c;
    local_3c = FLOAT_8057483c;
    local_128 = FLOAT_8057484c;
    local_118 = FLOAT_8057483c;
    local_108 = FLOAT_8057483c;
    local_124 = FLOAT_8057483c;
    local_114 = FLOAT_8057484c;
    local_104 = FLOAT_8057483c;
    local_120 = FLOAT_8057483c;
    local_110 = FLOAT_8057483c;
    local_100 = FLOAT_8057484c;
    local_11c = FLOAT_8057483c;
    local_10c = FLOAT_8057483c;
    local_fc = FLOAT_8057483c;
    FUN_80233a2c((double)*(float *)(param_1 + 0x2c),&local_128,'y');
    FUN_802337a0(&local_128,&local_68,&local_68);
    FUN_8023411c(&local_68,(float *)&DAT_804890d4,(float *)(param_1 + 0x1c));
    FUN_800315c0(*(float **)(param_1 + 0x38),&local_38);
  }
  return;
}



// ===== 8015344c FUN_8015344c =====

void FUN_8015344c(char *param_1,uint param_2)

{
  if (*(int *)(param_1 + 0x38) == 0) {
    return;
  }
  if (param_1[0x3c] == '\0') {
    return;
  }
  if (*param_1 == '\0') {
    return;
  }
  FUN_800318a8(*(int *)(param_1 + 0x38),param_2);
  return;
}



// ===== 8015348c FUN_8015348c =====

undefined4 * FUN_8015348c(undefined4 *param_1)

{
  FUN_800af074();
  *param_1 = &DAT_80368af0;
  return param_1;
}



// ===== 801534d4 FUN_801534d4 =====

void FUN_801534d4(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + *(int *)(param_1 + 0xc);
  }
  *(int *)(param_1 + 0xc) = iVar1;
  if (*(int *)(param_1 + 0x20) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + *(int *)(param_1 + 0x20);
  }
  *(int *)(param_1 + 0x20) = iVar1;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}



// ===== 80153524 FUN_80153524 =====

/* WARNING: Removing unreachable block (ram,0x801536f4) */
/* WARNING: Removing unreachable block (ram,0x801536ec) */
/* WARNING: Removing unreachable block (ram,0x801536e4) */
/* WARNING: Removing unreachable block (ram,0x801536dc) */
/* WARNING: Removing unreachable block (ram,0x8015354c) */
/* WARNING: Removing unreachable block (ram,0x80153544) */
/* WARNING: Removing unreachable block (ram,0x8015353c) */
/* WARNING: Removing unreachable block (ram,0x80153534) */

void FUN_80153524(int param_1,int param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  float fVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  
  iVar7 = FUN_8004c670(param_2,(int)*(char *)(param_1 + 1));
  cVar5 = *(char *)(param_1 + 2);
  dVar8 = (double)FLOAT_805748a4;
  dVar11 = (double)(float)((double)CONCAT44(0x43300000,
                                            *(ushort *)(*(int *)(iVar7 + 0x14) + 8) ^ 0x80000000) -
                          DOUBLE_805748b0);
  dVar9 = (double)FLOAT_805748a0;
  dVar10 = (double)(float)((double)CONCAT44(0x43300000,
                                            *(ushort *)(*(int *)(iVar7 + 0x14) + 10) ^ 0x80000000) -
                          DOUBLE_805748b0);
  if (cVar5 == '\x01') {
    dVar8 = (double)FLOAT_805748ac;
    FUN_80252494((uint *)(iVar7 + 0x20),2,2);
  }
  else if ((cVar5 < '\x01') && (-1 < cVar5)) {
    dVar11 = (double)(float)(dVar11 * (double)FLOAT_805748a8);
    dVar10 = (double)(float)(dVar10 * (double)FLOAT_805748a8);
    FUN_80252494((uint *)(iVar7 + 0x20),0,0);
  }
  dVar11 = (double)(float)(dVar11 * (double)*(float *)(param_1 + 0x10));
  dVar10 = (double)(float)(dVar10 * (double)*(float *)(param_1 + 0x10));
  FUN_80035dc4(param_4,param_4,(float *)(param_1 + 8));
  FUN_8004b358(iVar7,(float *)0x0,0);
  FUN_8004cd5c(0x101);
  FUN_8003d05c(param_4,param_4,0x101);
  FUN_80250b74(0x98,7,4);
  fVar3 = (float)((double)*param_3 - dVar11);
  fVar6 = param_3[2];
  fVar4 = (float)((double)param_3[1] - dVar10);
  fVar1 = (float)((double)*param_3 + dVar11);
  DAT_cc008000 = fVar3;
  fVar2 = (float)((double)param_3[1] + dVar10);
  DAT_cc008000 = fVar4;
  DAT_cc008000 = fVar6;
  DAT_cc008000 = (float)dVar9;
  DAT_cc008000 = (float)dVar9;
  DAT_cc008000 = fVar1;
  DAT_cc008000 = fVar4;
  DAT_cc008000 = fVar6;
  DAT_cc008000 = (float)dVar8;
  DAT_cc008000 = (float)dVar9;
  DAT_cc008000 = fVar3;
  DAT_cc008000 = fVar2;
  DAT_cc008000 = fVar6;
  DAT_cc008000 = (float)dVar9;
  DAT_cc008000 = (float)dVar8;
  DAT_cc008000 = fVar1;
  DAT_cc008000 = fVar2;
  DAT_cc008000 = fVar6;
  DAT_cc008000 = (float)dVar8;
  DAT_cc008000 = (float)dVar8;
  return;
}



// ===== 8015371c FUN_8015371c =====

/* WARNING: Removing unreachable block (ram,0x80153920) */
/* WARNING: Removing unreachable block (ram,0x80153918) */
/* WARNING: Removing unreachable block (ram,0x80153910) */
/* WARNING: Removing unreachable block (ram,0x80153908) */
/* WARNING: Removing unreachable block (ram,0x80153744) */
/* WARNING: Removing unreachable block (ram,0x8015373c) */
/* WARNING: Removing unreachable block (ram,0x80153734) */
/* WARNING: Removing unreachable block (ram,0x8015372c) */

void FUN_8015371c(undefined4 param_1,undefined4 param_2,float *param_3,undefined1 *param_4)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  double in_f28;
  double dVar7;
  double in_f29;
  double dVar8;
  double in_f30;
  double dVar9;
  double in_f31;
  double dVar10;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar11;
  undefined1 local_88;
  undefined1 local_87;
  undefined1 local_86;
  undefined1 local_85;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  undefined4 local_68;
  uint uStack_64;
  undefined4 local_60;
  uint uStack_5c;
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
  uVar11 = FUN_80255a0c();
  iVar2 = (int)((ulonglong)uVar11 >> 0x20);
  local_68 = 0x43300000;
  local_60 = 0x43300000;
  puVar3 = FUN_8004d970();
  uStack_64 = (uint)*(ushort *)(puVar3 + 0x3d);
  uStack_5c = (uint)*(ushort *)((int)puVar3 + 0xf6);
  dVar10 = (double)(float)((double)CONCAT44(local_68,(uint)*(ushort *)(puVar3 + 0x3c)) -
                          DOUBLE_805748b8);
  dVar9 = (double)(float)((double)CONCAT44(local_60,(uint)*(ushort *)((int)puVar3 + 0xf2)) -
                         DOUBLE_805748b8);
  dVar8 = (double)(float)((double)FLOAT_805748a8 *
                          (double)(float)((double)CONCAT44(local_68,uStack_64) - DOUBLE_805748b8) +
                         dVar10);
  dVar7 = (double)(float)((double)FLOAT_805748a8 *
                          (double)(float)((double)CONCAT44(local_60,uStack_5c) - DOUBLE_805748b8) +
                         dVar9);
  FUN_8004d9bc(&local_78,puVar3,param_3);
  if ((local_70 <= FLOAT_805748a4) && (FLOAT_805748a0 <= local_70)) {
    thunk_FUN_80262c78((double)((float)(dVar10 - dVar8) * (float)(dVar10 - dVar8) +
                               (float)(dVar9 - dVar7) * (float)(dVar9 - dVar7)));
    dVar9 = (double)(float)(dVar7 - (double)local_74);
    dVar7 = (double)(float)(dVar8 - (double)local_78);
    thunk_FUN_80262c78((double)(float)(dVar7 * dVar7 + (double)(float)(dVar9 * dVar9)));
    uStack_64 = *(uint *)(iVar2 + 8);
    fVar1 = FLOAT_805748a4 / (float)((double)CONCAT44(local_68,uStack_64) - DOUBLE_805748b8);
    dVar7 = (double)((float)((double)FLOAT_805748ac * dVar7) * fVar1);
    dVar8 = (double)((float)((double)FLOAT_805748ac * dVar9) * fVar1);
    FUN_8004ca7c(1);
    FUN_80044da4(2);
    iVar6 = 0;
    for (uVar5 = 0; uVar5 < *(uint *)(iVar2 + 8); uVar5 = uVar5 + 1) {
      iVar4 = *(int *)(iVar2 + 0xc) + iVar6;
      if (*(char *)(iVar6 + *(int *)(iVar2 + 0xc)) == '\x01') {
        local_84 = (float)(dVar7 * (double)*(float *)(iVar4 + 0xc) + (double)local_78);
        local_88 = *param_4;
        local_87 = param_4[1];
        local_86 = param_4[2];
        local_85 = param_4[3];
        local_80 = (float)(dVar8 * (double)*(float *)(iVar4 + 0xc) + (double)local_74);
        local_7c = local_70;
        FUN_80153524(iVar4,(int)uVar11,&local_84,(float *)&local_88);
      }
      iVar6 = iVar6 + 0x14;
    }
    FUN_80044e3c(1,1,3);
    FUN_80044da4(1);
    FUN_8004ca7c(0);
  }
  FUN_80255a58();
  return;
}



// ===== 80153940 FUN_80153940 =====

/* WARNING: Removing unreachable block (ram,0x80153bd8) */
/* WARNING: Removing unreachable block (ram,0x80153bd0) */
/* WARNING: Removing unreachable block (ram,0x80153bc8) */
/* WARNING: Removing unreachable block (ram,0x80153bc0) */
/* WARNING: Removing unreachable block (ram,0x80153bb8) */
/* WARNING: Removing unreachable block (ram,0x80153bb0) */
/* WARNING: Removing unreachable block (ram,0x80153978) */
/* WARNING: Removing unreachable block (ram,0x80153970) */
/* WARNING: Removing unreachable block (ram,0x80153968) */
/* WARNING: Removing unreachable block (ram,0x80153960) */
/* WARNING: Removing unreachable block (ram,0x80153958) */
/* WARNING: Removing unreachable block (ram,0x80153950) */

void FUN_80153940(undefined4 param_1,undefined4 param_2,float *param_3,undefined1 *param_4)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  double in_f26;
  double dVar7;
  double in_f27;
  double dVar8;
  double in_f28;
  double dVar9;
  double in_f29;
  double dVar10;
  double in_f30;
  double dVar11;
  double in_f31;
  double dVar12;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar13;
  undefined1 local_b8;
  undefined1 local_b7;
  undefined1 local_b6;
  undefined1 local_b5;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_98;
  uint uStack_94;
  undefined4 local_90;
  uint uStack_8c;
  longlong local_88;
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
  uVar13 = FUN_80255a0c();
  iVar2 = (int)((ulonglong)uVar13 >> 0x20);
  local_98 = 0x43300000;
  local_90 = 0x43300000;
  puVar3 = FUN_8004d970();
  uStack_94 = (uint)*(ushort *)(puVar3 + 0x3d);
  uStack_8c = (uint)*(ushort *)((int)puVar3 + 0xf6);
  dVar12 = (double)(float)((double)CONCAT44(local_98,(uint)*(ushort *)(puVar3 + 0x3c)) -
                          DOUBLE_805748b8);
  dVar11 = (double)(float)((double)CONCAT44(local_90,(uint)*(ushort *)((int)puVar3 + 0xf2)) -
                          DOUBLE_805748b8);
  dVar10 = (double)(float)((double)CONCAT44(local_98,uStack_94) - DOUBLE_805748b8);
  dVar9 = (double)(float)((double)CONCAT44(local_90,uStack_8c) - DOUBLE_805748b8);
  dVar8 = (double)(float)((double)FLOAT_805748a8 * dVar10 + dVar12);
  dVar7 = (double)(float)((double)FLOAT_805748a8 * dVar9 + dVar11);
  FUN_8004d9bc(&local_a8,puVar3,param_3);
  if ((((dVar12 <= (double)local_a8) && (dVar11 <= (double)local_a4)) &&
      ((double)local_a8 <= (double)(float)(dVar12 + dVar10))) &&
     ((((double)local_a4 <= (double)(float)(dVar11 + dVar9) && (local_a0 <= FLOAT_805748a4)) &&
      (FLOAT_805748a0 <= local_a0)))) {
    dVar9 = thunk_FUN_80262c78((double)((float)(dVar12 - dVar8) * (float)(dVar12 - dVar8) +
                                       (float)(dVar11 - dVar7) * (float)(dVar11 - dVar7)));
    dVar10 = (double)(float)dVar9;
    dVar9 = (double)(float)(dVar7 - (double)local_a4);
    dVar8 = (double)(float)(dVar8 - (double)local_a8);
    dVar7 = thunk_FUN_80262c78((double)(float)(dVar8 * dVar8 + (double)(float)(dVar9 * dVar9)));
    uStack_8c = *(uint *)(iVar2 + 8);
    uStack_94 = (uint)(byte)param_4[3];
    fVar1 = FLOAT_805748a4 / (float)((double)CONCAT44(local_90,uStack_8c) - DOUBLE_805748b8);
    dVar8 = (double)((float)((double)FLOAT_805748ac * dVar8) * fVar1);
    dVar9 = (double)((float)((double)FLOAT_805748ac * dVar9) * fVar1);
    iVar6 = (int)((float)((double)CONCAT44(local_98,uStack_94) - DOUBLE_805748b8) *
                 (float)((double)(float)(dVar10 - (double)(float)dVar7) / dVar10));
    local_88 = (longlong)iVar6;
    param_4[3] = (char)iVar6;
    FUN_8004ca7c(1);
    FUN_80044da4(2);
    FUN_80044e3c(0,0,7);
    dVar7 = (double)FLOAT_805748a0;
    iVar6 = 0;
    for (uVar5 = 0; uVar5 < *(uint *)(iVar2 + 8); uVar5 = uVar5 + 1) {
      iVar4 = *(int *)(iVar2 + 0xc) + iVar6;
      if (*(char *)(iVar6 + *(int *)(iVar2 + 0xc)) == '\0') {
        local_b4 = (float)(dVar8 * (double)*(float *)(iVar4 + 0xc) + (double)local_a8);
        local_b8 = *param_4;
        local_b7 = param_4[1];
        local_b6 = param_4[2];
        local_b5 = param_4[3];
        local_b0 = (float)(dVar9 * (double)*(float *)(iVar4 + 0xc) + (double)local_a4);
        local_ac = (float)dVar7;
        FUN_80153524(iVar4,(int)uVar13,&local_b4,(float *)&local_b8);
      }
      iVar6 = iVar6 + 0x14;
    }
    FUN_80044e3c(1,1,3);
    FUN_80044da4(1);
    FUN_8004ca7c(0);
  }
  FUN_80255a58();
  return;
}



// ===== 80153bf8 FUN_80153bf8 =====

void FUN_80153bf8(double param_1,double param_2,int param_3)

{
  if (param_2 <= (double)ABS((float)((double)*(float *)(param_3 + 0x38) - param_1))) {
    *(undefined4 *)(param_3 + 0x34) = 0;
  }
  else {
    *(int *)(param_3 + 0x34) = *(int *)(param_3 + 0x34) + 1;
  }
  *(float *)(param_3 + 0x38) = (float)param_1;
  return;
}



// ===== 80153c30 FUN_80153c30 =====

uint FUN_80153c30(int param_1)

{
  return *(uint *)(param_1 + 0x30) & 0xff;
}



// ===== 80153c3c FUN_80153c3c =====

uint FUN_80153c3c(int param_1)

{
  uint uVar1;
  
  if (((*(int *)(param_1 + 0x30) == -1) || (*(int *)(param_1 + 4) == 0)) ||
     (uVar1 = FUN_80153c30(param_1), *(int *)(&DAT_804bebd0 + uVar1 * 4) == *(int *)(param_1 + 4)))
  {
    if (*(int **)(param_1 + 4) == (int *)0x0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x70))();
    }
    uVar1 = (-uVar1 | uVar1) >> 0x1f;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 80153cd4 FUN_80153cd4 =====

int FUN_80153cd4(int param_1)

{
  int iVar1;
  
  if (*(int **)(param_1 + 4) == (int *)0x0) {
    return param_1 + 8;
  }
                    /* WARNING: Could not recover jumptable at 0x80153cf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0x28))();
  return iVar1;
}



// ===== 80153cfc FUN_80153cfc =====

double FUN_80153cfc(int param_1)

{
  if (*(int *)(param_1 + 4) == 0) {
    return (double)FLOAT_805748c0;
  }
  return (double)*(float *)(*(int *)(param_1 + 4) + 0xb0);
}



// ===== 80153d18 FUN_80153d18 =====

void FUN_80153d18(undefined1 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  
  fVar4 = FLOAT_805748c0;
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  *param_1 = 1;
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(float *)(param_1 + 0x38) = fVar4;
  return;
}



// ===== 80153d58 FUN_80153d58 =====

void FUN_80153d58(undefined1 *param_1,int *param_2)

{
  float fVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = param_2[0x2e];
  *param_1 = 1;
  if (iVar2 == 2) {
    iVar2 = (**(code **)(*param_2 + 0x13c))(param_2);
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
    }
    else {
      uVar3 = FUN_800b32c0((int)param_2);
      *(undefined4 *)(param_1 + 0x30) = uVar3;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  }
  fVar1 = FLOAT_805748c0;
  *(int **)(param_1 + 4) = param_2;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(float *)(param_1 + 0x38) = fVar1;
  return;
}



// ===== 80153df4 FUN_80153df4 =====

uint * FUN_80153df4(uint *param_1,uint param_2)

{
  float fVar1;
  uint uVar2;
  uint *puVar3;
  
  fVar1 = FLOAT_805748c0;
  puVar3 = param_1 + 2;
  param_1[1] = param_2;
  do {
    *(undefined1 *)puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = (uint)fVar1;
    puVar3[3] = (uint)fVar1;
    puVar3[4] = (uint)fVar1;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = (uint)fVar1;
    puVar3[9] = (uint)fVar1;
    puVar3[10] = (uint)fVar1;
    *(undefined1 *)(puVar3 + 0xb) = 0;
    puVar3[0xc] = 0xffffffff;
    puVar3[0xd] = 0;
    puVar3[0xe] = (uint)fVar1;
    puVar3 = puVar3 + 0xf;
  } while (puVar3 < param_1 + 0x2f);
  while (*(int *)(&DAT_804bebd0 + (DAT_80571308 & 0xff) * 4) != 0) {
    DAT_80571308 = DAT_80571308 + 1;
  }
  *param_1 = DAT_80571308;
  DAT_80571308 = DAT_80571308 + 1;
  uVar2 = FUN_80153f74(param_1);
  *(uint *)(&DAT_804bebd0 + uVar2 * 4) = param_2;
  return param_1;
}



// ===== 80153f04 FUN_80153f04 =====

uint * FUN_80153f04(uint *param_1,int param_2)

{
  uint uVar1;
  
  if (param_1 != (uint *)0x0) {
    uVar1 = FUN_80153f74(param_1);
    *(undefined4 *)(&DAT_804bebd0 + uVar1 * 4) = 0;
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 80153f6c FUN_80153f6c =====

undefined4 FUN_80153f6c(undefined4 *param_1)

{
  return *param_1;
}



// ===== 80153f74 FUN_80153f74 =====

uint FUN_80153f74(uint *param_1)

{
  return *param_1 & 0xff;
}



// ===== 80153f80 FUN_80153f80 =====

undefined4 FUN_80153f80(int param_1,int *param_2)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  
  pcVar5 = (char *)(param_1 + 8);
  iVar4 = 0;
  pcVar6 = pcVar5;
  while( true ) {
    bVar2 = false;
    if (*pcVar6 != '\0') {
      bVar1 = true;
      if ((*(int *)(pcVar6 + 4) != 0) && (uVar3 = FUN_80153c3c((int)pcVar6), uVar3 != 0)) {
        bVar1 = false;
      }
      if (bVar1) {
        bVar2 = true;
      }
    }
    if ((bVar2) && (*(int **)(pcVar6 + 4) == param_2)) break;
    iVar4 = iVar4 + 1;
    pcVar6 = pcVar6 + 0x3c;
    if (2 < iVar4) {
      iVar4 = 0;
      while( true ) {
        bVar2 = false;
        if (*pcVar5 != '\0') {
          bVar1 = true;
          if ((*(int *)(pcVar5 + 4) != 0) && (uVar3 = FUN_80153c3c((int)pcVar5), uVar3 != 0)) {
            bVar1 = false;
          }
          if (bVar1) {
            bVar2 = true;
          }
        }
        if (!bVar2) break;
        iVar4 = iVar4 + 1;
        pcVar5 = pcVar5 + 0x3c;
        if (2 < iVar4) {
          return 0;
        }
      }
      FUN_80153d58(pcVar5,param_2);
      return 1;
    }
  }
  return 0;
}



// ===== 801540bc FUN_801540bc =====

undefined4 FUN_801540bc(int param_1,undefined4 *param_2)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  
  pcVar5 = (char *)(param_1 + 8);
  iVar4 = 0;
  while( true ) {
    bVar2 = false;
    if (*pcVar5 != '\0') {
      bVar1 = true;
      if ((*(int *)(pcVar5 + 4) != 0) && (uVar3 = FUN_80153c3c((int)pcVar5), uVar3 != 0)) {
        bVar1 = false;
      }
      if (bVar1) {
        bVar2 = true;
      }
    }
    if (!bVar2) break;
    iVar4 = iVar4 + 1;
    pcVar5 = pcVar5 + 0x3c;
    if (2 < iVar4) {
      return 0;
    }
  }
  FUN_80153d18(pcVar5,param_2);
  return 1;
}



// ===== 80154170 FUN_80154170 =====

undefined4 FUN_80154170(int param_1)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  
  pcVar5 = (char *)(param_1 + 8);
  iVar4 = 0;
  while( true ) {
    bVar2 = false;
    if (*pcVar5 != '\0') {
      bVar1 = true;
      if ((*(int *)(pcVar5 + 4) != 0) && (uVar3 = FUN_80153c3c((int)pcVar5), uVar3 != 0)) {
        bVar1 = false;
      }
      if (bVar1) {
        bVar2 = true;
      }
    }
    if (bVar2) break;
    iVar4 = iVar4 + 1;
    pcVar5 = pcVar5 + 0x3c;
    if (2 < iVar4) {
      return 0;
    }
  }
  return 1;
}



// ===== 80154214 FUN_80154214 =====

undefined4 FUN_80154214(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  
  pcVar5 = (char *)(param_1 + 0x80);
  iVar4 = 2;
  while( true ) {
    bVar2 = false;
    if (*pcVar5 != '\0') {
      bVar1 = true;
      if ((*(int *)(pcVar5 + 4) != 0) && (uVar3 = FUN_80153c3c((int)pcVar5), uVar3 != 0)) {
        bVar1 = false;
      }
      if (bVar1) {
        bVar2 = true;
      }
    }
    if ((bVar2) &&
       ((pcVar5[0x2c] != '\0' || (*(int *)(pcVar5 + 0x14) - *(int *)(pcVar5 + 0x1c) < param_2))))
    break;
    iVar4 = iVar4 + -1;
    pcVar5 = pcVar5 + -0x3c;
    if (iVar4 < 0) {
      return 1;
    }
  }
  return 0;
}



// ===== 801542d8 FUN_801542d8 =====

undefined4 FUN_801542d8(int param_1)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  
  pcVar5 = (char *)(param_1 + 0x80);
  iVar4 = 2;
  while( true ) {
    bVar2 = false;
    if (*pcVar5 != '\0') {
      bVar1 = true;
      if ((*(int *)(pcVar5 + 4) != 0) && (uVar3 = FUN_80153c3c((int)pcVar5), uVar3 != 0)) {
        bVar1 = false;
      }
      if (bVar1) {
        bVar2 = true;
      }
    }
    if (bVar2) break;
    iVar4 = iVar4 + -1;
    pcVar5 = pcVar5 + -0x3c;
    if (iVar4 < 0) {
      return 0;
    }
  }
  if (*(int *)(pcVar5 + 4) == 0) {
    return 1;
  }
  return 0;
}



// ===== 8015438c FUN_8015438c =====

undefined4 FUN_8015438c(int param_1)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  
  pcVar5 = (char *)(param_1 + 0x80);
  iVar4 = 2;
  while( true ) {
    bVar2 = false;
    if (*pcVar5 != '\0') {
      bVar1 = true;
      if ((*(int *)(pcVar5 + 4) != 0) && (uVar3 = FUN_80153c3c((int)pcVar5), uVar3 != 0)) {
        bVar1 = false;
      }
      if (bVar1) {
        bVar2 = true;
      }
    }
    if ((bVar2) && (pcVar5[0x2c] != '\0')) break;
    iVar4 = iVar4 + -1;
    pcVar5 = pcVar5 + -0x3c;
    if (iVar4 < 0) {
      return 0;
    }
  }
  return 1;
}



// ===== 80154438 FUN_80154438 =====

void FUN_80154438(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  char *pcVar7;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  iVar3 = FUN_80255a08();
  pcVar7 = (char *)(iVar3 + 0x80);
  iVar6 = 2;
  while( true ) {
    bVar2 = false;
    if (*pcVar7 != '\0') {
      bVar1 = true;
      if ((*(int *)(pcVar7 + 4) != 0) && (uVar4 = FUN_80153c3c((int)pcVar7), uVar4 != 0)) {
        bVar1 = false;
      }
      if (bVar1) {
        bVar2 = true;
      }
    }
    if (bVar2) break;
    iVar6 = iVar6 + -1;
    pcVar7 = pcVar7 + -0x3c;
    if (iVar6 < 0) {
LAB_80154504:
      FUN_80255a54();
      return;
    }
  }
  pfVar5 = (float *)FUN_80153cd4((int)pcVar7);
  iVar3 = *(int *)(iVar3 + 4);
  local_28 = *(float *)(iVar3 + 0xcf4);
  local_24 = *(undefined4 *)(iVar3 + 0xcf8);
  local_20 = *(undefined4 *)(iVar3 + 0xcfc);
  FUN_802343a4(&local_28,pfVar5,&local_28);
  FUN_80234440(&local_28);
  goto LAB_80154504;
}



// ===== 8015451c FUN_8015451c =====

void FUN_8015451c(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  
  iVar3 = FUN_80255a0c();
  pcVar5 = (char *)(iVar3 + 0x80);
  iVar3 = 2;
  while( true ) {
    bVar2 = false;
    if (*pcVar5 != '\0') {
      bVar1 = true;
      if ((*(int *)(pcVar5 + 4) != 0) && (uVar4 = FUN_80153c3c((int)pcVar5), uVar4 != 0)) {
        bVar1 = false;
      }
      if (bVar1) {
        bVar2 = true;
      }
    }
    if (bVar2) break;
    iVar3 = iVar3 + -1;
    pcVar5 = pcVar5 + -0x3c;
    if (iVar3 < 0) {
LAB_801545b0:
      FUN_80255a58();
      return;
    }
  }
  FUN_80153cfc((int)pcVar5);
  goto LAB_801545b0;
}



// ===== 801545c8 FUN_801545c8 =====

int FUN_801545c8(int param_1)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  
  pcVar5 = (char *)(param_1 + 0x80);
  iVar4 = 2;
  while( true ) {
    bVar2 = false;
    if (*pcVar5 != '\0') {
      bVar1 = true;
      if ((*(int *)(pcVar5 + 4) != 0) && (uVar3 = FUN_80153c3c((int)pcVar5), uVar3 != 0)) {
        bVar1 = false;
      }
      if (bVar1) {
        bVar2 = true;
      }
    }
    if (bVar2) break;
    iVar4 = iVar4 + -1;
    pcVar5 = pcVar5 + -0x3c;
    if (iVar4 < 0) {
      return *(int *)(param_1 + 4) + 0xcf4;
    }
  }
  iVar4 = FUN_80153cd4((int)pcVar5);
  return iVar4;
}



// ===== 80154674 FUN_80154674 =====

void FUN_80154674(int param_1)

{
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
  *(undefined1 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0xffffffff;
  return;
}



// ===== 801546a4 FUN_801546a4 =====

void FUN_801546a4(int param_1)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  
  pcVar5 = (char *)(param_1 + 0x80);
  iVar4 = 2;
  do {
    bVar2 = false;
    if (*pcVar5 != '\0') {
      bVar1 = true;
      if ((*(int *)(pcVar5 + 4) != 0) && (uVar3 = FUN_80153c3c((int)pcVar5), uVar3 != 0)) {
        bVar1 = false;
      }
      if (bVar1) {
        bVar2 = true;
      }
    }
    if ((bVar2) && (*(int *)(pcVar5 + 4) == 0)) {
      *pcVar5 = '\0';
      pcVar5[4] = '\0';
      pcVar5[5] = '\0';
      pcVar5[6] = '\0';
      pcVar5[7] = '\0';
      pcVar5[0x30] = -1;
      pcVar5[0x31] = -1;
      pcVar5[0x32] = -1;
      pcVar5[0x33] = -1;
    }
    iVar4 = iVar4 + -1;
    pcVar5 = pcVar5 + -0x3c;
  } while (-1 < iVar4);
  return;
}



// ===== 80154758 FUN_80154758 =====

void FUN_80154758(void)

{
  FUN_80154760();
  return;
}



// ===== 80154760 FUN_80154760 =====

/* WARNING: Removing unreachable block (ram,0x801548a4) */
/* WARNING: Removing unreachable block (ram,0x8015489c) */
/* WARNING: Removing unreachable block (ram,0x80154778) */
/* WARNING: Removing unreachable block (ram,0x80154770) */

void FUN_80154760(void)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  double in_f30;
  double in_f31;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar8;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar8 = FUN_80255a04();
  iVar5 = (int)((ulonglong)uVar8 >> 0x20);
  pcVar7 = (char *)(iVar5 + 0x80);
  iVar6 = 2;
  while( true ) {
    bVar2 = false;
    if (*pcVar7 != '\0') {
      bVar1 = true;
      if ((*(int *)(pcVar7 + 4) != 0) && (uVar3 = FUN_80153c3c((int)pcVar7), uVar3 != 0)) {
        bVar1 = false;
      }
      if (bVar1) {
        bVar2 = true;
      }
    }
    if (bVar2) break;
    iVar6 = iVar6 + -1;
    pcVar7 = pcVar7 + -0x3c;
    if (iVar6 < 0) {
LAB_8015489c:
      FUN_80255a50();
      return;
    }
  }
  pfVar4 = (float *)FUN_80153cd4((int)pcVar7);
  iVar5 = *(int *)(iVar5 + 4);
  local_58 = *(float *)(iVar5 + 0xcf4);
  local_54 = *(undefined4 *)(iVar5 + 0xcf8);
  local_50 = *(undefined4 *)(iVar5 + 0xcfc);
  FUN_802343a4(&local_58,pfVar4,&local_58);
  if ((int)uVar8 == 0) {
    FUN_80153cfc((int)pcVar7);
  }
  goto LAB_8015489c;
}



// ===== 801548c4 FUN_801548c4 =====

undefined4 FUN_801548c4(int param_1)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  
  pcVar5 = (char *)(param_1 + 0x80);
  iVar4 = 2;
  while( true ) {
    bVar2 = false;
    if (*pcVar5 != '\0') {
      bVar1 = true;
      if ((*(int *)(pcVar5 + 4) != 0) && (uVar3 = FUN_80153c3c((int)pcVar5), uVar3 != 0)) {
        bVar1 = false;
      }
      if (bVar1) {
        bVar2 = true;
      }
    }
    if (bVar2) break;
    iVar4 = iVar4 + -1;
    pcVar5 = pcVar5 + -0x3c;
    if (iVar4 < 0) {
      return 0;
    }
  }
  return *(undefined4 *)(pcVar5 + 4);
}



// ===== 80154964 FUN_80154964 =====

/* WARNING: Removing unreachable block (ram,0x80154abc) */
/* WARNING: Removing unreachable block (ram,0x80154974) */

void FUN_80154964(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  double dVar9;
  
  iVar3 = FUN_80255a04();
  pcVar7 = (char *)(iVar3 + 0x80);
  iVar6 = 2;
  while( true ) {
    bVar2 = false;
    if (*pcVar7 != '\0') {
      bVar1 = true;
      if ((*(int *)(pcVar7 + 4) != 0) && (uVar4 = FUN_80153c3c((int)pcVar7), uVar4 != 0)) {
        bVar1 = false;
      }
      if (bVar1) {
        bVar2 = true;
      }
    }
    if (bVar2) break;
    iVar6 = iVar6 + -1;
    pcVar7 = pcVar7 + -0x3c;
    if (iVar6 < 0) {
LAB_80154abc:
      FUN_80255a50();
      return;
    }
  }
  piVar8 = *(int **)(iVar3 + 4);
  pfVar5 = (float *)FUN_80153cd4((int)pcVar7);
  dVar9 = (double)(*pfVar5 - (float)piVar8[0x33d]);
  iVar3 = FUN_80153cd4((int)pcVar7);
  thunk_FUN_8025f2dc(dVar9,(double)(*(float *)(iVar3 + 8) - (float)piVar8[0x33f]));
  (**(code **)(*piVar8 + 0x2c))(piVar8);
  goto LAB_80154abc;
}



// ===== 80154adc FUN_80154adc =====

void FUN_80154adc(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0xc) == param_2) {
    *(undefined1 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x48) == param_2) {
    *(undefined1 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x84) == param_2) {
    *(undefined1 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x84) = 0;
    *(undefined4 *)(param_1 + 0xb0) = 0xffffffff;
    return;
  }
  return;
}



// ===== 80154b34 FUN_80154b34 =====

/* WARNING: Removing unreachable block (ram,0x80154f3c) */
/* WARNING: Removing unreachable block (ram,0x80154f34) */
/* WARNING: Removing unreachable block (ram,0x80154f2c) */
/* WARNING: Removing unreachable block (ram,0x80154f24) */
/* WARNING: Removing unreachable block (ram,0x80154f1c) */
/* WARNING: Removing unreachable block (ram,0x80154f14) */
/* WARNING: Removing unreachable block (ram,0x80154f0c) */
/* WARNING: Removing unreachable block (ram,0x80154b74) */
/* WARNING: Removing unreachable block (ram,0x80154b6c) */
/* WARNING: Removing unreachable block (ram,0x80154b64) */
/* WARNING: Removing unreachable block (ram,0x80154b5c) */
/* WARNING: Removing unreachable block (ram,0x80154b54) */
/* WARNING: Removing unreachable block (ram,0x80154b4c) */
/* WARNING: Removing unreachable block (ram,0x80154b44) */

void FUN_80154b34(void)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  double dVar10;
  double dVar11;
  double in_f25;
  double in_f26;
  double dVar12;
  double in_f27;
  double dVar13;
  double in_f28;
  double dVar14;
  double in_f29;
  double in_f30;
  double dVar15;
  double in_f31;
  double dVar16;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  int local_d8;
  int local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  undefined4 local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  undefined4 local_a8;
  float local_a4;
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
  iVar4 = FUN_802559fc();
  dVar15 = (double)FLOAT_805748c8;
  dVar16 = (double)FLOAT_805748cc;
  pcVar9 = (char *)(iVar4 + 8);
  dVar13 = (double)FLOAT_805748d0;
  iVar8 = 0;
  dVar14 = (double)FLOAT_805748d4;
  do {
    bVar3 = false;
    if (*pcVar9 != '\0') {
      bVar2 = true;
      if ((*(int *)(pcVar9 + 4) != 0) && (uVar5 = FUN_80153c3c((int)pcVar9), uVar5 != 0)) {
        bVar2 = false;
      }
      if (bVar2) {
        bVar3 = true;
      }
    }
    if (bVar3) {
      uVar5 = FUN_80153c3c((int)pcVar9);
      if (uVar5 == 0) {
        iVar7 = *(int *)(iVar4 + 4);
        local_ac = *(float *)(iVar7 + 0xcf4);
        local_a8 = *(undefined4 *)(iVar7 + 0xcf8);
        local_a4 = *(float *)(iVar7 + 0xcfc);
        pfVar6 = (float *)FUN_80153cd4((int)pcVar9);
        local_b8 = *pfVar6;
        local_b4 = pfVar6[1];
        local_b0 = pfVar6[2];
        local_c4 = local_ac;
        local_c0 = local_a8;
        local_bc = local_a4;
        FUN_802343a4(&local_c4,&local_b8,&local_c4);
        dVar10 = (double)FUN_8007eeac(*(undefined4 *)(iVar4 + 4),&local_ac,&local_b8);
        dVar11 = (double)(**(code **)(**(int **)(iVar4 + 4) + 0x2c))();
        dVar10 = (double)FUN_8007edd4((double)(float)(dVar10 - dVar11));
        FUN_80153cfc((int)pcVar9);
        if (*(int *)(pcVar9 + 4) == 0) {
          dVar11 = FUN_80234440(&local_c4);
          iVar7 = *(int *)(iVar4 + 4);
          uVar5 = FUN_800b1048(iVar7,1);
          if (uVar5 == 0) {
            fVar1 = *(float *)(iVar7 + 0xd50);
          }
          else {
            fVar1 = (float)((double)*(float *)(iVar7 + 0xd50) * dVar15);
          }
          dVar12 = (double)fVar1;
          iVar7 = *(int *)(iVar4 + 4);
          uVar5 = FUN_800b1048(iVar7,1);
          if (uVar5 == 0) {
            fVar1 = *(float *)(iVar7 + 0xd50);
          }
          else {
            fVar1 = (float)((double)*(float *)(iVar7 + 0xd50) * dVar15);
          }
          FUN_80153bf8(dVar11,(double)(float)(dVar12 - (double)(float)((double)fVar1 / dVar16)),
                       (int)pcVar9);
          if (0x13 < *(int *)(pcVar9 + 0x34)) {
            *pcVar9 = '\0';
            pcVar9[4] = '\0';
            pcVar9[5] = '\0';
            pcVar9[6] = '\0';
            pcVar9[7] = '\0';
            pcVar9[0x30] = -1;
            pcVar9[0x31] = -1;
            pcVar9[0x32] = -1;
            pcVar9[0x33] = -1;
            goto LAB_80154efc;
          }
        }
        if (*(int *)(pcVar9 + 4) == 0) {
          iVar7 = *(int *)(iVar4 + 4);
          uVar5 = FUN_800b1048(iVar7,1);
          if (uVar5 == 0) {
            fVar1 = *(float *)(iVar7 + 0xd50);
          }
          else {
            fVar1 = (float)((double)*(float *)(iVar7 + 0xd50) * dVar15);
          }
          if (local_c4 * local_c4 + local_bc * local_bc <=
              ABS((float)((double)fVar1 * dVar15) * (float)((double)fVar1 * dVar15))) {
            *pcVar9 = '\0';
            pcVar9[4] = '\0';
            pcVar9[5] = '\0';
            pcVar9[6] = '\0';
            pcVar9[7] = '\0';
            pcVar9[0x30] = -1;
            pcVar9[0x31] = -1;
            pcVar9[0x32] = -1;
            pcVar9[0x33] = -1;
            goto LAB_80154efc;
          }
        }
        local_d4 = (**(code **)(**(int **)(iVar4 + 4) + 0x19c))();
        dVar11 = FUN_80149b3c(&local_d4);
        if (ABS((float)(dVar11 * dVar11)) < local_c4 * local_c4 + local_bc * local_bc) {
LAB_80154ed8:
          if (pcVar9[0x2c] != '\0') {
            *(undefined4 *)(pcVar9 + 0x1c) = *(undefined4 *)(pcVar9 + 0x14);
            pcVar9[0x2c] = '\0';
          }
        }
        else {
          local_d8 = (**(code **)(**(int **)(iVar4 + 4) + 0x19c))();
          dVar11 = FUN_80149b54(&local_d8);
          bVar3 = false;
          dVar11 = (double)(float)((double)(float)(dVar13 * dVar11) / dVar14);
          if (((double)(float)(dVar15 * -dVar11) <= dVar10) &&
             (dVar10 <= (double)(float)(dVar15 * dVar11))) {
            bVar3 = true;
          }
          if (!bVar3) goto LAB_80154ed8;
          if (pcVar9[0x2c] == '\0') {
            pcVar9[0x2c] = '\x01';
            pcVar9[0x18] = '\0';
            pcVar9[0x19] = '\0';
            pcVar9[0x1a] = '\0';
            pcVar9[0x1b] = '\0';
          }
          local_d0 = local_b8;
          local_cc = local_b4;
          local_c8 = local_b0;
          *(float *)(pcVar9 + 0x20) = local_b8;
          *(float *)(pcVar9 + 0x24) = local_b4;
          *(float *)(pcVar9 + 0x28) = local_b0;
          *(int *)(pcVar9 + 0x18) = *(int *)(pcVar9 + 0x18) + 1;
        }
        *(int *)(pcVar9 + 0x14) = *(int *)(pcVar9 + 0x14) + 1;
      }
      else {
        *pcVar9 = '\0';
        pcVar9[4] = '\0';
        pcVar9[5] = '\0';
        pcVar9[6] = '\0';
        pcVar9[7] = '\0';
        pcVar9[0x30] = -1;
        pcVar9[0x31] = -1;
        pcVar9[0x32] = -1;
        pcVar9[0x33] = -1;
      }
    }
LAB_80154efc:
    iVar8 = iVar8 + 1;
    pcVar9 = pcVar9 + 0x3c;
    if (2 < iVar8) {
      FUN_80255a48();
      return;
    }
  } while( true );
}



// ===== 80154f5c FUN_80154f5c =====

void FUN_80154f5c(undefined4 param_1,int *param_2,undefined4 param_3)

{
                    /* WARNING: Could not recover jumptable at 0x80154f70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x1f0))(param_2,param_3);
  return;
}



// ===== 80154f74 FUN_80154f74 =====

void FUN_80154f74(undefined4 param_1,int *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *local_28;
  undefined4 local_24;
  
  iVar5 = param_2[0x6f];
  puVar4 = DAT_8046ad74;
  local_28 = param_2;
  local_24 = param_4;
  while (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    piVar2 = (int *)puVar4[2];
    puVar4 = puVar3;
    if (((piVar2 != param_2) && (iVar1 = (**(code **)(*piVar2 + 0x13c))(piVar2), iVar1 != 0)) &&
       ((param_3 == 0 || ((param_3 == 1 && (iVar5 == piVar2[0x6f])))))) {
      FUN_80154f5c(param_1,piVar2,&local_28);
    }
  }
  return;
}



// ===== 80155028 FUN_80155028 =====

int * FUN_80155028(int param_1)

{
  float *pfVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  float local_38;
  undefined4 local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  float local_24;
  
  puVar5 = DAT_8046ad74;
  do {
    piVar3 = (int *)0x0;
    if (puVar5 == (undefined4 *)0x0) break;
    puVar4 = (undefined4 *)*puVar5;
    piVar3 = (int *)puVar5[2];
    puVar5 = puVar4;
  } while ((((piVar3[0x2e] != 2) || (iVar2 = (**(code **)(*piVar3 + 0x13c))(piVar3), iVar2 == 0)) ||
           (-1 < piVar3[0x27])) ||
          (((iVar2 = (**(code **)(*piVar3 + 0x140))(piVar3), iVar2 == 0 ||
            (iVar2 = (**(code **)(*piVar3 + 0x70))(piVar3), iVar2 != 0)) || (piVar3[0x6c] != 0))));
  if (piVar3 != (int *)0x0) {
    iVar2 = *(int *)(param_1 + 4);
    local_38 = *(float *)(iVar2 + 0xcf4);
    local_34 = *(undefined4 *)(iVar2 + 0xcf8);
    local_30 = *(float *)(iVar2 + 0xcfc);
    FUN_802343a4(&local_38,(float *)(piVar3 + 0x33d),&local_38);
    pfVar1 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    iVar2 = *(int *)(param_1 + 4);
    local_2c = *(float *)(iVar2 + 0xcf4);
    local_28 = *(undefined4 *)(iVar2 + 0xcf8);
    local_24 = *(float *)(iVar2 + 0xcfc);
    FUN_802343a4(&local_2c,pfVar1,&local_2c);
    if ((int)((local_38 * local_38 + local_30 * local_30) -
             (local_2c * local_2c + local_24 * local_24)) < 0) {
      return piVar3;
    }
  }
  return DAT_804863d8;
}



// ===== 801551cc FUN_801551cc =====

/* WARNING: Removing unreachable block (ram,0x80155428) */
/* WARNING: Removing unreachable block (ram,0x80155420) */
/* WARNING: Removing unreachable block (ram,0x801551e4) */
/* WARNING: Removing unreachable block (ram,0x801551dc) */

void FUN_801551cc(void)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  double dVar8;
  double in_f30;
  double in_f31;
  double dVar9;
  double in_ps30_1;
  double in_ps31_1;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  undefined4 local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  iVar1 = FUN_802559fc();
  iVar5 = *(int *)(iVar1 + 4);
  piVar2 = (int *)FUN_80155448();
  pfVar3 = (float *)(**(code **)(*piVar2 + 0x28))();
  local_c0 = *pfVar3;
  local_bc = pfVar3[1];
  local_b8 = pfVar3[2];
  FUN_802343a4(&local_c0,(float *)(iVar5 + 0xcf4),&local_c0);
  dVar8 = FUN_80234440(&local_c0);
  if (dVar8 <= (double)FLOAT_805748d8) {
    dVar8 = (double)FLOAT_805748dc;
    dVar9 = (double)FLOAT_805748e0;
    puVar7 = DAT_8046ad74;
    while (puVar7 != (undefined4 *)0x0) {
      puVar6 = (undefined4 *)*puVar7;
      piVar2 = (int *)puVar7[2];
      puVar7 = puVar6;
      if ((((piVar2[0x27] < 0) && (piVar2[0x2e] == 2)) &&
          (iVar5 = (**(code **)(*piVar2 + 0x140))(piVar2), iVar5 == 0)) &&
         ((iVar5 = (**(code **)(*piVar2 + 0x70))(piVar2), iVar5 == 0 && (piVar2[0x6c] == 0)))) {
        iVar5 = *(int *)(iVar1 + 4);
        pfVar3 = (float *)(**(code **)(*piVar2 + 0x28))(piVar2);
        uVar4 = FUN_800b2ddc((double)FLOAT_805748d8,iVar5,pfVar3);
        if (uVar4 != 0) {
          local_a0 = (float)dVar8;
          local_a4 = (float)dVar8;
          local_a8 = (float)dVar8;
          local_68 = (float)dVar8;
          local_6c = (float)dVar8;
          local_70 = (float)dVar8;
          local_b0 = 0;
          local_9c = DAT_804890c8;
          local_98 = DAT_804890cc;
          local_94 = DAT_804890d0;
          local_7c = DAT_804890c8;
          local_78 = DAT_804890cc;
          local_74 = DAT_804890d0;
          local_4c = 0;
          local_54 = 0;
          local_50 = 0;
          local_ac = (float)dVar9;
          local_58 = (float)dVar8;
          local_5c = (float)dVar8;
          local_60 = (float)dVar8;
          local_64 = (float)dVar8;
          local_84 = (float)dVar8;
          local_88 = (float)dVar8;
          local_8c = (float)dVar8;
          local_90 = (float)dVar8;
          local_cc = *(float *)(iVar5 + 0xcf4);
          local_c8 = *(undefined4 *)(iVar5 + 0xcf8);
          local_c4 = *(undefined4 *)(iVar5 + 0xcfc);
          pfVar3 = (float *)(**(code **)(*piVar2 + 0x28))(piVar2);
          local_d8 = *pfVar3;
          local_d4 = pfVar3[1];
          local_d0 = pfVar3[2];
          if ((piVar2[0x6e] != 0) ||
             (iVar5 = FUN_8008c458(&DAT_8046d8c8,&local_b0,&local_cc,&local_d8,
                                   *(int *)(iVar5 + 0xbc),0xffff), iVar5 == 0)) break;
        }
      }
    }
  }
  FUN_80255a48();
  return;
}



// ===== 80155448 FUN_80155448 =====

undefined4 FUN_80155448(void)

{
  return DAT_804863d8;
}



// ===== 8015545c FUN_8015545c =====

undefined4 FUN_8015545c(int param_1)

{
  if (*(char *)(param_1 + 1) == '\0') {
    return 0;
  }
  if (*(char *)(param_1 + 2) == '\x0f') {
    return 0;
  }
  if (((byte)(*(char *)(param_1 + 1) - 1U) < 2) && (*(char *)(param_1 + 3) == '\x04')) {
    return 1;
  }
  return 0;
}



// ===== 801554b0 FUN_801554b0 =====

undefined4 FUN_801554b0(int param_1)

{
  if (*(char *)(param_1 + 1) == '\0') {
    return 0;
  }
  if ((*(char *)(param_1 + 1) == '\x03') && (*(byte *)(param_1 + 2) < 3)) {
    return 1;
  }
  return 0;
}



// ===== 801554e8 FUN_801554e8 =====

undefined4 FUN_801554e8(int param_1)

{
  if (*(char *)(param_1 + 1) == '\0') {
    return 0;
  }
  if (((*(char *)(param_1 + 1) == '\x03') && (2 < *(byte *)(param_1 + 2))) &&
     (*(byte *)(param_1 + 2) < 5)) {
    return 1;
  }
  return 0;
}



// ===== 80155528 FUN_80155528 =====

undefined4 FUN_80155528(char *param_1)

{
  if ((*param_1 == '\x01') || (*param_1 == '\x03')) {
    return 1;
  }
  return 0;
}



// ===== 8015554c FUN_8015554c =====

undefined4 FUN_8015554c(int param_1)

{
  byte bVar1;
  
  if (*(char *)(param_1 + 1) == '\0') {
    return 0;
  }
  if (*(char *)(param_1 + 1) == '\x03') {
    bVar1 = *(byte *)(param_1 + 2);
    if ((4 < bVar1) && (bVar1 < 0xe)) {
      return 1;
    }
    if (bVar1 == 0x10) {
      return 1;
    }
    if (bVar1 == 0x11) {
      return 1;
    }
  }
  return 0;
}



// ===== 801555ac FUN_801555ac =====

undefined4 FUN_801555ac(int param_1)

{
  byte bVar1;
  
  if (*(char *)(param_1 + 1) == '\0') {
    return 0;
  }
  bVar1 = *(byte *)(param_1 + 2);
  if ((bVar1 == 0xf) && (*(char *)(param_1 + 3) == '\x04')) {
    return 1;
  }
  if ((*(char *)(param_1 + 1) == '\x03') && ((0xd < bVar1 && (bVar1 < 0x10)))) {
    return 1;
  }
  return 0;
}



// ===== 80155608 FUN_80155608 =====

int FUN_80155608(int param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  puVar1 = (uint *)FUN_80091a30(&DAT_80471ed0,0);
  piVar2 = (int *)FUN_80091a64(&DAT_80471ed0,puVar1,0);
  iVar3 = FUN_80091a88(&DAT_80471ed0,piVar2,param_2,param_3);
  if ((iVar3 == 0) || (*(char *)(iVar3 + 1) != '\0')) {
    iVar4 = (*(code *)(&PTR_LAB_8033a618)[param_1])(iVar3);
    if (iVar4 == 0) {
      iVar3 = 0;
    }
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}



// ===== 801556d4 FUN_801556d4 =====

undefined4 * FUN_801556d4(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_80091b10(-0x7fb8e130,0);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)(*(int *)(iVar1 + 8) + (param_3 + *(int *)(iVar1 + 4) * param_2) * 0x9c);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      iVar1 = (*(code *)(&PTR_LAB_8033a618)[param_1])(*puVar2);
      if (iVar1 == 0) {
        puVar2 = (undefined4 *)0x0;
      }
    }
  }
  return puVar2;
}



// ===== 80155788 FUN_80155788 =====

undefined4 FUN_80155788(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  ushort local_18;
  undefined1 local_16;
  undefined1 local_15;
  ushort local_14;
  undefined1 local_12;
  byte local_11;
  
  if (param_2 == (byte *)0x0) {
    return 0;
  }
  if (param_1 == 4) {
    iVar3 = FUN_8008242c();
    if (iVar3 == 0) {
      return 0;
    }
    iVar3 = FUN_8015545c((int)param_2);
    if (iVar3 != 0) {
      if (param_2[1] == 2) {
        bVar1 = param_2[2];
        if (bVar1 < 0x10) {
          local_14 = bVar1 + 0x37;
        }
        else {
          local_14 = bVar1 + 0x42;
        }
      }
      else {
        local_14 = param_2[2] + 0x25;
      }
      local_12 = 1;
      local_11 = param_2[5] & 0x7f;
      FUN_8017a090(&LAB_800815b4,0x78,&local_14);
      FUN_8008d340((int)param_2);
      return 1;
    }
  }
  else if (param_1 < 4) {
    if (param_1 == 2) {
      iVar3 = FUN_801554e8((int)param_2);
      if (iVar3 != 0) {
        if (0 < (int)((uint)param_2[6] - param_3)) {
          param_2[6] = (byte)((uint)param_2[6] - param_3);
          return 0;
        }
        if (param_2[2] == 4) {
          uVar4 = DAT_8049908e + 10;
        }
        else {
          uVar4 = DAT_8049908e + 1;
        }
        if (uVar4 < 9999) {
          uVar2 = uVar4;
        }
        else {
          uVar2 = 9999;
        }
        if ((uVar2 & 0xffff) < 9999) {
          if (0x270e < uVar4) {
            uVar4 = 9999;
          }
          DAT_8049908e = (ushort)uVar4;
        }
        else {
          DAT_8049908e = 9999;
        }
        FUN_8008d340((int)param_2);
        return 1;
      }
    }
    else if (param_1 < 2) {
      if ((0 < param_1) && (iVar3 = FUN_801554b0((int)param_2), iVar3 != 0)) {
        if ((int)((uint)param_2[6] - param_3) < 1) {
          FUN_8008d340((int)param_2);
          return 1;
        }
        param_2[6] = (byte)((uint)param_2[6] - param_3);
        return 0;
      }
    }
    else {
      iVar3 = FUN_80155528((char *)param_2);
      if (iVar3 != 0) {
        FUN_8008d300(param_2);
        return 1;
      }
    }
  }
  else if (param_1 == 6) {
    iVar3 = FUN_801555ac((int)param_2);
    if (iVar3 != 0) {
      iVar3 = param_3 + (uint)DAT_80492836;
      if (9999 < iVar3) {
        iVar3 = 9999;
      }
      DAT_80492836 = (ushort)iVar3;
      FUN_8008d340((int)param_2);
      return 1;
    }
  }
  else if (param_1 < 6) {
    iVar3 = FUN_8008242c();
    if (iVar3 == 0) {
      return 0;
    }
    iVar3 = FUN_8015554c((int)param_2);
    if (iVar3 != 0) {
      local_16 = 1;
      local_15 = (undefined1)param_3;
      if (param_2[2] == 0x10) {
        local_18 = 0x7f;
      }
      else if (param_2[2] == 0x11) {
        local_18 = 0x80;
      }
      else {
        local_15 = 1;
        local_18 = param_2[2] + 0x42;
      }
      FUN_8017a090(&LAB_800815b4,0x78,&local_18);
      FUN_8008d340((int)param_2);
      return 1;
    }
  }
  return 0;
}



// ===== 80155a8c FUN_80155a8c =====

undefined4 FUN_80155a8c(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_80155788(param_1,(byte *)*param_2,param_3);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    if (param_1 == 3) {
      param_2[0x23] = param_2[0x23] & 0xbfffffff;
    }
    else {
      param_2[0x23] = param_2[0x23] & 0x7fffffff;
    }
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 80155b00 FUN_80155b00 =====

undefined4 FUN_80155b00(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  bVar1 = false;
  if ((DAT_805706e8 == 0) && (iVar2 = FUN_80091b10(-0x7fb8e130,0), iVar2 != 0)) {
    bVar1 = true;
  }
  iVar2 = 0;
  do {
    iVar5 = 0;
    do {
      if (bVar1) {
        puVar3 = FUN_801556d4(param_1,iVar2 + *param_2 * 3,iVar5 + param_2[1] * 3);
        if (puVar3 != (undefined4 *)0x0) {
          return 1;
        }
      }
      else {
        iVar4 = FUN_80155608(param_1,iVar2 + *param_2 * 3,iVar5 + param_2[1] * 3);
        if (iVar4 != 0) {
          return 1;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 3);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 3);
  return 0;
}



// ===== 80155bf4 FUN_80155bf4 =====

undefined4 FUN_80155bf4(int param_1,uint *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (((int)*param_2 < 0) || (4 < (int)*param_2)) {
    bVar1 = false;
  }
  else if (((int)param_2[1] < 0) || (8 < (int)param_2[1])) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if ((bVar1) && ((1 < param_1 - 4U || (iVar2 = FUN_8008242c(), iVar2 != 0)))) {
    do {
      iVar2 = FUN_80155b00(param_1,(int *)param_2);
      if (iVar2 != 0) {
        return 1;
      }
      uVar4 = *param_2;
      if ((uVar4 & 1) == 0) {
        uVar3 = param_2[1];
        param_2[1] = uVar3 - 1;
        if ((int)(uVar3 - 1) < 0) {
          param_2[1] = 0;
          *param_2 = uVar4 + 1;
          if (4 < (int)(uVar4 + 1)) {
            bVar1 = false;
            goto LAB_80155d14;
          }
        }
LAB_80155d10:
        bVar1 = true;
      }
      else {
        uVar3 = param_2[1];
        param_2[1] = uVar3 + 1;
        if ((int)(uVar3 + 1) < 9) goto LAB_80155d10;
        param_2[1] = 8;
        *param_2 = uVar4 + 1;
        if ((int)(uVar4 + 1) < 5) goto LAB_80155d10;
        bVar1 = false;
      }
LAB_80155d14:
    } while (bVar1);
  }
  return 0;
}



// ===== 80155d40 FUN_80155d40 =====

void FUN_80155d40(int param_1,int *param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  FUN_8000443c((int)param_3,0,0x4c);
  bVar1 = false;
  if ((DAT_805706e8 == 0) && (iVar2 = FUN_80091b10(-0x7fb8e130,0), iVar2 != 0)) {
    bVar1 = true;
  }
  iVar2 = 0;
  do {
    iVar5 = 0;
    do {
      if (bVar1) {
        puVar3 = FUN_801556d4(param_1,iVar2 + *param_2 * 3,iVar5 + param_2[1] * 3);
        param_3[*param_3 + 1] = (int)puVar3;
        if ((int *)param_3[*param_3 + 1] != (int *)0x0) {
          param_3[*param_3 + 10] = *(int *)param_3[*param_3 + 1];
        }
      }
      else {
        iVar4 = FUN_80155608(param_1,iVar2 + *param_2 * 3,iVar5 + param_2[1] * 3);
        param_3[*param_3 + 10] = iVar4;
      }
      if (param_3[*param_3 + 10] != 0) {
        *param_3 = *param_3 + 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 3);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 3);
  return;
}



// ===== 80155e88 FUN_80155e88 =====

void FUN_80155e88(float *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  uint *puVar5;
  int iVar6;
  
  puVar5 = (uint *)FUN_80091a30(&DAT_80471ed0,0);
  if ((puVar5 != (uint *)0x0) &&
     (iVar6 = FUN_80091a64(&DAT_80471ed0,puVar5,0), dVar4 = DOUBLE_805748f0, iVar6 != 0)) {
    fVar1 = *(float *)(iVar6 + 8);
    *param_1 = fVar1;
    fVar3 = FLOAT_805748e8;
    param_1[1] = *(float *)(iVar6 + 0xc);
    fVar2 = *(float *)(iVar6 + 0x10);
    param_1[2] = fVar2;
    fVar1 = fVar1 + (float)((double)CONCAT44(0x43300000,param_2[1] * 300 ^ 0x80000000) - dVar4);
    *param_1 = fVar1;
    iVar6 = *param_2;
    *param_1 = fVar1 + fVar3;
    param_1[2] = fVar2 + (float)((double)CONCAT44(0x43300000,iVar6 * 300 ^ 0x80000000) - dVar4) +
                 fVar3;
  }
  return;
}



// ===== 80155f6c FUN_80155f6c =====

void FUN_80155f6c(int param_1,int param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int local_78;
  undefined4 *local_74 [9];
  byte *local_50 [10];
  undefined4 local_28;
  uint uStack_24;
  longlong local_20;
  
  bVar1 = FUN_800c8b88(-0x7fb63b00,param_1);
  if (bVar1 != 0) {
    uVar3 = bVar1 / 10 + 1;
    FUN_80155d40(param_2,param_3,&local_78);
    if (0 < local_78) {
      if (param_2 < 5) {
        if (param_2 < 3) {
          if (0 < param_2) {
            uStack_24 = uVar3 ^ 0x80000000;
            local_28 = 0x43300000;
            iVar2 = (int)(FLOAT_805748f8 *
                         (float)((double)CONCAT44(0x43300000,uStack_24) - DOUBLE_805748f0));
            local_20 = (longlong)iVar2;
            if (local_74[0] == (undefined4 *)0x0) {
              FUN_80155788(param_2,local_50[0],iVar2);
            }
            else {
              FUN_80155a8c(param_2,local_74[0],iVar2);
            }
          }
        }
        else {
          if (9 < uVar3) {
            uVar3 = 9;
          }
          piVar4 = &local_78;
          for (iVar2 = 0; (iVar2 < local_78 && (iVar2 < (int)uVar3)); iVar2 = iVar2 + 1) {
            if ((undefined4 *)piVar4[1] == (undefined4 *)0x0) {
              FUN_80155788(param_2,(byte *)piVar4[10],1);
            }
            else {
              FUN_80155a8c(param_2,(undefined4 *)piVar4[1],1);
            }
            piVar4 = piVar4 + 1;
          }
        }
      }
      else if (param_2 < 7) {
        if (10 < uVar3) {
          uVar3 = 10;
        }
        piVar4 = &local_78;
        for (iVar2 = 0; iVar2 < local_78; iVar2 = iVar2 + 1) {
          if ((undefined4 *)piVar4[1] == (undefined4 *)0x0) {
            FUN_80155788(param_2,(byte *)piVar4[10],uVar3);
          }
          else {
            FUN_80155a8c(param_2,(undefined4 *)piVar4[1],uVar3);
          }
          piVar4 = piVar4 + 1;
        }
      }
    }
  }
  return;
}



// ===== 80156140 FUN_80156140 =====

undefined4 FUN_80156140(double param_1,double param_2,double param_3,int param_4)

{
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined1 local_13;
  
  if (*(int *)(param_4 + *(int *)(param_4 + 0x4c) * 4 + 0x28) < 0) {
    uVar2 = 0;
  }
  else {
    local_28 = (float)param_1;
    local_24 = (float)param_2;
    local_20 = (float)param_3;
    local_18 = 0;
    local_1c = FLOAT_805748fc;
    local_14 = 0;
    local_13 = 0;
    if (*(int *)(param_4 + 0x54) != 0) {
      FUN_800b31a0(*(int *)(param_4 + 0x54),0xc);
      *(undefined4 *)(param_4 + 0x54) = 0;
    }
    uVar3 = FUN_800c8794(-0x7fb63b00,*(int *)(param_4 + *(int *)(param_4 + 0x4c) * 4 + 0x28));
    piVar4 = FUN_800eb4f0(uVar3,0,&local_28,0);
    *(int **)(param_4 + 0x54) = piVar4;
    FUN_8007b03c(&DAT_8046ad74,piVar4);
    *(uint *)(*(int *)(param_4 + 0x54) + 0x148) =
         *(uint *)(*(int *)(param_4 + 0x54) + 0x148) | 0x400000;
    *(uint *)(*(int *)(param_4 + 0x54) + 0x9c) =
         *(uint *)(*(int *)(param_4 + 0x54) + 0x9c) | 0x4000000;
    *(uint *)(*(int *)(param_4 + 0x54) + 0x9c) =
         *(uint *)(*(int *)(param_4 + 0x54) + 0x9c) | 0x20000000;
    *(undefined4 *)(*(int *)(param_4 + 0x54) + 0x1b0) = 1;
    FUN_800b2e68(*(int *)(param_4 + 0x54));
    *(undefined1 *)(*(int *)(param_4 + 0x54) + 0x162d) = 1;
    fVar1 = FLOAT_805748fc;
    uVar2 = 1;
    *(undefined4 *)(*(int *)(param_4 + 0x54) + 0x15c) = DAT_8046ad78;
    *(undefined4 *)(*(int *)(param_4 + 0x54) + 0xed4) = 0;
    *(undefined4 *)(*(int *)(param_4 + 0x54) + 0xed0) = 7;
    iVar5 = *(int *)(param_4 + 0x54);
    *(float *)(iVar5 + 0x10) = fVar1;
    *(float *)(iVar5 + 0x14) = fVar1;
    *(float *)(iVar5 + 0x18) = fVar1;
  }
  return uVar2;
}



// ===== 801562a4 FUN_801562a4 =====

/* WARNING: Removing unreachable block (ram,0x80156404) */
/* WARNING: Removing unreachable block (ram,0x801563fc) */
/* WARNING: Removing unreachable block (ram,0x801563b8) */
/* WARNING: Removing unreachable block (ram,0x801563c4) */
/* WARNING: Removing unreachable block (ram,0x801563bc) */
/* WARNING: Removing unreachable block (ram,0x801563c0) */
/* WARNING: Removing unreachable block (ram,0x801562bc) */
/* WARNING: Removing unreachable block (ram,0x801562b4) */

void FUN_801562a4(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  undefined4 *puVar6;
  double dVar7;
  double in_f30;
  double dVar8;
  double in_f31;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar9;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar9 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar9 >> 0x20);
  iVar4 = (int)uVar9;
  iVar2 = FUN_80155bf4(*(int *)(iVar4 + 0x4c),(uint *)(iVar4 + 0x44));
  if (iVar2 == 0) {
    *(undefined4 *)(iVar4 + 0x20) = 0;
    if (*(int *)(iVar4 + 0x54) != 0) {
      FUN_800b31a0(*(int *)(iVar4 + 0x54),0xc);
      *(undefined4 *)(iVar4 + 0x54) = 0;
    }
  }
  else {
    iVar2 = FUN_80156140((double)DAT_8033a5e8,(double)DAT_8033a5ec,(double)DAT_8033a5f0,iVar4);
    if (iVar2 == 0) {
      piVar3 = *(int **)(iVar4 + 0x20);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x10))(piVar3,iVar4);
      }
      *(undefined4 *)(iVar4 + 0x20) = 0;
    }
    else {
      dVar8 = (double)FLOAT_805748fc;
      *(undefined4 *)(iVar1 + 4) = 0x96;
      pfVar5 = &DAT_8033a5e8;
      iVar2 = 0;
      do {
        dVar7 = FUN_802344e8(&DAT_8033a5e8 + (iVar2 + 1) * 3,pfVar5);
        iVar2 = iVar2 + 1;
        dVar8 = (double)(float)(dVar8 + dVar7);
        pfVar5 = pfVar5 + 3;
      } while (iVar2 < 3);
      dVar7 = (double)FLOAT_80574904;
      puVar6 = &DAT_8033a5e8;
      iVar2 = 0;
      *(float *)(iVar1 + 8) = (float)(dVar8 / (double)FLOAT_80574900);
      do {
        local_48 = *puVar6;
        uStack_44 = puVar6[1];
        local_40 = puVar6[2];
        FUN_800b2cdc((double)(float)(dVar7 + (double)*(float *)(iVar1 + 8)),*(int *)(iVar4 + 0x54),
                     &local_48,1,0,0,0);
        iVar2 = iVar2 + 1;
        puVar6 = puVar6 + 3;
      } while (iVar2 < 4);
    }
  }
  FUN_80255a58();
  return;
}



// ===== 80156460 FUN_80156460 =====

/* WARNING: Removing unreachable block (ram,0x801565a0) */
/* WARNING: Removing unreachable block (ram,0x8015656c) */
/* WARNING: Removing unreachable block (ram,0x80156568) */
/* WARNING: Removing unreachable block (ram,0x80156564) */
/* WARNING: Removing unreachable block (ram,0x80156560) */
/* WARNING: Removing unreachable block (ram,0x80156470) */

void FUN_80156460(int param_1,int param_2)

{
  int iVar1;
  float *pfVar2;
  double dVar3;
  float local_48;
  float fStack_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float afStack_30 [3];
  float local_24;
  float local_20;
  float local_1c;
  
  if ((*(int *)(param_2 + *(int *)(param_2 + 0x4c) * 4 + 0x28) < 0) ||
     (iVar1 = FUN_80155bf4(*(int *)(param_2 + 0x4c),(uint *)(param_2 + 0x44)), iVar1 == 0)) {
    *(undefined4 *)(param_2 + 0x20) = 0;
    if (*(int *)(param_2 + 0x54) != 0) {
      FUN_800b31a0(*(int *)(param_2 + 0x54),0xc);
      *(undefined4 *)(param_2 + 0x54) = 0;
    }
  }
  else {
    FUN_80155e88(&local_24,(int *)(param_2 + 0x44));
    if (*(int *)(param_2 + 0x54) == 0) {
      FUN_80156140((double)local_24,(double)local_20,(double)local_1c,param_2);
    }
    if (*(int **)(param_2 + 0x54) != (int *)0x0) {
      pfVar2 = (float *)(**(code **)(**(int **)(param_2 + 0x54) + 0x28))();
      local_3c = *pfVar2;
      local_38 = pfVar2[1];
      local_34 = pfVar2[2];
      FUN_802343a4(&local_24,&local_3c,afStack_30);
      dVar3 = FUN_80234440(afStack_30);
      dVar3 = (double)(float)(dVar3 / (double)FLOAT_80574908);
      FUN_800b2bcc(*(int *)(param_2 + 0x54));
      local_48 = local_24;
      fStack_44 = local_20;
      local_40 = local_1c;
      FUN_800b2cdc((double)(float)((double)FLOAT_80574904 + dVar3),*(int *)(param_2 + 0x54),
                   &local_48,1,0,0,0);
    }
    *(undefined4 *)(param_1 + 4) = 0x5a;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}



// ===== 801565dc FUN_801565dc =====

/* WARNING: Removing unreachable block (ram,0x8015662c) */
/* WARNING: Removing unreachable block (ram,0x80156628) */
/* WARNING: Removing unreachable block (ram,0x80156624) */
/* WARNING: Removing unreachable block (ram,0x80156620) */

void FUN_801565dc(undefined4 param_1,int param_2)

{
  float local_28;
  float fStack_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  FUN_80155e88(&local_1c,(int *)(param_2 + 0x44));
  FUN_80156140((double)local_1c,(double)local_18,(double)local_14,param_2);
  if (*(int *)(param_2 + 0x54) != 0) {
    local_28 = local_1c;
    fStack_24 = local_18;
    local_20 = local_14;
    FUN_800b2cdc((double)FLOAT_80574904,*(int *)(param_2 + 0x54),&local_28,1,0,0,0);
  }
  return;
}



// ===== 8015665c FUN_8015665c =====

undefined4 FUN_8015665c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 1) {
    iVar1 = *(int *)(param_1 + 4) + -1;
    *(int *)(param_1 + 4) = iVar1;
    if (iVar1 < 1) {
      return 0;
    }
  }
  else if (((iVar1 < 1) && (-1 < iVar1)) &&
          (iVar1 = *(int *)(param_1 + 4) + -1, *(int *)(param_1 + 4) = iVar1, iVar1 < 1)) {
    *(undefined4 *)(param_1 + 4) = 0x1e;
    if (*(int **)(param_2 + 0x54) != (int *)0x0) {
      uVar2 = (**(code **)(**(int **)(param_2 + 0x54) + 0x1dc))();
      FUN_800b5248((double)FLOAT_80574904,*(int *)(param_2 + 0x54),uVar2,0,0,0,0);
      if (*(int *)(param_2 + 0x4c) == 3) {
        puVar3 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0x54) + 0x28))();
        FUN_800d783c(0xf5,puVar3,&DAT_804b15c0,(float *)&DAT_804890c8);
      }
      else {
        puVar3 = (undefined4 *)(**(code **)(**(int **)(param_2 + 0x54) + 0x28))();
        FUN_800d783c(0xf6,puVar3,&DAT_804b15c0,(float *)&DAT_804890c8);
      }
    }
    *(undefined4 *)(param_1 + 8) = 1;
  }
  return 1;
}



// ===== 801567a0 FUN_801567a0 =====

undefined4 * FUN_801567a0(void)

{
  return &DAT_804befd8;
}



// ===== 801567ac FUN_801567ac =====

void FUN_801567ac(int param_1)

{
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 8;
  FUN_8000443c(param_1 + 0x28,0xff,0x1c);
  *(undefined1 *)(param_1 + 0x50) = 0xff;
  *(undefined1 *)(param_1 + 0x52) = 0xff;
  *(undefined1 *)(param_1 + 0x51) = 0xff;
  *(undefined1 *)(param_1 + 0x53) = 0xff;
  return;
}



// ===== 80156818 FUN_80156818 =====

void FUN_80156818(int param_1,uint param_2,undefined1 param_3)

{
  wchar_t *pwVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  
  pwVar1 = FUN_801412f8(0xb,param_2,(int *)0x0);
  iVar2 = FUN_800c8cc4(-0x7fb63b00,param_1);
  iVar3 = FUN_80097da4();
  FUN_800cdf5c(*(int *)(iVar3 + 0x50),-0x7fc97220,iVar2);
  puVar4 = FUN_80052c3c();
  FUN_800ce3e4(DAT_803d2a48,(ushort *)(puVar4 + 0x90),(ushort *)pwVar1,0x400);
  FUN_80052ea0((int)(puVar4 + 0x90),2,0xffffffff,0,0x80,param_3,3);
  return;
}



// ===== 801568d4 FUN_801568d4 =====

void FUN_801568d4(int param_1)

{
  if (param_1 != -0x50) {
    *(undefined1 *)(param_1 + 0x50) = DAT_80492824;
  }
  if (param_1 != -0x51) {
    *(undefined1 *)(param_1 + 0x51) = DAT_80492825;
  }
  *(undefined1 *)(param_1 + 0x52) = *(undefined1 *)(param_1 + 0x50);
  *(byte *)(param_1 + 0x53) = (*(byte *)(param_1 + 0x51) / 5) * '\x05';
  return;
}



// ===== 8015693c FUN_8015693c =====

void FUN_8015693c(int param_1)

{
  uint uVar1;
  char cVar3;
  byte bVar4;
  int iVar2;
  int iVar5;
  uint local_18 [2];
  
  if ((DAT_80492b98 != '\x03') && (DAT_80492b98 != '\x04')) {
    iVar5 = 0x45;
    do {
      uVar1 = FUN_800c8794(-0x7fb63b00,iVar5);
      if (((uVar1 < 0xab) && (cVar3 = FUN_800c8b88(-0x7fb63b00,iVar5), cVar3 != '\0')) &&
         (bVar4 = FUN_800c8ca4(-0x7fb63b00,iVar5), (bVar4 & 4) != 0)) {
        local_18[0] = uVar1;
        bVar4 = FUN_80149898((int *)local_18);
        if ((bVar4 != 0) && (iVar2 = param_1 + (uint)bVar4 * 4, *(int *)(iVar2 + 0x28) < 0)) {
          *(int *)(iVar2 + 0x28) = iVar5;
        }
      }
      iVar5 = iVar5 + -1;
    } while (-1 < iVar5);
    if (DAT_80492b98 == '\x01') {
      *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
    }
  }
  return;
}



// ===== 80156a34 FUN_80156a34 =====

/* WARNING: Removing unreachable block (ram,0x80156c34) */

void FUN_80156a34(int *param_1)

{
  int iVar1;
  byte bVar4;
  uint uVar2;
  uint uVar3;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint local_38 [5];
  
  (**(code **)(*param_1 + 8))();
  FUN_801568d4((int)param_1);
  *(undefined1 *)((int)param_1 + 0x52) = 6;
  *(undefined1 *)((int)param_1 + 0x53) = 0;
  uVar6 = (uint)DAT_80492836;
  iVar1 = FUN_800c845c(-0x7fb63b00);
  iVar1 = uVar6 - iVar1;
  iVar7 = 0x45;
  do {
    uVar6 = FUN_800c8794(-0x7fb63b00,iVar7);
    if ((uVar6 < 0xab) && (bVar4 = FUN_800c8ca4(-0x7fb63b00,iVar7), (bVar4 & 0x10) != 0)) {
      iVar1 = iVar1 + 1;
    }
    iVar7 = iVar7 + -1;
  } while (-1 < iVar7);
  if (iVar1 < 1) {
    iVar7 = 0;
  }
  else {
    iVar7 = iVar1;
  }
  iVar8 = 0x45;
  DAT_80492836 = (ushort)iVar7;
  uVar6 = DAT_80492c58 & 0x400;
  do {
    uVar2 = FUN_800c8794(-0x7fb63b00,iVar8);
    if (uVar2 < 0xab) {
      uVar3 = FUN_800c8804(-0x7fb63b00,iVar8);
      FUN_800c8898(-0x7fb63b00,iVar8,uVar3);
      bVar4 = FUN_800c8ca4(-0x7fb63b00,iVar8);
      if ((bVar4 & 0x10) == 0) {
        FUN_800c8cb4(-0x7fb63b00,iVar8,bVar4 & 0x9d);
        iVar1 = iVar1 + 1;
        if (iVar1 < 1) {
          bVar4 = FUN_800c8b58(-0x7fb63b00,iVar8);
          if ((int)(bVar4 - 1) < 1) {
            FUN_800c8b68(-0x7fb63b00,iVar8,0);
            bVar4 = FUN_800c8b88(-0x7fb63b00,iVar8);
            uVar3 = bVar4 - 1;
            if ((int)uVar3 < 0) {
              uVar3 = 0;
            }
            FUN_800c8b98(-0x7fb63b00,iVar8,uVar3 & 0xff);
          }
          else {
            FUN_800c8b68(-0x7fb63b00,iVar8,(char)(bVar4 - 1));
          }
        }
        if (uVar6 != 0) {
          cVar5 = FUN_800c8b58(-0x7fb63b00,iVar8);
          FUN_800c8b68(-0x7fb63b00,iVar8,cVar5 + '\x01');
        }
        bVar4 = FUN_800c8b58(-0x7fb63b00,iVar8);
        uVar3 = FUN_800c8bb8(-0x7fb63b00,iVar8);
        if ((uVar3 & 0xff) / 10 < (uint)bVar4) {
          FUN_800c8b68(-0x7fb63b00,iVar8,0);
          bVar4 = FUN_800c8b88(-0x7fb63b00,iVar8);
          FUN_800c8b98(-0x7fb63b00,iVar8,bVar4 + 1 & 0xff);
        }
        bVar4 = FUN_800c8ca4(-0x7fb63b00,iVar8);
        if ((bVar4 & 1) != 0) {
          cVar5 = FUN_800c8b88(-0x7fb63b00,iVar8);
          if (cVar5 != '\0') {
            FUN_800c8cb4(-0x7fb63b00,iVar8,bVar4 & 0xfe | 4);
          }
        }
        local_38[0] = uVar2;
        if ((0 < iVar1) && (cVar5 = FUN_801498b0((int *)local_38), cVar5 != '\0')) {
          FUN_800c8c78(-0x7fb63b00,iVar8,1);
          FUN_800c8c58(-0x7fb63b00,iVar8);
        }
      }
      else {
        FUN_800c8c78(-0x7fb63b00,iVar8,1);
        cVar5 = FUN_800c8c58(-0x7fb63b00,iVar8);
        if (cVar5 == '\0') {
          FUN_800c8cb4(-0x7fb63b00,iVar8,0);
          FUN_80156818(iVar8,0,0);
        }
      }
    }
    iVar8 = iVar8 + -1;
  } while (-1 < iVar8);
  FUN_8015693c((int)param_1);
  (**(code **)(*param_1 + 0x10))(param_1);
  return;
}



// ===== 80156d6c FUN_80156d6c =====

int FUN_80156d6c(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = ((param_1 - param_3) * 0x3c - param_4) + param_2;
  if (iVar1 < 0) {
    return iVar1 + 0x5a0;
  }
  return iVar1;
}



// ===== 80156d88 FUN_80156d88 =====

void FUN_80156d88(int param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  piVar2 = *(int **)(param_1 + 0x20);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x10))(piVar2,param_1);
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  uVar5 = (uint)DAT_80492824;
  uVar4 = (uint)DAT_80492825;
LAB_80156df0:
  iVar3 = FUN_80156d6c(uVar5,uVar4,(uint)*(byte *)(param_1 + 0x52),(uint)*(byte *)(param_1 + 0x53));
  if (iVar3 < 5) {
    return;
  }
  cVar1 = *(char *)(param_1 + 0x53);
  *(char *)(param_1 + 0x53) = cVar1 + '\x05';
  if (0x3b < (byte)(cVar1 + 5U)) goto code_r0x80156e24;
  goto LAB_80156e54;
code_r0x80156e24:
  cVar1 = *(char *)(param_1 + 0x52);
  *(undefined1 *)(param_1 + 0x53) = 0;
  *(char *)(param_1 + 0x52) = cVar1 + '\x01';
  if (0x17 < (byte)(cVar1 + 1U)) {
    *(undefined1 *)(param_1 + 0x52) = 0;
  }
  iVar3 = FUN_80156eb8(param_1);
  if (iVar3 == 0) {
LAB_80156e54:
    if ((-1 < *(int *)(param_1 + *(int *)(param_1 + 0x4c) * 4 + 0x28)) &&
       (iVar3 = FUN_80155bf4(*(int *)(param_1 + 0x4c),(uint *)(param_1 + 0x44)), iVar3 != 0)) {
      FUN_80155f6c(*(int *)(param_1 + *(int *)(param_1 + 0x4c) * 4 + 0x28),*(int *)(param_1 + 0x4c),
                   (int *)(param_1 + 0x44));
    }
  }
  goto LAB_80156df0;
}



// ===== 80156eb8 FUN_80156eb8 =====

undefined4 FUN_80156eb8(int param_1)

{
  if (*(int *)(param_1 + 0x4c) == *(int *)(&DAT_8033a588 + (uint)*(byte *)(param_1 + 0x52) * 4)) {
    return 0;
  }
  *(int *)(param_1 + 0x4c) = *(int *)(&DAT_8033a588 + (uint)*(byte *)(param_1 + 0x52) * 4);
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 8;
  return 1;
}



// ===== 80156efc FUN_80156efc =====

void FUN_80156efc(int *param_1)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  if (param_1[9] != 0) {
    piVar3 = (int *)param_1[8];
    if ((piVar3 != (int *)0x0) && (iVar4 = (**(code **)(*piVar3 + 0xc))(piVar3,param_1), iVar4 == 0)
       ) {
      piVar3 = (int *)param_1[8];
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x10))(piVar3,param_1);
      }
      param_1[8] = 0;
    }
    bVar2 = DAT_80492825;
    bVar1 = DAT_80492824;
    uVar6 = (uint)DAT_80492825;
    uVar7 = (uint)DAT_80492824;
    if ((*(byte *)((int)param_1 + 0x51) != uVar6) || (*(byte *)(param_1 + 0x14) != uVar7)) {
      *(byte *)(param_1 + 0x14) = DAT_80492824;
      *(byte *)((int)param_1 + 0x51) = bVar2;
      iVar5 = FUN_80156d6c(uVar7,uVar6,(uint)*(byte *)((int)param_1 + 0x52),
                           (uint)*(byte *)((int)param_1 + 0x53));
      iVar4 = iVar5 / 5 + (iVar5 >> 0x1f);
      if (iVar4 - (iVar4 >> 0x1f) < 2) {
        if (((4 < iVar5) && (iVar5 == (iVar4 - (iVar4 >> 0x1f)) * 5)) &&
           ((int *)param_1[8] != param_1 + 1)) {
          *(byte *)((int)param_1 + 0x52) = bVar1;
          *(byte *)((int)param_1 + 0x53) = bVar2;
          iVar4 = FUN_80156eb8((int)param_1);
          if (iVar4 == 0) {
            piVar3 = (int *)param_1[8];
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 0x10))(piVar3,param_1);
            }
            piVar3 = param_1 + 4;
            param_1[8] = (int)piVar3;
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 8))(piVar3,param_1);
            }
          }
          else {
            piVar3 = (int *)param_1[8];
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 0x10))(piVar3,param_1);
            }
            piVar3 = param_1 + 1;
            param_1[8] = (int)piVar3;
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 8))(piVar3,param_1);
            }
          }
        }
      }
      else {
        if (param_1[0x15] != 0) {
          FUN_800b31a0(param_1[0x15],0xc);
          param_1[0x15] = 0;
        }
        (**(code **)(*param_1 + 0x14))(param_1);
      }
    }
  }
  return;
}



// ===== 801570fc FUN_801570fc =====

void FUN_801570fc(int *param_1)

{
  int *piVar1;
  
  param_1[0x15] = 0;
  if (DAT_8057115c == 0) {
    param_1[9] = 1;
    if ((*(char *)((int)param_1 + 0x52) == -1) || (*(char *)((int)param_1 + 0x53) == -1)) {
      FUN_801568d4((int)param_1);
    }
    FUN_8015693c((int)param_1);
    (**(code **)(*param_1 + 0x14))(param_1);
    piVar1 = (int *)param_1[8];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x14))(piVar1,param_1);
    }
  }
  return;
}



// ===== 8015719c FUN_8015719c =====

void FUN_8015719c(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x10))(piVar1,param_1);
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  return;
}



// ===== 80157238 FUN_80157238 =====

void FUN_80157238(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x24) = 0;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x10))(piVar3,param_1);
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
LAB_80157290:
  iVar2 = FUN_80156d6c(5,0,(uint)*(byte *)(param_1 + 0x52),(uint)*(byte *)(param_1 + 0x53));
  if (iVar2 < 5) {
    *(undefined4 *)(param_1 + 0x28) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
    return;
  }
  cVar1 = *(char *)(param_1 + 0x53);
  *(char *)(param_1 + 0x53) = cVar1 + '\x05';
  if (0x3b < (byte)(cVar1 + 5U)) goto code_r0x801572c4;
  goto LAB_801572f4;
code_r0x801572c4:
  cVar1 = *(char *)(param_1 + 0x52);
  *(undefined1 *)(param_1 + 0x53) = 0;
  *(char *)(param_1 + 0x52) = cVar1 + '\x01';
  if (0x17 < (byte)(cVar1 + 1U)) {
    *(undefined1 *)(param_1 + 0x52) = 0;
  }
  iVar2 = FUN_80156eb8(param_1);
  if (iVar2 == 0) {
LAB_801572f4:
    if ((-1 < *(int *)(param_1 + *(int *)(param_1 + 0x4c) * 4 + 0x28)) &&
       (iVar2 = FUN_80155bf4(*(int *)(param_1 + 0x4c),(uint *)(param_1 + 0x44)), iVar2 != 0)) {
      FUN_80155f6c(*(int *)(param_1 + *(int *)(param_1 + 0x4c) * 4 + 0x28),*(int *)(param_1 + 0x4c),
                   (int *)(param_1 + 0x44));
    }
  }
  goto LAB_80157290;
}



// ===== 801573b0 FUN_801573b0 =====

int FUN_801573b0(undefined4 param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint local_18 [3];
  
  iVar3 = 0x45;
  while (((uVar1 = FUN_800c8794(-0x7fb63b00,iVar3), 0xaa < uVar1 ||
          (local_18[0] = uVar1, bVar2 = FUN_80149898((int *)local_18), param_2 != bVar2)) ||
         (bVar2 = FUN_800c8ca4(-0x7fb63b00,iVar3), (bVar2 & 5) == 0))) {
    iVar3 = iVar3 + -1;
    if (iVar3 < 0) {
      return -1;
    }
  }
  return iVar3;
}



// ===== 801574d8 FUN_801574d8 =====

/* WARNING: Removing unreachable block (ram,0x80157744) */
/* WARNING: Removing unreachable block (ram,0x80157710) */
/* WARNING: Removing unreachable block (ram,0x8015779c) */

void FUN_801574d8(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_28 [2];
  undefined1 local_20;
  undefined1 local_1f;
  char local_1e [5];
  undefined1 local_19;
  
  if ((((-1 < param_3) && (param_3 < 0x46)) &&
      (local_28[0] = FUN_800c8794(-0x7fb63b00,param_3), -1 < local_28[0])) && (local_28[0] < 0xab))
  {
    iVar4 = 7;
    pcVar3 = &DAT_8033a670;
    iVar7 = 8;
    do {
      if ((*pcVar3 <= param_2) && (param_2 < (int)*pcVar3 + (int)pcVar3[1])) {
        iVar4 = iVar4 * 8;
        local_20 = *(undefined1 *)(iVar4 + -0x7fcc59c8);
        local_1f = *(undefined1 *)(iVar4 + -0x7fcc59c7);
        local_1e[0] = *(char *)(iVar4 + -0x7fcc59c6);
        local_1e[1] = *(undefined1 *)(iVar4 + -0x7fcc59c5);
        local_1e[2] = *(undefined1 *)(iVar4 + -0x7fcc59c4);
        local_1e[3] = *(undefined1 *)(iVar4 + -0x7fcc59c3);
        local_1e[4] = *(undefined1 *)(iVar4 + -0x7fcc59c2);
        local_19 = *(undefined1 *)(iVar4 + -0x7fcc59c1);
        break;
      }
      if (iVar4 < 1) {
        return;
      }
      pcVar3 = pcVar3 + -8;
      iVar4 = iVar4 + -1;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    iVar6 = 1;
    iVar7 = FUN_8014961c(local_28);
    iVar5 = -1;
    iVar4 = FUN_80149634(local_28);
    if (iVar7 < iVar4) {
      iVar6 = 2;
      iVar7 = FUN_80149634(local_28);
    }
    else {
      iVar4 = FUN_80149634(local_28);
      if (-1 < iVar4) {
        iVar5 = FUN_80149634(local_28);
      }
    }
    iVar4 = FUN_8014964c(local_28);
    if (iVar7 < iVar4) {
      iVar6 = 3;
      iVar7 = FUN_8014964c(local_28);
    }
    else {
      iVar4 = FUN_8014964c(local_28);
      if (iVar5 < iVar4) {
        iVar5 = FUN_8014964c(local_28);
      }
    }
    iVar4 = FUN_80149664(local_28);
    if (iVar7 < iVar4) {
      iVar6 = 4;
      iVar7 = FUN_80149664(local_28);
    }
    else {
      iVar4 = FUN_80149664(local_28);
      if (iVar5 < iVar4) {
        iVar5 = FUN_80149664(local_28);
      }
    }
    if (iVar7 - iVar5 < 10) {
      iVar6 = 0;
    }
    bVar1 = FUN_800c8ca4(-0x7fb63b00,param_3);
    if (local_1e[iVar6] < '\x02') {
      if (('\0' < local_1e[iVar6]) && ((bVar1 & 0x20) == 0)) {
        cVar2 = FUN_800c8b58(-0x7fb63b00,param_3);
        FUN_800c8b68(-0x7fb63b00,param_3,cVar2 + '\x02');
        bVar1 = bVar1 | 0x20;
        FUN_80156818(param_3,0x14,0);
      }
    }
    else if ((bVar1 & 0x40) == 0) {
      if ((bVar1 & 0x20) == 0) {
        cVar2 = FUN_800c8b58(-0x7fb63b00,param_3);
        FUN_800c8b68(-0x7fb63b00,param_3,cVar2 + '\x03');
      }
      else {
        cVar2 = FUN_800c8b58(-0x7fb63b00,param_3);
        FUN_800c8b68(-0x7fb63b00,param_3,cVar2 + '\x01');
      }
      bVar1 = bVar1 | 0x60;
      FUN_80156818(param_3,0x15,0);
    }
    FUN_800c8cb4(-0x7fb63b00,param_3,bVar1);
  }
  return;
}



// ===== 80157840 FUN_80157840 =====

/* WARNING: Removing unreachable block (ram,0x801579cc) */

void FUN_80157840(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,int param_10)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_10 + 4);
  FUN_80037834(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int **)(iVar3 + 0x74));
  if ((uint)(*(int *)(iVar3 + 0x34) + *(int *)(iVar3 + 0x38)) < *(uint *)(iVar3 + 8)) {
    *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar3 + 0x40);
    *(undefined4 *)(iVar3 + 0x10) = *(undefined4 *)(iVar3 + 0x44);
    *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(iVar3 + 0x48);
    *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(iVar3 + 0x50);
    *(undefined4 *)(iVar3 + 0x20) = *(undefined4 *)(iVar3 + 0x54);
    *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(iVar3 + 0x58);
    *(undefined4 *)(iVar3 + 0x28) = *(undefined4 *)(iVar3 + 0x5c);
    *(undefined4 *)(iVar3 + 0x2c) = *(undefined4 *)(iVar3 + 0x60);
    *(undefined4 *)(iVar3 + 0x30) = *(undefined4 *)(iVar3 + 100);
    iVar1 = *(int *)(iVar3 + 0x68) + 0x80000;
    *(int *)(iVar3 + 0x38) = *(int *)(iVar3 + 0x6c);
    *(undefined4 *)(iVar3 + 0x3c) = *(undefined4 *)(iVar3 + 0x70);
    *(int *)(iVar3 + 0x18) = *(int *)(iVar3 + 0x4c) + 0x80000;
    *(int *)(iVar3 + 0x34) = iVar1;
    if (*(uint *)(iVar3 + 8) < (uint)(iVar1 + *(int *)(iVar3 + 0x6c))) {
      *(uint *)(iVar3 + 0x38) = *(uint *)(iVar3 + 8) - iVar1;
    }
    *(undefined4 *)(iVar3 + 0x40) = *(undefined4 *)(iVar3 + 0xc);
    *(undefined4 *)(iVar3 + 0x44) = *(undefined4 *)(iVar3 + 0x10);
    *(undefined4 *)(iVar3 + 0x48) = *(undefined4 *)(iVar3 + 0x14);
    *(undefined4 *)(iVar3 + 0x4c) = *(undefined4 *)(iVar3 + 0x18);
    *(undefined4 *)(iVar3 + 0x50) = *(undefined4 *)(iVar3 + 0x1c);
    *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(iVar3 + 0x20);
    *(undefined4 *)(iVar3 + 0x58) = *(undefined4 *)(iVar3 + 0x24);
    *(undefined4 *)(iVar3 + 0x5c) = *(undefined4 *)(iVar3 + 0x28);
    *(undefined4 *)(iVar3 + 0x60) = *(undefined4 *)(iVar3 + 0x2c);
    *(undefined4 *)(iVar3 + 100) = *(undefined4 *)(iVar3 + 0x30);
    *(undefined4 *)(iVar3 + 0x68) = *(undefined4 *)(iVar3 + 0x34);
    *(undefined4 *)(iVar3 + 0x6c) = *(undefined4 *)(iVar3 + 0x38);
    *(undefined4 *)(iVar3 + 0x70) = *(undefined4 *)(iVar3 + 0x3c);
    puVar2 = FUN_80037648(iVar3 + 0xc,1,0x46525341);
    *(undefined4 **)(iVar3 + 0x74) = puVar2;
    FUN_8003780c((int)puVar2,2);
  }
  else {
    if (*(code **)(iVar3 + 0x78) != (code *)0x0) {
      (**(code **)(iVar3 + 0x78))(*(undefined4 *)(iVar3 + 0x7c));
    }
    FUN_80157ac0(param_10,iVar3);
    FUN_80157ad0(param_10);
  }
  return;
}



// ===== 80157a18 FUN_80157a18 =====

undefined4 * FUN_80157a18(undefined4 *param_1)

{
  FUN_80157b44((int)param_1);
  *param_1 = 0x80000;
  return param_1;
}



// ===== 80157a50 FUN_80157a50 =====

int FUN_80157a50(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = 0;
  iVar3 = 8;
  iVar2 = param_1;
  do {
    if (*(int *)(iVar2 + 0x1c) < 1) {
      iVar2 = param_1 + iVar1 * 0x80 + 0x14;
      FUN_802de7f4((int *)(param_1 + 8),iVar2);
      return iVar2;
    }
    iVar2 = iVar2 + 0x80;
    iVar1 = iVar1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return 0;
}



// ===== 80157ac0 FUN_80157ac0 =====

void FUN_80157ac0(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 8) = 0;
  FUN_802de984((undefined4 *)(param_1 + 8),param_2);
  return;
}



// ===== 80157ad0 FUN_80157ad0 =====

void FUN_80157ad0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_802de9f0((undefined4 *)(param_1 + 8),0);
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 != 0) {
    puVar2 = FUN_80037648(iVar1 + 0xc,1,0x46525341);
    *(undefined4 **)(*(int *)(param_1 + 4) + 0x74) = puVar2;
    iVar1 = *(int *)(*(int *)(param_1 + 4) + 0x74);
    if (iVar1 != 0) {
      FUN_8003780c(iVar1,2);
    }
  }
  return;
}



// ===== 80157b44 FUN_80157b44 =====

void FUN_80157b44(int param_1)

{
  FUN_8000443c(param_1 + 0x14,0,0x400);
  FUN_802de7dc((undefined4 *)(param_1 + 8),0);
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}



// ===== 80157b90 FUN_80157b90 =====

uint FUN_80157b90(int param_1)

{
  return (-*(uint *)(param_1 + 4) | *(uint *)(param_1 + 4)) >> 0x1f;
}



// ===== 80157ba4 FUN_80157ba4 =====

int FUN_80157ba4(int param_1,int *param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_80037178(param_3);
  if (uVar1 == 0) {
    iVar2 = 0;
  }
  else if (param_2[4] == 0) {
    if (param_2[8] == 0) {
      iVar2 = FUN_80040cd8(*param_2,uVar1,param_2[3],param_2 + 6);
    }
    else {
      iVar2 = FUN_80094e80((int)(param_2 + 9),0x20,uVar1);
    }
  }
  else {
    iVar2 = FUN_80040db8(*param_2,uVar1,param_2[3],param_2 + 6);
  }
  FUN_80157c7c(param_1,iVar2,param_3,param_4,0);
  return iVar2;
}



// ===== 80157c7c FUN_80157c7c =====

void FUN_80157c7c(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_80157a50(param_1);
  uVar2 = FUN_80037178(param_3);
  *(uint *)(iVar1 + 8) = uVar2;
  *(undefined4 *)(iVar1 + 0x78) = param_4;
  *(undefined4 *)(iVar1 + 0x7c) = param_5;
  *(int *)(iVar1 + 0xc) = param_3;
  *(undefined4 *)(iVar1 + 0x18) = param_2;
  *(undefined1 **)(iVar1 + 0x20) = &LAB_80157838;
  *(int *)(iVar1 + 0x28) = param_1;
  *(code **)(iVar1 + 0x24) = FUN_80157840;
  *(int *)(iVar1 + 0x2c) = param_1;
  *(undefined4 *)(iVar1 + 0x34) = 0;
  if ((int)uVar2 < 0x80001) {
    *(uint *)(iVar1 + 0x38) = uVar2;
  }
  else {
    *(undefined4 *)(iVar1 + 0x38) = 0x80000;
  }
  *(undefined4 *)(iVar1 + 0x40) = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(iVar1 + 0x10);
  *(undefined4 *)(iVar1 + 0x48) = *(undefined4 *)(iVar1 + 0x14);
  *(undefined4 *)(iVar1 + 0x4c) = *(undefined4 *)(iVar1 + 0x18);
  *(undefined4 *)(iVar1 + 0x50) = *(undefined4 *)(iVar1 + 0x1c);
  *(undefined4 *)(iVar1 + 0x54) = *(undefined4 *)(iVar1 + 0x20);
  *(undefined4 *)(iVar1 + 0x58) = *(undefined4 *)(iVar1 + 0x24);
  *(undefined4 *)(iVar1 + 0x5c) = *(undefined4 *)(iVar1 + 0x28);
  *(undefined4 *)(iVar1 + 0x60) = *(undefined4 *)(iVar1 + 0x2c);
  *(undefined4 *)(iVar1 + 100) = *(undefined4 *)(iVar1 + 0x30);
  *(undefined4 *)(iVar1 + 0x68) = *(undefined4 *)(iVar1 + 0x34);
  *(undefined4 *)(iVar1 + 0x6c) = *(undefined4 *)(iVar1 + 0x38);
  *(undefined4 *)(iVar1 + 0x70) = *(undefined4 *)(iVar1 + 0x3c);
  if (*(int *)(param_1 + 4) == 0) {
    FUN_80157ad0(param_1);
  }
  return;
}



// ===== 80157d94 FUN_80157d94 =====

undefined4 * FUN_80157d94(undefined4 *param_1)

{
  float fVar1;
  
  FUN_80320f84(param_1);
  fVar1 = FLOAT_80574910;
  param_1[2] = 0xffffffff;
  param_1[0xc] = fVar1;
  param_1[0xb] = fVar1;
  param_1[10] = fVar1;
  param_1[0x11] = fVar1;
  param_1[0x10] = fVar1;
  param_1[0xf] = fVar1;
  param_1[0x14] = fVar1;
  param_1[0x13] = fVar1;
  param_1[0x12] = fVar1;
  param_1[4] = 0xffffffff;
  param_1[3] = 0;
  param_1[5] = 0xffffffff;
  param_1[6] = 0xffffffff;
  param_1[0xd] = 0;
  param_1[7] = 0;
  param_1[8] = 0xffffffff;
  param_1[9] = 0;
  return param_1;
}



// ===== 80157e18 FUN_80157e18 =====

int * FUN_80157e18(int *param_1,int param_2)

{
  if ((param_1 != (int *)0x0) && (FUN_80157e6c(param_1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80157e6c FUN_80157e6c =====

void FUN_80157e6c(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_80320fe4(param_1);
  if ((uVar1 != 0) && (iVar2 = FUN_80321010(param_1), iVar2 != 0)) {
    FUN_80310c3c();
    FUN_80310d14(iVar2);
    FUN_80320fd0(param_1,(undefined4 *)&DAT_80571310);
    if ((-1 < param_1[2]) && (-1 < param_1[4])) {
      FUN_801206f4(-0x7fb46180,param_1[4]);
    }
    param_1[2] = -1;
    param_1[4] = -1;
    param_1[3] = 0;
    param_1[5] = -1;
    param_1[6] = -1;
    param_1[0xd] = 0;
    param_1[7] = -1;
    param_1[8] = -1;
    param_1[9] = 0;
  }
  return;
}



// ===== 80157f28 FUN_80157f28 =====

void FUN_80157f28(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x14) = param_2;
  return;
}



// ===== 80157f30 FUN_80157f30 =====

void FUN_80157f30(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_80321010(param_1);
  if (iVar1 != 0) {
    FUN_80321010(param_1);
    FUN_80310c3c();
  }
  return;
}



// ===== 80157f70 FUN_80157f70 =====

void FUN_80157f70(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x18) = param_2;
  return;
}



// ===== 80157f78 FUN_80157f78 =====

void FUN_80157f78(double param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  
  local_28 = (float)param_1;
  local_24 = (float)param_1;
  local_20 = (float)param_1;
  local_1c = (float)param_1;
  local_18 = (float)param_1;
  iVar2 = FUN_80321010(param_2);
  if (iVar2 != 0) {
    iVar2 = FUN_80321010(param_2);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    bVar1 = false;
    if ((iVar2 == 1) || (iVar2 == 2)) {
      bVar1 = true;
    }
    if (bVar1) {
      iVar2 = FUN_80321010(param_2);
      FUN_80311200(iVar2,&LAB_800d83ac,&local_28,1);
      iVar2 = FUN_80321010(param_2);
      iVar2 = FUN_803111f8(iVar2);
      *(float *)(iVar2 + 0x9c) = local_20;
      *(float *)(iVar2 + 0xa0) = local_1c;
      *(float *)(iVar2 + 0xa4) = local_18;
      FUN_80313cec();
    }
  }
  return;
}



// ===== 80158040 FUN_80158040 =====

void FUN_80158040(int *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_24 = param_2[1];
  local_28 = *param_2;
  local_18 = param_2[2];
  local_20 = local_28;
  local_1c = local_24;
  iVar2 = FUN_80321010(param_1);
  if (iVar2 != 0) {
    iVar2 = FUN_80321010(param_1);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(iVar2 + 0xc);
    }
    bVar1 = false;
    if ((iVar2 == 1) || (iVar2 == 2)) {
      bVar1 = true;
    }
    if (bVar1) {
      iVar2 = FUN_80321010(param_1);
      FUN_80311200(iVar2,&LAB_800d83ac,&local_28,1);
      iVar2 = FUN_80321010(param_1);
      iVar2 = FUN_803111f8(iVar2);
      *(undefined4 *)(iVar2 + 0x9c) = local_20;
      *(undefined4 *)(iVar2 + 0xa0) = local_1c;
      *(undefined4 *)(iVar2 + 0xa4) = local_18;
      FUN_80313cec();
    }
  }
  return;
}



// ===== 8015811c FUN_8015811c =====

void FUN_8015811c(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  
  uVar1 = param_2[2];
  uVar2 = param_2[1];
  uVar3 = *param_2;
  iVar5 = FUN_80321010(param_1);
  if (iVar5 != 0) {
    iVar5 = FUN_80321010(param_1);
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(iVar5 + 0xc);
    }
    bVar4 = false;
    if ((iVar5 == 1) || (iVar5 == 2)) {
      bVar4 = true;
    }
    if (bVar4) {
      iVar5 = FUN_80321010(param_1);
      iVar5 = FUN_803111f8(iVar5);
      *(undefined4 *)(iVar5 + 0x90) = uVar3;
      *(undefined4 *)(iVar5 + 0x94) = uVar2;
      *(undefined4 *)(iVar5 + 0x98) = uVar1;
      FUN_80313cec();
    }
  }
  return;
}



// ===== 801581cc FUN_801581cc =====

void FUN_801581cc(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  fVar1 = param_2[2];
  fVar2 = param_2[1];
  fVar3 = *param_2;
  FUN_80233740(&local_38);
  iVar4 = FUN_80321010(param_1);
  local_38 = *(float *)(iVar4 + 0x54);
  local_34 = *(undefined4 *)(iVar4 + 0x58);
  local_30 = *(undefined4 *)(iVar4 + 0x5c);
  local_2c = *(undefined4 *)(iVar4 + 0x60);
  local_28 = *(undefined4 *)(iVar4 + 100);
  local_24 = *(undefined4 *)(iVar4 + 0x68);
  local_20 = *(undefined4 *)(iVar4 + 0x6c);
  local_1c = *(undefined4 *)(iVar4 + 0x70);
  local_18 = *(undefined4 *)(iVar4 + 0x74);
  local_14 = *(undefined4 *)(iVar4 + 0x78);
  local_10 = *(undefined4 *)(iVar4 + 0x7c);
  local_c = *(undefined4 *)(iVar4 + 0x80);
  FUN_80233cb8((double)fVar3,(double)fVar2,(double)fVar1,&local_38,&local_38);
  iVar4 = FUN_80321010(param_1);
  if (iVar4 != 0) {
    iVar4 = FUN_80321010(param_1);
    FUN_80311368(iVar4,&local_38);
  }
  return;
}



// ===== 801582b4 FUN_801582b4 =====

void FUN_801582b4(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  
  uVar1 = param_2[2];
  uVar2 = param_2[1];
  uVar3 = *param_2;
  iVar5 = FUN_80321010(param_1);
  if (iVar5 != 0) {
    iVar5 = FUN_80321010(param_1);
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(iVar5 + 0xc);
    }
    bVar4 = false;
    if ((iVar5 == 1) || (iVar5 == 2)) {
      bVar4 = true;
    }
    if (bVar4) {
      iVar5 = FUN_80321010(param_1);
      iVar5 = FUN_803111f8(iVar5);
      *(undefined4 *)(iVar5 + 0xa8) = uVar3;
      *(undefined4 *)(iVar5 + 0xac) = uVar2;
      *(undefined4 *)(iVar5 + 0xb0) = uVar1;
      FUN_80313cec();
    }
  }
  return;
}



// ===== 80158364 FUN_80158364 =====

void FUN_80158364(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  int iVar4;
  undefined1 uStack00000000;
  undefined4 in_stack_ffffffe8;
  
  iVar4 = FUN_80321010(param_9);
  if (iVar4 != 0) {
    iVar4 = FUN_80321010(param_9);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(iVar4 + 0xc);
    }
    bVar3 = false;
    if ((iVar4 == 1) || (iVar4 == 2)) {
      bVar3 = true;
    }
    if (bVar3) {
      iVar4 = FUN_80321010(param_9);
      iVar4 = FUN_803111f8(iVar4);
      if (&uStack00000000 == (undefined1 *)0x18) {
        FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s_emitter_h_80368e14,0x187,s_NW4R_Failed_assertion_trans____N_80368df0,param_12
                     ,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
      }
      uVar1 = *(undefined4 *)(iVar4 + 0x94);
      uVar2 = *(undefined4 *)(iVar4 + 0x98);
      *param_10 = *(undefined4 *)(iVar4 + 0x90);
      param_10[1] = uVar1;
      param_10[2] = uVar2;
    }
  }
  return;
}



// ===== 80158448 FUN_80158448 =====

undefined4 * FUN_80158448(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  
  FUN_800d9ce0(param_1);
  fVar2 = FLOAT_8057491c;
  fVar1 = FLOAT_80574918;
  *param_1 = &DAT_80368e20;
  param_1[0x4b] = fVar1;
  param_1[0x4a] = fVar1;
  param_1[0x49] = fVar1;
  param_1[0x4e] = fVar1;
  param_1[0x4d] = fVar1;
  param_1[0x4c] = fVar1;
  param_1[0x51] = fVar1;
  param_1[0x50] = fVar1;
  param_1[0x4f] = fVar1;
  param_1[0x54] = fVar1;
  param_1[0x53] = fVar1;
  param_1[0x52] = fVar1;
  param_1[0x56] = fVar2;
  param_1[0x5a] = fVar1;
  param_1[0x5e] = fVar1;
  param_1[0x57] = fVar1;
  param_1[0x5b] = fVar2;
  param_1[0x5f] = fVar1;
  param_1[0x58] = fVar1;
  param_1[0x5c] = fVar1;
  param_1[0x60] = fVar2;
  param_1[0x59] = fVar1;
  param_1[0x5d] = fVar1;
  param_1[0x61] = fVar1;
  param_1[0x62] = fVar2;
  param_1[0x66] = fVar1;
  param_1[0x6a] = fVar1;
  param_1[99] = fVar1;
  param_1[0x67] = fVar2;
  param_1[0x6b] = fVar1;
  param_1[100] = fVar1;
  param_1[0x68] = fVar1;
  param_1[0x6c] = fVar2;
  param_1[0x65] = fVar1;
  param_1[0x69] = fVar1;
  param_1[0x6d] = fVar1;
  param_1[0x70] = fVar1;
  param_1[0x6f] = fVar1;
  param_1[0x6e] = fVar1;
  param_1[0x73] = fVar1;
  param_1[0x72] = fVar1;
  param_1[0x71] = fVar1;
  param_1[0x7a] = fVar1;
  param_1[0x79] = fVar1;
  param_1[0x78] = fVar1;
  param_1[0x7e] = fVar1;
  param_1[0x7d] = fVar1;
  param_1[0x7c] = fVar1;
  param_1[0x81] = fVar1;
  param_1[0x80] = fVar1;
  param_1[0x7f] = fVar1;
  FUN_800cdb68(param_1 + 0x82);
  param_1[0xbf] = &DAT_8036547c;
  FUN_80255624((int)(param_1 + 0xe8),&LAB_80148c14,FUN_80147948,0x3c,0x14);
  param_1[0x23c] = &DAT_80365488;
  param_1[0x48] = 7;
  param_1[0x246] = 0x107c;
  param_1[0x247] = 0xffffffff;
  return param_1;
}



// ===== 801585b0 FUN_801585b0 =====

int FUN_801585b0(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 801585f0 FUN_801585f0 =====

int FUN_801585f0(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    if (param_1 != -0x2fc) {
      FUN_8025571c(param_1 + 0x3a0,FUN_80147948,0x3c,0x14);
    }
    FUN_800cdbc0(param_1 + 0x208,-1);
    FUN_800d9dd8(param_1,0);
    if ((0 < param_2) && (param_1 != 0)) {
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
  }
  return param_1;
}



// ===== 801586d4 FUN_801586d4 =====

void FUN_801586d4(int *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[0x48] = 0;
  (**(code **)(*param_1 + 0xa4))();
  FUN_80147160((int)(param_1 + 0xbf));
  FUN_800da124((int)param_1,param_2,param_3);
  return;
}



// ===== 8015876c FUN_8015876c =====

/* WARNING: Removing unreachable block (ram,0x80158d68) */
/* WARNING: Removing unreachable block (ram,0x80158ab8) */
/* WARNING: Removing unreachable block (ram,0x80158ab4) */
/* WARNING: Removing unreachable block (ram,0x80158ab0) */
/* WARNING: Removing unreachable block (ram,0x80158aac) */
/* WARNING: Removing unreachable block (ram,0x80158aa8) */
/* WARNING: Removing unreachable block (ram,0x80158aa4) */
/* WARNING: Removing unreachable block (ram,0x80158aa0) */
/* WARNING: Removing unreachable block (ram,0x80158a9c) */
/* WARNING: Removing unreachable block (ram,0x80158a98) */
/* WARNING: Removing unreachable block (ram,0x80158a94) */
/* WARNING: Removing unreachable block (ram,0x80158a90) */
/* WARNING: Removing unreachable block (ram,0x80158a8c) */
/* WARNING: Removing unreachable block (ram,0x8015877c) */

void FUN_8015876c(void)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  float *pfVar7;
  double dVar8;
  double in_f31;
  double dVar9;
  double in_ps31_1;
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
  int local_100;
  int local_fc;
  float afStack_f8 [3];
  float afStack_ec [3];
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
  float afStack_98 [12];
  float afStack_68 [3];
  int local_5c;
  int local_4c;
  int local_3c;
  undefined4 local_38;
  int iStack_34;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  piVar4 = (int *)FUN_80255a04();
  iVar5 = (**(code **)(*piVar4 + 0x94))();
  if ((iVar5 == 0) && (FUN_800d9ffc(piVar4), piVar4[0x1d] < 0)) {
    iVar5 = piVar4[0x48];
    if (iVar5 == 1) {
      FUN_800da354((int)piVar4);
    }
    else if (iVar5 == 4) {
      local_104 = (float)piVar4[0x7c];
      local_100 = piVar4[0x7d];
      local_fc = piVar4[0x7e];
      piVar4[0x84] = (int)local_104;
      piVar4[0x85] = local_100;
      piVar4[0x86] = local_fc;
      iVar5 = FUN_8014834c();
      if (iVar5 == 0) {
        FUN_80147414(piVar4[0x1e],piVar4 + 0xbf,(int)(piVar4 + 0x23c));
        dVar8 = (double)FLOAT_8057491c;
        piVar4[0x48] = 6;
        FUN_800da490(dVar8,(int)piVar4);
        FUN_800da4b8((double)(float)piVar4[0x245],(int)piVar4);
        if (piVar4[0x94] != 0) {
          FUN_80070068((int)(piVar4 + 0x82));
        }
        if (piVar4[0x247] != -1) {
          FUN_801206f4(-0x7fb46180,piVar4[0x247]);
          piVar4[0x247] = -1;
        }
        FUN_8010a74c(-0x7fb46260,0x108e);
      }
      else if (piVar4[0x247] != -1) {
        FUN_80120914((int *)&DAT_804b9e80,piVar4[0x247],&local_104);
      }
    }
    else if (iVar5 == 6) {
      iVar5 = FUN_801471c8((int)(piVar4 + 0xbf));
      if (iVar5 == 0) {
        piVar4[0x48] = 3;
      }
    }
    else if ((iVar5 != 3) && (iVar5 == 2)) {
      pfVar7 = (float *)piVar4[0x1e];
      piVar4[0x48] = 4;
      local_110 = pfVar7[3];
      local_10c = pfVar7[7];
      local_108 = pfVar7[0xb];
      piVar4[0x7c] = (int)local_110;
      piVar4[0x7d] = (int)local_10c;
      piVar4[0x7e] = (int)local_108;
      piVar4[0x78] = piVar4[0x7f];
      piVar4[0x79] = piVar4[0x80];
      piVar4[0x7a] = piVar4[0x81];
      FUN_80031998();
      local_11c = FLOAT_80574920 * (local_d4 - local_e0) + local_e0;
      local_118 = FLOAT_80574920 * (local_d0 - local_dc) + local_dc;
      local_114 = FLOAT_80574920 * (local_cc - local_d8) + local_d8;
      FUN_80233c84((double)local_11c,(double)local_118,(double)local_114,afStack_68);
      FUN_8023386c(pfVar7,afStack_98);
      FUN_802337a0(afStack_98,afStack_68,afStack_68);
      fVar2 = FLOAT_80574918;
      bVar1 = false;
      piVar4[0x26] = 0;
      fVar3 = FLOAT_8057491c;
      local_11c = (float)local_5c;
      piVar4[0x49] = DAT_804890c8;
      local_118 = (float)local_4c;
      piVar4[0x4a] = DAT_804890cc;
      local_114 = (float)local_3c;
      piVar4[0x4b] = DAT_804890d0;
      piVar4[0x4f] = DAT_804890c8;
      piVar4[0x50] = DAT_804890cc;
      piVar4[0x51] = DAT_804890d0;
      piVar4[0x52] = DAT_804890c8;
      piVar4[0x53] = DAT_804890cc;
      piVar4[0x54] = DAT_804890d0;
      piVar4[0x4c] = DAT_804890e0;
      piVar4[0x4d] = DAT_804890e4;
      piVar4[0x4e] = DAT_804890e8;
      piVar4[0x55] = (int)fVar2;
      piVar4[0x56] = (int)fVar3;
      piVar4[0x5a] = (int)fVar2;
      piVar4[0x5e] = (int)fVar2;
      piVar4[0x57] = (int)fVar2;
      piVar4[0x5b] = (int)fVar3;
      piVar4[0x5f] = (int)fVar2;
      piVar4[0x58] = (int)fVar2;
      piVar4[0x5c] = (int)fVar2;
      piVar4[0x60] = (int)fVar3;
      piVar4[0x59] = (int)fVar2;
      piVar4[0x5d] = (int)fVar2;
      piVar4[0x61] = (int)fVar2;
      local_c8 = *pfVar7;
      local_c4 = pfVar7[1];
      local_c0 = pfVar7[2];
      local_bc = pfVar7[3];
      local_b8 = pfVar7[4];
      local_b4 = pfVar7[5];
      local_b0 = pfVar7[6];
      local_ac = pfVar7[7];
      local_a8 = pfVar7[8];
      local_a4 = pfVar7[9];
      local_a0 = pfVar7[10];
      local_9c = pfVar7[0xb];
      piVar4[0x56] = (int)local_c8;
      local_128 = (float)piVar4[0x7f];
      piVar4[0x57] = (int)local_c4;
      local_124 = (float)piVar4[0x80];
      piVar4[0x58] = (int)local_c0;
      piVar4[0x59] = (int)local_bc;
      piVar4[0x5a] = (int)local_b8;
      piVar4[0x5b] = (int)local_b4;
      piVar4[0x5c] = (int)local_b0;
      piVar4[0x5d] = (int)local_ac;
      piVar4[0x5e] = (int)local_a8;
      piVar4[0x5f] = (int)local_a4;
      piVar4[0x60] = (int)local_a0;
      piVar4[0x61] = (int)local_9c;
      piVar4[0x49] = local_5c;
      piVar4[0x4a] = local_4c;
      piVar4[0x4b] = local_3c;
      local_120 = (float)piVar4[0x81];
      FUN_802343a4(&local_128,&local_110,&local_128);
      if ((FLOAT_80574918 == local_128) &&
         ((FLOAT_80574918 == local_124 && (FLOAT_80574918 == local_120)))) {
        bVar1 = true;
      }
      if (!bVar1) {
        FUN_802343e4(&local_128,&local_128);
      }
      fVar3 = local_120;
      fVar2 = local_128;
      dVar8 = DOUBLE_80574928;
      piVar4[0x6e] = (int)local_128;
      piVar4[0x6f] = (int)local_124;
      piVar4[0x70] = (int)local_120;
      local_134 = local_128;
      local_130 = local_124;
      local_12c = local_120;
      dVar8 = FUN_80262704(dVar8);
      dVar9 = (double)(float)dVar8;
      dVar8 = FUN_80262b10(DOUBLE_80574928);
      bVar1 = false;
      local_134 = (float)((double)fVar2 * dVar9 +
                         (double)(float)((double)fVar3 * (double)(float)dVar8));
      local_12c = (float)((double)fVar2 * -(double)(float)dVar8 +
                         (double)(float)((double)fVar3 * dVar9));
      if (((FLOAT_80574918 == local_134) && (FLOAT_80574918 == local_130)) &&
         (FLOAT_80574918 == local_12c)) {
        bVar1 = true;
      }
      if (!bVar1) {
        FUN_802343e4(&local_134,&local_134);
      }
      piVar4[0x4f] = (int)local_134;
      piVar4[0x50] = (int)local_130;
      piVar4[0x51] = (int)local_12c;
      FUN_80031998();
      local_138 = FLOAT_80574918;
      local_13c = FLOAT_80574918;
      local_140 = FLOAT_80574918;
      FUN_802343a4(afStack_ec,afStack_f8,&local_140);
      dVar9 = FUN_80234440(&local_140);
      fVar2 = FLOAT_80574930;
      dVar8 = (double)FLOAT_80574920;
      piVar4[0x77] = (int)(float)(dVar9 * dVar8);
      dVar8 = (double)((float)(dVar9 * dVar8) * fVar2);
      if (piVar4[0x248] == 0) {
        piVar4[0x248] = 0xfa;
      }
      puVar6 = (undefined4 *)(**(code **)(*piVar4 + 0x28))(piVar4);
      iStack_34 = piVar4[0x248];
      local_38 = 0x43300000;
      FUN_800cdc78((double)FLOAT_80574934,dVar8,dVar8,
                   (double)(float)((double)CONCAT44(0x43300000,iStack_34) - DOUBLE_80574938),
                   (int)(piVar4 + 0x82),puVar6,0x8f,0,(int *)0x0);
      if ((piVar4[0x247] == -1) && (piVar4[0x246] != -1)) {
        pfVar7 = (float *)(**(code **)(*piVar4 + 0x28))(piVar4);
        local_14c = *pfVar7;
        local_148 = pfVar7[1];
        local_144 = pfVar7[2];
        iVar5 = FUN_8010a85c(-0x7fb46260,piVar4[0x246],&local_14c);
        piVar4[0x247] = iVar5;
      }
    }
  }
  FUN_80255a50();
  return;
}



// ===== 80158d9c FUN_80158d9c =====

void FUN_80158d9c(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar8 = FLOAT_8057495c;
  fVar7 = FLOAT_80574958;
  fVar6 = FLOAT_80574954;
  fVar5 = FLOAT_80574950;
  fVar4 = FLOAT_8057494c;
  fVar3 = FLOAT_80574948;
  fVar2 = FLOAT_80574944;
  fVar1 = FLOAT_80574918;
  *(float *)(param_1 + 0x1b8) = FLOAT_80574940;
  *(float *)(param_1 + 0x1bc) = fVar1;
  *(float *)(param_1 + 0x1c0) = fVar1;
  *(float *)(param_1 + 0x1c4) = fVar1;
  *(float *)(param_1 + 0x1c8) = fVar2;
  *(float *)(param_1 + 0x1cc) = fVar1;
  *(float *)(param_1 + 0x1d0) = fVar3;
  *(float *)(param_1 + 0x1d4) = fVar4;
  *(float *)(param_1 + 0x1ec) = fVar5;
  *(float *)(param_1 + 0x1d8) = fVar1;
  *(float *)(param_1 + 0x8f4) = fVar6;
  *(float *)(param_1 + 0x8fc) = fVar7;
  *(undefined4 *)(param_1 + 0x900) = 1;
  *(float *)(param_1 + 0x904) = fVar1;
  *(float *)(param_1 + 0x8f8) = fVar6;
  *(float *)(param_1 + 0x908) = fVar1;
  *(float *)(param_1 + 0x90c) = fVar1;
  *(float *)(param_1 + 0x910) = fVar1;
  *(float *)(param_1 + 0x914) = fVar8;
  return;
}



// ===== 80158e5c FUN_80158e5c =====

void FUN_80158e5c(int param_1,int param_2)

{
  if ((param_2 == 0) && (*(int *)(param_1 + 0x91c) != -1)) {
    FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0x91c));
    *(undefined4 *)(param_1 + 0x91c) = 0xffffffff;
  }
  return;
}



// ===== 80158ec8 FUN_80158ec8 =====

int FUN_80158ec8(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                undefined4 *param_7,undefined4 *param_8)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  
  if (param_2 < *(int *)(param_1 + 0x7a0)) {
    iVar4 = FUN_800a63d4(param_1 + 0x68c);
    iVar3 = -1;
    puVar5 = (undefined4 *)(iVar4 + param_2 * 8);
    uVar7 = 0;
    uVar8 = 0;
    pcVar6 = (char *)*puVar5;
    bVar1 = false;
    iVar4 = (int)*(char *)(puVar5 + 1);
    iVar9 = 0;
    if (0 < iVar4) {
      do {
        if ((pcVar6[1] == param_4) && (pcVar6[2] == param_5)) {
          if (*pcVar6 == param_3) {
            bVar1 = true;
            iVar3 = iVar9;
          }
          else if (iVar3 < 0) {
            iVar3 = iVar9;
          }
          iVar2 = (int)pcVar6[3];
          if (iVar2 == 0x7f) {
            uVar7 = 0;
          }
          else if ((param_6 == 2) && (iVar2 != 0)) {
            uVar7 = 0;
            uVar8 = 1;
            iVar3 = iVar2;
          }
          else {
            uVar7 = 1;
          }
          if (bVar1) break;
        }
        iVar9 = iVar9 + 1;
        pcVar6 = pcVar6 + 4;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if (iVar3 < 0) {
      iVar3 = -1;
    }
    else {
      if (param_7 != (undefined4 *)0x0) {
        *param_7 = uVar7;
      }
      if (param_8 != (undefined4 *)0x0) {
        *param_8 = uVar8;
      }
      iVar3 = iVar3 + *(int *)(&DAT_80368ec8 + param_2 * 4);
    }
  }
  else {
    iVar3 = -1;
  }
  return iVar3;
}



// ===== 80159028 FUN_80159028 =====

undefined4 * FUN_80159028(undefined4 *param_1)

{
  FUN_80159058(param_1);
  return param_1;
}



// ===== 80159058 FUN_80159058 =====

void FUN_80159058(undefined4 *param_1)

{
  float fVar1;
  
  FUN_80159888((int)param_1,0);
  param_1[2] = 0xffffffff;
  param_1[0xd] = param_1[0xd] & 0x9fffffff;
  FUN_80159388((int)param_1,0xffffffff);
  fVar1 = FLOAT_80574960;
  *param_1 = 0;
  param_1[9] = fVar1;
  param_1[5] = 0xffffffff;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  param_1[0xd] = param_1[0xd] | 0x10000000;
  param_1[0xe] = 1;
  return;
}



// ===== 801590e4 FUN_801590e4 =====

void FUN_801590e4(int param_1)

{
  if (*(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0x18) <= FLOAT_80574960) {
    if (*(float *)(param_1 + 0x20) < FLOAT_80574960) {
      return;
    }
    *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) * FLOAT_80574964;
    return;
  }
  if (FLOAT_80574960 <= *(float *)(param_1 + 0x20)) {
    return;
  }
  *(float *)(param_1 + 0x20) = *(float *)(param_1 + 0x20) * FLOAT_80574964;
  return;
}



// ===== 80159138 FUN_80159138 =====

/* WARNING: Removing unreachable block (ram,0x80159220) */
/* WARNING: Removing unreachable block (ram,0x80159148) */

void FUN_80159138(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                 undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8,
                 undefined4 param_9,int param_10)

{
  undefined4 *puVar1;
  int iVar2;
  double extraout_f1;
  double dVar3;
  double dVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_802559fc();
  puVar1 = (undefined4 *)((ulonglong)uVar5 >> 0x20);
  dVar4 = extraout_f1;
  FUN_80159058(puVar1);
  puVar1[3] = param_3;
  puVar1[2] = (int)uVar5;
  FUN_80159388((int)puVar1,param_4);
  dVar3 = FUN_80159240(param_4);
  puVar1[6] = (float)dVar3;
  dVar3 = FUN_801592c4(param_4);
  puVar1[0xc] = param_8;
  puVar1[7] = (float)((double)(float)dVar3 + dVar4);
  if (param_7 == 0) {
    puVar1[6] = (float)((double)(float)dVar3 + dVar4);
  }
  *puVar1 = param_5;
  FUN_80159888((int)puVar1,1);
  puVar1[0xd] = puVar1[0xd] | 0x20000000;
  dVar4 = FUN_80159310();
  puVar1[8] = (float)dVar4;
  FUN_801590e4((int)puVar1);
  iVar2 = FUN_8015934c();
  *(short *)((int)puVar1 + 0x2a) = (short)iVar2;
  puVar1[5] = param_10;
  if (0 < param_10) {
    iVar2 = FUN_80097da4();
    *(undefined4 *)(*(int *)(iVar2 + 0x30) + 0x470) = 0;
  }
  puVar1[1] = param_6;
  FUN_80255a48();
  return;
}



// ===== 80159240 FUN_80159240 =====

/* WARNING: Removing unreachable block (ram,0x801592a8) */
/* WARNING: Removing unreachable block (ram,0x80159250) */

double FUN_80159240(int param_1)

{
  float fVar1;
  double dVar2;
  double dVar3;
  
  dVar2 = FUN_801592c4(param_1);
  dVar3 = FUN_80159308();
  if (param_1 == 2) {
    fVar1 = (float)(dVar2 - dVar3);
  }
  else {
    fVar1 = FLOAT_80574960;
    if (param_1 < 2) {
      if (0 < param_1) {
        return (double)(float)(dVar2 + dVar3);
      }
    }
    else if (param_1 < 4) {
      return (double)FLOAT_80574968;
    }
  }
  return (double)fVar1;
}



// ===== 801592c4 FUN_801592c4 =====

double FUN_801592c4(int param_1)

{
  if (param_1 == 2) {
    return (double)FLOAT_8057496c;
  }
  if (param_1 < 2) {
    if (0 < param_1) {
      return (double)FLOAT_80574970;
    }
  }
  else if (param_1 < 4) {
    return (double)FLOAT_80574968;
  }
  return (double)FLOAT_80574960;
}



// ===== 80159308 FUN_80159308 =====

double FUN_80159308(void)

{
  return (double)FLOAT_80574974;
}



// ===== 80159310 FUN_80159310 =====

/* WARNING: Removing unreachable block (ram,0x80159334) */
/* WARNING: Removing unreachable block (ram,0x80159320) */

double FUN_80159310(void)

{
  double dVar1;
  double dVar2;
  
  dVar1 = FUN_80159380();
  dVar2 = FUN_80159308();
  return (double)(float)(dVar2 / dVar1);
}



// ===== 8015934c FUN_8015934c =====

int FUN_8015934c(void)

{
  double dVar1;
  
  dVar1 = FUN_80159380();
  return (int)((double)FLOAT_80574978 / dVar1);
}



// ===== 80159380 FUN_80159380 =====

double FUN_80159380(void)

{
  return (double)FLOAT_8057497c;
}



// ===== 80159388 FUN_80159388 =====

void FUN_80159388(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}



// ===== 80159390 FUN_80159390 =====

void FUN_80159390(int param_1,int param_2)

{
  int iVar1;
  double dVar2;
  
  if (-1 < (int)(*(uint *)(param_1 + 0x34) << 1 | *(uint *)(param_1 + 0x34) >> 0x1f)) {
    dVar2 = FUN_80159240(*(int *)(param_1 + 0x10));
    *(float *)(param_1 + 0x1c) = (float)dVar2;
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x18);
    }
    FUN_801590e4(param_1);
    iVar1 = FUN_8015934c();
    *(short *)(param_1 + 0x2a) = (short)iVar1 - (short)(iVar1 << 1);
    *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) | 0x40000000;
  }
  return;
}



// ===== 80159418 FUN_80159418 =====

void FUN_80159418(double param_1,int param_2)

{
  *(float *)(param_2 + 0x1c) = (float)((double)*(float *)(param_2 + 0x18) + param_1);
  FUN_80159888(param_2,1);
  return;
}



// ===== 8015942c FUN_8015942c =====

void FUN_8015942c(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  double dVar5;
  
  puVar4 = (undefined4 *)*param_1;
  iVar1 = FUN_8015a89c((int)puVar4);
  if (iVar1 != 0) {
    FUN_8015a95c(puVar4);
  }
  iVar1 = FUN_80159860((int)param_1);
  if ((iVar1 == 0) && (-1 < (int)(param_1[0xd] << 1 | (uint)param_1[0xd] >> 0x1f))) {
    if ((-1 < param_1[5]) && (iVar1 = param_1[5] + -1, param_1[5] = iVar1, iVar1 < 0)) {
      FUN_80159390((int)param_1,1);
      iVar1 = FUN_80097da4();
      FUN_8015d874(*(int *)(iVar1 + 0x30),1);
    }
  }
  else {
    uVar2 = FUN_801597c4((int)param_1);
    if (uVar2 == 0) {
      param_1[6] = (int)((float)param_1[6] + (float)param_1[8]);
    }
    else {
      if (((int)(param_1[0xd] << 1 | (uint)param_1[0xd] >> 0x1f) < 0) &&
         ((float)param_1[9] <= FLOAT_80574960)) {
        FUN_80159058(param_1);
        return;
      }
      iVar1 = FUN_8015981c((int)param_1);
      if (iVar1 != 0) {
        FUN_80159888((int)param_1,0);
        *(undefined2 *)((int)param_1 + 0x2a) = 0;
      }
      param_1[6] = param_1[7];
    }
    iVar1 = thunk_FUN_800a6478(*param_1);
    if ((iVar1 == 0) && (iVar1 = FUN_8015981c((int)param_1), iVar1 == 0)) {
      iVar1 = FUN_800adf14((uint)*(byte *)(param_1 + 10) + (int)*(short *)((int)param_1 + 0x2a),0,
                           0xff);
      *(char *)(param_1 + 10) = (char)iVar1;
    }
  }
  puVar3 = FUN_8011df4c((uint *)s_talk_name_L_brlan_8033a678);
  if ((int)(param_1[0xd] << 1 | (uint)param_1[0xd] >> 0x1f) < 0) {
    uVar2 = FUN_8003c9c8();
    param_1[9] = (int)((float)param_1[9] -
                      (float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - DOUBLE_80574980));
  }
  else {
    uVar2 = FUN_8003c9c8();
    param_1[9] = (int)((float)param_1[9] +
                      (float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - DOUBLE_80574980));
  }
  dVar5 = FUN_8011c8fc((int)puVar3);
  dVar5 = FUN_800acaf8((double)(float)param_1[9],(double)FLOAT_80574960,dVar5);
  param_1[9] = (int)(float)dVar5;
  return;
}



// ===== 80159624 FUN_80159624 =====

/* WARNING: Removing unreachable block (ram,0x801597a8) */
/* WARNING: Removing unreachable block (ram,0x801597a0) */
/* WARNING: Removing unreachable block (ram,0x8015963c) */
/* WARNING: Removing unreachable block (ram,0x80159634) */

void FUN_80159624(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  float fVar1;
  undefined1 uVar3;
  int iVar2;
  undefined4 extraout_r4;
  undefined4 uVar4;
  undefined8 uVar5;
  double dVar6;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  double dVar7;
  double dVar8;
  
  if ((int)(param_1[0xd] << 2 | (uint)param_1[0xd] >> 0x1e) < 0) {
    if (*(int *)(*param_1 + 0x14) == -1) {
      fVar1 = FLOAT_80574960;
    }
    else {
      iVar2 = FUN_8004c670(*(int *)(*param_1 + 0x14),0);
      fVar1 = (float)((double)(CONCAT44(0x43300000,(uint)*(ushort *)(*(int *)(iVar2 + 0x14) + 8)) ^
                              0x80000000) - DOUBLE_80574980);
    }
    dVar8 = (double)(float)((double)(CONCAT44(0x43300000,(int)fVar1) ^ 0x80000000) - DOUBLE_80574980
                           );
    if (*(int *)(*param_1 + 0x14) == -1) {
      fVar1 = FLOAT_80574960;
    }
    else {
      iVar2 = FUN_8004c670(*(int *)(*param_1 + 0x14),0);
      fVar1 = (float)((double)(CONCAT44(0x43300000,(uint)*(ushort *)(*(int *)(iVar2 + 0x14) + 10)) ^
                              0x80000000) - DOUBLE_80574980);
    }
    dVar7 = (double)(float)((double)(CONCAT44(0x43300000,(int)fVar1) ^ 0x80000000) - DOUBLE_80574980
                           );
    if (param_1[0xc] != 0) {
      dVar8 = (double)(float)(dVar8 * (double)FLOAT_80574964);
    }
    FUN_8015a8fc(*param_1);
    uVar3 = *(undefined1 *)(param_1 + 10);
    if (param_1[0xe] == 0) {
      uVar3 = 0xff;
    }
    dVar6 = -(double)(float)(dVar7 * (double)FLOAT_80574988 - (double)FLOAT_80574970);
    uVar5 = FUN_800a3ae4((double)(float)param_1[6],dVar6,dVar8,dVar7,uVar3);
    uVar4 = extraout_r4;
    iVar2 = FUN_80159860((int)param_1);
    if (((iVar2 == 0) && (-1 < (int)(param_1[0xd] << 1 | (uint)param_1[0xd] >> 0x1f))) &&
       ((int *)param_1[1] != (int *)0x0)) {
      FUN_8015bb44(uVar5,dVar6,dVar8,dVar7,in_f5,in_f6,in_f7,in_f8,(int *)param_1[1],uVar4,param_3,
                   param_4,param_5,param_6,param_7,param_8);
    }
  }
  return;
}



// ===== 801597c4 FUN_801597c4 =====

/* WARNING: Removing unreachable block (ram,0x80159804) */
/* WARNING: Removing unreachable block (ram,0x801597d4) */

uint FUN_801597c4(int param_1)

{
  uint uVar1;
  double dVar2;
  double dVar3;
  
  dVar3 = (double)ABS(*(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0x18));
  dVar2 = FUN_80159310();
  uVar1 = countLeadingZeros((uint)(dVar2 < dVar3));
  return uVar1 >> 5;
}



// ===== 8015981c FUN_8015981c =====

undefined4 FUN_8015981c(int param_1)

{
  if ((*(char *)(param_1 + 0x28) != -1) && (0 < *(short *)(param_1 + 0x2a))) {
    return 0;
  }
  if ((*(char *)(param_1 + 0x28) == '\0') || (-1 < *(short *)(param_1 + 0x2a))) {
    return 1;
  }
  return 0;
}



// ===== 80159860 FUN_80159860 =====

undefined4 FUN_80159860(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(int *)(param_1 + 0x34) < 0) || (0 < *(short *)(param_1 + 0x2a))) {
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 80159888 FUN_80159888 =====

void FUN_80159888(int param_1,int param_2)

{
  *(uint *)(param_1 + 0x34) = param_2 << 0x1f | *(uint *)(param_1 + 0x34) & 0x7fffffff;
  return;
}



// ===== 80159898 FUN_80159898 =====

undefined4 FUN_80159898(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// ===== 801598a0 FUN_801598a0 =====

undefined4 *
FUN_801598a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 *param_9)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  FUN_800efd28(param_9);
  *param_9 = &DAT_80368f78;
  uVar5 = FUN_80255624((int)(param_9 + 3),FUN_8015a738,FUN_801599a0,0x24,4);
  puVar4 = param_9 + 0x27;
  do {
    FUN_8015b9fc(puVar4);
    puVar4 = puVar4 + 0x5f;
  } while (puVar4 < param_9 + 0x1a3);
  FUN_800a5f50(param_9 + 0x1a3);
  puVar4 = param_9 + 0x1ab;
  do {
    FUN_80159028(puVar4);
    puVar4 = puVar4 + 0xf;
  } while (puVar4 < param_9 + 0x1e7);
  piVar1 = (int *)FUN_80097e5c();
  uVar5 = FUN_800a6034(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0x1a3
                       ,piVar1,0x399);
  uVar2 = thunk_FUN_800a63d4((int)(param_9 + 0x1a3));
  uVar3 = FUN_800510bc(uVar2,(undefined4 *)0x0);
  param_9[0x1e8] = uVar3;
  piVar1 = (int *)FUN_80097e5c();
  FUN_8011de94(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x39a,
               (uint *)&DAT_8033a68a,(uint *)s_face_brlyt_8033a68f,0x32000,
               s_talk_name_L_brlan_8033a678,in_r9,in_r10);
  FUN_80159b14((int)param_9);
  return param_9;
}



// ===== 801599a0 FUN_801599a0 =====

undefined4 * FUN_801599a0(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    if ((param_1 != (undefined4 *)0xffffffec) && (param_1[5] != -1)) {
      FUN_8004bc54(param_1[5]);
      param_1[5] = 0xffffffff;
    }
    FUN_800a5f8c(param_1,-1);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 80159a20 FUN_80159a20 =====

undefined4 * FUN_80159a20(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_80368f78;
    FUN_80159b14((int)param_1);
    FUN_8011e068((uint *)s_face_brlyt_8033a68f);
    FUN_800a5f8c(param_1 + 0x1a3,-1);
    FUN_8025571c((int)(param_1 + 3),FUN_801599a0,0x24,4);
    FUN_800efd7c(param_1,0);
    if (0 < param_2) {
      piVar1 = (int *)FUN_80097e5c();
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



// ===== 80159b14 FUN_80159b14 =====

void FUN_80159b14(int param_1)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)(param_1 + 0x6ac);
  puVar3 = (undefined4 *)(param_1 + 0x9c);
  iVar2 = 0;
  do {
    FUN_80159058(puVar4);
    FUN_8015ba5c(puVar3);
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 0x5f;
    puVar4 = puVar4 + 0xf;
  } while (iVar2 < 4);
  puVar3 = (undefined4 *)(param_1 + 0xc);
  iVar2 = 0;
  do {
    FUN_8015a7cc(puVar3);
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 9;
  } while (iVar2 < 4);
  FUN_8000443c(param_1 + 0x7bc,0,0x80);
  FUN_8000443c(param_1 + 0x83c,0,0x40);
  FUN_802de7dc((undefined4 *)(param_1 + 0x6a0),0x1c);
  fVar1 = FLOAT_80574960;
  *(undefined4 *)(param_1 + 0x79c) = 0;
  *(undefined4 *)(param_1 + 0x7a8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x7a4) = 0xffffffff;
  *(float *)(param_1 + 0x7b4) = fVar1;
  *(undefined4 *)(param_1 + 0x7b8) = 0;
  *(undefined4 *)(param_1 + 0x87c) = 0;
  FUN_8015b9e4(param_1);
  return;
}



// ===== 80159bfc FUN_80159bfc =====

void FUN_80159bfc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,uint param_11,uint param_12,int param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  if ((((-1 < (int)param_10) && ((int)param_10 < 0x21)) && (param_11 < 7)) && (param_12 < 3)) {
    iVar4 = *(int *)(param_9 + 0x7b8);
    iVar2 = FUN_80097da4();
    if (*(int *)(*(int *)(iVar2 + 0x4c) + 8) != 0) {
      uVar1 = countLeadingZeros(iVar4);
      *(uint *)(param_9 + 0x7b8) = uVar1 >> 5;
      if (iVar4 != 0) {
        return;
      }
    }
    uVar1 = FUN_8015a3e4(param_9,param_10,(char)param_12);
    uVar1 = uVar1 & 0xff;
    uVar3 = FUN_80159efc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,param_11,uVar1,param_13,param_14,param_15,param_16);
    *(undefined4 *)(param_9 + 0x79c) = uVar3;
    FUN_8015a400(param_9,param_10,uVar1);
    *(uint *)(param_9 + 0x7a4) = uVar1;
    *(uint *)(param_9 + 0x7a8) = param_10;
  }
  return;
}



// ===== 80159d20 FUN_80159d20 =====

uint FUN_80159d20(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros(*(int *)(param_1 + 0x18) - param_2);
  return uVar1 >> 5;
}



// ===== 80159d38 FUN_80159d38 =====

void FUN_80159d38(int param_1,undefined4 param_2)

{
  FUN_800a7780(param_1 + 0x6ac,0x3c,4,&LAB_80159d0c,param_2);
  return;
}



// ===== 80159d54 FUN_80159d54 =====

void FUN_80159d54(int param_1,undefined4 param_2)

{
  FUN_800a7780(param_1 + 0x6ac,0x3c,4,&LAB_80159ce4,param_2);
  return;
}



// ===== 80159d70 FUN_80159d70 =====

void FUN_80159d70(int param_1,undefined4 param_2)

{
  FUN_800a7780(param_1 + 0x6ac,0x3c,4,&LAB_80159cf8,param_2);
  return;
}



// ===== 80159d8c FUN_80159d8c =====

void FUN_80159d8c(int param_1)

{
  FUN_800a7710(param_1 + 0x6ac,0x3c,4,&LAB_80159ccc);
  return;
}



// ===== 80159da4 FUN_80159da4 =====

undefined4 *
FUN_80159da4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10,int param_11,int param_12,int param_13,int param_14,undefined4 *param_15,
            undefined4 *param_16)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = FUN_80158ec8(param_9,param_10,param_11,param_13,param_14,param_12,param_15,param_16);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)0x0;
    do {
      puVar2 = (undefined4 *)FUN_802de9f0((undefined4 *)(param_9 + 0x6a0),(int)puVar2);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
        break;
      }
      uVar3 = FUN_80159d20((int)puVar2,iVar1);
    } while (uVar3 == 0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)FUN_800a7710(param_9 + 0xc,0x24,4,&LAB_80159d34);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)0x0;
        do {
          puVar2 = (undefined4 *)FUN_802de9f0((undefined4 *)(param_9 + 0x6a0),(int)puVar2);
          if (puVar2 == (undefined4 *)0x0) break;
          iVar4 = FUN_80159d38(param_9,puVar2);
        } while (iVar4 != 0);
        if (puVar2 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        iVar4 = thunk_FUN_800a6478((int)puVar2);
        if (iVar4 != 0) {
          return (undefined4 *)0x0;
        }
        FUN_802de984((undefined4 *)(param_9 + 0x6a0),(int)puVar2);
        param_1 = FUN_8015a7cc(puVar2);
      }
      FUN_8015a774(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2,iVar1);
      FUN_802de7f4((int *)(param_9 + 0x6a0),(int)puVar2);
    }
  }
  return puVar2;
}



// ===== 80159efc FUN_80159efc =====

/* WARNING: Removing unreachable block (ram,0x8015a140) */
/* WARNING: Removing unreachable block (ram,0x80159f0c) */

void FUN_80159efc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,int param_12,int param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  char cVar6;
  char cVar7;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  double dVar17;
  double in_f31;
  double dVar18;
  double in_ps31_1;
  undefined8 uVar19;
  uint local_50;
  uint local_4c [17];
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar19 = FUN_802559f0();
  iVar1 = (int)((ulonglong)uVar19 >> 0x20);
  uVar8 = (uint)uVar19;
  iVar4 = param_12;
  iVar9 = param_13;
  iVar2 = FUN_80159d54(iVar1,uVar8);
  uVar19 = extraout_f1;
  cVar6 = FUN_800a6954(uVar8);
  cVar7 = FUN_800a69a4(uVar8);
  iVar13 = *(int *)(iVar1 + 0x7b0);
  iVar16 = *(int *)(iVar1 + 0x7ac);
  iVar15 = (int)cVar7;
  dVar18 = (double)FLOAT_80574960;
  iVar14 = 1;
  puVar12 = (undefined4 *)0x0;
  if (iVar2 == 0) {
    FUN_8015a160(iVar1,param_12);
  }
  else if (param_12 == *(int *)(iVar2 + 0x10)) {
    iVar14 = 0;
    if ((*(int *)(iVar2 + 4) != 0) &&
       (iVar14 = *(int *)(*(int *)(iVar2 + 4) + 0x168), iVar14 == iVar16)) {
      iVar13 = 1;
    }
    iVar3 = FUN_80159898(iVar2);
    if (param_11 == iVar3) {
      FUN_8015bc18(uVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   *(int *)(iVar2 + 4),iVar16,iVar13,iVar4,iVar9,param_14,param_15,param_16);
      FUN_8015b9e4(iVar1);
      goto LAB_8015a140;
    }
    if (iVar14 == iVar16) {
      puVar12 = *(undefined4 **)(iVar2 + 4);
    }
    dVar18 = (double)*(float *)(iVar2 + 0x24);
    *(uint *)(iVar2 + 0x34) = *(uint *)(iVar2 + 0x34) & 0xefffffff;
    *(undefined4 *)(iVar2 + 0x38) = 0;
    FUN_80159390(iVar2,0);
    iVar14 = 0;
  }
  else {
    dVar18 = (double)*(float *)(iVar2 + 0x24);
    FUN_80159390(iVar2,1);
    FUN_8015a160(iVar1,param_12);
  }
  iVar4 = FUN_80159d8c(iVar1);
  local_4c[0] = 0;
  local_50 = 0;
  puVar10 = local_4c;
  puVar11 = &local_50;
  uVar19 = extraout_f1_00;
  puVar5 = FUN_80159da4(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1
                        ,uVar8,param_11,param_12,(int)cVar6,iVar15,puVar10,puVar11);
  if (puVar5 == (undefined4 *)0x0) {
    puVar10 = local_4c;
    puVar11 = &local_50;
    iVar15 = 0;
    puVar5 = FUN_80159da4(uVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,uVar8
                          ,0,param_12,0,0,puVar10,puVar11);
  }
  if ((local_4c[0] != 0) && (param_12 != 2)) {
    local_4c[0] = 0;
  }
  local_50 = local_50 | local_4c[0];
  if (puVar12 == (undefined4 *)0x0) {
    puVar12 = (undefined4 *)FUN_8015bd00(iVar1);
    dVar17 = FUN_801592c4(param_12);
    if (puVar12 != (undefined4 *)0x0) {
      FUN_8015bbb4(dVar17,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar12,iVar16,
                   uVar8,local_50,iVar13,iVar15,puVar10,puVar11);
    }
  }
  FUN_80159138(iVar4,uVar8,param_11,param_12,puVar5,puVar12,iVar14,local_4c[0],iVar13,param_13);
  *(float *)(iVar4 + 0x24) = (float)dVar18;
  FUN_8015b9e4(iVar1);
LAB_8015a140:
  FUN_80255a3c();
  return;
}



// ===== 8015a160 FUN_8015a160 =====

void FUN_8015a160(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_80159d70(param_1,param_2);
  if (iVar1 != 0) {
    FUN_80159390(iVar1,1);
    iVar1 = FUN_80097da4();
    FUN_8015d874(*(int *)(iVar1 + 0x30),1);
  }
  return;
}



// ===== 8015a1a0 FUN_8015a1a0 =====

void FUN_8015a1a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  uint uVar1;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)(param_1 + 0x6ac);
  iVar2 = 0;
  do {
    if (((int)(piVar3[0xd] << 2 | (uint)piVar3[0xd] >> 0x1e) < 0) && (piVar3[0xe] == 0)) {
      FUN_80159624(piVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      param_2 = extraout_r4;
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 0xf;
  } while (iVar2 < 4);
  piVar3 = (int *)(param_1 + 0x6ac);
  iVar2 = 0;
  do {
    if (((int)(piVar3[0xd] << 2 | (uint)piVar3[0xd] >> 0x1e) < 0) && (piVar3[0xe] != 0)) {
      FUN_80159624(piVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      param_2 = extraout_r4_00;
    }
    iVar2 = iVar2 + 1;
    piVar3 = piVar3 + 0xf;
  } while (iVar2 < 4);
  iVar4 = param_1 + 0x6ac;
  iVar2 = 0;
  do {
    uVar1 = *(uint *)(iVar4 + 0x34);
    if (((int)(uVar1 << 2 | uVar1 >> 0x1e) < 0) && ((int)(uVar1 << 3 | uVar1 >> 0x1d) < 0)) {
      if (*(int *)(iVar4 + 0x10) == 2) {
        FUN_8015a504(param_1,0,param_3,param_4,param_5,param_6,param_7,param_8);
      }
      else {
        FUN_8015a504(param_1,1,param_3,param_4,param_5,param_6,param_7,param_8);
      }
    }
    iVar2 = iVar2 + 1;
    iVar4 = iVar4 + 0x3c;
  } while (iVar2 < 4);
  return;
}



// ===== 8015a2b8 FUN_8015a2b8 =====

void FUN_8015a2b8(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_80159d54(param_1,param_2);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x10) == 1) {
      *(undefined2 *)(param_1 + 0x7fc) = 0;
    }
    else {
      *(undefined2 *)(param_1 + 0x7bc) = 0;
    }
    FUN_80159390(iVar1,1);
  }
  return;
}



// ===== 8015a314 FUN_8015a314 =====

void FUN_8015a314(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1 + 0x6ac;
  iVar1 = 0;
  do {
    if ((int)(*(uint *)(iVar2 + 0x34) << 2 | *(uint *)(iVar2 + 0x34) >> 0x1e) < 0) {
      FUN_80159390(iVar2,1);
    }
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 0x3c;
  } while (iVar1 < 4);
  *(undefined4 *)(param_1 + 0x79c) = 0;
  return;
}



// ===== 8015a388 FUN_8015a388 =====

undefined4 FUN_8015a388(int param_1)

{
  if (0 < *(int *)(param_1 + 0x6c0)) {
    return 1;
  }
  if (0 < *(int *)(param_1 + 0x6fc)) {
    return 1;
  }
  if (0 < *(int *)(param_1 + 0x738)) {
    return 1;
  }
  if (*(int *)(param_1 + 0x774) < 1) {
    return 0;
  }
  return 1;
}



// ===== 8015a3e4 FUN_8015a3e4 =====

int FUN_8015a3e4(undefined4 param_1,uint param_2,char param_3)

{
  if (param_3 == 0) {
    return ((int)(-param_2 | param_2) >> 0x1f) + 2;
  }
  return (int)param_3;
}



// ===== 8015a400 FUN_8015a400 =====

void FUN_8015a400(int param_1,uint param_2,int param_3)

{
  undefined *puVar1;
  
  if (*(short *)(param_1 + 0x83c) == 0) {
    puVar1 = FUN_800a4050(param_2);
  }
  else {
    puVar1 = (undefined *)(param_1 + 0x83c);
  }
  if (param_3 == 1) {
    FUN_8025e7c0(param_1 + 0x7fc,(int)puVar1);
  }
  else {
    FUN_8025e7c0(param_1 + 0x7bc,(int)puVar1);
  }
  *(undefined2 *)(param_1 + 0x83c) = 0;
  return;
}



// ===== 8015a47c FUN_8015a47c =====

void FUN_8015a47c(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (param_2 == 0) {
    *(undefined2 *)(param_1 + 0x83c) = 0;
  }
  else {
    uVar1 = FUN_8025e7a4(param_2);
    uVar2 = 0x1f;
    if (uVar1 < 0x20) {
      uVar2 = uVar1;
    }
    FUN_8025e7dc(param_1 + 0x83c,param_2,uVar2);
    *(undefined2 *)(param_1 + uVar2 * 2 + 0x83c) = 0;
  }
  return;
}



// ===== 8015a504 FUN_8015a504 =====

/* WARNING: Removing unreachable block (ram,0x8015a718) */
/* WARNING: Removing unreachable block (ram,0x8015a514) */

void FUN_8015a504(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  float fVar1;
  int iVar2;
  short *psVar3;
  uint *puVar4;
  undefined4 *puVar5;
  byte bVar7;
  ushort *puVar6;
  int iVar8;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 uVar11;
  uint uVar12;
  double extraout_f1;
  double dVar13;
  double dVar14;
  undefined8 in_f4;
  double dVar15;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  double in_f31;
  double in_ps31_1;
  undefined8 uVar16;
  float fStackY_3c;
  float in_stack_ffffffc8;
  float local_34;
  float local_30;
  float local_2c [9];
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar16 = FUN_80255a0c();
  iVar2 = (int)((ulonglong)uVar16 >> 0x20);
  iVar8 = (int)uVar16;
  dVar14 = extraout_f1;
  psVar3 = (short *)FUN_8015b9d4(iVar2,iVar8);
  if (*psVar3 != 0) {
    puVar4 = FUN_8011df4c((uint *)s_talk_name_L_brlan_8033a678);
    uVar12 = puVar4[0xc];
    dVar13 = FUN_8011c8fc((int)puVar4);
    dVar14 = FUN_800acaf8(dVar14,(double)FLOAT_80574960,dVar13);
    FUN_8011c914(dVar14,(int)puVar4);
    if (iVar8 == 1) {
      dVar14 = (double)FLOAT_8057498c;
      uVar16 = FUN_8011d9a4((double)FLOAT_80574964,dVar14,uVar12);
      uVar9 = extraout_r4;
    }
    else {
      dVar14 = (double)FLOAT_8057498c;
      uVar16 = FUN_8011d9a4(dVar14,dVar14,uVar12);
      uVar9 = extraout_r4_00;
    }
    FUN_8011c924(uVar16,dVar14,dVar13,in_f4,in_f5,in_f6,in_f7,in_f8,(int)puVar4,uVar9,param_3,
                 param_4,param_5,param_6,param_7,param_8);
    FUN_8011c968((int)puVar4);
    puVar5 = (undefined4 *)FUN_80052c3c();
    FUN_800cb808(puVar5);
    FUN_8011d53c(uVar12,s_txt_name_L_8033a69a);
    FUN_8011d94c(uVar12,local_2c,&local_30,&local_34,local_2c + -3);
    uVar11 = 0;
    if (iVar8 == 1) {
      uVar11 = 2;
      local_2c[0] = local_2c[0] - local_34;
    }
    else {
      local_34 = FLOAT_80574990;
    }
    if (DAT_80571100 == 1) {
      local_34 = local_34 * FLOAT_80574994;
    }
    FUN_8011d53c(uVar12,s_nametag_L_8033a6a5);
    bVar7 = FUN_8011d794(uVar12);
    FUN_8004ca7c(1);
    FUN_8004cb58(0,(float *)0x0);
    *(undefined1 *)((int)puVar5 + 0x52) = 3;
    FUN_800cd03c((int)puVar5,0x28,0x50,0x80,0xff);
    puVar5[0x16] = FLOAT_80574998;
    FUN_800cd028((int)puVar5,0,0,0,0x28);
    fVar1 = FLOAT_805749a0;
    uVar12 = (uint)bVar7;
    puVar5[0x15] = FLOAT_8057499c;
    uVar9 = 0xff;
    uVar10 = 0xff;
    puVar5[0x17] = fVar1;
    puVar5[0x18] = fVar1;
    FUN_800cd014((int)puVar5,0xff,0xff,0xff,bVar7);
    puVar5[0x428] = 2;
    *(undefined1 *)(puVar5 + 0x14) = uVar11;
    dVar14 = (double)local_30;
    dVar13 = (double)local_34;
    dVar15 = (double)in_stack_ffffffc8;
    uVar16 = FUN_800cc524((double)local_2c[0],dVar14,dVar13,dVar15,(int)puVar5);
    puVar5[0xc] = FLOAT_805749a4;
    puVar6 = (ushort *)FUN_8015b9d4(iVar2,iVar8);
    FUN_800cbc94(uVar16,dVar14,dVar13,dVar15,in_f5,in_f6,in_f7,in_f8,(int)puVar5,puVar6,uVar9,uVar10
                 ,uVar12,param_6,param_7,param_8,in_stack_ffffffc8);
    FUN_8004ca7c(0);
  }
  FUN_80255a58();
  return;
}



// ===== 8015a738 FUN_8015a738 =====

undefined4 * FUN_8015a738(undefined4 *param_1)

{
  FUN_800a5f50(param_1);
  param_1[5] = 0xffffffff;
  param_1[6] = 0xffffffff;
  return param_1;
}



// ===== 8015a774 FUN_8015a774 =====

void FUN_8015a774(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,int param_10)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  
  uVar3 = FUN_8015a7cc(param_9);
  piVar1 = (int *)FUN_800545e4();
  iVar2 = FUN_800a6048(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,piVar1,
                       param_10);
  if (iVar2 != 0) {
    param_9[6] = param_10;
  }
  return;
}



// ===== 8015a7cc FUN_8015a7cc =====

void FUN_8015a7cc(undefined4 *param_1)

{
  FUN_800a62cc(param_1);
  if (param_1[5] != -1) {
    FUN_8004bc54(param_1[5]);
    param_1[5] = 0xffffffff;
  }
  param_1[6] = 0xffffffff;
  return;
}



// ===== 8015a81c FUN_8015a81c =====

uint FUN_8015a81c(int param_1)

{
  return (-*(int *)(param_1 + 0x14) - 1U | *(int *)(param_1 + 0x14) + 1U) >> 0x1f;
}



// ===== 8015a834 FUN_8015a834 =====

undefined4 FUN_8015a834(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (((*(int *)(param_1 + 0x14) == -1) && (iVar1 = FUN_800a6420(param_1), iVar1 == 0)) &&
     (iVar1 = FUN_800a6478(param_1), iVar1 == 0)) {
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 8015a89c FUN_8015a89c =====

undefined4 FUN_8015a89c(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_8015a834(param_1);
  if (((iVar1 == 0) && (iVar1 = thunk_FUN_800a6478(param_1), iVar1 == 0)) &&
     (uVar2 = FUN_8015a81c(param_1), uVar2 == 0)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}



// ===== 8015a8fc FUN_8015a8fc =====

void FUN_8015a8fc(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_8015a81c(param_1);
  if (((uVar1 != 0) && (*(int *)(param_1 + 0x14) != -1)) &&
     (iVar2 = FUN_8004c670(*(int *)(param_1 + 0x14),0), iVar2 != 0)) {
    FUN_8004b358(iVar2,(float *)0x0,0);
  }
  return;
}



// ===== 8015a95c FUN_8015a95c =====

void FUN_8015a95c(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_800a6420((int)param_1);
  if (iVar1 != 0) {
    iVar1 = thunk_FUN_800a63d4((int)param_1);
    if (param_1[5] != -1) {
      FUN_8004bc54(param_1[5]);
      param_1[5] = 0xffffffff;
    }
    iVar1 = FUN_8004bf2c(iVar1,0);
    param_1[5] = iVar1;
    FUN_800a62cc(param_1);
  }
  return;
}



// ===== 8015a9dc thunk_FUN_800a6478 =====

undefined4 thunk_FUN_800a6478(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



// ===== 8015a9e0 FUN_8015a9e0 =====

undefined *
FUN_8015a9e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined *puVar1;
  undefined1 auStackY_1c [4];
  ushort in_stack_ffffffea;
  uint uVar2;
  
  if ((param_10 < 3) && (-1 < param_10)) {
    if (param_9 == 0x20) {
      param_9 = 0x13;
      param_10 = 1;
    }
    else if (param_9 == 0x13) {
      param_10 = 2;
    }
    uVar2 = (uint)in_stack_ffffffea;
    if (((param_9 == 7) || (param_9 == 0x13)) || (param_9 - 0x1eU < 2)) {
      uVar2 = CONCAT13((&DAT_80570850)[param_10],(uint3)in_stack_ffffffea);
    }
    FUN_8025b994(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb40fd0,
                 s_Face__02d_s_8033a6af,param_9,auStackY_1c + 4,param_13,param_14,param_15,param_16,
                 uVar2);
    puVar1 = &DAT_804bf030;
  }
  else {
    puVar1 = (undefined *)0x0;
  }
  return puVar1;
}



// ===== 8015aa9c FUN_8015aa9c =====

undefined4 * FUN_8015aa9c(undefined4 *param_1)

{
  FUN_8015aacc(param_1);
  return param_1;
}



// ===== 8015aacc FUN_8015aacc =====

void FUN_8015aacc(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_8057498c;
  fVar1 = FLOAT_80574960;
  *param_1 = 0;
  param_1[1] = fVar1;
  param_1[3] = fVar1;
  param_1[2] = fVar1;
  param_1[6] = fVar2;
  param_1[5] = fVar2;
  param_1[4] = fVar1;
  param_1[8] = 0xffffffff;
  param_1[7] = 0;
  return;
}



// ===== 8015ab04 FUN_8015ab04 =====

void FUN_8015ab04(uint param_1)

{
  if (param_1 < 10) {
    FUN_8010a74c(-0x7fb46260,*(uint *)(&DAT_80368f50 + param_1 * 4));
    return;
  }
  return;
}



// ===== 8015ab30 FUN_8015ab30 =====

/* WARNING: Removing unreachable block (ram,0x8015ad10) */
/* WARNING: Removing unreachable block (ram,0x8015ad08) */
/* WARNING: Removing unreachable block (ram,0x8015ab48) */
/* WARNING: Removing unreachable block (ram,0x8015ab40) */

void FUN_8015ab30(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,uint param_12,int param_13,
                 int param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  double extraout_f1;
  undefined8 uVar11;
  double in_f30;
  double dVar12;
  double in_f31;
  double dVar13;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar14;
  float fStackY_8c;
  float in_stack_ffffff78;
  float fVar15;
  float local_84;
  uint auStack_80 [26];
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar14 = FUN_80255a00();
  puVar1 = (undefined4 *)((ulonglong)uVar14 >> 0x20);
  iVar5 = param_11;
  uVar8 = param_12;
  iVar9 = param_13;
  iVar10 = param_14;
  dVar12 = extraout_f1;
  dVar13 = param_2;
  uVar11 = FUN_8015aacc(puVar1);
  if ((-1 < (int)param_12) && ((int)param_12 < 10)) {
    puVar1[8] = param_12;
    puVar2 = FUN_8011dfdc((uint *)s_face_brlyt_8033a68f);
    puVar3 = FUN_8015a9e0(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)uVar14
                          ,param_11,iVar5,uVar8,iVar9,iVar10,param_15,param_16);
    if (puVar3 != (undefined *)0x0) {
      uVar11 = FUN_8011d53c((int)puVar2,puVar3);
      iVar4 = FUN_8011ddbc((int)puVar2);
      if (iVar4 != 0) {
        uVar11 = FUN_8011ddc4(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              (int)puVar2,param_12,iVar5,uVar8,iVar9,iVar10,param_15,param_16);
        iVar5 = FUN_8011ddbc((int)puVar2);
        if (iVar5 == 0) {
          FUN_8015aacc(puVar1);
        }
        else {
          iVar5 = FUN_8011ddbc((int)puVar2);
          iVar4 = FUN_802550d4(iVar5 + 0xcd);
          if (iVar4 == 0) {
            pcVar7 = FUN_8011d1ac((int)puVar2,param_12);
            *puVar1 = pcVar7;
          }
          else {
            FUN_8025b994(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)auStack_80,s_face__s_brlan_8033a6bb,iVar5 + 0xcd,uVar8,iVar9,iVar10,
                         param_15,param_16,in_stack_ffffff78);
            puVar6 = FUN_8011d208((int)puVar2,auStack_80);
            *puVar1 = puVar6;
            if (puVar6 == (uint *)0x0) goto LAB_8015ad08;
          }
          FUN_8011d574((int)puVar2,&local_84,(float *)(auStack_80 + -2));
          local_84 = local_84 - FLOAT_80574968;
          if (param_13 != 0) {
            local_84 = local_84 * FLOAT_80574964;
          }
          fVar15 = (float)((double)(in_stack_ffffff78 - FLOAT_80574970) + dVar13);
          local_84 = (float)((double)local_84 + dVar12);
          puVar1[2] = local_84;
          puVar1[3] = fVar15;
          FUN_8011d60c((int)puVar2,&local_84,(float *)(auStack_80 + -2));
          if (param_13 != 0) {
            local_84 = local_84 * FLOAT_80574964;
          }
          puVar1[5] = local_84;
          puVar1[6] = fVar15;
          FUN_8011d694((int)puVar2,puVar1 + 4);
          puVar1[7] = param_13;
          if (param_14 == 0) {
            FUN_8015ab04(param_12);
          }
        }
      }
    }
  }
LAB_8015ad08:
  FUN_80255a4c();
  return;
}



// ===== 8015ad30 FUN_8015ad30 =====

/* WARNING: Removing unreachable block (ram,0x8015aed0) */
/* WARNING: Removing unreachable block (ram,0x8015ad40) */

void FUN_8015ad30(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  double dVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  double dVar14;
  undefined8 extraout_f1;
  double dVar15;
  undefined8 uVar16;
  float fVar17;
  
  uVar16 = FUN_802559d8();
  fVar4 = FLOAT_8057498c;
  fVar3 = FLOAT_80574960;
  iVar6 = (int)((ulonglong)uVar16 >> 0x20);
  uVar9 = 0;
  uVar5 = 1;
  if ((int)uVar16 != 0) {
    uVar5 = 0xffffffff;
  }
  dVar14 = (double)CONCAT44(0x43300000,uVar5 ^ 0x80000000);
  dVar1 = dVar14 - DOUBLE_80574980;
  dVar15 = DOUBLE_80574980;
  fVar17 = (float)dVar1;
  for (puVar12 = *(undefined4 **)(iVar6 + 0x14); puVar12 != (undefined4 *)(iVar6 + 0x14);
      puVar12 = (undefined4 *)*puVar12) {
    if (puVar12 == (undefined4 *)0x0) {
      dVar14 = (double)FUN_802e41c0(dVar14,dVar15,param_3,param_4,param_5,param_6,param_7,param_8,
                                    s_LinkList_h_803604e4,0x23d,
                                    s_NW4R_Pointer_must_not_be_NULL__p_803604c0,uVar9,in_r7,in_r8,
                                    in_r9,in_r10,fVar17);
    }
    piVar11 = puVar12 + -1;
    if (piVar11 == (int *)0x0) {
      FUN_802e41c0(dVar14,dVar15,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_LinkList_h_80360514,0x193,s_NW4R_Pointer_must_not_be_NULL__p_803604f0,uVar9,
                   in_r7,in_r8,in_r9,in_r10,fVar17);
    }
    iVar7 = (**(code **)(*piVar11 + 0x68))(piVar11);
    uVar16 = extraout_f1;
    if (iVar7 != 0) {
      uVar5 = *(uint *)(iVar7 + 0x38);
      iVar13 = 0;
      dVar14 = 0.0;
      for (uVar10 = 0; (int)uVar10 < (int)(uVar5 >> 0x18 & 0xf); uVar10 = uVar10 + 1) {
        if ((*(uint *)(iVar7 + 0x3c) >> 0x18 & 0xf) <= uVar10) {
          uVar16 = FUN_802e41c0(uVar16,dVar15,param_3,param_4,param_5,param_6,param_7,param_8,
                                s_material_h_80368fc8,0xa2,
                                s_NW4R_Failed_assertion_texSRTIdx_<_80368f94,uVar9,in_r7,in_r8,in_r9
                                ,in_r10,fVar17);
        }
        iVar8 = FUN_802ebf74(iVar7);
        pfVar2 = (float *)(iVar8 + iVar13);
        *pfVar2 = fVar3;
        iVar13 = iVar13 + 0x14;
        pfVar2[1] = fVar3;
        pfVar2[2] = (float)dVar14;
        pfVar2[3] = (float)dVar1;
        pfVar2[4] = fVar4;
      }
    }
    dVar14 = (double)FUN_8015ad30(uVar16,dVar15,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  FUN_80255a24();
  return;
}



// ===== 8015aef0 FUN_8015aef0 =====

uint FUN_8015aef0(int param_1)

{
  uint uVar1;
  int iVar2;
  
  if ((uint *)(param_1 + 0xcd) == (uint *)0x0) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_8025beb0((uint *)(param_1 + 0xcd),(uint *)s_reverse_8033a6c9);
    uVar1 = countLeadingZeros(iVar2);
    uVar1 = uVar1 >> 5;
  }
  return uVar1;
}



// ===== 8015af34 FUN_8015af34 =====

undefined4 FUN_8015af34(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    iVar4 = *(int *)(*(int *)(param_1 + 0x34) + 0x14);
    iVar2 = FUN_802ee834(*(int *)(param_1 + 0x34));
    iVar4 = *(int *)(iVar4 + 0x14);
    if (iVar4 == 0) {
      uVar1 = 0;
    }
    else {
      puVar3 = FUN_802e5528(iVar4,iVar2);
      if (puVar3 == (undefined4 *)0x0) {
        uVar1 = 0;
      }
      else {
        if (param_2 != (int *)0x0) {
          *param_2 = (int)(puVar3 + 3);
        }
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}



// ===== 8015afc4 FUN_8015afc4 =====

uint FUN_8015afc4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  int iStackY_1c;
  int in_stack_ffffffe8;
  
  if (param_9 == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_8015af34(param_9,(int *)((int)register0x00000004 + -0x18));
    if (iVar2 == 0) {
      uVar1 = 0;
    }
    else {
      iVar2 = *(int *)(in_stack_ffffffe8 + 4);
      if (iVar2 == 0) {
        FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s_LinkList_h_80360724,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80360700,
                     param_12,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
      }
      iVar2 = *(int *)(iVar2 + 8);
      if (iVar2 == 0) {
        uVar1 = 0;
      }
      else {
        uVar1 = FUN_8015aef0(iVar2);
      }
    }
  }
  return uVar1;
}



// ===== 8015b054 FUN_8015b054 =====

void FUN_8015b054(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 *puVar2;
  int iStackY_1c;
  int in_stack_ffffffe8;
  
  iVar1 = FUN_8015af34(*param_9,(int *)((int)register0x00000004 + -0x18));
  if (iVar1 != 0) {
    for (puVar2 = *(undefined4 **)(in_stack_ffffffe8 + 4);
        puVar2 != (undefined4 *)(in_stack_ffffffe8 + 4); puVar2 = (undefined4 *)*puVar2) {
      if (puVar2 == (undefined4 *)0x0) {
        param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               s_LinkList_h_80360724,0x23d,
                               s_NW4R_Pointer_must_not_be_NULL__p_80360700,param_12,param_13,
                               param_14,param_15,param_16,in_stack_ffffffe8);
      }
      param_1 = FUN_8015ad30(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
  }
  return;
}



// ===== 8015b0f8 FUN_8015b0f8 =====

/* WARNING: Removing unreachable block (ram,0x8015b198) */
/* WARNING: Removing unreachable block (ram,0x8015b108) */

void FUN_8015b0f8(int *param_1)

{
  int iVar1;
  double dVar2;
  double dVar3;
  
  iVar1 = FUN_8003c9c8();
  dVar3 = (double)((float)param_1[1] +
                  (float)((double)CONCAT44(0x43300000,iVar1 / 2 ^ 0x80000000) - DOUBLE_80574980));
  iVar1 = FUN_8011c91c(*param_1);
  if (iVar1 == 0) {
    dVar2 = FUN_8011c8fc(*param_1);
    if (dVar2 <= dVar3) {
      dVar3 = FUN_8011c8fc(*param_1);
    }
  }
  else {
    dVar2 = FUN_8011c8fc(*param_1);
    dVar3 = FUN_8015b1b4(dVar3,dVar2);
  }
  param_1[1] = (int)(float)dVar3;
  return;
}



// ===== 8015b1b4 FUN_8015b1b4 =====

double FUN_8015b1b4(double param_1,double param_2)

{
  double dVar1;
  
  dVar1 = (double)FLOAT_80574960;
  if (dVar1 < param_2) {
    for (; param_2 <= param_1; param_1 = (double)(float)(param_1 - param_2)) {
    }
    for (; param_1 < (double)FLOAT_80574960; param_1 = (double)(float)(param_1 + param_2)) {
    }
    return param_1;
  }
  if (dVar1 <= param_2) {
    return dVar1;
  }
  for (; param_1 <= param_2; param_1 = (double)(float)(param_1 - param_2)) {
  }
  for (; (double)FLOAT_80574960 < param_1; param_1 = (double)(float)(param_1 + param_2)) {
  }
  return param_1;
}



// ===== 8015b224 FUN_8015b224 =====

void FUN_8015b224(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 extraout_r4;
  undefined4 uVar2;
  undefined4 extraout_r4_00;
  int iVar3;
  undefined8 uVar4;
  double dVar5;
  
  if (*param_9 != 0) {
    iVar3 = *(int *)(*param_9 + 0x30);
    FUN_8011d9b8((double)(float)param_9[2],(double)(float)param_9[3],iVar3);
    FUN_8011d9b0((double)(float)param_9[4],iVar3);
    dVar5 = (double)(float)param_9[6];
    FUN_8011d9a4((double)(float)param_9[5],dVar5,iVar3);
    uVar4 = FUN_8011c914((double)(float)param_9[1],*param_9);
    uVar2 = extraout_r4;
    uVar1 = FUN_8015afc4(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,*param_9,
                         extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
    if (uVar1 != 0) {
      uVar4 = FUN_8015b054(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           param_9[7],param_11,param_12,param_13,param_14,param_15,param_16);
      uVar2 = extraout_r4_00;
    }
    FUN_8011c924(uVar4,dVar5,param_3,param_4,param_5,param_6,param_7,param_8,*param_9,uVar2,param_11
                 ,param_12,param_13,param_14,param_15,param_16);
    FUN_8011c968(*param_9);
  }
  return;
}



// ===== 8015b2c8 FUN_8015b2c8 =====

int FUN_8015b2c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,uint param_10,uint *param_11,uint param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  uint local_18 [5];
  
  uVar2 = 0;
  if (param_10 == 0x184) {
    param_10 = *param_11;
    param_12 = param_11[1];
    uVar2 = param_11[2];
    local_18[0] = param_11[3];
  }
  else if (((int)param_10 < 0x184) && (0x182 < (int)param_10)) {
    param_10 = *param_11;
    param_12 = param_11[1];
    local_18[0] = param_11[2];
  }
  if (*(int *)(param_9 + 0x87c) == 0) {
    FUN_80159bfc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_12 & 0xffff,uVar2 & 0xff,-1,param_14,param_15,param_16);
    iVar1 = 1;
    *(undefined4 *)(param_9 + 0x87c) = 1;
  }
  else if (*(int *)(param_9 + 0x87c) == 1) {
    iVar1 = FUN_80097da4();
    iVar1 = (**(code **)(**(int **)(iVar1 + 0x44) + 8))(*(int **)(iVar1 + 0x44),4,local_18,1);
    if (iVar1 == 0) {
      *(undefined4 *)(param_9 + 0x87c) = 0;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 8015b3a8 FUN_8015b3a8 =====

undefined4 * FUN_8015b3a8(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if ((iVar2 < 400) || (0x214 < iVar2)) {
    return param_2;
  }
  uVar1 = iVar2 - 0x191;
  iVar2 = (int)uVar1 >> 0x1f;
  DAT_804bf040 = ((int)uVar1 >> 2) + (uint)((int)uVar1 < 0 && (uVar1 & 3) != 0);
  DAT_804bf044 = (iVar2 * 4 | uVar1 * 0x40000000 + iVar2 >> 0x1e) - iVar2;
  if (DAT_804bf044 == 2) {
    DAT_804bf044 = 2;
  }
  else if (DAT_804bf044 < 2) {
    if (DAT_804bf044 == 0) {
      DAT_804bf044 = 0;
    }
    else if (-1 < DAT_804bf044) {
      DAT_804bf044 = 1;
    }
  }
  else if (DAT_804bf044 < 4) {
    DAT_804bf044 = 5;
  }
  DAT_804bf048 = *param_2;
  *param_1 = 0x183;
  return &DAT_804bf040;
}



// ===== 8015b454 FUN_8015b454 =====

int FUN_8015b454(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,uint param_10,undefined4 *param_11,uint param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint *puVar1;
  int iVar2;
  uint local_28 [2];
  undefined4 local_20;
  uint uStack_1c;
  longlong local_18;
  
  local_28[0] = param_10;
  puVar1 = FUN_8015b3a8((int *)local_28,param_11);
  if (local_28[0] == 0x114) {
    *(uint *)(param_9 + 0x7ac) = *puVar1;
    *(undefined4 *)(param_9 + 0x7b0) = 0;
  }
  else if ((int)local_28[0] < 0x114) {
    if (local_28[0] == 0x8b) {
      uStack_1c = puVar1[3] ^ 0x80000000;
      local_20 = 0x43300000;
      iVar2 = (int)((double)(float)((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_80574980) /
                   (double)FLOAT_80571118);
      local_18 = (longlong)iVar2;
      FUN_80159bfc(DOUBLE_80574980,(double)FLOAT_80571118,param_3,param_4,param_5,param_6,param_7,
                   param_8,param_9,*puVar1,puVar1[1] & 0xffff,puVar1[2] & 0xff,iVar2,puVar1,param_15
                   ,param_16);
    }
    else if ((int)local_28[0] < 0x8b) {
      if (local_28[0] == 1) {
        if ((int)*puVar1 < 0) {
          FUN_8015a314(param_9);
        }
        else {
          FUN_8015a2b8(param_9,*puVar1);
        }
      }
      else {
        if (0 < (int)local_28[0]) {
          return 2;
        }
        if ((int)local_28[0] < 0) {
          return 2;
        }
        FUN_80159bfc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,*puVar1
                     ,puVar1[1] & 0xffff,puVar1[2] & 0xff,-1,puVar1,param_15,param_16);
      }
    }
    else if (local_28[0] == 0x8d) {
      local_20 = 0x43300000;
      uStack_1c = puVar1[1] ^ 0x80000000;
      FUN_8015b950((double)(float)((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_80574980),param_9
                   ,*puVar1);
    }
    else {
      if (0x8c < (int)local_28[0]) {
        return 2;
      }
      *(float *)(param_9 + 0x7b4) =
           (float)((double)CONCAT44(0x43300000,*puVar1 ^ 0x80000000) - DOUBLE_80574980);
    }
  }
  else {
    if (local_28[0] != 0x12d) {
      if ((int)local_28[0] < 0x12d) {
        if (local_28[0] == 0x127) {
          if (*(int *)(param_9 + 0x87c) == 0) {
            FUN_8015a314(param_9);
            iVar2 = FUN_80097da4();
            FUN_8015d874(*(int *)(iVar2 + 0x30),1);
            FUN_80097da4();
            FUN_8015cef0();
            FUN_8011ea94(-0x7fb461ec,1);
            *(undefined4 *)(param_9 + 0x87c) = 1;
            return 1;
          }
          if (*(int *)(param_9 + 0x87c) == 1) {
            iVar2 = FUN_80097da4();
            FUN_8015d874(*(int *)(iVar2 + 0x30),1);
            *(undefined4 *)(param_9 + 0x87c) = 0;
            return 0;
          }
          return 0;
        }
      }
      else if (((int)local_28[0] < 0x185) && (0x182 < (int)local_28[0])) {
        iVar2 = FUN_8015b2c8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                             ,local_28[0],puVar1,param_12,param_13,puVar1,param_15,param_16);
        return iVar2;
      }
      return 2;
    }
    *(uint *)(param_9 + 0x7ac) = *puVar1;
    *(undefined4 *)(param_9 + 0x7b0) = 1;
  }
  return 0;
}



// ===== 8015b6c0 FUN_8015b6c0 =====

uint FUN_8015b6c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  ushort uVar4;
  
  iVar1 = FUN_80097da4();
  uVar2 = FUN_80096e1c(iVar1);
  if (uVar2 == 0) {
    piVar3 = (int *)FUN_80097da4();
    uVar2 = FUN_800a3460(*piVar3);
    if (uVar2 == 0) {
      iVar1 = FUN_80097da4();
      if (*(int *)(*(int *)(iVar1 + 0x44) + 0x490) == 0) {
        iVar1 = FUN_80097da4();
        uVar4 = FUN_8010c7ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             *(int *)(iVar1 + 0x54),param_10,param_11,param_12,param_13,param_14,
                             param_15,param_16);
        uVar2 = countLeadingZeros((uint)uVar4);
        uVar2 = uVar2 >> 5;
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 8015b744 FUN_8015b744 =====

void FUN_8015b744(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r4;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  
  iVar5 = param_9 + 0xc;
  bVar1 = false;
  iVar4 = 0;
  do {
    iVar2 = thunk_FUN_800a6478(iVar5);
    if (iVar2 != 0) {
      bVar1 = true;
      break;
    }
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 0x24;
  } while (iVar4 < 4);
  if (!bVar1) {
    piVar6 = (int *)(param_9 + 0x6ac);
    iVar4 = 0;
    do {
      if ((int)(piVar6[0xd] << 2 | (uint)piVar6[0xd] >> 0x1e) < 0) {
        FUN_8015942c(piVar6);
      }
      iVar4 = iVar4 + 1;
      piVar6 = piVar6 + 0xf;
    } while (iVar4 < 4);
  }
  piVar6 = (int *)(param_9 + 0x9c);
  iVar4 = 0;
  do {
    uVar7 = FUN_8015bad4(piVar6);
    iVar4 = iVar4 + 1;
    piVar6 = piVar6 + 0x5f;
  } while (iVar4 < 4);
  uVar3 = FUN_8015b6c0(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  if (uVar3 != 0) {
    iVar4 = FUN_80097da4();
    iVar4 = *(int *)(*(int *)(iVar4 + 0x30) + 0x46c);
    if ((iVar4 == 0) || (uVar3 = FUN_800d595c(iVar4), uVar3 != 2)) {
      FUN_8015a314(param_9);
    }
    else {
      FUN_80097da4();
      FUN_8015cef0();
      iVar4 = FUN_80097da4();
      FUN_8015d874(*(int *)(iVar4 + 0x30),1);
    }
  }
  return;
}



// ===== 8015b86c FUN_8015b86c =====

undefined4 FUN_8015b86c(int param_1)

{
  if ((int)(*(uint *)(param_1 + 0x6e0) << 2 | *(uint *)(param_1 + 0x6e0) >> 0x1e) < 0) {
    return 1;
  }
  if ((int)(*(uint *)(param_1 + 0x71c) << 2 | *(uint *)(param_1 + 0x71c) >> 0x1e) < 0) {
    return 1;
  }
  if ((int)(*(uint *)(param_1 + 0x758) << 2 | *(uint *)(param_1 + 0x758) >> 0x1e) < 0) {
    return 1;
  }
  if ((int)(*(uint *)(param_1 + 0x794) << 2 | *(uint *)(param_1 + 0x794) >> 0x1e) < 0) {
    return 1;
  }
  return 0;
}



// ===== 8015b8d8 FUN_8015b8d8 =====

undefined4 FUN_8015b8d8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x6ac;
  iVar2 = 0;
  while( true ) {
    if ((int)(*(uint *)(iVar3 + 0x34) << 1 | *(uint *)(iVar3 + 0x34) >> 0x1f) < 0) {
      return 1;
    }
    iVar1 = FUN_80159860(iVar3);
    if (iVar1 != 0) break;
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + 0x3c;
    if (3 < iVar2) {
      return 0;
    }
  }
  return 1;
}



// ===== 8015b950 FUN_8015b950 =====

void FUN_8015b950(double param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 + 0x6ac;
  iVar1 = 0;
  do {
    if (param_3 == *(int *)(param_2 + 0x6b4)) {
      FUN_80159418(param_1,iVar2);
    }
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 0x3c;
    param_2 = param_2 + 0x3c;
  } while (iVar1 < 4);
  return;
}



// ===== 8015b9d4 FUN_8015b9d4 =====

int FUN_8015b9d4(int param_1,int param_2)

{
  return param_1 + param_2 * 0x40 + 0x7bc;
}



// ===== 8015b9e4 FUN_8015b9e4 =====

void FUN_8015b9e4(int param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_80574960;
  *(undefined4 *)(param_1 + 0x7ac) = 0;
  *(float *)(param_1 + 0x7b4) = fVar1;
  *(undefined4 *)(param_1 + 0x7b0) = 0;
  return;
}



// ===== 8015b9fc FUN_8015b9fc =====

undefined4 * FUN_8015b9fc(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = param_1;
  do {
    FUN_8015aa9c(puVar1);
    puVar1 = puVar1 + 9;
  } while (puVar1 < param_1 + 0x5a);
  FUN_8015ba5c(param_1);
  return param_1;
}



// ===== 8015ba5c FUN_8015ba5c =====

void FUN_8015ba5c(undefined4 *param_1)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = 0;
  puVar3 = param_1;
  do {
    FUN_8015aacc(puVar3);
    fVar1 = FLOAT_80574960;
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 9;
  } while (iVar2 < 10);
  param_1[0x5a] = 0;
  param_1[0x5e] = 0;
  param_1[0x5b] = 0xffffffff;
  param_1[0x5c] = 0;
  param_1[0x5d] = fVar1;
  return;
}



// ===== 8015bad4 FUN_8015bad4 =====

void FUN_8015bad4(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 1;
  iVar1 = 0;
  uVar3 = param_1[0x5a];
  do {
    if ((uVar3 & uVar2) != 0) {
      FUN_8015b0f8(param_1);
    }
    iVar1 = iVar1 + 1;
    uVar2 = uVar2 << 1;
    param_1 = param_1 + 9;
  } while (iVar1 < 10);
  return;
}



// ===== 8015bb44 FUN_8015bb44 =====

void FUN_8015bb44(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 1;
  iVar1 = 0;
  uVar3 = param_9[0x5a];
  do {
    if ((uVar3 & uVar2) != 0) {
      param_1 = FUN_8015b224(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                             ,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
      param_10 = extraout_r4;
    }
    iVar1 = iVar1 + 1;
    uVar2 = uVar2 << 1;
    param_9 = param_9 + 9;
  } while (iVar1 < 10);
  return;
}



// ===== 8015bbb4 FUN_8015bbb4 =====

void FUN_8015bbb4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 param_10,int param_11,int param_12,int param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_8015ba5c(param_9);
  FUN_8015bc2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 8015bc18 FUN_8015bc18 =====

void FUN_8015bc18(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,int param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_8015bc2c((double)*(float *)(param_9 + 0x174),param_2,param_3,param_4,param_5,param_6,param_7,
               param_8,param_9,param_10,*(int *)(param_9 + 0x16c),*(int *)(param_9 + 0x170),param_11
               ,param_14,param_15,param_16);
  return;
}



// ===== 8015bc2c FUN_8015bc2c =====

/* WARNING: Removing unreachable block (ram,0x8015bce0) */
/* WARNING: Removing unreachable block (ram,0x8015bc3c) */

void FUN_8015bc2c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,int param_12,int param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  byte bVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  double extraout_f1;
  double dVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_802559fc();
  puVar2 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
  bVar1 = (&DAT_8049b035)[param_11 * 0x38];
  uVar5 = 1;
  uVar3 = 0;
  puVar4 = puVar2;
  dVar6 = extraout_f1;
  do {
    if (((uint)uVar7 & uVar5) == 0) {
      FUN_8015aacc(puVar4);
    }
    else {
      FUN_8015ab30(dVar6,(double)FLOAT_80574970,param_3,param_4,param_5,param_6,param_7,param_8,
                   puVar4,param_11,(uint)bVar1,uVar3,param_12,param_13,param_15,param_16);
    }
    uVar3 = uVar3 + 1;
    uVar5 = uVar5 << 1;
    puVar4 = puVar4 + 9;
  } while ((int)uVar3 < 10);
  puVar2[0x5a] = (uint)uVar7;
  puVar2[0x5e] = param_13;
  puVar2[0x5b] = param_11;
  puVar2[0x5c] = param_12;
  puVar2[0x5d] = (float)dVar6;
  FUN_80255a48();
  return;
}



// ===== 8015bd00 FUN_8015bd00 =====

int FUN_8015bd00(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = param_1 + 0x9c;
  iVar2 = 0;
  iVar4 = 4;
  do {
    iVar3 = 0;
    if ((int)(*(uint *)(param_1 + 0x6e0) << 2 | *(uint *)(param_1 + 0x6e0) >> 0x1e) < 0) {
      if (*(int *)(param_1 + 0x6b0) != iVar1) goto LAB_8015bd30;
    }
    else {
LAB_8015bd30:
      iVar3 = 1;
      if ((int)(*(uint *)(param_1 + 0x71c) << 2 | *(uint *)(param_1 + 0x71c) >> 0x1e) < 0) {
        if (*(int *)(param_1 + 0x6ec) == iVar1) goto LAB_8015bd94;
      }
      iVar3 = 2;
      if ((int)(*(uint *)(param_1 + 0x758) << 2 | *(uint *)(param_1 + 0x758) >> 0x1e) < 0) {
        if (*(int *)(param_1 + 0x728) == iVar1) goto LAB_8015bd94;
      }
      iVar3 = 3;
      if ((-1 < (int)(*(uint *)(param_1 + 0x794) << 2 | *(uint *)(param_1 + 0x794) >> 0x1e)) ||
         (*(int *)(param_1 + 0x764) != iVar1)) {
        iVar3 = 4;
      }
    }
LAB_8015bd94:
    if (iVar3 == 4) break;
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0x17c;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  if (iVar2 == 4) {
    return 0;
  }
  return iVar1;
}



// ===== 8015bdc0 FUN_8015bdc0 =====

undefined4 FUN_8015bdc0(int param_1)

{
  int iVar1;
  
  iVar1 = 0x10;
  if (param_1 < 0x10) {
    iVar1 = param_1;
  }
  return *(undefined4 *)(&DAT_80336530 + iVar1 * 4);
}



// ===== 8015bde4 FUN_8015bde4 =====

undefined4 * FUN_8015bde4(undefined4 *param_1)

{
  FUN_800d3094(param_1);
  FUN_8015be1c(param_1);
  return param_1;
}



// ===== 8015be1c FUN_8015be1c =====

void FUN_8015be1c(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  
  FUN_8000443c((int)(param_1 + 0xb),0,0x400);
  FUN_800d30c4(param_1);
  fVar2 = FLOAT_805749ac;
  fVar1 = FLOAT_805749a8;
  param_1[0x10b] = FLOAT_805749a8;
  param_1[0x10c] = fVar1;
  param_1[0x10d] = fVar1;
  param_1[0x115] = 0;
  param_1[0x10e] = 0;
  param_1[0x10f] = fVar2;
  param_1[0x110] = fVar1;
  param_1[0x112] = 0;
  param_1[0x111] = 0;
  param_1[0x114] = 0;
  param_1[0x116] = fVar1;
  return;
}



// ===== 8015be94 FUN_8015be94 =====

/* WARNING: Removing unreachable block (ram,0x8015c054) */
/* WARNING: Removing unreachable block (ram,0x8015c04c) */
/* WARNING: Removing unreachable block (ram,0x8015c044) */
/* WARNING: Removing unreachable block (ram,0x8015c03c) */
/* WARNING: Removing unreachable block (ram,0x8015bebc) */
/* WARNING: Removing unreachable block (ram,0x8015beb4) */
/* WARNING: Removing unreachable block (ram,0x8015beac) */
/* WARNING: Removing unreachable block (ram,0x8015bea4) */

void FUN_8015be94(undefined8 param_1,double param_2,double param_3,double param_4,undefined4 param_5
                 ,undefined4 param_6,int param_7,int param_8,uint param_9)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  uint uVar4;
  double extraout_f1;
  double dVar5;
  double dVar6;
  double in_f28;
  double in_f29;
  double in_f30;
  double in_f31;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar7;
  float local_68;
  float local_64 [2];
  uint uStack_5c;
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
  uVar7 = FUN_80255a0c();
  puVar3 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
  dVar6 = extraout_f1;
  FUN_8015be1c(puVar3);
  uVar4 = FUN_8025e7a4((int)uVar7);
  if (uVar4 < 0x200) {
    FUN_8025e7c0((int)(puVar3 + 0xb),(int)uVar7);
    fVar1 = FLOAT_805749a8;
    if (param_7 < 0) {
      param_7 = 0;
    }
    dVar5 = (double)FLOAT_805749a8;
    puVar3[0x10e] = param_7;
    puVar3[0x10b] = (float)dVar6;
    puVar3[0x10c] = (float)param_2;
    puVar3[0x10d] = (float)param_3;
    fVar2 = FLOAT_805749ac;
    if (dVar5 == param_4) {
      puVar3[0x110] = fVar1;
      puVar3[0x10f] = fVar2;
    }
    else {
      dVar6 = FUN_800acaf8(param_4,(double)FLOAT_805749b0,(double)FLOAT_805749ac);
      fVar1 = FLOAT_805749a8;
      puVar3[0x110] = (float)dVar6;
      puVar3[0x10f] = fVar1;
    }
    puVar3[0x111] = 1;
    puVar3[0x112] = param_8;
    if (0 < param_8) {
      puVar3[0x114] = 1;
    }
    FUN_8015c608((int)puVar3,1);
    FUN_800d3148(puVar3,puVar3 + 0xb);
    dVar6 = (double)FLOAT_805749b4;
    puVar3[2] = puVar3[0x10d];
    FUN_800d5a24(dVar6,(int)puVar3);
    FUN_800d33d8(puVar3,&local_68,local_64);
    dVar6 = (double)local_68;
    uVar4 = FUN_8015c5f4();
    if (uVar4 != 0) {
      dVar6 = (double)(float)(dVar6 * (double)FLOAT_805749b8);
    }
    dVar5 = (double)((float)((double)FLOAT_805749bc - dVar6) * FLOAT_805749c0 + (float)puVar3[0x10b]
                    );
    dVar6 = (double)((float)((double)FLOAT_805749c4 - (double)local_64[0]) * FLOAT_805749c0 +
                    (float)puVar3[0x10c]);
    FUN_800d3178((double)local_68,(double)local_64[0],(int)puVar3);
    FUN_800d316c(dVar5,dVar6,(int)puVar3);
    uStack_5c = param_9 ^ 0x80000000;
    local_64[1] = 176.0;
    puVar3[0x116] = (float)((double)CONCAT44(0x43300000,uStack_5c) - DOUBLE_805749c8);
  }
  FUN_80255a58();
  return;
}



// ===== 8015c074 FUN_8015c074 =====

void FUN_8015c074(double param_1,double param_2,double param_3,double param_4,int param_5)

{
  FUN_800d3178(param_3,param_4,param_5);
  FUN_800d316c(param_1,param_2,param_5);
  return;
}



// ===== 8015c0d0 FUN_8015c0d0 =====

void FUN_8015c0d0(undefined4 *param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  
  uVar3 = FUN_8015c5dc((int)param_1);
  if (uVar3 != 0) {
    FUN_800d3228(param_1);
    dVar4 = FUN_800acaf8((double)((float)param_1[0x10f] + (float)param_1[0x110]),
                         (double)FLOAT_805749a8,(double)FLOAT_805749ac);
    param_1[0x10f] = (float)dVar4;
    fVar1 = FLOAT_805749d0;
    if (DAT_803541bc == 0) {
      uVar3 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar3 = DAT_80354140;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = DAT_80354174;
    }
    else {
      uVar3 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar3 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar3 = uVar3 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = uVar3 & *DAT_803541a8;
    }
    else {
      uVar3 = 0;
    }
    uVar3 = -((int)(-uVar3 | uVar3) >> 0x1f);
    if (uVar3 == 0) {
      if (DAT_803541bc == 0) {
        uVar3 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar3 = DAT_80354144;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar3 = DAT_80354178;
      }
      else {
        uVar3 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar3 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar3 = uVar3 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar3 = uVar3 & *DAT_803541a8;
      }
      else {
        uVar3 = 0;
      }
      uVar3 = (-uVar3 | uVar3) >> 0x1f;
    }
    if (uVar3 == 0) {
      if (DAT_803541bc == 0) {
        uVar3 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar3 = DAT_8035415c;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar3 = DAT_80354190;
      }
      else {
        uVar3 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar3 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar3 = uVar3 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar3 = uVar3 & *DAT_803541a8;
      }
      else {
        uVar3 = 0;
      }
      uVar3 = (-uVar3 | uVar3) >> 0x1f;
    }
    if (param_1[0x114] != 0) {
      uVar3 = 0;
    }
    iVar2 = param_1[0x111];
    if (iVar2 == 2) {
      if (param_1[0x114] == 0) {
        if (uVar3 != 0) {
          param_1[0x111] = 3;
          param_1[0x110] = (float)param_1[0x110] * fVar1;
        }
      }
      else {
        iVar2 = param_1[0x112];
        param_1[0x112] = iVar2 + -1;
        fVar1 = FLOAT_805749d0;
        if (iVar2 + -1 < 1) {
          param_1[0x111] = 3;
          param_1[0x110] = (float)param_1[0x110] * fVar1;
        }
      }
    }
    else if (iVar2 < 2) {
      if (0 < iVar2) {
        iVar2 = thunk_FUN_800d33a4((int)param_1);
        if ((iVar2 == 0) || ((float)param_1[0x10f] < FLOAT_805749ac)) {
          if (uVar3 != 0) {
            FUN_800d3338(param_1);
            param_1[0x10f] = FLOAT_805749ac;
          }
        }
        else {
          param_1[0x111] = 2;
        }
      }
    }
    else if (iVar2 < 4) {
      if (FLOAT_805749a8 == (float)param_1[0x110]) {
        param_1[0x10f] = FLOAT_805749a8;
      }
      if (FLOAT_805749a8 < (float)param_1[0x10f]) {
        if (uVar3 != 0) {
          param_1[0x10f] = FLOAT_805749a8;
        }
      }
      else {
        param_1[0x111] = 4;
      }
    }
  }
  return;
}



// ===== 8015c470 FUN_8015c470 =====

void FUN_8015c470(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 extraout_r4;
  undefined1 local_18;
  undefined1 uStack_17;
  
  uVar4 = FUN_8015c5dc((int)param_1);
  if (uVar4 != 0) {
    if (FLOAT_805749a8 < (float)param_1[0x10f]) {
      puVar5 = (undefined4 *)FUN_80052c3c();
      FUN_800cb808(puVar5);
      *(char *)(puVar5 + 0x14) = (char)param_1[0x113];
      *(undefined1 *)((int)puVar5 + 0x51) = 1;
      uVar6 = FUN_8015bdc0(param_1[0x10e]);
      fVar3 = FLOAT_805749b4;
      fVar2 = FLOAT_805749a8;
      fVar1 = (float)param_1[0x10f];
      local_18 = (undefined1)((uint)uVar6 >> 0x18);
      uStack_17 = (undefined1)((uint)uVar6 >> 0x10);
      *(undefined1 *)(puVar5 + 9) = local_18;
      *(undefined1 *)((int)puVar5 + 0x25) = uStack_17;
      *(char *)((int)puVar5 + 0x26) = (char)((uint)uVar6 >> 8);
      *(char *)((int)puVar5 + 0x27) = (char)(int)fVar1;
      puVar5[0x10] = fVar3;
      if ((float)param_1[0x116] != fVar2) {
        *(undefined1 *)((int)puVar5 + 0x52) = 3;
        FUN_800cd03c((int)puVar5,0x40,0x40,0x40,0xff);
        param_3 = 0;
        puVar5[0x16] = FLOAT_805749d4;
        param_4 = 0;
        param_5 = 0x14;
        FUN_800cd028((int)puVar5,0,0,0,0x14);
        fVar1 = FLOAT_805749dc;
        puVar5[0x15] = FLOAT_805749d8;
        puVar5[0x17] = fVar1;
        puVar5[0x18] = fVar1;
      }
      FUN_8004ca7c(1);
      FUN_8004cb58(0,(float *)0x0);
      FUN_800d3298(param_1,extraout_r4,param_3,param_4,param_5,param_6,param_7,param_8);
      FUN_8004ca7c(0);
    }
  }
  return;
}



// ===== 8015c5c8 FUN_8015c5c8 =====

uint FUN_8015c5c8(int param_1)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros(*(int *)(param_1 + 0x444) + -4);
  return uVar1 >> 5;
}



// ===== 8015c5dc FUN_8015c5dc =====

uint FUN_8015c5dc(int param_1)

{
  return -(uint)*(ushort *)(param_1 + 0x2c) >> 0x1f;
}



// ===== 8015c5f0 thunk_FUN_800d3338 =====

void thunk_FUN_800d3338(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_800d33a4((int)param_1);
  if (iVar1 == 0) {
    if ((float)param_1[7] < FLOAT_80573124) {
      FUN_800d3188(param_1);
    }
    param_1[1] = FLOAT_80573128;
  }
  else {
    param_1[10] = param_1[10] | 0x80000000;
  }
  return;
}



// ===== 8015c5f4 FUN_8015c5f4 =====

uint FUN_8015c5f4(void)

{
  uint uVar1;
  
  uVar1 = countLeadingZeros(DAT_80571100 + -1);
  return uVar1 >> 5;
}



// ===== 8015c608 FUN_8015c608 =====

void FUN_8015c608(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x44c) = param_2;
  return;
}



// ===== 8015c610 FUN_8015c610 =====

undefined4 * FUN_8015c610(undefined4 *param_1)

{
  FUN_800efd28(param_1);
  *param_1 = &DAT_80368fd8;
  FUN_8015c730(param_1 + 3);
  FUN_8015bde4(param_1 + 4);
  FUN_8015c664((int)param_1);
  return param_1;
}



// ===== 8015c664 FUN_8015c664 =====

void FUN_8015c664(int param_1)

{
  *(undefined4 *)(param_1 + 0x46c) = 0;
  *(undefined4 *)(param_1 + 0x484) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x48c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x488) = 0xffffffff;
  FUN_8015d1ec(param_1);
  *(undefined4 *)(param_1 + 0x4b0) = 1;
  FUN_8015be1c((undefined4 *)(param_1 + 0x10));
  FUN_8015c938((int *)(param_1 + 0xc));
  return;
}



// ===== 8015c6c0 FUN_8015c6c0 =====

uint FUN_8015c6c0(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = FUN_800d50b8(param_1);
  uVar1 = countLeadingZeros(iVar2);
  return uVar1 >> 5;
}



// ===== 8015c6e8 FUN_8015c6e8 =====

int FUN_8015c6e8(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_800a7710(*param_1,0x73c,4,FUN_8015c6c0);
  FUN_800d3704(iVar1);
  return iVar1;
}



// ===== 8015c730 FUN_8015c730 =====

undefined4 * FUN_8015c730(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)FUN_80097e5c();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1d00,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1d00);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1d00,piVar1[3],piVar1 + 6);
  }
  piVar2 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    piVar2 = FUN_80255464(piVar1,FUN_800d3470,FUN_800d34bc,0x73c,4);
  }
  *param_1 = piVar2;
  return param_1;
}



// ===== 8015c7f4 FUN_8015c7f4 =====

void FUN_8015c7f4(int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_80097e5c();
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
  return;
}



// ===== 8015c878 FUN_8015c878 =====

int * FUN_8015c878(int *param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != (int *)0x0) && (FUN_80255794(*param_1,FUN_800d34bc,FUN_8015c7f4,0), 0 < param_2))
  {
    piVar1 = (int *)FUN_80097e5c();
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



// ===== 8015c938 FUN_8015c938 =====

void FUN_8015c938(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_8015cb24(param_1,iVar2);
    FUN_800d3704(iVar1);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 4);
  return;
}



// ===== 8015c988 FUN_8015c988 =====

void FUN_8015c988(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar1 = FUN_8015cb24(param_1,iVar3);
    iVar2 = FUN_800d50b8(iVar1);
    if (iVar2 != 0) {
      FUN_800d3a7c(iVar1);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 4);
  return;
}



// ===== 8015c9f4 FUN_8015c9f4 =====

void FUN_8015c9f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  do {
    iVar3 = iVar4;
    iVar1 = FUN_8015cb24(param_9,iVar4);
    iVar2 = FUN_800d50b8(iVar1);
    if (iVar2 != 0) {
      param_1 = FUN_800d431c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,
                             iVar3,param_11,param_12,param_13,param_14,param_15,param_16);
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 4);
  return;
}



// ===== 8015ca60 FUN_8015ca60 =====

undefined4 FUN_8015ca60(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar1 = FUN_8015cb24(param_1,iVar3);
    iVar2 = FUN_800d50b8(iVar1);
    if (iVar2 != 0) {
      iVar2 = FUN_800d5168(iVar1);
      if (iVar2 == 0) {
        return 1;
      }
      if ((int)(*(uint *)(iVar1 + 0x72c) << 4 | *(uint *)(iVar1 + 0x72c) >> 0x1c) < 0) {
        iVar1 = FUN_800d50c4(iVar1);
        if (iVar1 == 0) {
          return 1;
        }
      }
      else {
        iVar1 = FUN_80097da4();
        iVar1 = FUN_8015a388(*(int *)(iVar1 + 0x40));
        if (iVar1 != 0) {
          return 1;
        }
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 4);
  return 0;
}



// ===== 8015cb24 FUN_8015cb24 =====

int FUN_8015cb24(int *param_1,int param_2)

{
  return *param_1 + param_2 * 0x73c;
}



// ===== 8015cb34 FUN_8015cb34 =====

void FUN_8015cb34(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  double dVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_80255a0c();
  dVar7 = DOUBLE_805749c8;
  iVar4 = (int)((ulonglong)uVar8 >> 0x20);
  iVar1 = (int)uVar8;
  if (iVar1 == 0x9b) {
    *(float *)(iVar4 + 0x49c) =
         (float)((double)CONCAT44(0x43300000,*param_3 ^ 0x80000000) - DOUBLE_805749c8);
    *(float *)(iVar4 + 0x4a0) =
         (float)((double)CONCAT44(0x43300000,param_3[1] ^ 0x80000000) - dVar7);
  }
  else if (iVar1 < 0x9b) {
    if (iVar1 == 5) {
      iVar1 = FUN_80097da4();
      *(undefined4 *)(*(int *)(iVar1 + 0x44) + 0x49c) = 4;
      *(uint *)(iVar4 + 0x4ac) = *param_3;
      *(undefined4 *)(iVar4 + 0x484) = 0xffffffff;
      FUN_8011ea94(-0x7fb461ec,1);
    }
    else {
      if (iVar1 < 5) {
        if (iVar1 == -3) {
          iVar1 = FUN_80097da4();
          *(undefined4 *)(*(int *)(iVar1 + 0x44) + 0x49c) = 3;
          *(uint *)(iVar4 + 0x4ac) = *param_3;
          *(undefined4 *)(iVar4 + 0x484) = 0xffffffff;
          FUN_8011ea94(-0x7fb461ec,1);
          goto LAB_8015ce74;
        }
        if (-4 < iVar1) {
          if (iVar1 == 3) {
            FUN_8015d874(iVar4,1);
            FUN_8015cef0();
            FUN_8011ea94(-0x7fb461ec,1);
          }
          goto LAB_8015ce74;
        }
        if (iVar1 < -4) goto LAB_8015ce74;
      }
      else {
        if (iVar1 == 0x5f) {
          *(uint *)(iVar4 + 0x480) = *param_3;
          goto LAB_8015ce74;
        }
        if (0x5e < iVar1) {
          if (iVar1 == 0x8e) {
            dVar7 = FUN_800d339c();
            *(float *)(iVar4 + 0x490) =
                 (float)((double)((float)((double)(CONCAT44(0x43300000,*param_3) ^ 0x80000000) -
                                         DOUBLE_805749c8) / FLOAT_805749e0) * dVar7);
          }
          goto LAB_8015ce74;
        }
        if (6 < iVar1) goto LAB_8015ce74;
      }
      iVar6 = *(int *)(iVar4 + 0x46c);
      iVar2 = FUN_800d50c4(iVar6);
      if (iVar2 != 0) {
        uVar5 = *(uint *)(iVar4 + 0x484);
        if (iVar1 == -4) {
          *param_3 = uVar5;
        }
        else {
          if ((int)uVar5 < 0) {
            uVar5 = FUN_800d56bc(iVar6);
          }
          piVar3 = (int *)FUN_80097da4();
          FUN_800a3220(*piVar3,uVar5,0);
        }
        FUN_8015d874(iVar4,1);
      }
    }
  }
  else if (iVar1 == 0xf0) {
    iVar4 = FUN_80097da4();
    *(undefined4 *)(*(int *)(iVar4 + 0x44) + 0x49c) = 1;
  }
  else if (iVar1 < 0xf0) {
    if (iVar1 == 0xbb) {
      *(uint *)(iVar4 + 0x478) = *param_3;
    }
    else if (iVar1 < 0xbb) {
      if (iVar1 < 0xba) {
        if (iVar1 < 0x9d) {
          *(float *)(iVar4 + 0x494) =
               (float)((double)CONCAT44(0x43300000,*param_3 ^ 0x80000000) - DOUBLE_805749c8);
          *(float *)(iVar4 + 0x498) =
               (float)((double)CONCAT44(0x43300000,param_3[1] ^ 0x80000000) - dVar7);
        }
      }
      else {
        *(float *)(iVar4 + 0x47c) =
             (FLOAT_805749e4 * (FLOAT_805749ac / FLOAT_80571118)) /
             (float)((double)CONCAT44(0x43300000,*param_3 ^ 0x80000000) - DOUBLE_805749c8);
      }
    }
    else if (iVar1 < 0xbd) {
      *(undefined4 *)(iVar4 + 0x474) = 1;
    }
  }
  else if (iVar1 == 0x167) {
    *(undefined4 *)(iVar4 + 0x4a8) = 1;
    *(undefined4 *)(iVar4 + 0x4b0) = 0;
  }
  else if ((iVar1 < 0x167) && (iVar1 == 0x13b)) {
    *(int *)(iVar4 + 0x4a4) =
         (int)((float)((double)CONCAT44(0x43300000,*param_3 ^ 0x80000000) - DOUBLE_805749c8) /
              FLOAT_80571118);
  }
LAB_8015ce74:
  FUN_80255a58();
  return;
}



// ===== 8015ce8c FUN_8015ce8c =====

uint FUN_8015ce8c(void)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = FUN_80097da4();
  uVar2 = FUN_80096e1c(iVar1);
  if (uVar2 == 0) {
    piVar3 = (int *)FUN_80097da4();
    uVar2 = FUN_800a3460(*piVar3);
    if (uVar2 == 0) {
      iVar1 = FUN_80097da4();
      uVar2 = countLeadingZeros(*(undefined4 *)(*(int *)(iVar1 + 0x44) + 0x490));
      uVar2 = uVar2 >> 5;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 8015cef0 FUN_8015cef0 =====

void FUN_8015cef0(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_80097da4();
  iVar1 = *(int *)(*(int *)(iVar2 + 8) + 0x6c);
  iVar2 = 100;
  if (100 < iVar1) {
    iVar2 = iVar1;
  }
  iVar1 = FUN_80097da4();
  *(int *)(*(int *)(iVar1 + 8) + 0x6c) = iVar2;
  return;
}



// ===== 8015cf3c FUN_8015cf3c =====

void FUN_8015cf3c(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  
  FUN_8015c988((int *)(param_1 + 0xc));
  FUN_8015c0d0((undefined4 *)(param_1 + 0x10));
  iVar5 = *(int *)(param_1 + 0x46c);
  if (iVar5 != 0) {
    iVar2 = FUN_800d50c4(iVar5);
    bVar1 = iVar2 != 0;
    iVar2 = FUN_800d5140(iVar5);
    if ((iVar2 != 0) &&
       (-1 < (int)(*(uint *)(iVar5 + 0x72c) << 4 | *(uint *)(iVar5 + 0x72c) >> 0x1c))) {
      bVar1 = true;
    }
    if (bVar1) {
      uVar3 = FUN_800d57b4(iVar5);
      *(undefined4 *)(param_1 + 0x484) = uVar3;
      uVar4 = FUN_8015ce8c();
      if (uVar4 != 0) {
        FUN_8015d874(param_1,1);
        FUN_8011ea94(-0x7fb461ec,1);
        FUN_8015cef0();
      }
    }
  }
  return;
}



// ===== 8015d018 FUN_8015d018 =====

/* WARNING: Removing unreachable block (ram,0x8015d1cc) */
/* WARNING: Removing unreachable block (ram,0x8015d1c4) */
/* WARNING: Removing unreachable block (ram,0x8015d1bc) */
/* WARNING: Removing unreachable block (ram,0x8015d038) */
/* WARNING: Removing unreachable block (ram,0x8015d030) */
/* WARNING: Removing unreachable block (ram,0x8015d028) */

void FUN_8015d018(undefined8 param_1,double param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,int param_6,int param_7,int param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  double extraout_f1;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_80255a0c();
  iVar2 = (int)((ulonglong)uVar8 >> 0x20);
  iVar4 = (int)uVar8;
  dVar6 = extraout_f1;
  FUN_800d3858(iVar4,param_5);
  FUN_800d3830(iVar4,param_6);
  iVar3 = FUN_80097da4();
  uVar1 = countLeadingZeros(*(int *)(*(int *)(iVar3 + 0x40) + 0x7a4) + -1);
  *(uint *)(iVar4 + 0x51c) = uVar1 >> 5;
  FUN_800d3b10((double)*(float *)(iVar2 + 0x490),iVar4);
  FUN_800d59c8((double)*(float *)(iVar2 + 0x49c),iVar4);
  FUN_800d59d0((double)*(float *)(iVar2 + 0x4a0),iVar4);
  if ((double)FLOAT_805749e8 != (double)*(float *)(iVar2 + 0x494)) {
    dVar6 = (double)*(float *)(iVar2 + 0x494);
  }
  if ((double)FLOAT_805749e8 != (double)*(float *)(iVar2 + 0x498)) {
    param_2 = (double)*(float *)(iVar2 + 0x498);
  }
  dVar5 = FUN_800d3b00(iVar4);
  uVar1 = FUN_800d56bc(iVar4);
  dVar7 = (double)(float)((double)((float)((double)CONCAT44(0x43300000,uVar1 ^ 0x80000000) -
                                          DOUBLE_805749c8) * FLOAT_805749c0) * dVar5);
  dVar5 = FUN_800d3b00(iVar4);
  if ((double)(float)(param_2 - dVar7) < (double)(float)((double)FLOAT_805749ec * dVar5)) {
    param_2 = (double)(float)(dVar7 + (double)(float)((double)FLOAT_805749ec * dVar5));
  }
  FUN_800d3824(dVar6,param_2,iVar4);
  if (*(int *)(iVar2 + 0x474) != 0) {
    FUN_800d48d4(iVar4);
  }
  if (((*(int *)(iVar2 + 0x4a8) != 0) && (*(int *)(iVar4 + 0x518) != 3)) &&
     (*(int *)(iVar4 + 0x518) != 4)) {
    *(uint *)(iVar4 + 0x72c) = *(uint *)(iVar4 + 0x72c) & 0xf7ffffff;
  }
  if (param_7 != 0) {
    if (param_8 == 0) {
      FUN_800d5bac(iVar4,0);
    }
    FUN_800d395c(iVar4);
    FUN_800d5bac(iVar4,1);
  }
  FUN_80255a58();
  return;
}



// ===== 8015d1ec FUN_8015d1ec =====

void FUN_8015d1ec(int param_1)

{
  float fVar1;
  double dVar2;
  
  *(undefined4 *)(param_1 + 0x4ac) = 0;
  *(undefined4 *)(param_1 + 0x480) = 0;
  dVar2 = FUN_800d339c();
  fVar1 = FLOAT_805749e8;
  *(float *)(param_1 + 0x490) = (float)dVar2;
  *(float *)(param_1 + 0x494) = fVar1;
  *(float *)(param_1 + 0x498) = fVar1;
  *(float *)(param_1 + 0x49c) = fVar1;
  *(float *)(param_1 + 0x4a0) = fVar1;
  *(undefined4 *)(param_1 + 0x478) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x474) = 0;
  *(undefined4 *)(param_1 + 0x470) = 1;
  *(undefined4 *)(param_1 + 0x4a4) = 0;
  *(undefined4 *)(param_1 + 0x4a8) = 0;
  *(undefined4 *)(param_1 + 0x4b4) = 1;
  *(undefined4 *)(param_1 + 0x4b8) = 0;
  return;
}



// ===== 8015d268 FUN_8015d268 =====

void FUN_8015d268(undefined4 param_1,undefined4 param_2)

{
  FUN_8015d2a8(param_1,param_2,0);
  return;
}



// ===== 8015d270 FUN_8015d270 =====

void FUN_8015d270(int param_1,undefined4 param_2)

{
  if (FLOAT_805749e8 == *(float *)(param_1 + 0x494)) {
    *(float *)(param_1 + 0x494) = FLOAT_805749f0;
  }
  if (FLOAT_805749e8 == *(float *)(param_1 + 0x498)) {
    *(float *)(param_1 + 0x498) = FLOAT_805749f4;
  }
  FUN_8015d2a8(param_1,param_2,1);
  return;
}



// ===== 8015d2a8 FUN_8015d2a8 =====

/* WARNING: Removing unreachable block (ram,0x8015d4b8) */
/* WARNING: Removing unreachable block (ram,0x8015d4b0) */
/* WARNING: Removing unreachable block (ram,0x8015d2c0) */
/* WARNING: Removing unreachable block (ram,0x8015d2b8) */

void FUN_8015d2a8(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  undefined8 uVar10;
  
  uVar10 = FUN_80255a04();
  iVar2 = (int)((ulonglong)uVar10 >> 0x20);
  if (*(int *)(iVar2 + 0x4b4) != 0) {
    FUN_8011ea94(-0x7fb461ec,1);
  }
  dVar8 = (double)FLOAT_805749a8;
  *(undefined4 *)(iVar2 + 0x4b0) = 1;
  iVar5 = *(int *)(iVar2 + 0x480);
  bVar1 = false;
  iVar4 = 1;
  if (param_3 != 0) {
    *(undefined4 *)(iVar2 + 0x474) = 1;
    iVar5 = 3;
  }
  if ((iVar5 != 3) && (iVar5 != 4)) {
    bVar1 = true;
  }
  if (bVar1) {
    dVar9 = dVar8;
    iVar3 = FUN_80097da4();
    iVar7 = *(int *)(*(int *)(iVar3 + 0x40) + 0x7a8);
    iVar3 = FUN_80097da4();
    bVar1 = true;
    iVar6 = *(int *)(*(int *)(iVar3 + 0x40) + 0x7a4);
    if ((iVar7 != *(int *)(iVar2 + 0x48c)) || (iVar6 != *(int *)(iVar2 + 0x488))) {
      bVar1 = false;
    }
    iVar3 = *(int *)(iVar2 + 0x46c);
    if (iVar3 == 0) {
      bVar1 = false;
    }
    if (*(int *)(iVar2 + 0x4b8) != 0) {
      bVar1 = false;
      *(undefined4 *)(iVar2 + 0x4b8) = 0;
    }
    if (bVar1) {
      FUN_800d5c0c();
    }
    else if (iVar3 == 0) {
      iVar3 = FUN_8015d7b4(iVar2);
    }
    else {
      FUN_8015d874(iVar2,0);
      iVar3 = FUN_8015d7b4(iVar2);
      FUN_800d5c0c();
      iVar4 = 0;
    }
    *(int *)(iVar2 + 0x48c) = iVar7;
    *(int *)(iVar2 + 0x488) = iVar6;
  }
  else {
    iVar3 = *(int *)(iVar2 + 0x46c);
    if (iVar3 == 0) {
      iVar3 = FUN_8015d7b4(iVar2);
    }
    else if ((*(int *)(iVar3 + 0x518) != 3) && (*(int *)(iVar3 + 0x518) != 4)) {
      FUN_8015d874(iVar2,0);
      iVar3 = FUN_8015d7b4(iVar2);
    }
    if (param_3 != 0) {
      FUN_800d5450(iVar3,(ushort *)uVar10);
      FUN_800d5940(iVar3,*(int *)(iVar2 + 0x4ac));
      FUN_800d3830(iVar3,3);
    }
    dVar9 = (double)FLOAT_805749f0;
    dVar8 = (double)FLOAT_805749f8;
  }
  *(uint *)(iVar3 + 0x72c) =
       (*(uint *)(iVar2 + 0x470) & 1) << 0x1b | *(uint *)(iVar3 + 0x72c) & 0xf7ffffff;
  FUN_8015d018(dVar9,dVar8,iVar2,iVar3,(int)(ushort *)uVar10,iVar5,1,iVar4);
  FUN_8015d1ec(iVar2);
  FUN_80255a50();
  return;
}



// ===== 8015d4d8 FUN_8015d4d8 =====

void FUN_8015d4d8(int param_1,undefined4 param_2)

{
  double dVar1;
  double dVar2;
  
  dVar1 = (double)*(float *)(param_1 + 0x494);
  dVar2 = (double)*(float *)(param_1 + 0x498);
  if ((double)FLOAT_805749e8 == dVar1) {
    dVar1 = (double)FLOAT_805749a8;
  }
  if ((double)FLOAT_805749e8 == dVar2) {
    dVar2 = (double)FLOAT_805749a8;
  }
  FUN_8015be94(dVar1,dVar2,(double)*(float *)(param_1 + 0x490),(double)*(float *)(param_1 + 0x47c),
               param_1 + 0x10,param_2,*(int *)(param_1 + 0x478),*(int *)(param_1 + 0x4a4),0);
  if (*(int *)(param_1 + 0x474) != 0) {
    thunk_FUN_800d3338((undefined4 *)(param_1 + 0x10));
  }
  FUN_8015d1ec(param_1);
  FUN_800a7894();
  return;
}



// ===== 8015d564 FUN_8015d564 =====

void FUN_8015d564(int param_1,undefined4 param_2)

{
  double dVar1;
  
  dVar1 = (double)FLOAT_805749a8;
  FUN_8015be94(dVar1,dVar1,dVar1,(double)FLOAT_805749fc,param_1 + 0x10,param_2,3,0,0);
  thunk_FUN_800d3338((undefined4 *)(param_1 + 0x10));
  FUN_8015c608(param_1 + 0x10,0);
  FUN_8015d1ec(param_1);
  FUN_800a7894();
  return;
}



// ===== 8015d5d0 FUN_8015d5d0 =====

void FUN_8015d5d0(int param_1,int param_2)

{
  ushort *puVar1;
  int aiStack_18 [3];
  
  puVar1 = FUN_8025e9a4(param_2,-0x7fa8f7a8,aiStack_18);
  FUN_8025e7c0(param_1,(int)puVar1);
  puVar1 = FUN_8025e9a4(0,-0x7fa8f7a8,aiStack_18);
  if (puVar1 != (ushort *)0x0) {
    FUN_8025e820(param_1,-0x7fa8f7a4);
    FUN_8025e820(param_1,(int)puVar1);
    puVar1 = FUN_8025e9a4(0,-0x7fa8f7a8,aiStack_18);
    if (puVar1 != (ushort *)0x0) {
      FUN_8025e820(param_1,-0x7fa8f7a4);
      FUN_8025e820(param_1,(int)puVar1);
    }
  }
  return;
}



// ===== 8015d690 FUN_8015d690 =====

/* WARNING: Removing unreachable block (ram,0x8015d788) */
/* WARNING: Removing unreachable block (ram,0x8015d780) */
/* WARNING: Removing unreachable block (ram,0x8015d6a8) */
/* WARNING: Removing unreachable block (ram,0x8015d6a0) */

void FUN_8015d690(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined1 auStack_238 [504];
  
  iVar1 = FUN_8025e7a4(param_2);
  if (iVar1 + 3U < 0x100) {
    FUN_8015d5d0((int)auStack_238,param_2);
    dVar4 = (double)FLOAT_80574a00;
    dVar5 = (double)FLOAT_80574a04;
    uVar2 = FUN_800a648c();
    if (uVar2 != 0) {
      dVar5 = (double)(float)(dVar5 * (double)FLOAT_805749b8);
    }
    dVar3 = (double)FLOAT_805749a8;
    dVar5 = (double)((float)((double)FLOAT_805749bc - dVar5) * FLOAT_805749c0);
    FUN_8015be94(dVar3,dVar3,(double)FLOAT_805749b4,dVar3,param_1 + 0x10,auStack_238,0,0,1);
    FUN_8015c608(param_1 + 0x10,0);
    FUN_8015c074(dVar5,dVar4,(double)FLOAT_80574a08,(double)FLOAT_80574a08,param_1 + 0x10);
    FUN_8015d1ec(param_1);
    FUN_800a7894();
  }
  return;
}



// ===== 8015d7b4 FUN_8015d7b4 =====

void FUN_8015d7b4(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_8015c6e8((int *)(param_1 + 0xc));
  *(int *)(param_1 + 0x46c) = iVar1;
  return;
}



// ===== 8015d7fc FUN_8015d7fc =====

undefined4 FUN_8015d7fc(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = FUN_8015c5dc(param_1 + 0x10);
  if ((uVar1 == 0) || (uVar1 = FUN_8015c5c8(param_1 + 0x10), uVar1 != 0)) {
    if ((*(int *)(param_1 + 0x4b0) == 0) ||
       (iVar3 = FUN_8015ca60((int *)(param_1 + 0xc)), iVar3 == 0)) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 8015d874 FUN_8015d874 =====

void FUN_8015d874(int param_1,int param_2)

{
  int iVar1;
  double dVar2;
  
  iVar1 = *(int *)(param_1 + 0x46c);
  if (iVar1 != 0) {
    if (param_2 == 0) {
      FUN_800d5bac(iVar1,0);
    }
    FUN_800d39e0(iVar1);
    if (param_2 == 0) {
      FUN_800d5bac(iVar1,1);
    }
    dVar2 = FUN_800d339c();
    FUN_800d3b10(dVar2,iVar1);
    *(undefined4 *)(param_1 + 0x46c) = 0;
    *(undefined4 *)(param_1 + 0x4b0) = 1;
  }
  return;
}



// ===== 8015d908 FUN_8015d908 =====

void FUN_8015d908(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_8015c9f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0xc),param_10,param_11,param_12,param_13,param_14,param_15,param_16
              );
  return;
}



// ===== 8015d910 FUN_8015d910 =====

void FUN_8015d910(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  FUN_8015c470((int *)(param_1 + 0x10),param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 8015d918 FUN_8015d918 =====

undefined4 * FUN_8015d918(undefined4 *param_1)

{
  FUN_800d9ce0(param_1);
  param_1[0x48] = 10;
  *param_1 = &DAT_80369020;
  param_1[0x4a] = 10;
  param_1[0x4b] = 10;
  param_1[0x52] = 0;
  param_1[0x49] = 0;
  param_1[0x4e] = 0;
  param_1[0x50] = 0xffffffff;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x51] = 0xffffffff;
  param_1[0x53] = 0;
  return param_1;
}



// ===== 8015d98c FUN_8015d98c =====

int FUN_8015d98c(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_800d9dd8(param_1,0), 0 < param_2)) && (param_1 != 0)) {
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
  return param_1;
}



// ===== 8015da70 FUN_8015da70 =====

void FUN_8015da70(int *param_1)

{
  int iVar1;
  
  FUN_800d9ffc(param_1);
  if (param_1[0x1d] < 0) {
    switch(param_1[0x48]) {
    case 0:
      (**(code **)(*param_1 + 0xa4))(param_1);
      if (param_1[0x4b] != 10) {
        param_1[0x48] = param_1[0x4b];
        param_1[0x4b] = 10;
      }
      break;
    case 1:
      (**(code **)(*param_1 + 0xa8))(param_1);
      if (param_1[0x4b] != 10) {
        param_1[0x48] = param_1[0x4b];
        param_1[0x4b] = 10;
      }
      break;
    case 2:
      if (param_1[0x4e] != 0) {
        (**(code **)(*param_1 + 0xac))(param_1);
      }
      break;
    case 3:
      if (param_1[0x4e] == 0) {
        if (param_1[0x53] == 0) {
          iVar1 = FUN_800355ac(param_1[0x1e],0);
          param_1[0x53] = iVar1;
        }
        else {
          param_1[0x48] = param_1[0x4a];
          FUN_8015dfec((int)param_1,1);
          FUN_800355ac(param_1[0x1e],0);
          param_1[0x53] = 0;
        }
      }
      else {
        (**(code **)(*param_1 + 0xac))(param_1);
      }
      break;
    case 4:
      if (param_1[0x4e] == 0) {
        (**(code **)(*param_1 + 0xb0))(param_1);
      }
      break;
    case 5:
      if (param_1[0x4e] == 0) {
        (**(code **)(*param_1 + 0xb0))(param_1);
      }
      else if (param_1[0x53] == 0) {
        iVar1 = FUN_800355ac(param_1[0x1e],0);
        param_1[0x53] = iVar1;
      }
      else {
        param_1[0x48] = param_1[0x4a];
        FUN_8015dfec((int)param_1,0);
        FUN_800355ac(param_1[0x1e],0);
        param_1[0x53] = 0;
      }
      break;
    case 8:
      (**(code **)(*param_1 + 0xb0))(param_1);
      FUN_8015e344((int)param_1);
      break;
    case 9:
      (**(code **)(*param_1 + 0xac))(param_1);
      FUN_8015e324((int)param_1);
    }
    if ((param_1[0x4c] == 0) && (param_1[0x4d] == 0)) {
      param_1[0x4e] = 0;
    }
    if (((param_1[0x48] != 0) && (param_1[0x48] != 1)) && (param_1[0x4b] != 10)) {
      param_1[0x48] = param_1[0x4b];
      param_1[0x4b] = 10;
    }
  }
  return;
}



// ===== 8015dcdc FUN_8015dcdc =====

/* WARNING: Removing unreachable block (ram,0x8015de0c) */
/* WARNING: Removing unreachable block (ram,0x8015dcec) */

undefined4 * FUN_8015dcdc(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  bool bVar4;
  double dVar5;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x7c,piVar1[3],piVar1 + 6);
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x7c);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x7c,piVar1[3],piVar1 + 6);
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800d1938(puVar2);
  }
  dVar5 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
  puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
  bVar4 = FUN_800d1b94(dVar5,(double)FLOAT_80574a10,(int)puVar2,param_1,puVar3,param_1[0x3d]);
  if (bVar4) {
    if (param_1[0x49] == 1) {
      puVar2[0x1e] = 0;
    }
    else if (param_1[0x49] == 2) {
      puVar2[0x15] = 0;
      puVar2[0x1e] = 1;
    }
    puVar2[0xc] = 1;
    param_1[0x52] = (int)puVar2;
  }
  else {
    puVar2 = (undefined4 *)0x0;
  }
  return puVar2;
}



// ===== 8015de90 FUN_8015de90 =====

void FUN_8015de90(int *param_1)

{
  (**(code **)(*param_1 + 0xb4))();
  FUN_8015e03c((int)param_1);
  param_1[0x48] = 2;
  return;
}



// ===== 8015ded8 FUN_8015ded8 =====

void FUN_8015ded8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  char cVar2;
  int iVar1;
  uint uVar3;
  undefined8 uVar4;
  
  (**(code **)(*param_9 + 0xb4))();
  uVar4 = FUN_8015e03c((int)param_9);
  param_9[0x48] = 2;
  cVar2 = param_9[0x4c] != 0 || param_9[0x3e] == 0x11;
  if (param_9[0x4d] != 0) {
    cVar2 = '\x02';
  }
  if (param_9[0x4b] == 8) {
    cVar2 = '\x02';
  }
  else if (param_9[0x4b] == 9) {
    cVar2 = '\x01';
  }
  if (cVar2 == '\x01') {
    FUN_8015e364(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9);
    uVar4 = FUN_8015e324((int)param_9);
    param_9[0x4b] = 10;
    param_9[0x48] = 6;
  }
  else if (cVar2 == '\x02') {
    FUN_8015e3c8((int)param_9);
    uVar4 = FUN_8015e344((int)param_9);
    param_9[0x4b] = 10;
    param_9[0x48] = 6;
  }
  uVar3 = param_9[0x50];
  if ((uVar3 != 0xffffffff) && (iVar1 = FUN_800dacf8(param_9,uVar3), iVar1 == 1)) {
    FUN_8015e0c4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,uVar3,
                 param_11,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}



// ===== 8015dfec FUN_8015dfec =====

void FUN_8015dfec(int param_1,undefined4 param_2)

{
  if (param_1 == -0x80) {
    return;
  }
  *(undefined4 *)(param_1 + 0x98) = param_2;
  return;
}



// ===== 8015dffc FUN_8015dffc =====

void FUN_8015dffc(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(float *)(*(int *)(param_1 + 0x78) + 0x58) = FLOAT_80574a18;
    *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x54) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x78) + 0x48) + 0x18);
  }
  else {
    *(float *)(*(int *)(param_1 + 0x78) + 0x58) = FLOAT_80574a14;
  }
  *(undefined4 *)(param_1 + 0x14c) = 0;
  return;
}



// ===== 8015e03c FUN_8015e03c =====

void FUN_8015e03c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8013ec7c(-0x7fb951c0,*(int *)(param_1 + 0xf8),0);
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(param_1 + 0x78);
    iVar1 = FUN_8013ec7c(-0x7fb951c0,*(int *)(param_1 + 0xf8),0);
    FUN_80035740(uVar2,iVar1,0);
    FUN_800355ac(*(int *)(param_1 + 0x78),0);
  }
  return;
}



// ===== 8015e0c4 FUN_8015e0c4 =====

void FUN_8015e0c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  *(undefined4 *)(*(int *)(param_9 + 0x148) + 0x78) = 1;
  *(undefined4 *)(*(int *)(param_9 + 0x148) + 0x54) = 1;
  uVar2 = *(uint *)(param_9 + 0x140);
  *(undefined4 *)(param_9 + 0x124) = 0;
  if (uVar2 == 0xffffffff) {
    FUN_800dad3c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xffffffff,
                 1,param_12,param_13,param_14,param_15,param_16);
  }
  else {
    iVar1 = FUN_800dacf8(param_9,uVar2);
    if (iVar1 == -1) {
      FUN_800dad3c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar2,
                   uVar3,param_12,param_13,param_14,param_15,param_16);
      FUN_8014d968(*(uint *)(param_9 + 0x140));
    }
  }
  return;
}



// ===== 8015e138 FUN_8015e138 =====

void FUN_8015e138(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,float *param_11,float param_12,undefined4 param_13
                 ,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  float *pfVar2;
  undefined4 uVar3;
  undefined4 extraout_r4;
  undefined8 uVar4;
  float local_18;
  float local_14;
  float local_10;
  
  uVar4 = FUN_8015dffc((int)param_9,1);
  uVar3 = 5;
  param_9[0x48] = 5;
  param_9[0x4a] = 4;
  if (param_9[0x51] != -1) {
    pfVar2 = (float *)(**(code **)(*param_9 + 0x28))(param_9);
    param_12 = *pfVar2;
    local_14 = pfVar2[1];
    param_11 = &local_18;
    local_10 = pfVar2[2];
    local_18 = param_12;
    uVar4 = FUN_8010a754(-0x7fb46260,param_9[0x51],param_11);
    uVar3 = extraout_r4;
  }
  FUN_8015e0c4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,uVar3,
               param_11,param_12,param_13,param_14,param_15,param_16);
  iVar1 = param_9[0x3e];
  if ((((iVar1 == 0x13) || (iVar1 == 0x14)) || (iVar1 == 0x15)) ||
     ((iVar1 == 0x3a || (iVar1 == 0x46)))) {
    param_9[0x4a] = 6;
    param_9[0x4c] = 1;
    param_9[0x4d] = 0;
    param_9[0x4e] = 1;
  }
  return;
}



// ===== 8015e214 FUN_8015e214 =====

void FUN_8015e214(int *param_1)

{
  float *pfVar1;
  float local_18;
  float local_14;
  float local_10;
  
  FUN_8015dffc((int)param_1,0);
  param_1[0x48] = 3;
  param_1[0x4a] = 2;
  if (param_1[0x51] != -1) {
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_18 = *pfVar1;
    local_14 = pfVar1[1];
    local_10 = pfVar1[2];
    FUN_8010a754(-0x7fb46260,param_1[0x51],&local_18);
  }
  if (param_1[0x3e] == 0x11) {
    FUN_8015dfec((int)param_1,1);
  }
  return;
}



// ===== 8015e324 FUN_8015e324 =====

void FUN_8015e324(int param_1)

{
  *(undefined4 *)(param_1 + 0x128) = 6;
  *(undefined4 *)(param_1 + 0x130) = 1;
  *(undefined4 *)(param_1 + 0x134) = 0;
  *(undefined4 *)(param_1 + 0x138) = 1;
  return;
}



// ===== 8015e344 FUN_8015e344 =====

void FUN_8015e344(int param_1)

{
  *(undefined4 *)(param_1 + 0x128) = 6;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined4 *)(param_1 + 0x134) = 1;
  *(undefined4 *)(param_1 + 0x138) = 0;
  return;
}



// ===== 8015e364 FUN_8015e364 =====

void FUN_8015e364(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined4 extraout_r4;
  int iVar1;
  int iVar2;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar3;
  
  *(float *)(*(int *)(param_9 + 0x78) + 0x58) = FLOAT_80574a14;
  iVar2 = *(int *)(param_9 + 0x78);
  iVar1 = *(int *)(iVar2 + 0x48);
  *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(iVar1 + 0x18);
  FUN_800355ac(*(int *)(param_9 + 0x78),0);
  uVar3 = FUN_8015dfec(param_9,0);
  FUN_8015e0c4(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,extraout_r4,
               iVar1,iVar2,in_r7,in_r8,in_r9,in_r10);
  return;
}



// ===== 8015e3c8 FUN_8015e3c8 =====

void FUN_8015e3c8(int param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_80574a1c;
  *(float *)(*(int *)(param_1 + 0x78) + 0x58) = FLOAT_80574a18;
  *(float *)(*(int *)(param_1 + 0x78) + 0x54) = fVar1;
  FUN_800355ac(*(int *)(param_1 + 0x78),0);
  FUN_8015dfec(param_1,1);
  return;
}



// ===== 8015e420 FUN_8015e420 =====

uint FUN_8015e420(int param_1)

{
  if (*(int *)(param_1 + 0x120) == 4) {
    return 1;
  }
  return (-*(uint *)(param_1 + 0x130) | *(uint *)(param_1 + 0x130)) >> 0x1f;
}



// ===== 8015e468 FUN_8015e468 =====

void FUN_8015e468(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  wchar_t *pwVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  uint uVar14;
  int *piVar15;
  uint uVar16;
  int iVar17;
  undefined8 extraout_f1;
  undefined8 uVar18;
  
  FUN_80141170(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
  FUN_80141170(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1);
  FUN_8000443c((int)param_9,0,0x610);
  FUN_8000443c((int)(param_9 + 0x184),0,0xb2c);
  FUN_8000443c((int)(param_9 + 0x44f),0,0x168);
  FUN_8000443c((int)(param_9 + 0x4a9),0,0x11e0);
  FUN_8000443c((int)(param_9 + 0x921),0,0xf0);
  FUN_8000443c((int)(param_9 + 0x95d),0,0x194);
  FUN_8000443c((int)(param_9 + 0x9c2),0,0x150);
  piVar2 = (int *)FUN_800545e4();
  uVar3 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0x20a,
                       1,0,0xffffffff);
  uVar18 = extraout_f1;
  FUN_800510bc(uVar3,(undefined4 *)0x0);
  piVar2 = (int *)FUN_800545e4();
  uVar4 = FUN_80050dd4(uVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0x210,1
                       ,0,0xffffffff);
  FUN_800510bc(uVar4,(undefined4 *)0x0);
  piVar15 = param_9 + 0xa18;
  piVar13 = param_9 + 0xa1a;
  uVar12 = 0;
  piVar2 = param_9;
  uVar14 = uVar3;
  uVar16 = uVar4;
  do {
    pwVar5 = FUN_801412f8(1,uVar12,(int *)0x0);
    piVar2[0xa16] = (int)pwVar5;
    pwVar5 = FUN_801412f8(0,uVar12,(int *)0x0);
    piVar2[0xa17] = (int)pwVar5;
    FUN_80004338((uint)piVar15,uVar14,8);
    uVar18 = FUN_80004338((uint)piVar13,uVar16,0x24);
    uVar12 = uVar12 + 1;
    uVar14 = uVar14 + 8;
    piVar15 = piVar15 + 0xd;
    uVar16 = uVar16 + 0x24;
    piVar13 = piVar13 + 0xd;
    piVar2 = piVar2 + 0xd;
  } while (uVar12 < 0x2e8);
  piVar2 = (int *)FUN_800545e4();
  uVar16 = FUN_80050dd4(uVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0x209,
                        1,0,0xffffffff);
  FUN_800510bc(uVar16,(undefined4 *)0x0);
  uVar12 = 0;
  piVar13 = param_9 + 0x2af1;
  piVar2 = param_9;
  uVar14 = uVar16;
  do {
    *piVar2 = (int)piVar13;
    FUN_80004338((uint)(piVar2 + 1),uVar14,0xc);
    uVar12 = uVar12 + 1;
    uVar14 = uVar14 + 0xc;
    piVar13 = piVar13 + 0xd;
    piVar2 = piVar2 + 4;
  } while (uVar12 < 0x61);
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      uVar18 = FUN_80040e98(*piVar2,uVar16);
    }
    else {
      uVar18 = FUN_80094ec0((int)(piVar2 + 9),uVar16);
    }
  }
  else {
    uVar18 = FUN_80040e98(*piVar2,uVar16);
  }
  piVar2 = (int *)FUN_800545e4();
  uVar16 = FUN_80050dd4(uVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0x20b,
                        1,0,0xffffffff);
  FUN_800510bc(uVar16,(undefined4 *)0x0);
  piVar15 = param_9 + 0x185;
  uVar12 = 0;
  piVar13 = param_9 + 0x23ae;
  piVar2 = param_9;
  uVar14 = uVar16;
  do {
    piVar2[0x184] = (int)piVar13;
    FUN_80004338((uint)piVar15,uVar14,0x10);
    uVar12 = uVar12 + 1;
    piVar15 = piVar15 + 5;
    uVar14 = uVar14 + 0x10;
    piVar13 = piVar13 + 0xd;
    piVar2 = piVar2 + 5;
  } while (uVar12 < 0x8f);
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      uVar18 = FUN_80040e98(*piVar2,uVar16);
    }
    else {
      uVar18 = FUN_80094ec0((int)(piVar2 + 9),uVar16);
    }
  }
  else {
    uVar18 = FUN_80040e98(*piVar2,uVar16);
  }
  piVar2 = (int *)FUN_800545e4();
  uVar16 = FUN_80050dd4(uVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0x20c,
                        1,0,0xffffffff);
  FUN_800510bc(uVar16,(undefined4 *)0x0);
  piVar2 = param_9 + 0x450;
  uVar12 = 0;
  uVar14 = uVar16;
  do {
    FUN_80004338((uint)piVar2,uVar14,4);
    uVar12 = uVar12 + 1;
    uVar14 = uVar14 + 4;
    piVar2 = piVar2 + 2;
  } while (uVar12 < 0x2d);
  iVar8 = 0;
  iVar6 = 0;
  iVar17 = 5;
  piVar2 = param_9;
  iVar7 = 0;
  do {
    iVar1 = iVar7;
    piVar2[0x44f] = (int)param_9 + iVar8 + 0x2858;
    piVar2[0x451] = (int)(param_9 + (iVar1 + 1) * 0xd + 0xa16);
    piVar2[0x453] = (int)(param_9 + (iVar1 + 2) * 0xd + 0xa16);
    iVar8 = iVar8 + 0x16c;
    piVar2[0x455] = (int)(param_9 + (iVar1 + 3) * 0xd + 0xa16);
    iVar6 = iVar6 + 7;
    piVar2[0x457] = (int)(param_9 + (iVar1 + 4) * 0xd + 0xa16);
    piVar2[0x459] = (int)(param_9 + (iVar1 + 5) * 0xd + 0xa16);
    piVar2[0x45b] = (int)(param_9 + (iVar1 + 6) * 0xd + 0xa16);
    piVar2 = piVar2 + 0xe;
    iVar17 = iVar17 + -1;
    iVar7 = iVar1 + 7;
  } while (iVar17 != 0);
  param_9[iVar6 * 2 + 0x44f] = (int)(param_9 + (iVar1 + 7) * 0xd + 0xa16);
  param_9[iVar6 * 2 + 0x451] = (int)(param_9 + (iVar1 + 8) * 0xd + 0xa16);
  param_9[0x499] = (int)(param_9 + 0x1c03);
  param_9[0x49b] = (int)(param_9 + 0x1c10);
  param_9[0x49d] = (int)(param_9 + 0x1c1d);
  param_9[0x49f] = (int)(param_9 + 0x1c2a);
  param_9[0x4a1] = (int)(param_9 + 0x1c37);
  param_9[0x4a3] = (int)(param_9 + 0x1c44);
  param_9[0x4a5] = (int)(param_9 + 0x1c51);
  param_9[0x4a7] = (int)(param_9 + 0x1c5e);
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      uVar18 = FUN_80040e98(*piVar2,uVar16);
    }
    else {
      uVar18 = FUN_80094ec0((int)(piVar2 + 9),uVar16);
    }
  }
  else {
    uVar18 = FUN_80040e98(*piVar2,uVar16);
  }
  piVar2 = (int *)FUN_800545e4();
  uVar16 = FUN_80050dd4(uVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0x20d,
                        1,0,0xffffffff);
  FUN_800510bc(uVar16,(undefined4 *)0x0);
  piVar2 = param_9 + 0x4aa;
  uVar12 = 0;
  uVar14 = uVar16;
  do {
    FUN_80004338((uint)piVar2,uVar14,0xc);
    uVar12 = uVar12 + 1;
    uVar14 = uVar14 + 0xc;
    piVar2 = piVar2 + 4;
  } while (uVar12 < 0x11e);
  iVar8 = 0;
  iVar17 = 0x19;
  piVar2 = param_9;
  iVar7 = 0x25;
  iVar6 = 0x784;
  do {
    iVar1 = iVar7;
    piVar2[0x4a9] = (int)param_9 + iVar6 + 0x2858;
    piVar2[0x4ad] = (int)(param_9 + (iVar1 + 1) * 0xd + 0xa16);
    piVar2[0x4b1] = (int)(param_9 + (iVar1 + 2) * 0xd + 0xa16);
    piVar2[0x4b5] = (int)(param_9 + (iVar1 + 3) * 0xd + 0xa16);
    iVar8 = iVar8 + 8;
    piVar2[0x4b9] = (int)(param_9 + (iVar1 + 4) * 0xd + 0xa16);
    piVar2[0x4bd] = (int)(param_9 + (iVar1 + 5) * 0xd + 0xa16);
    piVar2[0x4c1] = (int)(param_9 + (iVar1 + 6) * 0xd + 0xa16);
    piVar2[0x4c5] = (int)(param_9 + (iVar1 + 7) * 0xd + 0xa16);
    piVar2 = piVar2 + 0x20;
    iVar17 = iVar17 + -1;
    iVar7 = iVar1 + 8;
    iVar6 = iVar6 + 0x1a0;
  } while (iVar17 != 0);
  param_9[iVar8 * 4 + 0x4a9] = (int)(param_9 + (iVar1 + 8) * 0xd + 0xa16);
  param_9[iVar8 * 4 + 0x4ad] = (int)(param_9 + (iVar1 + 9) * 0xd + 0xa16);
  param_9[iVar8 * 4 + 0x4b1] = (int)(param_9 + (iVar1 + 10) * 0xd + 0xa16);
  iVar17 = 0x19;
  piVar2 = param_9;
  iVar7 = 0x73;
  iVar6 = 0;
  iVar8 = 0x175c;
  do {
    iVar9 = iVar6;
    iVar1 = iVar7;
    piVar2[0x569] = (int)param_9 + iVar8 + 0x2858;
    piVar2[0x56d] = (int)(param_9 + (iVar1 + 1) * 0xd + 0xa16);
    piVar2[0x571] = (int)(param_9 + (iVar1 + 2) * 0xd + 0xa16);
    piVar2[0x575] = (int)(param_9 + (iVar1 + 3) * 0xd + 0xa16);
    piVar2[0x579] = (int)(param_9 + (iVar1 + 4) * 0xd + 0xa16);
    piVar2[0x57d] = (int)(param_9 + (iVar1 + 5) * 0xd + 0xa16);
    piVar2[0x581] = (int)(param_9 + (iVar1 + 6) * 0xd + 0xa16);
    piVar2[0x585] = (int)(param_9 + (iVar1 + 7) * 0xd + 0xa16);
    piVar2 = piVar2 + 0x20;
    iVar17 = iVar17 + -1;
    iVar7 = iVar1 + 8;
    iVar6 = iVar9 + 8;
    iVar8 = iVar8 + 0x1a0;
  } while (iVar17 != 0);
  param_9[(iVar9 + 0x38) * 4 + 0x4a9] = (int)(param_9 + (iVar1 + 8) * 0xd + 0xa16);
  param_9[(iVar9 + 0x39) * 4 + 0x4a9] = (int)(param_9 + (iVar1 + 9) * 0xd + 0xa16);
  param_9[(iVar9 + 0x3a) * 4 + 0x4a9] = (int)(param_9 + (iVar1 + 10) * 0xd + 0xa16);
  iVar17 = 0x19;
  piVar2 = param_9;
  iVar7 = 0x86;
  iVar6 = 0;
  iVar8 = 0x1b38;
  do {
    iVar9 = iVar6;
    iVar1 = iVar7;
    piVar2[0x5b5] = (int)param_9 + iVar8 + 0x2858;
    piVar2[0x5b9] = (int)(param_9 + (iVar1 + 1) * 0xd + 0xa16);
    piVar2[0x5bd] = (int)(param_9 + (iVar1 + 2) * 0xd + 0xa16);
    piVar2[0x5c1] = (int)(param_9 + (iVar1 + 3) * 0xd + 0xa16);
    piVar2[0x5c5] = (int)(param_9 + (iVar1 + 4) * 0xd + 0xa16);
    piVar2[0x5c9] = (int)(param_9 + (iVar1 + 5) * 0xd + 0xa16);
    piVar2[0x5cd] = (int)(param_9 + (iVar1 + 6) * 0xd + 0xa16);
    piVar2[0x5d1] = (int)(param_9 + (iVar1 + 7) * 0xd + 0xa16);
    piVar2 = piVar2 + 0x20;
    iVar17 = iVar17 + -1;
    iVar7 = iVar1 + 8;
    iVar6 = iVar9 + 8;
    iVar8 = iVar8 + 0x1a0;
  } while (iVar17 != 0);
  param_9[(iVar9 + 0x4b) * 4 + 0x4a9] = (int)(param_9 + (iVar1 + 8) * 0xd + 0xa16);
  param_9[(iVar9 + 0x4c) * 4 + 0x4a9] = (int)(param_9 + (iVar1 + 9) * 0xd + 0xa16);
  param_9[(iVar9 + 0x4d) * 4 + 0x4a9] = (int)(param_9 + (iVar1 + 10) * 0xd + 0xa16);
  iVar6 = 0;
  iVar8 = 2;
  piVar2 = param_9;
  iVar7 = 0x4474;
  do {
    piVar2[0x8e1] = (int)param_9 + iVar7 + 0x2858;
    iVar9 = iVar6 + 0x154;
    iVar17 = iVar6 + 0x155;
    iVar11 = iVar6 + 0x156;
    piVar2[0x8e5] = (int)(param_9 + (iVar6 + 0x152) * 0xd + 0xa16);
    iVar10 = iVar6 + 0x157;
    iVar1 = iVar6 + 0x158;
    piVar2[0x8e9] = (int)(param_9 + (iVar6 + 0x153) * 0xd + 0xa16);
    iVar6 = iVar6 + 8;
    piVar2[0x8ed] = (int)(param_9 + iVar9 * 0xd + 0xa16);
    piVar2[0x8f1] = (int)(param_9 + iVar17 * 0xd + 0xa16);
    piVar2[0x8f5] = (int)(param_9 + iVar11 * 0xd + 0xa16);
    piVar2[0x8f9] = (int)(param_9 + iVar10 * 0xd + 0xa16);
    piVar2[0x8fd] = (int)(param_9 + iVar1 * 0xd + 0xa16);
    piVar2 = piVar2 + 0x20;
    iVar8 = iVar8 + -1;
    iVar7 = iVar7 + 0x1a0;
  } while (iVar8 != 0);
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      uVar18 = FUN_80040e98(*piVar2,uVar16);
    }
    else {
      uVar18 = FUN_80094ec0((int)(piVar2 + 9),uVar16);
    }
  }
  else {
    uVar18 = FUN_80040e98(*piVar2,uVar16);
  }
  piVar2 = (int *)FUN_800545e4();
  uVar16 = FUN_80050dd4(uVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0x20e,
                        1,0,0xffffffff);
  FUN_800510bc(uVar16,(undefined4 *)0x0);
  piVar13 = param_9 + 0xe67;
  piVar15 = param_9 + 0x922;
  uVar12 = 0;
  uVar14 = uVar16;
  piVar2 = param_9;
  do {
    piVar2[0x921] = (int)piVar13;
    FUN_80004338((uint)piVar15,uVar14,4);
    uVar12 = uVar12 + 1;
    piVar15 = piVar15 + 2;
    uVar14 = uVar14 + 4;
    piVar13 = piVar13 + 0xd;
    piVar2 = piVar2 + 2;
  } while (uVar12 < 0x1e);
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      uVar18 = FUN_80040e98(*piVar2,uVar16);
    }
    else {
      uVar18 = FUN_80094ec0((int)(piVar2 + 9),uVar16);
    }
  }
  else {
    uVar18 = FUN_80040e98(*piVar2,uVar16);
  }
  iVar17 = 0xc;
  piVar2 = param_9;
  iVar7 = 0x169;
  iVar6 = 0;
  iVar8 = 0x4954;
  do {
    iVar9 = iVar6;
    iVar1 = iVar7;
    piVar2[0x95d] = (int)param_9 + iVar8 + 0x2858;
    piVar2[0x95e] = (int)(param_9 + (iVar1 + 1) * 0xd + 0xa16);
    piVar2[0x95f] = (int)(param_9 + (iVar1 + 2) * 0xd + 0xa16);
    piVar2[0x960] = (int)(param_9 + (iVar1 + 3) * 0xd + 0xa16);
    piVar2[0x961] = (int)(param_9 + (iVar1 + 4) * 0xd + 0xa16);
    piVar2[0x962] = (int)(param_9 + (iVar1 + 5) * 0xd + 0xa16);
    piVar2[0x963] = (int)(param_9 + (iVar1 + 6) * 0xd + 0xa16);
    piVar2[0x964] = (int)(param_9 + (iVar1 + 7) * 0xd + 0xa16);
    piVar2 = piVar2 + 8;
    iVar17 = iVar17 + -1;
    iVar7 = iVar1 + 8;
    iVar6 = iVar9 + 8;
    iVar8 = iVar8 + 0x1a0;
  } while (iVar17 != 0);
  param_9[iVar9 + 0x965] = (int)(param_9 + (iVar1 + 8) * 0xd + 0xa16);
  param_9[iVar9 + 0x966] = (int)(param_9 + (iVar1 + 9) * 0xd + 0xa16);
  param_9[iVar9 + 0x967] = (int)(param_9 + (iVar1 + 10) * 0xd + 0xa16);
  param_9[iVar9 + 0x968] = (int)(param_9 + (iVar1 + 0xb) * 0xd + 0xa16);
  param_9[iVar9 + 0x969] = (int)(param_9 + (iVar1 + 0xc) * 0xd + 0xa16);
  piVar2 = (int *)FUN_800545e4();
  uVar16 = FUN_80050dd4(uVar18,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0x20f,
                        1,0,0xffffffff);
  FUN_800510bc(uVar16,(undefined4 *)0x0);
  piVar2 = param_9 + 0x9c3;
  uVar12 = 0;
  piVar13 = param_9 + 0x218c;
  uVar14 = uVar16;
  do {
    param_9[0x9c2] = (int)piVar13;
    FUN_80004338((uint)piVar2,uVar14,4);
    uVar12 = uVar12 + 1;
    piVar2 = piVar2 + 2;
    uVar14 = uVar14 + 4;
    piVar13 = piVar13 + 0xd;
    param_9 = param_9 + 2;
  } while (uVar12 < 0x2a);
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      FUN_80040e98(*piVar2,uVar16);
    }
    else {
      FUN_80094ec0((int)(piVar2 + 9),uVar16);
    }
  }
  else {
    FUN_80040e98(*piVar2,uVar16);
  }
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      FUN_80040e98(*piVar2,uVar3);
    }
    else {
      FUN_80094ec0((int)(piVar2 + 9),uVar3);
    }
  }
  else {
    FUN_80040e98(*piVar2,uVar3);
  }
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      FUN_80040e98(*piVar2,uVar4);
    }
    else {
      FUN_80094ec0((int)(piVar2 + 9),uVar4);
    }
  }
  else {
    FUN_80040e98(*piVar2,uVar4);
  }
  return;
}



// ===== 8015f148 FUN_8015f148 =====

int FUN_8015f148(int param_1,int param_2)

{
  undefined *puVar1;
  
  puVar1 = &DAT_80570868;
  if (param_2 != 0x2e8) {
    puVar1 = *(undefined **)(param_1 + param_2 * 0x34 + 0x2858);
  }
  return (int)puVar1;
}



// ===== 8015f168 FUN_8015f168 =====

int FUN_8015f168(int param_1,int param_2)

{
  undefined *puVar1;
  
  puVar1 = &DAT_80570868;
  if (param_2 != 0x2e8) {
    puVar1 = *(undefined **)(param_1 + param_2 * 0x34 + 0x285c);
  }
  return (int)puVar1;
}



// ===== 8015f188 FUN_8015f188 =====

uint FUN_8015f188(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2 != 0x2e8) {
    uVar1 = (uint)*(ushort *)(param_1 + param_2 * 0x34 + 0x2860);
  }
  if ((param_3 != 0) && (param_3 < 0xb)) {
    uVar1 = (uint)(((double)CONCAT44(0x43300000,uVar1) - DOUBLE_80574a28) *
                   DOUBLE_80574a20 *
                   ((double)CONCAT44(0x43300000,param_3 - 1 ^ 0x80000000) - DOUBLE_80574a30) +
                  ((double)CONCAT44(0x43300000,uVar1) - DOUBLE_80574a28));
  }
  return uVar1;
}



// ===== 8015f21c FUN_8015f21c =====

uint FUN_8015f21c(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  if (param_2 != 0x2e8) {
    uVar1 = (uint)*(ushort *)(param_1 + param_2 * 0x34 + 0x2862);
  }
  if ((param_3 != 0) && (param_3 < 0xb)) {
    uVar1 = (uint)(((double)CONCAT44(0x43300000,uVar1) - DOUBLE_80574a28) *
                   DOUBLE_80574a20 *
                   ((double)CONCAT44(0x43300000,param_3 - 1 ^ 0x80000000) - DOUBLE_80574a30) +
                  ((double)CONCAT44(0x43300000,uVar1) - DOUBLE_80574a28));
  }
  return uVar1;
}



// ===== 8015f2b0 FUN_8015f2b0 =====

undefined1 FUN_8015f2b0(int param_1,int param_2)

{
  undefined1 uVar1;
  
  uVar1 = 0x19;
  if (param_2 != 0x2e8) {
    uVar1 = *(undefined1 *)(param_1 + param_2 * 0x34 + 0x2864);
  }
  return uVar1;
}



// ===== 8015f2d0 FUN_8015f2d0 =====

undefined1 FUN_8015f2d0(int param_1,int param_2)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if (param_2 != 0x2e8) {
    uVar1 = *(undefined1 *)(param_1 + param_2 * 0x34 + 0x2865);
  }
  return uVar1;
}



// ===== 8015f2f0 FUN_8015f2f0 =====

undefined1 FUN_8015f2f0(int param_1,int param_2)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if (param_2 != 0x2e8) {
    uVar1 = *(undefined1 *)(param_1 + param_2 * 0x34 + 0x2866);
  }
  return uVar1;
}



// ===== 8015f310 FUN_8015f310 =====

void FUN_8015f310(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = 0x39;
  do {
    *param_1 = 1;
    *(undefined2 *)(param_1 + 1) = 1000;
    *(undefined2 *)((int)param_1 + 6) = 1000;
    *(undefined2 *)(param_1 + 2) = 1000;
    *(undefined2 *)((int)param_1 + 10) = 1000;
    *(undefined2 *)(param_1 + 3) = 1000;
    *(undefined2 *)((int)param_1 + 0xe) = 1000;
    *(undefined2 *)(param_1 + 4) = 1000;
    *(undefined2 *)((int)param_1 + 0x12) = 1000;
    *(undefined1 *)(param_1 + 5) = 0x1e;
    *(undefined1 *)((int)param_1 + 0x15) = 0x1e;
    *(undefined1 *)((int)param_1 + 0x16) = 0x1e;
    *(undefined1 *)((int)param_1 + 0x17) = 0x1e;
    *(undefined1 *)(param_1 + 6) = 0xff;
    *(undefined1 *)((int)param_1 + 0x19) = 0;
    *(undefined1 *)((int)param_1 + 0x1a) = 0xff;
    *(undefined1 *)((int)param_1 + 0x1b) = 0;
    *(undefined1 *)(param_1 + 7) = 0xff;
    *(undefined1 *)((int)param_1 + 0x1d) = 0;
    *(undefined1 *)((int)param_1 + 0x1e) = 0xff;
    *(undefined1 *)((int)param_1 + 0x1f) = 0xff;
    param_1[8] = 1;
    *(undefined2 *)(param_1 + 9) = 1000;
    *(undefined2 *)((int)param_1 + 0x26) = 1000;
    *(undefined2 *)(param_1 + 10) = 1000;
    *(undefined2 *)((int)param_1 + 0x2a) = 1000;
    *(undefined2 *)(param_1 + 0xb) = 1000;
    *(undefined2 *)((int)param_1 + 0x2e) = 1000;
    *(undefined2 *)(param_1 + 0xc) = 1000;
    *(undefined2 *)((int)param_1 + 0x32) = 1000;
    *(undefined1 *)(param_1 + 0xd) = 0x1e;
    *(undefined1 *)((int)param_1 + 0x35) = 0x1e;
    *(undefined1 *)((int)param_1 + 0x36) = 0x1e;
    *(undefined1 *)((int)param_1 + 0x37) = 0x1e;
    *(undefined1 *)(param_1 + 0xe) = 0xff;
    *(undefined1 *)((int)param_1 + 0x39) = 0;
    *(undefined1 *)((int)param_1 + 0x3a) = 0xff;
    *(undefined1 *)((int)param_1 + 0x3b) = 0;
    *(undefined1 *)(param_1 + 0xf) = 0xff;
    *(undefined1 *)((int)param_1 + 0x3d) = 0;
    *(undefined1 *)((int)param_1 + 0x3e) = 0xff;
    *(undefined1 *)((int)param_1 + 0x3f) = 0xff;
    param_1[0x10] = 1;
    *(undefined2 *)(param_1 + 0x11) = 1000;
    *(undefined2 *)((int)param_1 + 0x46) = 1000;
    *(undefined2 *)(param_1 + 0x12) = 1000;
    *(undefined2 *)((int)param_1 + 0x4a) = 1000;
    *(undefined2 *)(param_1 + 0x13) = 1000;
    *(undefined2 *)((int)param_1 + 0x4e) = 1000;
    *(undefined2 *)(param_1 + 0x14) = 1000;
    *(undefined2 *)((int)param_1 + 0x52) = 1000;
    *(undefined1 *)(param_1 + 0x15) = 0x1e;
    *(undefined1 *)((int)param_1 + 0x55) = 0x1e;
    *(undefined1 *)((int)param_1 + 0x56) = 0x1e;
    *(undefined1 *)((int)param_1 + 0x57) = 0x1e;
    *(undefined1 *)(param_1 + 0x16) = 0xff;
    *(undefined1 *)((int)param_1 + 0x59) = 0;
    *(undefined1 *)((int)param_1 + 0x5a) = 0xff;
    *(undefined1 *)((int)param_1 + 0x5b) = 0;
    *(undefined1 *)(param_1 + 0x17) = 0xff;
    *(undefined1 *)((int)param_1 + 0x5d) = 0;
    *(undefined1 *)((int)param_1 + 0x5e) = 0xff;
    *(undefined1 *)((int)param_1 + 0x5f) = 0xff;
    param_1 = param_1 + 0x18;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}



// ===== 8015f434 FUN_8015f434 =====

void FUN_8015f434(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined2 *param_9)

{
  undefined2 *puVar1;
  int *piVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  int iVar6;
  int iVar7;
  
  piVar2 = (int *)FUN_800545e4();
  puVar3 = (undefined2 *)
           FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,0x369
                        ,1,0,0xffffffff);
  FUN_800510bc((uint)puVar3,(undefined4 *)0x0);
  iVar6 = 0;
  iVar7 = 6;
  puVar1 = puVar3;
  puVar5 = param_9;
  do {
    puVar4 = puVar1;
    iVar6 = iVar6 + 0x10;
    *puVar5 = *puVar4;
    puVar5[1] = puVar4[1];
    puVar5[2] = puVar4[2];
    puVar5[3] = puVar4[3];
    puVar5[4] = puVar4[4];
    puVar5[5] = puVar4[5];
    puVar5[6] = puVar4[6];
    puVar5[7] = puVar4[7];
    puVar5[8] = puVar4[8];
    puVar5[9] = puVar4[9];
    puVar5[10] = puVar4[10];
    puVar5[0xb] = puVar4[0xb];
    puVar5[0xc] = puVar4[0xc];
    puVar5[0xd] = puVar4[0xd];
    puVar5[0xe] = puVar4[0xe];
    puVar5[0xf] = puVar4[0xf];
    puVar5[0x10] = puVar4[0x10];
    puVar5[0x11] = puVar4[0x11];
    puVar5[0x12] = puVar4[0x12];
    puVar5[0x13] = puVar4[0x13];
    puVar5[0x14] = puVar4[0x14];
    puVar5[0x15] = puVar4[0x15];
    puVar5[0x16] = puVar4[0x16];
    puVar5[0x17] = puVar4[0x17];
    puVar5[0x18] = puVar4[0x18];
    puVar5[0x19] = puVar4[0x19];
    puVar5[0x1a] = puVar4[0x1a];
    puVar5[0x1b] = puVar4[0x1b];
    puVar5[0x1c] = puVar4[0x1c];
    puVar5[0x1d] = puVar4[0x1d];
    puVar5[0x1e] = puVar4[0x1e];
    puVar5[0x1f] = puVar4[0x1f];
    puVar5 = puVar5 + 0x20;
    iVar7 = iVar7 + -1;
    puVar1 = puVar4 + 0x20;
  } while (iVar7 != 0);
  puVar1 = param_9 + iVar6 * 2;
  *puVar1 = puVar4[0x20];
  puVar1[1] = puVar4[0x21];
  puVar1[2] = puVar4[0x22];
  puVar1[3] = puVar4[0x23];
  puVar1[4] = puVar4[0x24];
  puVar1[5] = puVar4[0x25];
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      FUN_80040e98(*piVar2,(int)puVar3);
    }
    else {
      FUN_80094ec0((int)(piVar2 + 9),(int)puVar3);
    }
  }
  else {
    FUN_80040e98(*piVar2,(int)puVar3);
  }
  return;
}



// ===== 8015f63c FUN_8015f63c =====

undefined4 * FUN_8015f63c(undefined4 *param_1)

{
  FUN_800d9ce0(param_1);
  *param_1 = &DAT_803690d8;
  param_1[0x48] = 4;
  param_1[0x4f] = 0;
  return param_1;
}



// ===== 8015f688 FUN_8015f688 =====

int FUN_8015f688(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_800d9dd8(param_1,0), 0 < param_2)) && (param_1 != 0)) {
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
  return param_1;
}



// ===== 8015f770 FUN_8015f770 =====

void FUN_8015f770(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x94))();
  if (((iVar1 == 0) && (FUN_800d9ffc(param_1), param_1[0x1d] < 0)) && (param_1[0x48] == 0)) {
    param_1[0x48] = 2;
  }
  return;
}



// ===== 8015f7d8 FUN_8015f7d8 =====

int FUN_8015f7d8(int *param_1)

{
  int iVar1;
  
  if (param_1[0x4b] == 0x37) {
    iVar1 = 0x4a;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0xa4))();
    if (iVar1 == 0) {
      iVar1 = 0x4a;
    }
    else {
      iVar1 = param_1[0x4b];
    }
  }
  return iVar1;
}



// ===== 8015f83c FUN_8015f83c =====

/* WARNING: Removing unreachable block (ram,0x8015fcd4) */
/* WARNING: Removing unreachable block (ram,0x8015fccc) */
/* WARNING: Removing unreachable block (ram,0x8015fcc4) */
/* WARNING: Removing unreachable block (ram,0x8015fcbc) */
/* WARNING: Removing unreachable block (ram,0x8015fcb4) */
/* WARNING: Removing unreachable block (ram,0x8015fcac) */
/* WARNING: Removing unreachable block (ram,0x8015fca4) */
/* WARNING: Removing unreachable block (ram,0x8015fc9c) */
/* WARNING: Removing unreachable block (ram,0x8015f884) */
/* WARNING: Removing unreachable block (ram,0x8015f87c) */
/* WARNING: Removing unreachable block (ram,0x8015f874) */
/* WARNING: Removing unreachable block (ram,0x8015f86c) */
/* WARNING: Removing unreachable block (ram,0x8015f864) */
/* WARNING: Removing unreachable block (ram,0x8015f85c) */
/* WARNING: Removing unreachable block (ram,0x8015f854) */
/* WARNING: Removing unreachable block (ram,0x8015f84c) */

void FUN_8015f83c(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  uint uVar5;
  uint uVar6;
  float *pfVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  double dVar12;
  double dVar13;
  double in_f24;
  double dVar14;
  double in_f25;
  double dVar15;
  double in_f26;
  double in_f27;
  double dVar16;
  double in_f28;
  double dVar17;
  double in_f29;
  double dVar18;
  double in_f30;
  double dVar19;
  double in_f31;
  double dVar20;
  double in_ps24_1;
  double in_ps25_1;
  double in_ps26_1;
  double in_ps27_1;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  float local_2e4;
  float local_2e0;
  float local_2dc;
  float local_2d8;
  float local_2d4;
  float local_2d0;
  int local_2cc;
  int local_2c8;
  undefined1 local_2c4;
  float local_2c0;
  float local_2bc;
  float local_2b8;
  float local_2b4;
  int local_2b0;
  int local_2ac;
  int local_2a8;
  undefined4 local_2a4;
  undefined4 local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260 [100];
  undefined4 local_d0;
  uint uStack_cc;
  undefined4 local_c8;
  uint uStack_c4;
  longlong local_c0;
  longlong local_b8;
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
  piVar3 = (int *)FUN_802559f4();
  local_d0 = 0x43300000;
  pfVar4 = &local_264;
  local_c8 = 0x43300000;
  iVar11 = 0x32;
  do {
    pfVar4[1] = 0.0;
    pfVar4 = pfVar4 + 2;
    *pfVar4 = 0.0;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  dVar15 = (double)FLOAT_80574a38;
  pfVar4 = &local_290;
  iVar11 = 0;
  local_288 = FLOAT_80574a38;
  uVar9 = 0x2d;
  dVar16 = (double)FLOAT_80574a3c;
  local_28c = FLOAT_80574a38;
  dVar19 = (double)FLOAT_80574a40;
  local_290 = FLOAT_80574a38;
  dVar18 = (double)FLOAT_80574a48;
  local_27c = FLOAT_80574a38;
  dVar17 = (double)FLOAT_80574a44;
  local_280 = FLOAT_80574a38;
  local_284 = FLOAT_80574a38;
  local_270 = FLOAT_80574a38;
  local_274 = FLOAT_80574a38;
  local_278 = FLOAT_80574a38;
  local_264 = FLOAT_80574a38;
  local_268 = FLOAT_80574a38;
  local_26c = FLOAT_80574a38;
  dVar20 = (double)(float)piVar3[0x4a];
  dVar13 = DOUBLE_80574a50;
  do {
    uStack_cc = uVar9 ^ 0x80000000;
    dVar14 = (double)(float)((double)(float)(dVar16 * (double)(float)((double)(CONCAT44(local_d0,
                                                  uVar9) ^ 0x80000000) - dVar13)) / dVar19);
    if (dVar14 <= dVar16) {
      if (dVar14 <= dVar18) {
        dVar14 = (double)(float)(dVar17 + dVar14);
      }
    }
    else {
      dVar14 = (double)(float)(dVar14 - dVar17);
    }
    dVar12 = FUN_80262b10(dVar14);
    *pfVar4 = (float)dVar12;
    pfVar4[1] = (float)dVar15;
    dVar14 = FUN_80262704(dVar14);
    pfVar4[2] = (float)dVar14;
    FUN_802343c8((double)(float)piVar3[0x49],pfVar4,pfVar4);
    iVar11 = iVar11 + 1;
    pfVar4 = pfVar4 + 3;
    uVar9 = uVar9 + 0x5a;
  } while (iVar11 < 4);
  local_2d8 = local_290;
  local_2d4 = local_28c;
  local_2d0 = local_288;
  FUN_802343a4(&local_2d8,&local_284,&local_2d8);
  dVar13 = FUN_80234440(&local_2d8);
  uVar9 = (uint)(dVar13 / dVar20);
  local_c0 = (longlong)(int)uVar9;
  if (9 < (int)uVar9) {
    uVar9 = 9;
  }
  pfVar4 = local_260;
  local_b8 = local_c0;
  for (iVar11 = 0; iVar11 < (int)uVar9; iVar11 = iVar11 + 1) {
    iVar8 = 0;
    if (0 < (int)uVar9) {
      if (8 < (int)uVar9) {
        bVar1 = false;
        if ((-1 < (int)uVar9) && ((int)uVar9 < 0x7fffffff)) {
          bVar1 = true;
        }
        if ((bVar1) && (uVar10 = uVar9 - 1 >> 3, pfVar7 = pfVar4, 0 < (int)(uVar9 - 8))) {
          do {
            *pfVar7 = 1.4013e-45;
            iVar8 = iVar8 + 8;
            pfVar7[1] = 1.4013e-45;
            pfVar7[2] = 1.4013e-45;
            pfVar7[3] = 1.4013e-45;
            pfVar7[4] = 1.4013e-45;
            pfVar7[5] = 1.4013e-45;
            pfVar7[6] = 1.4013e-45;
            pfVar7[7] = 1.4013e-45;
            pfVar7 = pfVar7 + 8;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
        }
      }
      iVar2 = uVar9 - iVar8;
      pfVar7 = pfVar4 + iVar8;
      if (iVar8 < (int)uVar9) {
        do {
          *pfVar7 = 1.4013e-45;
          pfVar7 = pfVar7 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
    }
    pfVar4 = pfVar4 + 10;
  }
  local_2c4 = (undefined1)piVar3[0x1f];
  local_2b0 = 0;
  local_2ac = piVar3[0x4e];
  local_2a8 = piVar3[0x4d];
  local_2a4 = 0;
  local_2a0 = 0;
  local_29c = FLOAT_80574a38;
  local_298 = FLOAT_80574a38;
  local_294 = FLOAT_80574a38;
  pfVar4 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
  local_2e4 = local_278;
  local_2e0 = local_274;
  local_2dc = local_270;
  FUN_80234380(&local_2e4,pfVar4,&local_2e4);
  uVar10 = 1;
  local_2e4 = local_2e4 + (float)(dVar20 * (double)FLOAT_80574a4c);
  local_2dc = local_2dc + (float)(dVar20 * (double)FLOAT_80574a4c);
  dVar13 = DOUBLE_80574a50;
  dVar15 = DOUBLE_80574a58;
  do {
    if ((uint)piVar3[0x4c] <= uVar10) {
      FUN_80255a40();
      return;
    }
    iVar11 = 3;
    bVar1 = false;
    local_2c8 = uVar10 + piVar3[0x3d];
    local_2cc = piVar3[0x4b];
    do {
      uVar5 = FUN_80040b64();
      uVar5 = uVar5 - (uVar5 / uVar9) * uVar9;
      uVar6 = FUN_80040b64();
      uVar6 = uVar6 - (uVar6 / uVar9) * uVar9;
      if (local_260[uVar5 * 10 + uVar6] == 1.4013e-45) {
        local_260[uVar5 * 10 + uVar6] = 0.0;
        bVar1 = true;
        break;
      }
      iVar11 = iVar11 + -1;
    } while (0 < iVar11);
    if (bVar1) {
      uStack_c4 = uVar6 ^ 0x80000000;
      uStack_cc = uVar5 ^ 0x80000000;
      local_2bc = local_2e0;
      local_2c0 = (float)((double)(float)((double)(CONCAT44(local_c8,uVar6) ^ 0x80000000) - dVar13)
                          * dVar20 + (double)local_2e4);
      local_2b8 = (float)((double)(float)((double)(CONCAT44(local_d0,uVar5) ^ 0x80000000) - dVar13)
                          * dVar20 + (double)local_2dc);
      uVar5 = FUN_80040b64();
      uStack_c4 = ((uVar5 % 0xf) * 0x18) % 0x168;
      local_2b4 = (float)((double)CONCAT44(local_c8,uStack_c4) - dVar15);
      local_2b0 = piVar3[0x4f];
      FUN_800f4e20(&local_2cc);
    }
    uVar10 = uVar10 + 1;
  } while( true );
}



// ===== 8015fcf4 FUN_8015fcf4 =====

void FUN_8015fcf4(double param_1,double param_2,double param_3,int param_4)

{
  int iVar1;
  
  *(float *)(param_4 + 0x124) = (float)param_1;
  iVar1 = FUN_802558e4(param_2);
  *(int *)(param_4 + 0x130) = iVar1;
  *(float *)(param_4 + 0x128) = (float)param_3;
  return;
}



// ===== 8015fd54 FUN_8015fd54 =====

undefined4 * FUN_8015fd54(undefined4 *param_1)

{
  float fVar1;
  
  FUN_80148ae4(param_1);
  fVar1 = FLOAT_80574a60;
  *param_1 = &DAT_80369180;
  param_1[0x50] = 0x102010;
  param_1[0x1df] = 0x107b;
  param_1[0x1e4] = 0x80;
  param_1[0x1ea] = fVar1;
  return param_1;
}



// ===== 8015fdb4 FUN_8015fdb4 =====

undefined4 FUN_8015fdb4(int *param_1)

{
  int *piVar1;
  
  FUN_80148db4(param_1);
  piVar1 = (int *)param_1[0x47];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(piVar1,param_1,5);
  }
  return 0;
}



// ===== 8015fe70 FUN_8015fe70 =====

int FUN_8015fe70(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_80148cdc(param_1,0), 0 < param_2)) && (param_1 != 0)) {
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
  return param_1;
}



// ===== 8015ff24 FUN_8015ff24 =====

undefined4 * FUN_8015ff24(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  FUN_801efc58(param_1);
  fVar3 = FLOAT_80574a80;
  fVar2 = FLOAT_80574a7c;
  fVar1 = FLOAT_80574a78;
  *param_1 = &DAT_80369314;
  param_1[0x5d] = fVar1;
  param_1[0x5c] = fVar1;
  param_1[0x5b] = fVar1;
  param_1[0x5e] = fVar1;
  param_1[0x60] = fVar1;
  param_1[0x61] = fVar1;
  param_1[0x62] = fVar1;
  param_1[99] = fVar1;
  param_1[0x69] = fVar1;
  param_1[0x68] = fVar1;
  param_1[0x67] = fVar1;
  param_1[0x6a] = fVar2;
  param_1[0x6e] = fVar1;
  param_1[0x72] = fVar1;
  param_1[0x6b] = fVar1;
  param_1[0x6f] = fVar2;
  param_1[0x73] = fVar1;
  param_1[0x6c] = fVar1;
  param_1[0x70] = fVar1;
  param_1[0x74] = fVar2;
  param_1[0x6d] = fVar1;
  param_1[0x71] = fVar1;
  param_1[0x75] = fVar1;
  param_1[100] = fVar1;
  param_1[0x65] = fVar1;
  param_1[0x66] = fVar1;
  param_1[0x76] = 8;
  param_1[0x52] = 0;
  param_1[0x59] = 0;
  param_1[0x54] = 0;
  param_1[0x53] = 0;
  param_1[0x50] = 0xfffff;
  param_1[0x77] = 0x1082;
  param_1[0x78] = 0x1a;
  param_1[0x7c] = fVar3;
  param_1[0x7b] = fVar1;
  return param_1;
}



// ===== 80160014 FUN_80160014 =====

int FUN_80160014(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_801efcc0(param_1,0), 0 < param_2)) && (param_1 != 0)) {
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
  return param_1;
}



// ===== 801600dc FUN_801600dc =====

undefined4 FUN_801600dc(int *param_1)

{
  double dVar1;
  
  FUN_801f02a4((int)param_1);
  (**(code **)(*param_1 + 0xe0))(param_1);
  dVar1 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
  param_1[0x5a] = (int)(float)((double)FLOAT_80574a84 * dVar1 - (double)FLOAT_80574a88);
  return 0;
}



// ===== 80160144 FUN_80160144 =====

/* WARNING: Removing unreachable block (ram,0x801601f8) */
/* WARNING: Removing unreachable block (ram,0x801601f4) */
/* WARNING: Removing unreachable block (ram,0x801601f0) */
/* WARNING: Removing unreachable block (ram,0x801601ec) */
/* WARNING: Removing unreachable block (ram,0x801601e8) */
/* WARNING: Removing unreachable block (ram,0x801601e4) */
/* WARNING: Removing unreachable block (ram,0x801601e0) */
/* WARNING: Removing unreachable block (ram,0x801601dc) */
/* WARNING: Removing unreachable block (ram,0x801601d8) */
/* WARNING: Removing unreachable block (ram,0x801601d4) */
/* WARNING: Removing unreachable block (ram,0x801601d0) */
/* WARNING: Removing unreachable block (ram,0x801601cc) */

undefined4 FUN_80160144(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  double dVar15;
  
  param_1[0x54] = 0;
  param_1[0x52] = 0;
  dVar15 = (double)(**(code **)(*param_1 + 0x2c))();
  iVar14 = param_1[0x1e];
  param_1[0x5a] = (int)(float)((double)FLOAT_80574a84 * dVar15 - (double)FLOAT_80574a88);
  iVar12 = FUN_8013ec7c(-0x7fb951c0,param_1[0x3e],0);
  FUN_80035740(iVar14,iVar12,0);
  FUN_800315c0((float *)param_1[0x1e],(float *)param_1[0x1e]);
  fVar11 = FLOAT_80574a78;
  piVar13 = (int *)param_1[0x1e];
  iVar4 = piVar13[1];
  iVar12 = piVar13[2];
  iVar5 = piVar13[3];
  iVar14 = piVar13[4];
  iVar6 = piVar13[5];
  iVar1 = piVar13[6];
  iVar7 = piVar13[7];
  iVar2 = piVar13[8];
  iVar8 = piVar13[9];
  iVar3 = piVar13[10];
  iVar9 = piVar13[0xb];
  param_1[0x6a] = *piVar13;
  fVar10 = FLOAT_80574a80;
  param_1[0x6b] = iVar4;
  param_1[0x6c] = iVar12;
  param_1[0x6d] = iVar5;
  param_1[0x6e] = iVar14;
  param_1[0x6f] = iVar6;
  param_1[0x70] = iVar1;
  param_1[0x71] = iVar7;
  param_1[0x72] = iVar2;
  param_1[0x73] = iVar8;
  param_1[0x74] = iVar3;
  param_1[0x75] = iVar9;
  param_1[0x65] = (int)fVar11;
  param_1[0x79] = (int)fVar11;
  fVar10 = fVar10 * FLOAT_80570878;
  param_1[0x76] = 0;
  param_1[0x7a] = (int)fVar10;
  return 0;
}



// ===== 801602a0 FUN_801602a0 =====

/* WARNING: Removing unreachable block (ram,0x80160d7c) */
/* WARNING: Removing unreachable block (ram,0x80160d74) */
/* WARNING: Removing unreachable block (ram,0x80160d6c) */
/* WARNING: Removing unreachable block (ram,0x80160390) */
/* WARNING: Removing unreachable block (ram,0x8016038c) */
/* WARNING: Removing unreachable block (ram,0x80160388) */
/* WARNING: Removing unreachable block (ram,0x80160384) */
/* WARNING: Removing unreachable block (ram,0x80160380) */
/* WARNING: Removing unreachable block (ram,0x8016037c) */
/* WARNING: Removing unreachable block (ram,0x80160378) */
/* WARNING: Removing unreachable block (ram,0x80160374) */
/* WARNING: Removing unreachable block (ram,0x80160370) */
/* WARNING: Removing unreachable block (ram,0x8016036c) */
/* WARNING: Removing unreachable block (ram,0x80160368) */
/* WARNING: Removing unreachable block (ram,0x80160364) */
/* WARNING: Removing unreachable block (ram,0x801602c0) */
/* WARNING: Removing unreachable block (ram,0x801602b8) */
/* WARNING: Removing unreachable block (ram,0x801602b0) */

undefined4 FUN_801602a0(int *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  bool bVar5;
  int *piVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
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
  int local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  float local_a8;
  float local_a4;
  int local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  int local_88;
  float local_84;
  float local_80;
  float local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  
  dVar10 = DOUBLE_80574aa8;
  fVar1 = FLOAT_80574a78;
  iVar3 = param_1[0x76];
  if (iVar3 == 3) {
    local_48 = 0x43300000;
    uStack_44 = 0x80000001;
    param_1[0x54] = 1;
    if ((float)(4503601774854145.0 - dVar10) <= *(float *)(param_1[0x1e] + 0x54)) {
      param_1[0x76] = 4;
      FUN_80160e28((int)param_1);
    }
  }
  else if (iVar3 == 4) {
    param_1[0x52] = 1;
    param_1[0x54] = 1;
  }
  else if (iVar3 == 2) {
    param_1[0x76] = 5;
    piVar6 = (int *)param_1[0x1e];
    param_1[0x52] = 1;
    param_1[0x65] = (int)fVar1;
    local_78 = *piVar6;
    local_74 = piVar6[1];
    local_70 = piVar6[2];
    local_6c = piVar6[3];
    local_68 = piVar6[4];
    local_64 = piVar6[5];
    local_60 = piVar6[6];
    local_5c = piVar6[7];
    local_58 = piVar6[8];
    local_54 = piVar6[9];
    local_50 = piVar6[10];
    local_4c = piVar6[0xb];
    local_ac = param_1[99];
    fVar2 = FLOAT_80574a80 * (float)param_1[0x5e];
    local_b0 = param_1[0x62];
    local_b4 = param_1[0x61];
    param_1[0x6a] = local_78;
    param_1[0x6b] = local_74;
    param_1[0x6c] = local_70;
    param_1[0x6d] = local_6c;
    param_1[0x6e] = local_68;
    param_1[0x6f] = local_64;
    param_1[0x70] = local_60;
    param_1[0x71] = local_5c;
    param_1[0x72] = local_58;
    param_1[0x73] = local_54;
    param_1[0x74] = local_50;
    param_1[0x75] = local_4c;
    param_1[100] = (int)((float)param_1[0x60] / fVar2);
    param_1[0x66] = (int)(fVar1 + (float)param_1[0x60]);
    param_1[0x67] = local_b4;
    param_1[0x68] = local_b0;
    param_1[0x69] = local_ac;
    if (param_1[0x77] != -1) {
      pfVar4 = (float *)(**(code **)(*param_1 + 0x28))();
      local_84 = *pfVar4;
      local_80 = pfVar4[1];
      local_7c = pfVar4[2];
      FUN_8010a754(-0x7fb46260,param_1[0x77],&local_84);
    }
  }
  else if (iVar3 == 5) {
    bVar5 = FUN_80147ee0((float *)param_1[0x1e],(float *)(param_1 + 100));
    if (!bVar5) {
      param_1[0x76] = 0;
    }
  }
  else if (iVar3 == 6) {
    if (param_1[0x54] == 0) {
      param_1[0x76] = 0;
    }
  }
  else if (iVar3 == 0) {
    if (param_1[0x53] != 0) {
      param_1[0x76] = 7;
    }
    dVar11 = (double)FLOAT_80574a78;
    iVar3 = 0;
    dVar10 = (double)(float)param_1[0x5a];
    if (DAT_804863d8 != (int *)0x0) {
      local_90 = (float)param_1[1];
      local_8c = (float)param_1[2];
      local_88 = param_1[3];
      pfVar4 = (float *)(**(code **)(*DAT_804863d8 + 0x28))(DAT_804863d8);
      local_9c = *pfVar4;
      local_98 = pfVar4[1];
      local_94 = pfVar4[2];
      local_a8 = local_90;
      local_a4 = local_8c;
      local_a0 = local_88;
      FUN_802343a4(&local_a8,&local_9c,&local_a8);
      dVar8 = FUN_80234440(&local_a8);
      if (dVar8 <= (double)FLOAT_80570870) {
        local_cc = local_90;
        local_c8 = local_8c;
        local_c4 = local_88;
        FUN_802343a4(&local_cc,&local_9c,&local_cc);
        local_b8 = FLOAT_80574a78;
        local_bc = FLOAT_80574a78;
        local_c0 = FLOAT_80574a78;
        FUN_802343e4(&local_cc,&local_c0);
        dVar10 = thunk_FUN_8025f2dc((double)local_c0,(double)local_b8);
        if ((float)dVar10 <= FLOAT_80574a90) {
          dVar10 = thunk_FUN_8025f2dc((double)local_c0,(double)local_b8);
          if (FLOAT_80574a98 < (float)dVar10) {
            dVar10 = thunk_FUN_8025f2dc((double)local_c0,(double)local_b8);
            dVar11 = (double)(float)dVar10;
          }
          else {
            dVar10 = thunk_FUN_8025f2dc((double)local_c0,(double)local_b8);
            dVar11 = (double)(FLOAT_80574a94 + (float)dVar10);
          }
        }
        else {
          dVar10 = thunk_FUN_8025f2dc((double)local_c0,(double)local_b8);
          dVar11 = (double)((float)dVar10 - FLOAT_80574a94);
        }
        dVar8 = (double)FLOAT_80574a90;
        dVar9 = (double)(float)((double)(float)(dVar8 * (double)(float)param_1[0x5a]) /
                               (double)FLOAT_80574a88);
        dVar10 = (double)(float)((double)(float)((double)FLOAT_80574a88 * dVar11) / dVar8);
        if (dVar9 <= dVar8) {
          if (dVar9 <= (double)FLOAT_80574a98) {
            dVar9 = (double)(float)((double)FLOAT_80574a94 + dVar9);
          }
        }
        else {
          dVar9 = (double)(float)(dVar9 - (double)FLOAT_80574a94);
        }
        dVar8 = FUN_80262b10(dVar9);
        param_1[0x5c] = (int)FLOAT_80574a78;
        param_1[0x5b] = (int)(float)dVar8;
        dVar8 = FUN_80262704(dVar9);
        local_d0 = FLOAT_80574a78;
        param_1[0x5d] = (int)(float)dVar8;
        local_d4 = local_d0;
        local_d8 = local_d0;
        FUN_802343e4((float *)(param_1 + 0x5b),&local_d8);
        dVar8 = thunk_FUN_8025f2dc((double)local_d8,(double)local_d0);
        if ((float)dVar8 <= FLOAT_80574a90) {
          dVar8 = thunk_FUN_8025f2dc((double)local_d8,(double)local_d0);
          if (FLOAT_80574a98 < (float)dVar8) {
            dVar8 = thunk_FUN_8025f2dc((double)local_d8,(double)local_d0);
            dVar8 = (double)(float)dVar8;
          }
          else {
            dVar8 = thunk_FUN_8025f2dc((double)local_d8,(double)local_d0);
            dVar8 = (double)(FLOAT_80574a94 + (float)dVar8);
          }
        }
        else {
          dVar8 = thunk_FUN_8025f2dc((double)local_d8,(double)local_d0);
          dVar8 = (double)((float)dVar8 - FLOAT_80574a94);
        }
        if (dVar11 <= (double)FLOAT_80574a90) {
          if ((double)FLOAT_80574a98 < dVar11) {
            dVar9 = dVar11;
          }
          else {
            dVar9 = (double)(float)((double)FLOAT_80574a94 + dVar11);
          }
        }
        else {
          dVar9 = (double)(float)(dVar11 - (double)FLOAT_80574a94);
        }
        fVar1 = (float)(dVar9 - dVar8);
        if (fVar1 <= FLOAT_80574a90) {
          if (fVar1 < FLOAT_80574a98) {
            fVar1 = fVar1 + FLOAT_80574a94;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_80574a94;
        }
        if (fVar1 <= FLOAT_80574a90) {
          local_e8 = FLOAT_80574a78;
          local_ec = FLOAT_80574a78;
          local_f0 = FLOAT_80574a78;
          FUN_802343e4((float *)(param_1 + 0x5b),&local_f0);
          dVar8 = thunk_FUN_8025f2dc((double)local_f0,(double)local_e8);
          if ((float)dVar8 <= FLOAT_80574a90) {
            dVar8 = thunk_FUN_8025f2dc((double)local_f0,(double)local_e8);
            if (FLOAT_80574a98 < (float)dVar8) {
              dVar8 = thunk_FUN_8025f2dc((double)local_f0,(double)local_e8);
              dVar8 = (double)(float)dVar8;
            }
            else {
              dVar8 = thunk_FUN_8025f2dc((double)local_f0,(double)local_e8);
              dVar8 = (double)(FLOAT_80574a94 + (float)dVar8);
            }
          }
          else {
            dVar8 = thunk_FUN_8025f2dc((double)local_f0,(double)local_e8);
            dVar8 = (double)((float)dVar8 - FLOAT_80574a94);
          }
          if (dVar11 <= (double)FLOAT_80574a90) {
            if ((double)FLOAT_80574a98 < dVar11) {
              dVar9 = dVar11;
            }
            else {
              dVar9 = (double)(float)((double)FLOAT_80574a94 + dVar11);
            }
          }
          else {
            dVar9 = (double)(float)(dVar11 - (double)FLOAT_80574a94);
          }
          fVar1 = (float)(dVar9 - dVar8);
          if (fVar1 <= FLOAT_80574a90) {
            if (fVar1 < FLOAT_80574a98) {
              fVar1 = fVar1 + FLOAT_80574a94;
            }
          }
          else {
            fVar1 = fVar1 - FLOAT_80574a94;
          }
          if (FLOAT_80574a98 < fVar1) {
            local_100 = FLOAT_80574a78;
            local_104 = FLOAT_80574a78;
            local_108 = FLOAT_80574a78;
            FUN_802343e4((float *)(param_1 + 0x5b),&local_108);
            dVar8 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
            if ((float)dVar8 <= FLOAT_80574a90) {
              dVar8 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
              if (FLOAT_80574a98 < (float)dVar8) {
                dVar8 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
                dVar8 = (double)(float)dVar8;
              }
              else {
                dVar8 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
                dVar8 = (double)(FLOAT_80574a94 + (float)dVar8);
              }
            }
            else {
              dVar8 = thunk_FUN_8025f2dc((double)local_108,(double)local_100);
              dVar8 = (double)((float)dVar8 - FLOAT_80574a94);
            }
            if (dVar11 <= (double)FLOAT_80574a90) {
              if (dVar11 <= (double)FLOAT_80574a98) {
                dVar11 = (double)(float)((double)FLOAT_80574a94 + dVar11);
              }
            }
            else {
              dVar11 = (double)(float)(dVar11 - (double)FLOAT_80574a94);
            }
            fVar1 = (float)(dVar11 - dVar8);
            if (fVar1 <= FLOAT_80574a90) {
              if (fVar1 < FLOAT_80574a98) {
                fVar1 = fVar1 + FLOAT_80574a94;
              }
            }
            else {
              fVar1 = fVar1 - FLOAT_80574a94;
            }
          }
          else {
            local_f4 = FLOAT_80574a78;
            local_f8 = FLOAT_80574a78;
            local_fc = FLOAT_80574a78;
            FUN_802343e4((float *)(param_1 + 0x5b),&local_fc);
            dVar8 = thunk_FUN_8025f2dc((double)local_fc,(double)local_f4);
            if ((float)dVar8 <= FLOAT_80574a90) {
              dVar8 = thunk_FUN_8025f2dc((double)local_fc,(double)local_f4);
              if (FLOAT_80574a98 < (float)dVar8) {
                dVar8 = thunk_FUN_8025f2dc((double)local_fc,(double)local_f4);
                dVar8 = (double)(float)dVar8;
              }
              else {
                dVar8 = thunk_FUN_8025f2dc((double)local_fc,(double)local_f4);
                dVar8 = (double)(FLOAT_80574a94 + (float)dVar8);
              }
            }
            else {
              dVar8 = thunk_FUN_8025f2dc((double)local_fc,(double)local_f4);
              dVar8 = (double)((float)dVar8 - FLOAT_80574a94);
            }
            if (dVar11 <= (double)FLOAT_80574a90) {
              if (dVar11 <= (double)FLOAT_80574a98) {
                dVar11 = (double)(float)((double)FLOAT_80574a94 + dVar11);
              }
            }
            else {
              dVar11 = (double)(float)(dVar11 - (double)FLOAT_80574a94);
            }
            fVar1 = (float)(dVar11 - dVar8);
            if (fVar1 <= FLOAT_80574a90) {
              if (fVar1 < FLOAT_80574a98) {
                fVar1 = fVar1 + FLOAT_80574a94;
              }
            }
            else {
              fVar1 = fVar1 - FLOAT_80574a94;
            }
            fVar1 = FLOAT_80574a94 + fVar1;
          }
        }
        else {
          local_dc = FLOAT_80574a78;
          local_e0 = FLOAT_80574a78;
          local_e4 = FLOAT_80574a78;
          FUN_802343e4((float *)(param_1 + 0x5b),&local_e4);
          dVar8 = thunk_FUN_8025f2dc((double)local_e4,(double)local_dc);
          if ((float)dVar8 <= FLOAT_80574a90) {
            dVar8 = thunk_FUN_8025f2dc((double)local_e4,(double)local_dc);
            if (FLOAT_80574a98 < (float)dVar8) {
              dVar8 = thunk_FUN_8025f2dc((double)local_e4,(double)local_dc);
              dVar8 = (double)(float)dVar8;
            }
            else {
              dVar8 = thunk_FUN_8025f2dc((double)local_e4,(double)local_dc);
              dVar8 = (double)(FLOAT_80574a94 + (float)dVar8);
            }
          }
          else {
            dVar8 = thunk_FUN_8025f2dc((double)local_e4,(double)local_dc);
            dVar8 = (double)((float)dVar8 - FLOAT_80574a94);
          }
          if (dVar11 <= (double)FLOAT_80574a90) {
            if (dVar11 <= (double)FLOAT_80574a98) {
              dVar11 = (double)(float)((double)FLOAT_80574a94 + dVar11);
            }
          }
          else {
            dVar11 = (double)(float)(dVar11 - (double)FLOAT_80574a94);
          }
          fVar1 = (float)(dVar11 - dVar8);
          if (fVar1 <= FLOAT_80574a90) {
            if (fVar1 < FLOAT_80574a98) {
              fVar1 = fVar1 + FLOAT_80574a94;
            }
          }
          else {
            fVar1 = fVar1 - FLOAT_80574a94;
          }
          fVar1 = fVar1 - FLOAT_80574a94;
        }
        dVar11 = (double)((FLOAT_80574a88 * fVar1) / FLOAT_80574a90);
        if ((float)ABS(dVar11) < FLOAT_80570874) {
          if (ABS(local_8c - local_98) < FLOAT_8057087c) {
            iVar3 = 2;
          }
        }
        else {
          iVar3 = 1;
          dVar8 = FUN_80040a00();
          dVar8 = (double)(FLOAT_80574a80 * (float)(dVar8 - (double)FLOAT_80574a9c));
          if ((double)FLOAT_80574a78 <= dVar11) {
            dVar11 = (double)(float)(dVar11 + dVar8);
            dVar10 = (double)(float)(dVar10 + dVar8);
          }
          else {
            dVar11 = (double)(float)(dVar11 - dVar8);
            dVar10 = (double)(float)(dVar10 - dVar8);
          }
        }
      }
    }
    fVar1 = FLOAT_80574aa0;
    if (iVar3 == 2) {
      FUN_80161244((int)param_1);
      param_1[0x79] = param_1[0x7a];
    }
    else if (iVar3 == 1) {
      param_1[0x5a] = (int)(float)dVar10;
      param_1[0x60] = (int)(float)dVar11;
      param_1[0x5e] = (int)((float)param_1[0x5f] * ((float)ABS(dVar11) / fVar1));
      FUN_8016122c((int)param_1);
    }
  }
  if (param_1[0x54] != 0) {
    if ((float)param_1[0x79] <= FLOAT_80574a78) {
      param_1[0x79] = (int)FLOAT_80574a78;
      iVar3 = FUN_800355ac(param_1[0x1e],0);
      if (iVar3 != 0) {
        param_1[0x76] = 6;
        iVar7 = param_1[0x1e];
        iVar3 = FUN_8013ec7c(-0x7fb951c0,param_1[0x3e],0);
        FUN_80035740(iVar7,iVar3,0);
        param_1[0x54] = 0;
      }
      FUN_800315c0((float *)param_1[0x1e],(float *)param_1[0x1e]);
    }
    else {
      param_1[0x79] = (int)((float)param_1[0x79] - FLOAT_80574a7c);
    }
  }
  return 1;
}



// ===== 80160da0 FUN_80160da0 =====

undefined4 FUN_80160da0(int *param_1)

{
  FUN_8016125c(param_1,0);
  return 0;
}



// ===== 80160dc8 FUN_80160dc8 =====

bool FUN_80160dc8(int *param_1)

{
  bool bVar1;
  
  bVar1 = FLOAT_80574a78 < (float)param_1[0x7b];
  if (!bVar1) {
    FUN_8016125c(param_1,1);
  }
  param_1[0x7b] = (int)((float)param_1[0x7b] - FLOAT_80574a7c);
  return bVar1;
}



// ===== 80160e28 FUN_80160e28 =====

void FUN_80160e28(int param_1)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  double dVar7;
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
  undefined4 local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  undefined4 local_58;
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
  longlong local_20;
  
  iVar4 = *(int *)(param_1 + 0x78);
  local_4c = FLOAT_80574a78;
  local_28 = FLOAT_80574a78;
  local_2c = FLOAT_80574a78;
  local_30 = FLOAT_80574a78;
  local_34 = FLOAT_80574a78;
  local_38 = FLOAT_80574a78;
  local_3c = FLOAT_80574a78;
  local_40 = FLOAT_80574a78;
  local_44 = FLOAT_80574a78;
  local_48 = FLOAT_80574a78;
  local_60 = *(float *)(iVar4 + 0xc);
  local_5c = *(undefined4 *)(iVar4 + 0x1c);
  local_58 = *(undefined4 *)(iVar4 + 0x2c);
  iVar4 = FUN_80031cf8(iVar4,4);
  if (iVar4 != 0) {
    iVar4 = *(int *)(iVar4 + 0x50);
    local_6c = *(float *)(iVar4 + 0xc);
    local_68 = *(undefined4 *)(iVar4 + 0x1c);
    local_64 = *(float *)(iVar4 + 0x2c);
    local_30 = local_6c;
    local_2c = (float)local_68;
    local_28 = local_64;
    FUN_802343a4(&local_6c,&local_60,&local_6c);
    bVar2 = false;
    local_3c = local_6c;
    local_34 = local_64;
    local_38 = FLOAT_80574a78;
    if ((FLOAT_80574a78 == local_6c) && (FLOAT_80574a78 == local_64)) {
      bVar2 = true;
    }
    if (!bVar2) {
      FUN_802343e4(&local_3c,&local_3c);
    }
    local_78 = local_3c;
    local_74 = local_38;
    local_70 = local_34;
    FUN_802343c8((double)FLOAT_80570880,&local_78,&local_78);
    FUN_80234380(&local_30,&local_78,&local_30);
    local_84 = local_3c;
    local_80 = local_38;
    local_7c = local_34;
    FUN_802343c8((double)*(float *)(param_1 + 0x15c),&local_84,&local_84);
    local_48 = local_84;
    local_44 = local_80;
    local_40 = local_7c;
    FUN_8010a754(-0x7fb46260,0x1078,&local_30);
    iVar4 = FUN_800d782c(0x19,&local_30,(float *)&DAT_804890c8,&DAT_804b15c0);
    if (iVar4 != 0) {
      *(undefined4 *)(iVar4 + 0x20) = 0xffffffff;
      *(undefined4 *)(iVar4 + 0x24) = 0;
      iVar5 = FUN_8010b43c(&DAT_804b9da0,-1);
      *(int *)(iVar4 + 0x20) = iVar5;
      *(undefined4 *)(iVar4 + 0x24) = 0;
    }
    if (*(int *)(param_1 + 0x130) == 0) {
      *(undefined4 *)(param_1 + 0x130) = 200;
    }
    puVar6 = FUN_8017748c((double)FLOAT_80574a78,-1,1);
    if (puVar6 != (undefined *)0x0) {
      *(undefined4 *)(puVar6 + 0x124) = 0x20008d;
      fVar1 = FLOAT_80574a78;
      *(float *)(puVar6 + 0x100) = local_30;
      *(float *)(puVar6 + 0x104) = local_2c;
      *(float *)(puVar6 + 0x108) = local_28;
      *(float *)(puVar6 + 8) = local_30;
      *(float *)(puVar6 + 0xc) = local_2c;
      *(float *)(puVar6 + 0x10) = local_28;
      *(undefined4 *)(puVar6 + 0x14c) = 0xac;
      *(undefined4 *)(puVar6 + 0x154) = 0x80;
      *(undefined4 *)(puVar6 + 0x160) = 0x80;
      puVar6[0x1a4] = puVar6[0x1a4] | 0xe0;
      *(float *)(puVar6 + 0x128) = fVar1;
      dVar7 = FUN_80234440(&local_48);
      *(float *)(puVar6 + 300) = (float)dVar7;
      local_88 = FLOAT_80574a78;
      *(undefined4 *)(puVar6 + 0x134) = *(undefined4 *)(param_1 + 0x158);
      *(undefined4 *)(puVar6 + 0x148) = 100;
      local_8c = local_88;
      local_90 = local_88;
      FUN_802343e4(&local_3c,&local_90);
      dVar7 = thunk_FUN_8025f2dc((double)local_90,(double)local_88);
      if ((float)dVar7 <= FLOAT_80574a90) {
        dVar7 = thunk_FUN_8025f2dc((double)local_90,(double)local_88);
        if (FLOAT_80574a98 < (float)dVar7) {
          dVar7 = thunk_FUN_8025f2dc((double)local_90,(double)local_88);
          fVar1 = (float)dVar7;
        }
        else {
          dVar7 = thunk_FUN_8025f2dc((double)local_90,(double)local_88);
          fVar1 = FLOAT_80574a94 + (float)dVar7;
        }
      }
      else {
        dVar7 = thunk_FUN_8025f2dc((double)local_90,(double)local_88);
        fVar1 = (float)dVar7 - FLOAT_80574a94;
      }
      fVar3 = FLOAT_80570884;
      local_20 = (longlong)(int)(FLOAT_80574ab4 * fVar1);
      *(short *)(puVar6 + 0x142) = (short)(int)(FLOAT_80574ab4 * fVar1);
      *(float *)(puVar6 + 0x174) = fVar3;
      FUN_80177d54((int)puVar6,(int *)0x0);
      fVar1 = (float)((double)CONCAT44(0x43300000,*(undefined4 *)(param_1 + 0x130)) -
                     DOUBLE_80574ab8);
      *(float *)(puVar6 + 0x130) = fVar1;
      *(float *)(puVar6 + 0x24) = fVar1;
    }
  }
  return;
}



// ===== 8016122c FUN_8016122c =====

void FUN_8016122c(int param_1)

{
  if (*(int *)(param_1 + 0x1d8) == 0) {
    *(undefined4 *)(param_1 + 0x1d8) = 2;
    return;
  }
  return;
}



// ===== 80161244 FUN_80161244 =====

void FUN_80161244(int param_1)

{
  if (*(int *)(param_1 + 0x1d8) == 0) {
    *(undefined4 *)(param_1 + 0x1d8) = 3;
    return;
  }
  return;
}



// ===== 8016125c FUN_8016125c =====

void FUN_8016125c(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  float *pfVar3;
  float local_18;
  float local_14;
  float local_10;
  
  param_1[0x53] = 1;
  if (param_2 == 1) {
    piVar1 = (int *)param_1[0x47];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))(piVar1,param_1,5);
    }
    if (param_1[0x78] != -1) {
      local_18 = FLOAT_80574a78;
      local_14 = FLOAT_80574ac0;
      local_10 = FLOAT_80574a78;
      puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
      FUN_800d782c(param_1[0x78],puVar2,&local_18,&DAT_804b15c0);
      pfVar3 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      FUN_8010a754(-0x7fb46260,0x1078,pfVar3);
    }
  }
  return;
}



// ===== 80161330 FUN_80161330 =====

void FUN_80161330(int *param_1,int *param_2,int param_3)

{
  if (param_3 == 5) {
    FUN_801f0368((int)param_1);
    param_1[0x7b] = param_1[0x7c];
  }
  else {
    FUN_800da6bc(param_1,param_2,param_3);
  }
  return;
}



// ===== 80161384 FUN_80161384 =====

void FUN_80161384(int *param_1,int *param_2,int param_3)

{
  if (param_3 == 5) {
    FUN_800da490((double)FLOAT_80574a7c,(int)param_1);
    FUN_800da4b8((double)FLOAT_80574acc,(int)param_1);
  }
  else {
    FUN_800da6bc(param_1,param_2,param_3);
  }
  return;
}



// ===== 801613d4 FUN_801613d4 =====

int FUN_801613d4(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_800d9dd8(param_1,0), 0 < param_2)) && (param_1 != 0)) {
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
  return param_1;
}



// ===== 80161490 FUN_80161490 =====

undefined4 * FUN_80161490(undefined4 *param_1)

{
  param_1[0x59] = &DAT_80360450;
  FUN_8007ae0c(param_1);
  return param_1;
}



// ===== 801614cc FUN_801614cc =====

void FUN_801614cc(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  
  FUN_8007ae84(param_1);
  param_1[0x54] = 1;
  FUN_8004cdec(param_1 + 7);
  dVar6 = DOUBLE_80574ae0;
  fVar5 = FLOAT_80574adc;
  fVar4 = FLOAT_80574ad8;
  fVar3 = FLOAT_80574ad4;
  fVar2 = FLOAT_80574ad0;
  fVar1 = (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x44)) - DOUBLE_80574ae0)
          / (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)((int)param_1 + 0x112)) -
                   DOUBLE_80574ae0);
  param_1[0xb] = FLOAT_80574ad0;
  param_1[0xc] = fVar2;
  param_1[0xd] = fVar2;
  param_1[8] = fVar2;
  param_1[9] = fVar2;
  param_1[10] = fVar3;
  param_1[0x3e] = fVar1;
  param_1[0x55] = fVar5;
  param_1[0x56] = fVar5;
  param_1[0x57] = fVar5;
  param_1[0x58] = fVar5;
  param_1[0x46] =
       (fVar4 * (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x44)) - dVar6)) /
       fVar1;
  return;
}



// ===== 80161594 FUN_80161594 =====

void FUN_80161594(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  piVar2 = (int *)FUN_80255a0c();
  puVar3 = (undefined4 *)*piVar2;
  if (puVar3 != (undefined4 *)0x0) {
    FUN_802547e8(0);
    FUN_80250e3c(2);
    FUN_802537d4(0,0x11,0);
    iVar1 = DAT_805710ec;
    DAT_805710e8 = 0;
    FUN_8004e22c(0);
    DAT_805710ec = 0;
    FUN_8003d790(0);
    DAT_803d2704 = 0;
    FUN_8003d7b0(DAT_803d26d8,0);
    DAT_803d277c = 0;
    FUN_8003d7b0(DAT_803d2758,0);
    FUN_8005768c(-0x7fc2d988,2);
    DAT_803d27a0 = piVar2[0x55];
    DAT_803d27a4 = piVar2[0x56];
    DAT_803d27a8 = piVar2[0x57];
    DAT_803d27ac = piVar2[0x58];
    FUN_8004a4fc((float *)&DAT_803d27a0);
    FUN_8004d368(piVar2 + 7,2);
    FUN_80044e50(4,0);
    while (puVar3 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)*puVar3;
      piVar2 = (int *)puVar3[2];
      FUN_800515dc(piVar2);
      FUN_80253f64(1,3,1);
      FUN_80250e3c(2);
      FUN_800518b8(piVar2,7);
      puVar3 = puVar4;
    }
    DAT_805710ec = iVar1;
    FUN_8003d790((byte)((byte)((uint)-iVar1 >> 0x18) | (byte)((uint)iVar1 >> 0x18)) >> 7);
  }
  FUN_80255a58();
  return;
}



// ===== 80161708 FUN_80161708 =====

void FUN_80161708(int param_1,undefined4 *param_2)

{
  *(undefined4 *)(param_1 + 0x154) = *param_2;
  *(undefined4 *)(param_1 + 0x158) = param_2[1];
  *(undefined4 *)(param_1 + 0x15c) = param_2[2];
  *(undefined4 *)(param_1 + 0x160) = param_2[3];
  return;
}



// ===== 8016172c FUN_8016172c =====

undefined4 * FUN_8016172c(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  
  param_1[0x33] = &DAT_803693f8;
  FUN_801f0da4((int)(param_1 + 1));
  FUN_80051438(param_1 + 0x18);
  fVar2 = FLOAT_80574aec;
  fVar1 = FLOAT_80574ae8;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x2a] = 0;
  *(undefined2 *)(param_1 + 0x2f) = 0x2e8;
  *(undefined1 *)((int)param_1 + 0xbe) = 0;
  *(undefined1 *)((int)param_1 + 0xbf) = 1;
  param_1[0x2d] = fVar1;
  param_1[0x2c] = fVar1;
  param_1[0x2e] = fVar2;
  param_1[0x2b] = 0;
  *param_1 = 0;
  return param_1;
}



// ===== 801617b8 FUN_801617b8 =====

int FUN_801617b8(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0xcc) = &DAT_803693f8;
    FUN_80161ac4(param_1);
    FUN_801f0de8(param_1 + 4,-1);
    if (0 < param_2) {
      puVar1 = (undefined4 *)FUN_801b3a7c(0);
      FUN_801b3a38(puVar1,param_1);
    }
  }
  return param_1;
}



// ===== 8016182c FUN_8016182c =====

void FUN_8016182c(int param_1)

{
  uint uVar1;
  int iVar2;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(param_1 + 0x5c) != 0) {
    uVar1 = (uint)*(ushort *)(param_1 + 0xbc);
    local_1c = (float)(&DAT_804a1a30)[uVar1 * 0xd];
    local_24 = (&DAT_804a1a34)[uVar1 * 0xd];
    local_20 = (&DAT_804a1a38)[uVar1 * 0xd];
    if (DAT_80571100 == 1) {
      local_1c = local_1c * FLOAT_80574af0;
    }
    local_28 = local_1c;
    local_18 = local_24;
    local_14 = local_20;
    FUN_802343c8((double)FLOAT_80574af4,&local_28,&local_28);
    iVar2 = *(int *)(param_1 + 0x5c);
    *(float *)(iVar2 + 0x1c) = local_28;
    *(undefined4 *)(iVar2 + 0x20) = local_24;
    *(undefined4 *)(iVar2 + 0x24) = local_20;
  }
  return;
}



// ===== 801618ec FUN_801618ec =====

void FUN_801618ec(int param_1)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  float fVar4;
  int iVar5;
  
  fVar2 = FLOAT_80574af8;
  iVar5 = *(int *)(param_1 + 0x5c);
  if (iVar5 != 0) {
    uVar3 = (uint)*(ushort *)(param_1 + 0xbc);
    fVar4 = (float)(&DAT_804a1a2c)[uVar3 * 0xd];
    fVar1 = FLOAT_80574af8 * (float)(&DAT_804a1a28)[uVar3 * 0xd];
    *(float *)(iVar5 + 0x10) = FLOAT_80574af8 * (float)(&DAT_804a1a24)[uVar3 * 0xd];
    *(float *)(iVar5 + 0x14) = fVar1;
    *(float *)(iVar5 + 0x18) = fVar2 * fVar4;
  }
  return;
}



// ===== 80161964 FUN_80161964 =====

void FUN_80161964(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  if (*(int *)(param_1 + 0x5c) != 0) {
    uVar7 = *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x30);
    *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x30) = 0;
    FUN_80100db8(&local_28,*(undefined4 *)(param_1 + 0x54));
    *(undefined4 *)(param_1 + 0xc0) = local_28;
    *(undefined4 *)(param_1 + 0xc4) = local_24;
    *(undefined4 *)(param_1 + 200) = local_20;
    *(undefined4 *)(*(int *)(param_1 + 0x54) + 0x30) = uVar7;
    uVar5 = (uint)*(ushort *)(param_1 + 0xbc);
    fVar4 = -*(float *)(param_1 + 0xc4) + DAT_804b9d5c;
    fVar1 = (float)(&DAT_804a1a1c)[uVar5 * 0xd];
    fVar2 = *(float *)(param_1 + 200);
    fVar3 = (float)(&DAT_804a1a20)[uVar5 * 0xd];
    iVar6 = *(int *)(param_1 + 0x5c);
    *(float *)(iVar6 + 4) =
         *(float *)(param_1 + 0xc0) + DAT_804b9d60 + (float)(&DAT_804a1a18)[uVar5 * 0xd];
    *(float *)(iVar6 + 8) = fVar4 + fVar1;
    *(float *)(iVar6 + 0xc) = fVar2 + fVar3;
  }
  return;
}



// ===== 80161a60 FUN_80161a60 =====

void FUN_80161a60(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  if (*(ushort *)(param_1 + 0xbc) != 0x2e8) {
    iVar1 = FUN_800bede4(-0x7fb8d0b8,(uint)*(ushort *)(param_1 + 0xbc));
    *(int *)(param_1 + 0x58) = iVar1;
    *(int **)(param_1 + 0x5c) = (int *)(param_1 + 0x60);
    FUN_80051534((int *)(param_1 + 0x60),iVar1);
  }
  return;
}



// ===== 80161ac4 FUN_80161ac4 =====

void FUN_80161ac4(int param_1)

{
  FUN_80051534((int *)(param_1 + 0x60),0);
  if (*(int *)(param_1 + 0x58) != 0) {
    FUN_800beee0(&DAT_80472f48,*(int *)(param_1 + 0x58));
  }
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  return;
}



// ===== 80161b1c FUN_80161b1c =====

void FUN_80161b1c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  undefined8 uVar2;
  
  uVar1 = FUN_801bfb7c(0);
  DAT_80571318 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                              (char *)0x0,0,in_r6,in_r7,in_r8,in_r9,in_r10);
  DAT_8057131c = FUN_801032a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              &DAT_80571250,(int)DAT_80571318,s_Txt_iNum_8033a6d8,in_r6,in_r7,in_r8,
                              in_r9,in_r10);
  uVar2 = FUN_80163f48(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)&DAT_804bf05c,(int)DAT_80571318,&DAT_80571250,in_r6,in_r7,in_r8,in_r9,
                       in_r10);
  FUN_800fed0c(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)DAT_80571318,0,1,
               in_r6,in_r7,in_r8,in_r9,in_r10);
  return;
}



// ===== 80161b8c FUN_80161b8c =====

void FUN_80161b8c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  byte bVar1;
  undefined4 extraout_r4;
  undefined4 uVar2;
  int iVar3;
  undefined8 uVar4;
  char acStack_b0 [128];
  float afStack_28 [6];
  
  if ((DAT_8057131c != (int *)0x0) &&
     (bVar1 = FUN_800cd704((uint)*(ushort *)(param_9 + 0xbc)), 1 < bVar1)) {
    iVar3 = *DAT_8057131c;
    if (*(int **)(param_9 + 0x54) != (int *)0x0) {
      FUN_800f8f10(*(int **)(param_9 + 0x54),DAT_80571318,1);
      FUN_800ff754(afStack_28,(int)DAT_80571318);
      FUN_801010d0(DAT_8057131c,afStack_28);
      if (*(short *)(param_9 + 0xbc) != 0x2e8) {
        uVar2 = 8;
        FUN_800f8734((uint)*(byte *)(param_9 + 0xbe),acStack_b0 + 0x80,8);
        uVar4 = FUN_802e4518(iVar3,(int)(acStack_b0 + 0x80));
        FUN_80163f60(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (int *)&DAT_804bf05c,extraout_r4,uVar2,param_12,param_13,param_14,param_15,
                     param_16);
      }
    }
  }
  return;
}



// ===== 80161c70 FUN_80161c70 =====

void FUN_80161c70(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_80164328(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)&DAT_804bf05c,param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return;
}



// ===== 80161c7c FUN_80161c7c =====

void FUN_80161c7c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  if (*param_9 == 0) {
    return;
  }
  FUN_801f0fa0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 1,1,
               param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 80161c98 FUN_80161c98 =====

void FUN_80161c98(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int *piVar2;
  
  if (*param_9 == 0) {
    uVar1 = FUN_801bfb7c(0x1e);
    piVar2 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                          (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
    *param_9 = (int)piVar2;
    FUN_800fed0c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar2,0,1,
                 param_12,param_13,param_14,param_15,param_16);
    FUN_801f0e3c(param_9 + 1,*param_9);
  }
  FUN_801f100c(param_9 + 1,-0x7fcc591f);
  FUN_801f10b8((int)(param_9 + 1),0);
  return;
}



// ===== 80161d1c FUN_80161d1c =====

void FUN_80161d1c(undefined4 *param_1)

{
  if ((int *)*param_1 == (int *)0x0) {
    return;
  }
  FUN_800fe9bc((int *)*param_1);
  return;
}



// ===== 80161d30 FUN_80161d30 =====

void FUN_80161d30(int param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_801f100c((int *)(param_1 + 4),-0x7fcc591f);
    FUN_801f10b8(param_1 + 4,0);
  }
  else {
    FUN_801f100c((int *)(param_1 + 4),-0x7fcc5918);
    FUN_801f10b8(param_1 + 4,0);
  }
  return;
}



// ===== 80161da4 FUN_80161da4 =====

void FUN_80161da4(int param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_801f100c((int *)(param_1 + 4),-0x7fcc591f);
    FUN_801f10b8(param_1 + 4,0);
  }
  else {
    FUN_801f100c((int *)(param_1 + 4),-0x7fcc5913);
    FUN_801f10b8(param_1 + 4,0);
  }
  return;
}



// ===== 80161e18 FUN_80161e18 =====

void FUN_80161e18(undefined4 *param_1)

{
  FUN_800f8f10((int *)param_1[0x15],(int *)*param_1,1);
  FUN_8016182c((int)param_1);
  FUN_80161964((int)param_1);
  FUN_801618ec((int)param_1);
  return;
}



// ===== 80161e68 FUN_80161e68 =====

void FUN_80161e68(int param_1,float *param_2)

{
  float afStack_18 [5];
  
  if (*(int *)(param_1 + 0x5c) != 0) {
    FUN_80161eb0(param_1,param_2,afStack_18);
    FUN_80161ef0(param_1,afStack_18);
  }
  return;
}



// ===== 80161eb0 FUN_80161eb0 =====

void FUN_80161eb0(undefined4 param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_2;
  *param_3 = fVar1;
  fVar2 = param_2[1];
  param_3[1] = fVar2;
  param_3[2] = param_2[2];
  *param_3 = fVar1 + DAT_804b9d60;
  param_3[1] = -fVar2 + DAT_804b9d5c;
  return;
}



// ===== 80161ef0 FUN_80161ef0 =====

void FUN_80161ef0(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  
  if (*(int *)(param_1 + 0x5c) != 0) {
    *(float *)(param_1 + 0xc0) = *param_2;
    fVar5 = FLOAT_80574afc;
    *(float *)(param_1 + 0xc4) = param_2[1];
    *(float *)(param_1 + 200) = param_2[2];
    fVar1 = *param_2;
    fVar2 = (float)(&DAT_804a1a18)[(uint)*(ushort *)(param_1 + 0xbc) * 0xd];
    fVar3 = param_2[1];
    *param_2 = fVar1 + fVar2;
    fVar4 = (float)(&DAT_804a1a1c)[(uint)*(ushort *)(param_1 + 0xbc) * 0xd];
    param_2[1] = fVar3 + fVar4;
    iVar6 = *(int *)(param_1 + 0x5c);
    *(float *)(iVar6 + 4) = fVar1 + fVar2;
    *(float *)(iVar6 + 8) = fVar3 + fVar4;
    *(float *)(iVar6 + 0xc) = fVar5;
    FUN_801618ec(param_1);
    FUN_8016182c(param_1);
  }
  return;
}



// ===== 80161f9c FUN_80161f9c =====

undefined4 FUN_80161f9c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  iVar1 = (**(code **)(*(int *)(param_2 + 0xcc) + 0x10))(param_2,*(undefined2 *)(param_1 + 0xbc));
  if ((iVar1 == 0) ||
     (iVar1 = (**(code **)(*(int *)(param_1 + 0xcc) + 0x10))
                        (param_1,*(undefined2 *)(param_2 + 0xbc)), iVar1 == 0)) {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 80162024 FUN_80162024 =====

undefined4 FUN_80162024(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 auStack_d8 [21];
  undefined4 local_84;
  int local_80;
  int *local_7c;
  int aiStack_78 [20];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 auStack_1c [4];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  iVar1 = FUN_80161f9c(param_1,param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_8016172c(auStack_d8);
    local_80 = *(int *)(param_2 + 0x58);
    FUN_80051534(aiStack_78,local_80);
    if (local_80 == 0) {
      local_7c = (int *)0x0;
    }
    else {
      local_7c = aiStack_78;
    }
    local_28 = *(undefined4 *)(param_2 + 0xb0);
    local_24 = *(undefined4 *)(param_2 + 0xb4);
    local_20 = *(undefined4 *)(param_2 + 0xb8);
    local_18 = *(undefined4 *)(param_2 + 0xc0);
    local_14 = *(undefined4 *)(param_2 + 0xc4);
    local_10 = *(undefined4 *)(param_2 + 200);
    FUN_80004338((uint)auStack_1c,param_2 + 0xbc,4);
    iVar1 = *(int *)(param_1 + 0x58);
    *(int *)(param_2 + 0x58) = iVar1;
    FUN_80051534((int *)(param_2 + 0x60),iVar1);
    if (*(int *)(param_2 + 0x58) == 0) {
      *(undefined4 *)(param_2 + 0x5c) = 0;
    }
    else {
      *(int *)(param_2 + 0x5c) = param_2 + 0x60;
    }
    *(undefined4 *)(param_2 + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
    *(undefined4 *)(param_2 + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
    *(undefined4 *)(param_2 + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
    *(undefined4 *)(param_2 + 0xc0) = *(undefined4 *)(param_1 + 0xc0);
    *(undefined4 *)(param_2 + 0xc4) = *(undefined4 *)(param_1 + 0xc4);
    *(undefined4 *)(param_2 + 200) = *(undefined4 *)(param_1 + 200);
    FUN_80004338(param_2 + 0xbc,param_1 + 0xbc,4);
    *(int *)(param_1 + 0x58) = local_80;
    FUN_80051534((int *)(param_1 + 0x60),local_80);
    if (*(int *)(param_1 + 0x58) == 0) {
      *(undefined4 *)(param_1 + 0x5c) = 0;
    }
    else {
      *(int *)(param_1 + 0x5c) = param_1 + 0x60;
    }
    *(undefined4 *)(param_1 + 0xb0) = local_28;
    *(undefined4 *)(param_1 + 0xb4) = local_24;
    *(undefined4 *)(param_1 + 0xb8) = local_20;
    *(undefined4 *)(param_1 + 0xc0) = local_18;
    *(undefined4 *)(param_1 + 0xc4) = local_14;
    *(undefined4 *)(param_1 + 200) = local_10;
    FUN_80004338(param_1 + 0xbc,(uint)auStack_1c,4);
    local_80 = 0;
    local_7c = (int *)0x0;
    local_84 = 0;
    FUN_801617b8((int)auStack_d8,-1);
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 801621e4 FUN_801621e4 =====

undefined4 FUN_801621e4(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_80162258(param_1,(ushort *)(param_2 + 0xbc),param_3);
  if ((*(char *)(param_2 + 0xbe) == '\0') || (*(short *)(param_2 + 0xbc) == 0x2e8)) {
    FUN_80161ac4(param_2);
    *(undefined2 *)(param_2 + 0xbc) = 0x2e8;
    *(undefined1 *)(param_2 + 0xbe) = 0;
    *(undefined1 *)(param_2 + 0xbf) = 0;
  }
  return uVar1;
}



// ===== 80162258 FUN_80162258 =====

undefined4 FUN_80162258(int param_1,ushort *param_2,uint param_3)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  
  uVar6 = (uint)*param_2;
  if (uVar6 == 0x2e8) {
    uVar3 = 0;
  }
  else {
    if (((int)(uint)*(byte *)(param_2 + 1) < (int)param_3) || ((int)param_3 < 0)) {
      param_3 = (uint)*(byte *)(param_2 + 1);
    }
    if (*(ushort *)(param_1 + 0xbc) == 0x2e8) {
      iVar4 = (**(code **)(*(int *)(param_1 + 0xcc) + 0x10))(param_1,uVar6);
      if (iVar4 == 0) {
        return 0;
      }
      if (-1 < (int)param_3) {
        *(char *)(param_2 + 1) = *(char *)(param_2 + 1) - (char)param_3;
      }
      *(ushort *)(param_1 + 0xbc) = *param_2;
      *(undefined1 *)(param_1 + 0xbf) = *(undefined1 *)((int)param_2 + 3);
      *(char *)(param_1 + 0xbe) = (char)param_3;
      if (*(char *)(param_2 + 1) == '\0') {
        *param_2 = 0x2e8;
        *(undefined1 *)((int)param_2 + 3) = 1;
        *(undefined1 *)(param_2 + 1) = 1;
      }
      FUN_80161a60(param_1);
    }
    else {
      bVar1 = false;
      if ((uVar6 == *(ushort *)(param_1 + 0xbc)) &&
         (*(char *)((int)param_2 + 3) == *(char *)(param_1 + 0xbf))) {
        bVar1 = true;
      }
      if (!bVar1) {
        return 0;
      }
      bVar5 = FUN_800cd704(uVar6);
      iVar4 = param_3 + *(byte *)(param_1 + 0xbe);
      cVar2 = (char)iVar4;
      if ((int)(uint)bVar5 < iVar4) {
        *(byte *)(param_2 + 1) = cVar2 - bVar5;
        *(byte *)(param_1 + 0xbe) = bVar5;
      }
      else {
        *(char *)(param_1 + 0xbe) = cVar2;
        bVar5 = *(byte *)(param_2 + 1);
        *(char *)(param_2 + 1) = (char)(bVar5 - param_3);
        if ((bVar5 - param_3 & 0xff) == 0) {
          *param_2 = 0x2e8;
          *(undefined1 *)((int)param_2 + 3) = 1;
          *(undefined1 *)(param_2 + 1) = 1;
        }
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}



// ===== 801623dc FUN_801623dc =====

undefined4 FUN_801623dc(int param_1,int param_2,uint param_3)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  
  if ((int)(uint)*(byte *)(param_1 + 0xbe) < (int)param_3) {
    uVar3 = 0;
  }
  else {
    bVar4 = FUN_800cd704((uint)*(ushort *)(param_1 + 0xbc));
    if ((int)(uint)bVar4 < (int)param_3) {
      param_3 = (uint)bVar4;
    }
    bVar1 = false;
    if ((*(short *)(param_2 + 0xbc) == *(short *)(param_1 + 0xbc)) &&
       ((*(char *)(param_2 + 0xbf) == *(char *)(param_1 + 0xbf) ||
        (*(short *)(param_1 + 0xbc) == 0x2e8)))) {
      bVar1 = true;
    }
    if (bVar1) {
      uVar6 = (uint)*(byte *)(param_1 + 0xbe) + (uint)*(byte *)(param_2 + 0xbe);
      if ((int)uVar6 < (int)param_3) {
        param_3 = uVar6;
      }
      cVar2 = (char)uVar6 - (char)param_3;
      *(char *)(param_1 + 0xbe) = cVar2;
      *(char *)(param_2 + 0xbe) = (char)uVar6 - cVar2;
    }
    else {
      if (*(short *)(param_2 + 0xbc) != 0x2e8) {
        return 0;
      }
      iVar5 = *(int *)(param_1 + 0x58);
      *(int *)(param_2 + 0x58) = iVar5;
      FUN_80051534((int *)(param_2 + 0x60),iVar5);
      if (*(int *)(param_2 + 0x58) == 0) {
        *(undefined4 *)(param_2 + 0x5c) = 0;
      }
      else {
        *(int *)(param_2 + 0x5c) = param_2 + 0x60;
      }
      *(undefined4 *)(param_2 + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
      *(undefined4 *)(param_2 + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
      *(undefined4 *)(param_2 + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
      *(undefined4 *)(param_2 + 0xc0) = *(undefined4 *)(param_1 + 0xc0);
      *(undefined4 *)(param_2 + 0xc4) = *(undefined4 *)(param_1 + 0xc4);
      *(undefined4 *)(param_2 + 200) = *(undefined4 *)(param_1 + 200);
      FUN_80004338(param_2 + 0xbc,param_1 + 0xbc,4);
      if ((int)param_3 < (int)(uint)*(byte *)(param_1 + 0xbe)) {
        *(char *)(param_2 + 0xbe) = (char)param_3;
        *(char *)(param_1 + 0xbe) = *(char *)(param_1 + 0xbe) - (char)param_3;
        FUN_80161a60(param_2);
      }
      else {
        *(undefined4 *)(param_1 + 0x58) = 0;
        *(undefined4 *)(param_1 + 0x5c) = 0;
        *(undefined2 *)(param_1 + 0xbc) = 0x2e8;
        *(undefined1 *)(param_1 + 0xbe) = 0;
      }
    }
    uVar3 = 1;
  }
  return uVar3;
}



// ===== 80162578 FUN_80162578 =====

void FUN_80162578(int param_1)

{
  if ((*(int *)(param_1 + 0xa8) != 0) && (*(int *)(param_1 + 0x58) != 0)) {
    if (*(int **)(param_1 + 0x54) != (int *)0x0) {
      *(float *)(*(int *)(param_1 + 0x5c) + 0x40) =
           (float)((double)CONCAT44(0x43300000,(uint)*(byte *)(**(int **)(param_1 + 0x54) + 0xb9)) -
                  DOUBLE_80574b08) / FLOAT_80574b00;
    }
    FUN_8007b03c(*(int **)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0x5c));
  }
  return;
}



// ===== 801625f8 FUN_801625f8 =====

void FUN_801625f8(void)

{
  FUN_80163efc((undefined4 *)&DAT_804bf05c);
  FUN_802551b8(&DAT_804bf05c,FUN_80163f08,(undefined4 *)&DAT_804bf050);
  return;
}



// ===== 80162640 FUN_80162640 =====

void FUN_80162640(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = param_2;
  return;
}



// ===== 80162648 FUN_80162648 =====

void FUN_80162648(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  FUN_8004f594();
  param_1[0x1d] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  iVar3 = DAT_8033a704;
  iVar2 = DAT_8033a700;
  iVar1 = DAT_8033a6fc;
  iVar6 = DAT_8033a6f8;
  FUN_803053a8(*(int *)(*param_1 + 4),0);
  FUN_8004f63c(0,iVar6);
  FUN_8004f63c(2,iVar2);
  FUN_8004f63c(1,iVar1);
  FUN_8004f63c(3,iVar3);
  iVar6 = 0;
  piVar5 = param_1;
  do {
    piVar4 = (int *)FUN_800545e4();
    if (piVar4[4] == 0) {
      if (piVar4[8] == 0) {
        piVar4 = (int *)FUN_80040cd8(*piVar4,0x50,piVar4[3],piVar4 + 6);
      }
      else {
        piVar4 = (int *)FUN_80094e80((int)(piVar4 + 9),0x20,0x50);
      }
    }
    else {
      piVar4 = (int *)FUN_80040db8(*piVar4,0x50,piVar4[3],piVar4 + 6);
    }
    if (piVar4 != (int *)0x0) {
      *piVar4 = *param_1;
      piVar4[1] = (int)param_1;
      FUN_8011e378(piVar4 + 2);
    }
    piVar5[1] = (int)piVar4;
    FUN_801639c4(piVar4);
    iVar6 = iVar6 + 1;
    piVar5 = piVar5 + 1;
  } while (iVar6 < 0x10);
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x1c] = -1;
  param_1[0x1a] = 3;
  param_1[0x13] = -1;
  param_1[0x14] = -1;
  return;
}



// ===== 801627ac FUN_801627ac =====

void FUN_801627ac(int param_1)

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



// ===== 80162838 FUN_80162838 =====

void FUN_80162838(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x44) != 0) {
    FUN_8011e5d8((int *)(*(int *)(param_1 + 0x44) + 8));
    uVar2 = FUN_8011e538((int *)(*(int *)(param_1 + 0x44) + 8));
    uVar1 = countLeadingZeros(uVar2);
    if (uVar1 >> 5 != 0) {
      iVar3 = *(int *)(*(int *)(param_1 + 0x44) + 0x44);
      *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x44) = 0;
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(undefined4 *)(param_1 + 0x74) = 1;
      }
      *(int *)(param_1 + 0x44) = iVar3;
    }
  }
  return;
}



// ===== 801628b4 FUN_801628b4 =====

void FUN_801628b4(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 + param_2 * 4;
  if (*(int *)(iVar3 + 4) != 0) {
    FUN_80163c10(*(int *)(iVar3 + 4));
    FUN_80163c10(*(int *)(iVar3 + 4));
    iVar2 = *(int *)(iVar3 + 4);
    if (iVar2 != 0) {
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
    }
    *(undefined4 *)(iVar3 + 4) = 0;
  }
  return;
}



// ===== 80162970 FUN_80162970 =====

void FUN_80162970(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    FUN_801628b4(param_1,iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x10);
  FUN_8004f8d8();
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  return;
}



// ===== 801629d4 FUN_801629d4 =====

void FUN_801629d4(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  
  puVar2 = FUN_8007d150(*(undefined4 *)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
  uVar1 = DAT_8049b738;
  if (puVar2 == (undefined *)0x0) {
    iVar4 = 3;
  }
  else {
    iVar4 = *(int *)(puVar2 + 4);
  }
  *(undefined4 *)(param_1 + 0x74) = 0;
  if (*(int *)(param_1 + 0x44) == 0) {
    iVar3 = FUN_80162b04(param_1);
    FUN_80163c18(iVar3,0,0);
    FUN_80162c70(param_1,iVar3);
  }
  if (iVar4 == *(int *)(param_1 + 0x68)) {
    if (iVar4 == 2) {
      thunk_FUN_80163174(param_1);
    }
    else {
      thunk_FUN_80163174(param_1);
      FUN_80163818(param_1,uVar1);
    }
  }
  else {
    FUN_801630d0(param_1,3);
    if (iVar4 == 2) {
      FUN_80162e44(param_1,0x66,3);
    }
    else {
      FUN_80162e44(param_1,0x65,3);
      FUN_80162e44(param_1,0x2a,3);
      FUN_80163818(param_1,uVar1);
    }
    *(int *)(param_1 + 0x68) = iVar4;
    *(undefined4 *)(param_1 + 0x6c) = param_2;
  }
  return;
}



// ===== 80162b04 FUN_80162b04 =====

undefined4 FUN_80162b04(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = param_1;
  do {
    uVar2 = FUN_8011e538((int *)(*(int *)(iVar3 + 4) + 8));
    uVar1 = countLeadingZeros(uVar2);
    if (uVar1 >> 5 != 0) {
      iVar3 = param_1 + iVar4 * 4;
      *(undefined4 *)(*(int *)(iVar3 + 4) + 0x44) = 0;
      return *(undefined4 *)(iVar3 + 4);
    }
    iVar4 = iVar4 + 1;
    iVar3 = iVar3 + 4;
  } while (iVar4 < 0x10);
  return 0;
}



// ===== 80162b8c FUN_80162b8c =====

void FUN_80162b8c(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar3 = 0;
  iVar5 = param_1;
  do {
    if (*(int *)(*(int *)(iVar5 + 4) + 0x4c) == 3) {
      iVar2 = FUN_8011e538((int *)(*(int *)(iVar5 + 4) + 8));
      uVar1 = countLeadingZeros(iVar2 + -2);
      if (uVar1 >> 5 == 0) {
        FUN_80163e64(*(int *)(iVar5 + 4));
      }
      else {
        iVar4 = *(int *)(iVar5 + 4);
      }
    }
    iVar3 = iVar3 + 1;
    iVar5 = iVar5 + 4;
  } while (iVar3 < 0x10);
  if (iVar4 != 0) {
    while (iVar5 = FUN_8004f248(), iVar5 != 0) {
      FUN_8011e5a0((undefined4 *)(iVar4 + 8),0);
      FUN_80163e64(iVar4);
    }
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x74) = 1;
  return;
}



// ===== 80162c60 FUN_80162c60 =====

void FUN_80162c60(int param_1)

{
  *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
  FUN_801629d4(param_1,*(undefined4 *)(param_1 + 0x6c));
  return;
}



// ===== 80162c70 FUN_80162c70 =====

void FUN_80162c70(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x48) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x48) + 0x44) = param_2;
  }
  if (*(int *)(param_1 + 0x44) == 0) {
    *(undefined4 *)(param_1 + 0x44) = param_2;
  }
  *(undefined4 *)(param_1 + 0x48) = param_2;
  return;
}



// ===== 80162c98 FUN_80162c98 =====

void FUN_80162c98(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x44) == 0) {
    *(int *)(param_1 + 0x44) = param_2;
    *(int *)(param_1 + 0x48) = param_2;
  }
  else {
    iVar2 = FUN_8011e538((int *)(*(int *)(param_1 + 0x44) + 8));
    uVar1 = countLeadingZeros(iVar2 + -2);
    if (uVar1 >> 5 == 0) {
      *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(param_1 + 0x44);
      *(int *)(param_1 + 0x44) = param_2;
    }
    else {
      *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x44);
      *(int *)(*(int *)(param_1 + 0x44) + 0x44) = param_2;
      if (*(int *)(param_1 + 0x44) == *(int *)(param_1 + 0x48)) {
        *(int *)(param_1 + 0x48) = param_2;
      }
    }
  }
  return;
}



// ===== 80162d34 FUN_80162d34 =====

void FUN_80162d34(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_80162b04(param_1);
  if (param_3 < 0) {
    param_3 = FUN_80162f5c(param_1,param_2);
  }
  iVar3 = 4;
  iVar2 = param_1;
  while( true ) {
    if ((param_2 == *(int *)(*(int *)(iVar2 + 4) + 0x48)) &&
       (param_3 == *(int *)(*(int *)(iVar2 + 4) + 0x4c))) {
      return;
    }
    if ((param_2 == *(int *)(*(int *)(iVar2 + 8) + 0x48)) &&
       (param_3 == *(int *)(*(int *)(iVar2 + 8) + 0x4c))) {
      return;
    }
    if ((param_2 == *(int *)(*(int *)(iVar2 + 0xc) + 0x48)) &&
       (param_3 == *(int *)(*(int *)(iVar2 + 0xc) + 0x4c))) {
      return;
    }
    if ((param_2 == *(int *)(*(int *)(iVar2 + 0x10) + 0x48)) &&
       (param_3 == *(int *)(*(int *)(iVar2 + 0x10) + 0x4c))) break;
    iVar2 = iVar2 + 0x10;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      FUN_80163c18(iVar1,param_2,param_3);
      FUN_80162c70(param_1,iVar1);
      return;
    }
  }
  return;
}



// ===== 80162e44 FUN_80162e44 =====

void FUN_80162e44(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (-1 < param_2) {
    iVar1 = FUN_80162b04(param_1);
    if (param_3 < 0) {
      param_3 = FUN_80162f5c(param_1,param_2);
    }
    iVar3 = 4;
    iVar2 = param_1;
    do {
      if ((param_2 == *(int *)(*(int *)(iVar2 + 4) + 0x48)) &&
         (param_3 == *(int *)(*(int *)(iVar2 + 4) + 0x4c))) {
        return;
      }
      if ((param_2 == *(int *)(*(int *)(iVar2 + 8) + 0x48)) &&
         (param_3 == *(int *)(*(int *)(iVar2 + 8) + 0x4c))) {
        return;
      }
      if ((param_2 == *(int *)(*(int *)(iVar2 + 0xc) + 0x48)) &&
         (param_3 == *(int *)(*(int *)(iVar2 + 0xc) + 0x4c))) {
        return;
      }
      if ((param_2 == *(int *)(*(int *)(iVar2 + 0x10) + 0x48)) &&
         (param_3 == *(int *)(*(int *)(iVar2 + 0x10) + 0x4c))) {
        return;
      }
      iVar2 = iVar2 + 0x10;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    FUN_80163c18(iVar1,param_2,param_3);
    FUN_80162c98(param_1,iVar1);
  }
  return;
}



// ===== 80162f5c FUN_80162f5c =====

undefined4 FUN_80162f5c(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    return 0;
  }
  if ((0 < param_2) && (param_2 < 0x19)) {
    return 1;
  }
  if ((0x29 < param_2) && (param_2 < 0x2b)) {
    return 3;
  }
  if ((0x2a < param_2) && (param_2 < 0x38)) {
    return 3;
  }
  if ((0x37 < param_2) && (param_2 < 0x65)) {
    return 3;
  }
  if ((100 < param_2) && (param_2 < 0x66)) {
    return 3;
  }
  if ((0x65 < param_2) && (param_2 < 0x67)) {
    return 3;
  }
  if ((0x66 < param_2) && (param_2 < 0x68)) {
    return 0;
  }
  if (param_2 < 0x68) {
    return 0xffffffff;
  }
  if (param_2 < 0x6c) {
    return 3;
  }
  return 0xffffffff;
}



// ===== 80163020 FUN_80163020 =====

void FUN_80163020(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  *(undefined4 *)(param_9 + 0x74) = 0;
  while (*(int *)(param_9 + 0x44) != 0) {
    FUN_80050b58(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    param_1 = FUN_80162838(param_9);
  }
  return;
}



// ===== 80163070 FUN_80163070 =====

void FUN_80163070(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_9 + 0x74) = 0;
  uVar1 = FUN_80035ba0(0);
  while (*(int *)(param_9 + 0x44) != 0) {
    FUN_80050b58(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1);
    uVar1 = FUN_80162838(param_9);
  }
  FUN_80035ba0(1);
  return;
}



// ===== 801630d0 FUN_801630d0 =====

void FUN_801630d0(int param_1,int param_2)

{
  if (param_2 == 2) {
    FUN_80163598(param_1);
  }
  else if (param_2 < 2) {
    if (param_2 == 0) {
      FUN_80163144(param_1);
    }
    else if (-1 < param_2) {
      FUN_80163158(param_1);
    }
  }
  else if (param_2 < 4) {
    FUN_801635f0(param_1);
    *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
  }
  return;
}



// ===== 80163144 FUN_80163144 =====

void FUN_80163144(int param_1)

{
  *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) & 0xfffffffe;
  FUN_8004f7b0(0);
  return;
}



// ===== 80163158 FUN_80163158 =====

void FUN_80163158(int param_1)

{
  *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) & 0xfe000001;
  FUN_8004f7b0(1);
  return;
}



// ===== 8016316c thunk_FUN_80163174 =====

void thunk_FUN_80163174(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  if (0 < *(int *)(param_1 + 0x70)) {
    FUN_8004f874(3);
  }
  iVar11 = 6;
  uVar2 = 0x38;
  do {
    uVar1 = uVar2;
    iVar3 = (int)uVar1 >> 0x1f;
    uVar5 = uVar1 + 1;
    uVar4 = uVar1 + 2;
    iVar10 = param_1 + (((int)uVar1 >> 5) + (uint)((int)uVar1 < 0 && (uVar1 & 0x1f) != 0)) * 4;
    uVar2 = uVar1 + 3;
    iVar7 = (int)uVar5 >> 0x1f;
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar3 * 0x20 | uVar1 * 0x8000000 + iVar3 >> 0x1b) - iVar3);
    iVar10 = param_1 + (((int)uVar5 >> 5) + (uint)((int)uVar5 < 0 && (uVar5 & 0x1f) != 0)) * 4;
    uVar8 = uVar1 + 4;
    iVar3 = (int)uVar4 >> 0x1f;
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar7 * 0x20 | uVar5 * 0x8000000 + iVar7 >> 0x1b) - iVar7);
    iVar10 = param_1 + (((int)uVar4 >> 5) + (uint)((int)uVar4 < 0 && (uVar4 & 0x1f) != 0)) * 4;
    uVar5 = uVar1 + 5;
    iVar7 = (int)uVar2 >> 0x1f;
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar3 * 0x20 | uVar4 * 0x8000000 + iVar3 >> 0x1b) - iVar3);
    iVar10 = param_1 + (((int)uVar2 >> 5) + (uint)((int)uVar2 < 0 && (uVar2 & 0x1f) != 0)) * 4;
    uVar4 = uVar1 + 6;
    iVar3 = (int)uVar8 >> 0x1f;
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar7 * 0x20 | uVar2 * 0x8000000 + iVar7 >> 0x1b) - iVar7);
    iVar9 = param_1 + (((int)uVar8 >> 5) + (uint)((int)uVar8 < 0 && (uVar8 & 0x1f) != 0)) * 4;
    iVar6 = param_1 + (((int)uVar5 >> 5) + (uint)((int)uVar5 < 0 && (uVar5 & 0x1f) != 0)) * 4;
    uVar2 = uVar1 + 7;
    iVar10 = param_1 + (((int)uVar4 >> 5) + (uint)((int)uVar4 < 0 && (uVar4 & 0x1f) != 0)) * 4;
    iVar7 = (int)uVar5 >> 0x1f;
    *(uint *)(iVar9 + 0x54) =
         *(uint *)(iVar9 + 0x54) &
         ~(1 << (iVar3 * 0x20 | uVar8 * 0x8000000 + iVar3 >> 0x1b) - iVar3);
    iVar3 = (int)uVar4 >> 0x1f;
    *(uint *)(iVar6 + 0x54) =
         *(uint *)(iVar6 + 0x54) &
         ~(1 << (iVar7 * 0x20 | uVar5 * 0x8000000 + iVar7 >> 0x1b) - iVar7);
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar3 * 0x20 | uVar4 * 0x8000000 + iVar3 >> 0x1b) - iVar3);
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  iVar11 = (int)uVar2 >> 0x1f;
  uVar4 = uVar1 + 8;
  uVar1 = uVar1 + 9;
  iVar7 = param_1 + (((int)uVar2 >> 5) + (uint)((int)uVar2 < 0 && (uVar2 & 0x1f) != 0)) * 4;
  iVar3 = (int)uVar4 >> 0x1f;
  *(uint *)(iVar7 + 0x54) =
       *(uint *)(iVar7 + 0x54) &
       ~(1 << (iVar11 * 0x20 | uVar2 * 0x8000000 + iVar11 >> 0x1b) - iVar11);
  iVar7 = param_1 + (((int)uVar4 >> 5) + (uint)((int)uVar4 < 0 && (uVar4 & 0x1f) != 0)) * 4;
  iVar11 = (int)uVar1 >> 0x1f;
  *(uint *)(iVar7 + 0x54) =
       *(uint *)(iVar7 + 0x54) & ~(1 << (iVar3 * 0x20 | uVar4 * 0x8000000 + iVar3 >> 0x1b) - iVar3);
  iVar3 = param_1 + (((int)uVar1 >> 5) + (uint)((int)uVar1 < 0 && (uVar1 & 0x1f) != 0)) * 4;
  *(uint *)(iVar3 + 0x54) =
       *(uint *)(iVar3 + 0x54) &
       ~(1 << (iVar11 * 0x20 | uVar1 * 0x8000000 + iVar11 >> 0x1b) - iVar11);
  uVar2 = *(uint *)(param_1 + 0x4c);
  if (-1 < (int)uVar2) {
    iVar11 = (int)uVar2 >> 0x1f;
    iVar3 = param_1 + (((int)uVar2 >> 5) + (uint)((int)uVar2 < 0 && (uVar2 & 0x1f) != 0)) * 4;
    *(uint *)(iVar3 + 0x54) =
         *(uint *)(iVar3 + 0x54) |
         1 << (iVar11 * 0x20 | uVar2 * 0x8000000 + iVar11 >> 0x1b) - iVar11;
  }
  uVar2 = 0x2b;
  iVar11 = 2;
  do {
    iVar3 = (int)uVar2 >> 0x1f;
    uVar8 = uVar2 + 1;
    uVar1 = uVar2 + 2;
    iVar10 = param_1 + (((int)uVar2 >> 5) + (uint)((int)uVar2 < 0 && (uVar2 & 0x1f) != 0)) * 4;
    uVar5 = uVar2 + 3;
    iVar7 = (int)uVar8 >> 0x1f;
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar3 * 0x20 | uVar2 * 0x8000000 + iVar3 >> 0x1b) - iVar3);
    iVar10 = param_1 + (((int)uVar8 >> 5) + (uint)((int)uVar8 < 0 && (uVar8 & 0x1f) != 0)) * 4;
    uVar4 = uVar2 + 4;
    iVar3 = (int)uVar1 >> 0x1f;
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar7 * 0x20 | uVar8 * 0x8000000 + iVar7 >> 0x1b) - iVar7);
    iVar10 = param_1 + (((int)uVar1 >> 5) + (uint)((int)uVar1 < 0 && (uVar1 & 0x1f) != 0)) * 4;
    iVar7 = (int)uVar5 >> 0x1f;
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar3 * 0x20 | uVar1 * 0x8000000 + iVar3 >> 0x1b) - iVar3);
    uVar1 = uVar2 + 5;
    iVar10 = param_1 + (((int)uVar5 >> 5) + (uint)((int)uVar5 < 0 && (uVar5 & 0x1f) != 0)) * 4;
    iVar6 = param_1 + (((int)uVar4 >> 5) + (uint)((int)uVar4 < 0 && (uVar4 & 0x1f) != 0)) * 4;
    iVar3 = (int)uVar4 >> 0x1f;
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar7 * 0x20 | uVar5 * 0x8000000 + iVar7 >> 0x1b) - iVar7);
    iVar7 = (int)uVar1 >> 0x1f;
    iVar10 = param_1 + (((int)uVar1 >> 5) + (uint)((int)uVar1 < 0 && (uVar1 & 0x1f) != 0)) * 4;
    *(uint *)(iVar6 + 0x54) =
         *(uint *)(iVar6 + 0x54) &
         ~(1 << (iVar3 * 0x20 | uVar4 * 0x8000000 + iVar3 >> 0x1b) - iVar3);
    uVar2 = uVar2 + 6;
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar7 * 0x20 | uVar1 * 0x8000000 + iVar7 >> 0x1b) - iVar7);
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  return;
}



// ===== 80163170 thunk_FUN_80163174 =====

void thunk_FUN_80163174(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  if (0 < *(int *)(param_1 + 0x70)) {
    FUN_8004f874(3);
  }
  iVar11 = 6;
  uVar2 = 0x38;
  do {
    uVar1 = uVar2;
    iVar3 = (int)uVar1 >> 0x1f;
    uVar5 = uVar1 + 1;
    uVar4 = uVar1 + 2;
    iVar10 = param_1 + (((int)uVar1 >> 5) + (uint)((int)uVar1 < 0 && (uVar1 & 0x1f) != 0)) * 4;
    uVar2 = uVar1 + 3;
    iVar7 = (int)uVar5 >> 0x1f;
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar3 * 0x20 | uVar1 * 0x8000000 + iVar3 >> 0x1b) - iVar3);
    iVar10 = param_1 + (((int)uVar5 >> 5) + (uint)((int)uVar5 < 0 && (uVar5 & 0x1f) != 0)) * 4;
    uVar8 = uVar1 + 4;
    iVar3 = (int)uVar4 >> 0x1f;
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar7 * 0x20 | uVar5 * 0x8000000 + iVar7 >> 0x1b) - iVar7);
    iVar10 = param_1 + (((int)uVar4 >> 5) + (uint)((int)uVar4 < 0 && (uVar4 & 0x1f) != 0)) * 4;
    uVar5 = uVar1 + 5;
    iVar7 = (int)uVar2 >> 0x1f;
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar3 * 0x20 | uVar4 * 0x8000000 + iVar3 >> 0x1b) - iVar3);
    iVar10 = param_1 + (((int)uVar2 >> 5) + (uint)((int)uVar2 < 0 && (uVar2 & 0x1f) != 0)) * 4;
    uVar4 = uVar1 + 6;
    iVar3 = (int)uVar8 >> 0x1f;
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar7 * 0x20 | uVar2 * 0x8000000 + iVar7 >> 0x1b) - iVar7);
    iVar9 = param_1 + (((int)uVar8 >> 5) + (uint)((int)uVar8 < 0 && (uVar8 & 0x1f) != 0)) * 4;
    iVar6 = param_1 + (((int)uVar5 >> 5) + (uint)((int)uVar5 < 0 && (uVar5 & 0x1f) != 0)) * 4;
    uVar2 = uVar1 + 7;
    iVar10 = param_1 + (((int)uVar4 >> 5) + (uint)((int)uVar4 < 0 && (uVar4 & 0x1f) != 0)) * 4;
    iVar7 = (int)uVar5 >> 0x1f;
    *(uint *)(iVar9 + 0x54) =
         *(uint *)(iVar9 + 0x54) &
         ~(1 << (iVar3 * 0x20 | uVar8 * 0x8000000 + iVar3 >> 0x1b) - iVar3);
    iVar3 = (int)uVar4 >> 0x1f;
    *(uint *)(iVar6 + 0x54) =
         *(uint *)(iVar6 + 0x54) &
         ~(1 << (iVar7 * 0x20 | uVar5 * 0x8000000 + iVar7 >> 0x1b) - iVar7);
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar3 * 0x20 | uVar4 * 0x8000000 + iVar3 >> 0x1b) - iVar3);
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  iVar11 = (int)uVar2 >> 0x1f;
  uVar4 = uVar1 + 8;
  uVar1 = uVar1 + 9;
  iVar7 = param_1 + (((int)uVar2 >> 5) + (uint)((int)uVar2 < 0 && (uVar2 & 0x1f) != 0)) * 4;
  iVar3 = (int)uVar4 >> 0x1f;
  *(uint *)(iVar7 + 0x54) =
       *(uint *)(iVar7 + 0x54) &
       ~(1 << (iVar11 * 0x20 | uVar2 * 0x8000000 + iVar11 >> 0x1b) - iVar11);
  iVar7 = param_1 + (((int)uVar4 >> 5) + (uint)((int)uVar4 < 0 && (uVar4 & 0x1f) != 0)) * 4;
  iVar11 = (int)uVar1 >> 0x1f;
  *(uint *)(iVar7 + 0x54) =
       *(uint *)(iVar7 + 0x54) & ~(1 << (iVar3 * 0x20 | uVar4 * 0x8000000 + iVar3 >> 0x1b) - iVar3);
  iVar3 = param_1 + (((int)uVar1 >> 5) + (uint)((int)uVar1 < 0 && (uVar1 & 0x1f) != 0)) * 4;
  *(uint *)(iVar3 + 0x54) =
       *(uint *)(iVar3 + 0x54) &
       ~(1 << (iVar11 * 0x20 | uVar1 * 0x8000000 + iVar11 >> 0x1b) - iVar11);
  uVar2 = *(uint *)(param_1 + 0x4c);
  if (-1 < (int)uVar2) {
    iVar11 = (int)uVar2 >> 0x1f;
    iVar3 = param_1 + (((int)uVar2 >> 5) + (uint)((int)uVar2 < 0 && (uVar2 & 0x1f) != 0)) * 4;
    *(uint *)(iVar3 + 0x54) =
         *(uint *)(iVar3 + 0x54) |
         1 << (iVar11 * 0x20 | uVar2 * 0x8000000 + iVar11 >> 0x1b) - iVar11;
  }
  uVar2 = 0x2b;
  iVar11 = 2;
  do {
    iVar3 = (int)uVar2 >> 0x1f;
    uVar8 = uVar2 + 1;
    uVar1 = uVar2 + 2;
    iVar10 = param_1 + (((int)uVar2 >> 5) + (uint)((int)uVar2 < 0 && (uVar2 & 0x1f) != 0)) * 4;
    uVar5 = uVar2 + 3;
    iVar7 = (int)uVar8 >> 0x1f;
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar3 * 0x20 | uVar2 * 0x8000000 + iVar3 >> 0x1b) - iVar3);
    iVar10 = param_1 + (((int)uVar8 >> 5) + (uint)((int)uVar8 < 0 && (uVar8 & 0x1f) != 0)) * 4;
    uVar4 = uVar2 + 4;
    iVar3 = (int)uVar1 >> 0x1f;
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar7 * 0x20 | uVar8 * 0x8000000 + iVar7 >> 0x1b) - iVar7);
    iVar10 = param_1 + (((int)uVar1 >> 5) + (uint)((int)uVar1 < 0 && (uVar1 & 0x1f) != 0)) * 4;
    iVar7 = (int)uVar5 >> 0x1f;
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar3 * 0x20 | uVar1 * 0x8000000 + iVar3 >> 0x1b) - iVar3);
    uVar1 = uVar2 + 5;
    iVar10 = param_1 + (((int)uVar5 >> 5) + (uint)((int)uVar5 < 0 && (uVar5 & 0x1f) != 0)) * 4;
    iVar6 = param_1 + (((int)uVar4 >> 5) + (uint)((int)uVar4 < 0 && (uVar4 & 0x1f) != 0)) * 4;
    iVar3 = (int)uVar4 >> 0x1f;
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar7 * 0x20 | uVar5 * 0x8000000 + iVar7 >> 0x1b) - iVar7);
    iVar7 = (int)uVar1 >> 0x1f;
    iVar10 = param_1 + (((int)uVar1 >> 5) + (uint)((int)uVar1 < 0 && (uVar1 & 0x1f) != 0)) * 4;
    *(uint *)(iVar6 + 0x54) =
         *(uint *)(iVar6 + 0x54) &
         ~(1 << (iVar3 * 0x20 | uVar4 * 0x8000000 + iVar3 >> 0x1b) - iVar3);
    uVar2 = uVar2 + 6;
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar7 * 0x20 | uVar1 * 0x8000000 + iVar7 >> 0x1b) - iVar7);
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  return;
}



// ===== 80163174 FUN_80163174 =====

void FUN_80163174(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  if (0 < *(int *)(param_1 + 0x70)) {
    FUN_8004f874(3);
  }
  iVar11 = 6;
  uVar2 = 0x38;
  do {
    uVar1 = uVar2;
    iVar3 = (int)uVar1 >> 0x1f;
    uVar5 = uVar1 + 1;
    uVar4 = uVar1 + 2;
    iVar10 = param_1 + (((int)uVar1 >> 5) + (uint)((int)uVar1 < 0 && (uVar1 & 0x1f) != 0)) * 4;
    uVar2 = uVar1 + 3;
    iVar7 = (int)uVar5 >> 0x1f;
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar3 * 0x20 | uVar1 * 0x8000000 + iVar3 >> 0x1b) - iVar3);
    iVar10 = param_1 + (((int)uVar5 >> 5) + (uint)((int)uVar5 < 0 && (uVar5 & 0x1f) != 0)) * 4;
    uVar8 = uVar1 + 4;
    iVar3 = (int)uVar4 >> 0x1f;
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar7 * 0x20 | uVar5 * 0x8000000 + iVar7 >> 0x1b) - iVar7);
    iVar10 = param_1 + (((int)uVar4 >> 5) + (uint)((int)uVar4 < 0 && (uVar4 & 0x1f) != 0)) * 4;
    uVar5 = uVar1 + 5;
    iVar7 = (int)uVar2 >> 0x1f;
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar3 * 0x20 | uVar4 * 0x8000000 + iVar3 >> 0x1b) - iVar3);
    iVar10 = param_1 + (((int)uVar2 >> 5) + (uint)((int)uVar2 < 0 && (uVar2 & 0x1f) != 0)) * 4;
    uVar4 = uVar1 + 6;
    iVar3 = (int)uVar8 >> 0x1f;
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar7 * 0x20 | uVar2 * 0x8000000 + iVar7 >> 0x1b) - iVar7);
    iVar9 = param_1 + (((int)uVar8 >> 5) + (uint)((int)uVar8 < 0 && (uVar8 & 0x1f) != 0)) * 4;
    iVar6 = param_1 + (((int)uVar5 >> 5) + (uint)((int)uVar5 < 0 && (uVar5 & 0x1f) != 0)) * 4;
    uVar2 = uVar1 + 7;
    iVar10 = param_1 + (((int)uVar4 >> 5) + (uint)((int)uVar4 < 0 && (uVar4 & 0x1f) != 0)) * 4;
    iVar7 = (int)uVar5 >> 0x1f;
    *(uint *)(iVar9 + 0x54) =
         *(uint *)(iVar9 + 0x54) &
         ~(1 << (iVar3 * 0x20 | uVar8 * 0x8000000 + iVar3 >> 0x1b) - iVar3);
    iVar3 = (int)uVar4 >> 0x1f;
    *(uint *)(iVar6 + 0x54) =
         *(uint *)(iVar6 + 0x54) &
         ~(1 << (iVar7 * 0x20 | uVar5 * 0x8000000 + iVar7 >> 0x1b) - iVar7);
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar3 * 0x20 | uVar4 * 0x8000000 + iVar3 >> 0x1b) - iVar3);
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  iVar11 = (int)uVar2 >> 0x1f;
  uVar4 = uVar1 + 8;
  uVar1 = uVar1 + 9;
  iVar7 = param_1 + (((int)uVar2 >> 5) + (uint)((int)uVar2 < 0 && (uVar2 & 0x1f) != 0)) * 4;
  iVar3 = (int)uVar4 >> 0x1f;
  *(uint *)(iVar7 + 0x54) =
       *(uint *)(iVar7 + 0x54) &
       ~(1 << (iVar11 * 0x20 | uVar2 * 0x8000000 + iVar11 >> 0x1b) - iVar11);
  iVar7 = param_1 + (((int)uVar4 >> 5) + (uint)((int)uVar4 < 0 && (uVar4 & 0x1f) != 0)) * 4;
  iVar11 = (int)uVar1 >> 0x1f;
  *(uint *)(iVar7 + 0x54) =
       *(uint *)(iVar7 + 0x54) & ~(1 << (iVar3 * 0x20 | uVar4 * 0x8000000 + iVar3 >> 0x1b) - iVar3);
  iVar3 = param_1 + (((int)uVar1 >> 5) + (uint)((int)uVar1 < 0 && (uVar1 & 0x1f) != 0)) * 4;
  *(uint *)(iVar3 + 0x54) =
       *(uint *)(iVar3 + 0x54) &
       ~(1 << (iVar11 * 0x20 | uVar1 * 0x8000000 + iVar11 >> 0x1b) - iVar11);
  uVar2 = *(uint *)(param_1 + 0x4c);
  if (-1 < (int)uVar2) {
    iVar11 = (int)uVar2 >> 0x1f;
    iVar3 = param_1 + (((int)uVar2 >> 5) + (uint)((int)uVar2 < 0 && (uVar2 & 0x1f) != 0)) * 4;
    *(uint *)(iVar3 + 0x54) =
         *(uint *)(iVar3 + 0x54) |
         1 << (iVar11 * 0x20 | uVar2 * 0x8000000 + iVar11 >> 0x1b) - iVar11;
  }
  uVar2 = 0x2b;
  iVar11 = 2;
  do {
    iVar3 = (int)uVar2 >> 0x1f;
    uVar8 = uVar2 + 1;
    uVar1 = uVar2 + 2;
    iVar10 = param_1 + (((int)uVar2 >> 5) + (uint)((int)uVar2 < 0 && (uVar2 & 0x1f) != 0)) * 4;
    uVar5 = uVar2 + 3;
    iVar7 = (int)uVar8 >> 0x1f;
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar3 * 0x20 | uVar2 * 0x8000000 + iVar3 >> 0x1b) - iVar3);
    iVar10 = param_1 + (((int)uVar8 >> 5) + (uint)((int)uVar8 < 0 && (uVar8 & 0x1f) != 0)) * 4;
    uVar4 = uVar2 + 4;
    iVar3 = (int)uVar1 >> 0x1f;
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar7 * 0x20 | uVar8 * 0x8000000 + iVar7 >> 0x1b) - iVar7);
    iVar10 = param_1 + (((int)uVar1 >> 5) + (uint)((int)uVar1 < 0 && (uVar1 & 0x1f) != 0)) * 4;
    iVar7 = (int)uVar5 >> 0x1f;
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar3 * 0x20 | uVar1 * 0x8000000 + iVar3 >> 0x1b) - iVar3);
    uVar1 = uVar2 + 5;
    iVar10 = param_1 + (((int)uVar5 >> 5) + (uint)((int)uVar5 < 0 && (uVar5 & 0x1f) != 0)) * 4;
    iVar6 = param_1 + (((int)uVar4 >> 5) + (uint)((int)uVar4 < 0 && (uVar4 & 0x1f) != 0)) * 4;
    iVar3 = (int)uVar4 >> 0x1f;
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar7 * 0x20 | uVar5 * 0x8000000 + iVar7 >> 0x1b) - iVar7);
    iVar7 = (int)uVar1 >> 0x1f;
    iVar10 = param_1 + (((int)uVar1 >> 5) + (uint)((int)uVar1 < 0 && (uVar1 & 0x1f) != 0)) * 4;
    *(uint *)(iVar6 + 0x54) =
         *(uint *)(iVar6 + 0x54) &
         ~(1 << (iVar3 * 0x20 | uVar4 * 0x8000000 + iVar3 >> 0x1b) - iVar3);
    uVar2 = uVar2 + 6;
    *(uint *)(iVar10 + 0x54) =
         *(uint *)(iVar10 + 0x54) &
         ~(1 << (iVar7 * 0x20 | uVar1 * 0x8000000 + iVar7 >> 0x1b) - iVar7);
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  return;
}



// ===== 80163598 FUN_80163598 =====

void FUN_80163598(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = *(uint *)(param_1 + 0x4c);
  if ((int)uVar2 < 0) {
    return;
  }
  iVar1 = (int)uVar2 >> 0x1f;
  iVar3 = param_1 + (((int)uVar2 >> 5) + (uint)((int)uVar2 < 0 && (uVar2 & 0x1f) != 0)) * 4;
  *(uint *)(iVar3 + 0x54) =
       *(uint *)(iVar3 + 0x54) & ~(1 << (iVar1 * 0x20 | uVar2 * 0x8000000 + iVar1 >> 0x1b) - iVar1);
  *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
  FUN_8004f7b0(2);
  return;
}



// ===== 801635f0 FUN_801635f0 =====

void FUN_801635f0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  
  uVar10 = 0;
  iVar11 = 0;
  iVar12 = 3;
  do {
    iVar4 = iVar11 + 1;
    iVar8 = iVar11 + 5;
    iVar1 = iVar11 + 2;
    iVar5 = iVar11 + 3;
    iVar2 = iVar11 + 4;
    iVar7 = iVar11 + 6;
    iVar3 = iVar11 + 8;
    iVar6 = iVar11 + 7;
    iVar11 = iVar11 + 8;
    uVar10 = uVar10 | 1 << iVar4 | 1 << iVar1 | 1 << iVar5 | 1 << iVar2 | 1 << iVar8 | 1 << iVar7 |
             1 << iVar6 | 1 << iVar3;
    iVar12 = iVar12 + -1;
  } while (iVar12 != 0);
  uVar9 = *(uint *)(param_1 + 0x4c);
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) & (uVar10 | 1);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  if (-1 < (int)uVar9) {
    iVar11 = (int)uVar9 >> 0x1f;
    iVar12 = param_1 + (((int)uVar9 >> 5) + (uint)((int)uVar9 < 0 && (uVar9 & 0x1f) != 0)) * 4;
    *(uint *)(iVar12 + 0x54) =
         *(uint *)(iVar12 + 0x54) |
         1 << (iVar11 * 0x20 | uVar9 * 0x8000000 + iVar11 >> 0x1b) - iVar11;
  }
  FUN_8004f7b0(3);
  return;
}



// ===== 801636d8 FUN_801636d8 =====

void FUN_801636d8(int param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  
  uVar3 = 0xffffffff;
  uVar2 = FUN_800cd6e4(param_2);
  switch(uVar2) {
  case 5:
    uVar3 = 8;
    break;
  case 6:
    uVar3 = 7;
    break;
  case 7:
    uVar3 = 6;
    break;
  case 8:
    uVar3 = 5;
    break;
  case 9:
    uVar3 = 3;
    break;
  case 10:
    uVar3 = 4;
    break;
  case 0xb:
    uVar3 = 0xd;
    break;
  case 0xc:
    uVar3 = 0xc;
    break;
  case 0xd:
    uVar3 = 9;
    break;
  case 0xe:
    uVar3 = 10;
    break;
  case 0xf:
    uVar3 = 0xb;
    break;
  case 0x10:
    uVar3 = *(uint *)(&DAT_8033a708 + (param_2 + -0x266) * 4);
    break;
  case 0x11:
    uVar3 = 1;
    break;
  case 0x12:
    uVar3 = 2;
  }
  iVar1 = (int)uVar3 >> 0x1f;
  if ((1 << (iVar1 * 0x20 | uVar3 * 0x8000000 + iVar1 >> 0x1b) - iVar1 &
      *(uint *)(param_1 + (((int)uVar3 >> 5) + (uint)((int)uVar3 < 0 && (uVar3 & 0x1f) != 0)) * 4 +
               0x54)) == 0) {
    FUN_801630d0(param_1,1);
    FUN_80162e44(param_1,uVar3,-1);
  }
  return;
}



// ===== 80163818 FUN_80163818 =====

void FUN_80163818(int param_1,uint param_2)

{
  bool bVar1;
  int local_58 [4];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  if ((param_2 == 0) || (0xd < param_2)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    local_58[0] = DAT_8033a734;
    local_58[1] = DAT_8033a738;
    local_58[2] = DAT_8033a73c;
    local_58[3] = DAT_8033a740;
    local_48 = DAT_8033a744;
    local_44 = DAT_8033a748;
    local_40 = DAT_8033a74c;
    local_3c = DAT_8033a750;
    local_38 = DAT_8033a754;
    local_34 = DAT_8033a758;
    local_30 = DAT_8033a75c;
    local_2c = DAT_8033a760;
    local_28 = DAT_8033a764;
    FUN_80162d34(param_1,local_58[param_2 - 1],-1);
    *(uint *)(param_1 + 0x50) = param_2;
  }
  return;
}



// ===== 801638f4 FUN_801638f4 =====

void FUN_801638f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_9 + 0x74) = 0;
  FUN_801630d0(param_9,3);
  uVar1 = FUN_80162e44(param_9,0x66,3);
  FUN_80163020(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}



// ===== 80163944 FUN_80163944 =====

void FUN_80163944(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  uint uVar1;
  undefined8 uVar2;
  
  *(undefined4 *)(param_9 + 0x74) = 0;
  uVar1 = DAT_8049b738;
  FUN_801630d0(param_9,3);
  FUN_80162e44(param_9,0x65,3);
  FUN_80162e44(param_9,0x2a,3);
  uVar2 = FUN_80163818(param_9,uVar1);
  FUN_80163020(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}



// ===== 801639c4 FUN_801639c4 =====

void FUN_801639c4(int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x28,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x28);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x28,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    iVar4 = param_1[1];
    iVar5 = *param_1;
    FUN_8011e214(piVar1,(uint *)0x0);
    piVar1[7] = iVar5;
    piVar1[8] = (int)param_1;
    piVar1[9] = iVar4;
    *piVar1 = (int)&DAT_80369448;
  }
  FUN_8011e658((int)(param_1 + 2),(int)piVar1);
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      puVar3 = (undefined4 *)FUN_80040cd8(*piVar2,0x28,piVar2[3],piVar2 + 6);
    }
    else {
      puVar3 = (undefined4 *)FUN_80094e80((int)(piVar2 + 9),0x20,0x28);
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_80040db8(*piVar2,0x28,piVar2[3],piVar2 + 6);
  }
  if (puVar3 != (undefined4 *)0x0) {
    iVar4 = param_1[1];
    iVar5 = *param_1;
    FUN_8011e214(puVar3,(uint *)0x0);
    puVar3[7] = iVar5;
    puVar3[8] = param_1;
    puVar3[9] = iVar4;
    *puVar3 = &DAT_80369470;
  }
  FUN_8011e658((int)(param_1 + 2),(int)puVar3);
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      puVar3 = (undefined4 *)FUN_80040cd8(*piVar2,0x28,piVar2[3],piVar2 + 6);
    }
    else {
      puVar3 = (undefined4 *)FUN_80094e80((int)(piVar2 + 9),0x20,0x28);
    }
  }
  else {
    puVar3 = (undefined4 *)FUN_80040db8(*piVar2,0x28,piVar2[3],piVar2 + 6);
  }
  if (puVar3 != (undefined4 *)0x0) {
    iVar5 = param_1[1];
    iVar4 = *param_1;
    FUN_8011e214(puVar3,(uint *)0x0);
    puVar3[7] = iVar4;
    puVar3[8] = param_1;
    puVar3[9] = iVar5;
    *puVar3 = &DAT_8036945c;
  }
  FUN_8011e658((int)(param_1 + 2),(int)puVar3);
  FUN_8011e3d4(param_1 + 2,piVar1);
  param_1[0x12] = -1;
  param_1[0x13] = -1;
  param_1[0x11] = 0;
  return;
}



// ===== 80163c10 FUN_80163c10 =====

void FUN_80163c10(int param_1)

{
  FUN_8011e3f0((undefined4 *)(param_1 + 8));
  return;
}



// ===== 80163c18 FUN_80163c18 =====

void FUN_80163c18(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_8011e5a0((undefined4 *)(param_1 + 8),1);
  *(undefined4 *)(param_1 + 0x48) = param_2;
  *(undefined4 *)(param_1 + 0x4c) = param_3;
  return;
}



// ===== 80163c6c FUN_80163c6c =====

undefined4 FUN_80163c6c(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if (*(int *)(iVar1 + 0x4c) == 2) {
    FUN_8011e5a0((undefined4 *)(iVar1 + 8),2);
  }
  else {
    iVar2 = *(int *)(iVar1 + 0x48);
    if ((((iVar2 < 0x38) || (100 < iVar2)) || (*(int *)(*(int *)(param_1 + 0x24) + 0x74) == 0)) &&
       (((iVar2 < 0x2b || (0x37 < iVar2)) || (*(int *)(*(int *)(param_1 + 0x24) + 0x74) == 0)))) {
      FUN_8011e5a0((undefined4 *)(iVar1 + 8),2);
    }
  }
  return 1;
}



// ===== 80163d70 FUN_80163d70 =====

undefined4 FUN_80163d70(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = FUN_8004f248();
  if (iVar1 != 0) {
    return 1;
  }
  uVar3 = *(uint *)(*(int *)(param_1 + 0x20) + 0x48);
  iVar1 = (int)uVar3 >> 0x1f;
  iVar2 = *(int *)(param_1 + 0x24) +
          (((int)uVar3 >> 5) + (uint)((int)uVar3 < 0 && (uVar3 & 0x1f) != 0)) * 4;
  *(uint *)(iVar2 + 0x54) =
       *(uint *)(iVar2 + 0x54) | 1 << (iVar1 * 0x20 | uVar3 * 0x8000000 + iVar1 >> 0x1b) - iVar1;
  if ((int)uVar3 < 0x65) {
    if (uVar3 != 0x2a) goto LAB_80163e08;
  }
  else if (0x66 < (int)uVar3) goto LAB_80163e08;
  iVar2 = *(int *)(param_1 + 0x24);
  iVar1 = FUN_8004f804(3);
  *(int *)(iVar2 + 0x70) = iVar1;
LAB_80163e08:
  if (*(int *)(*(int *)(param_1 + 0x20) + 0x4c) == 2) {
    *(uint *)(*(int *)(param_1 + 0x24) + 0x4c) = uVar3;
  }
  FUN_8011e5a0((undefined4 *)(*(int *)(param_1 + 0x20) + 8),0);
  return 1;
}



// ===== 80163e64 FUN_80163e64 =====

void FUN_80163e64(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = FUN_8011e538((int *)(param_1 + 8));
  uVar1 = countLeadingZeros(iVar2 + -2);
  if (uVar1 >> 5 == 0) {
    FUN_8011e5a0((undefined4 *)(param_1 + 8),0);
    *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}



// ===== 80163ec4 FUN_80163ec4 =====

void FUN_80163ec4(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  FUN_801b3a38(puVar1,param_1);
  return;
}



// ===== 80163efc FUN_80163efc =====

void FUN_80163efc(undefined4 *param_1)

{
  *param_1 = 0;
  return;
}



// ===== 80163f08 FUN_80163f08 =====

int FUN_80163f08(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80163ec4(param_1);
  }
  return param_1;
}



// ===== 80163f48 FUN_80163f48 =====

void FUN_80163f48(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  param_9[2] = 1;
  FUN_801641c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 80163f54 FUN_80163f54 =====

void FUN_80163f54(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  param_9[2] = 1;
  FUN_8016407c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 80163f60 FUN_80163f60 =====

void FUN_80163f60(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined8 uVar1;
  
  if ((*param_9 != 0) && (param_9[2] != 0)) {
    FUN_800fe8d4(param_9[1]);
    uVar1 = FUN_800fe6f8(param_9[1]);
    FUN_80163fbc(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,*param_9
                 ,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}



// ===== 80163fbc FUN_80163fbc =====

void FUN_80163fbc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined4 in_stack_ffffffd8;
  
  pcVar1 = *(char **)(param_10 + 8);
  if ((pcVar1[0xbb] & 1U) != 0) {
    FUN_801644dc(param_10,*(int *)(param_9 + 4) + 0x20);
    for (puVar2 = *(undefined4 **)(param_10 + 0x18); puVar2 != (undefined4 *)(param_10 + 0x18);
        puVar2 = (undefined4 *)*puVar2) {
      uVar3 = FUN_800fe6f8(*(int *)(param_9 + 4));
      if (puVar2 == (undefined4 *)0x0) {
        uVar3 = FUN_802e41c0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_803694dc,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_803694b8
                             ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
        pcVar1 = s_NW4R_Pointer_must_not_be_NULL__p_803694e8;
        uVar3 = FUN_802e41c0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_8036950c,0x193,s_NW4R_Pointer_must_not_be_NULL__p_803694e8
                             ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
      }
      FUN_80163fbc(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,(int)puVar2
                   ,pcVar1,param_12,param_13,param_14,param_15,param_16);
    }
  }
  return;
}



// ===== 8016407c FUN_8016407c =====

void FUN_8016407c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  ushort uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined8 extraout_f1;
  undefined8 uVar9;
  undefined4 in_stack_ffffffc8;
  
  param_9[1] = *param_10;
  puVar1 = (undefined4 *)FUN_80164438(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_801644a8(puVar1);
  }
  *param_9 = puVar1;
  uVar5 = param_11;
  FUN_80164674((int)puVar1,*(int *)(param_9[1] + 0x10));
  piVar7 = (int *)*param_9;
  *(undefined4 *)(param_9[1] + 0xd4) = 0;
  iVar2 = FUN_802ee834((int)(param_10 + 5));
  for (iVar6 = 0; uVar4 = FUN_802ee818((int)(param_10 + 5)), iVar6 < (int)(uint)uVar4;
      iVar6 = iVar6 + 1) {
    puVar1 = FUN_802e5528(*(int *)(param_9[1] + 0x14),iVar2);
    if (puVar1 != (undefined4 *)0x0) {
      for (puVar8 = (undefined4 *)puVar1[4]; puVar8 != puVar1 + 4; puVar8 = (undefined4 *)*puVar8) {
        piVar3 = (int *)FUN_80164438(0x20);
        uVar9 = extraout_f1;
        if (piVar3 != (int *)0x0) {
          uVar9 = FUN_801644a8(piVar3);
        }
        uVar9 = FUN_8016455c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (int)piVar7,piVar3,uVar5,param_12,param_13,param_14,param_15,param_16);
        if (puVar8 == (undefined4 *)0x0) {
          FUN_802e41c0(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_LinkList_h_80360724,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80360700,
                       param_12,param_13,param_14,param_15,param_16,in_stack_ffffffc8);
        }
        uVar9 = FUN_80164674((int)piVar3,puVar8[2]);
        uVar5 = param_11;
        FUN_80164250(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                     (int)piVar3,param_11,param_12,param_13,param_14,param_15,param_16);
        piVar7 = piVar3;
      }
    }
    iVar2 = iVar2 + 0x14;
  }
  return;
}



// ===== 801641c0 FUN_801641c0 =====

void FUN_801641c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  
  param_9[1] = param_10;
  puVar1 = (undefined4 *)FUN_80164438(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_801644a8(puVar1);
  }
  *param_9 = (int)puVar1;
  uVar2 = FUN_80164674((int)puVar1,*(int *)(param_10 + 0x10));
  FUN_80164250(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,*param_9,
               param_11,param_12,param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_10 + 0xd4) = 0;
  return;
}



// ===== 80164250 FUN_80164250 =====

void FUN_80164250(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  undefined4 in_stack_ffffffc8;
  
  iVar3 = *(int *)(param_10 + 8);
  puVar4 = (undefined4 *)(iVar3 + 0x14);
  uVar2 = param_11;
  for (puVar5 = *(undefined4 **)(iVar3 + 0x14); puVar5 != puVar4; puVar5 = (undefined4 *)*puVar5) {
    piVar1 = (int *)FUN_80164438(0x20);
    uVar6 = extraout_f1;
    if (piVar1 != (int *)0x0) {
      uVar6 = FUN_801644a8(piVar1);
    }
    uVar6 = FUN_8016455c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                         piVar1,uVar2,iVar3,param_13,param_14,param_15,param_16);
    if (puVar5 == (undefined4 *)0x0) {
      uVar6 = FUN_802e41c0(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s_LinkList_h_803604e4,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_803604c0,
                           iVar3,param_13,param_14,param_15,param_16,in_stack_ffffffc8);
    }
    if (puVar5 + -1 == (undefined4 *)0x0) {
      FUN_802e41c0(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_LinkList_h_80360514,0x193,s_NW4R_Pointer_must_not_be_NULL__p_803604f0,iVar3,
                   param_13,param_14,param_15,param_16,in_stack_ffffffc8);
    }
    uVar6 = FUN_80164674((int)piVar1,(int)(puVar5 + -1));
    uVar2 = param_11;
    FUN_80164250(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,(int)piVar1,
                 param_11,iVar3,param_13,param_14,param_15,param_16);
  }
  return;
}



// ===== 80164328 FUN_80164328 =====

void FUN_80164328(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  if ((int *)*param_9 != (int *)0x0) {
    FUN_8016436c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 (int *)*param_9,param_11,param_12,param_13,param_14,param_15,param_16);
    *param_9 = 0;
    param_9[1] = 0;
  }
  return;
}



// ===== 8016436c FUN_8016436c =====

void FUN_8016436c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,int *param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int *piVar2;
  undefined8 uVar3;
  undefined4 in_stack_ffffffd8;
  
  piVar2 = (int *)param_10[6];
  while (piVar2 != param_10 + 6) {
    piVar1 = (int *)*piVar2;
    if (piVar2 == (int *)0x0) {
      uVar3 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s_LinkList_h_803694dc,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_803694b8,
                           param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
      param_11 = s_NW4R_Pointer_must_not_be_NULL__p_803694e8;
      param_1 = FUN_802e41c0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_8036950c,0x193,s_NW4R_Pointer_must_not_be_NULL__p_803694e8
                             ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    }
    param_1 = FUN_8016436c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           piVar2,param_11,param_12,param_13,param_14,param_15,param_16);
    piVar2 = piVar1;
  }
  if (param_10[4] != 0) {
    FUN_80164608(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10[4],
                 param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if (param_10 != (int *)0x0) {
    if (param_10 + 5 != (int *)0x0) {
      FUN_802dea2c(param_10 + 5,0);
    }
    FUN_80164470((int)param_10);
  }
  return;
}



// ===== 80164438 FUN_80164438 =====

void FUN_80164438(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  FUN_801b39d8(puVar1,param_1);
  return;
}



// ===== 80164470 FUN_80164470 =====

void FUN_80164470(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  FUN_801b3a38(puVar1,param_1);
  return;
}



// ===== 801644a8 FUN_801644a8 =====

void FUN_801644a8(undefined4 *param_1)

{
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[5] = 0;
  param_1[6] = param_1 + 6;
  param_1[7] = param_1 + 6;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}



// ===== 801644dc FUN_801644dc =====

void FUN_801644dc(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (((*(byte *)(*(int *)(param_1 + 8) + 0xbb) & 1) != 0) &&
     ((*(int *)(param_1 + 0xc) == 0 ||
      (iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0xc) + 0x34) + 0x14))(), iVar1 != 1)))) {
    (**(code **)(**(int **)(param_1 + 8) + 0x18))(*(int **)(param_1 + 8),param_2);
  }
  return;
}



// ===== 8016455c FUN_8016455c =====

void FUN_8016455c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int local_8 [2];
  
  local_8[0] = param_9 + 0x18;
  FUN_8016458c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,local_8,
               param_10,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 8016458c FUN_8016458c =====

void FUN_8016458c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,int *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iStackY_1c;
  int in_stack_ffffffe8;
  
  if (param_11 == (int *)0x0) {
    FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_LinkList_h_803694ac,0x233,s_NW4R_Pointer_must_not_be_NULL__p_80369488,param_12,
                 param_13,param_14,param_15,param_16,in_stack_ffffffe8);
  }
  FUN_802deba4((int *)(param_9 + 0x14),(int *)((int)register0x00000004 + -0x18),param_11);
  param_11[4] = param_9;
  return;
}



// ===== 80164608 FUN_80164608 =====

void FUN_80164608(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 unaff_r30;
  
  if (param_10 == (int *)0x0) {
    FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_LinkList_h_803694ac,0x233,s_NW4R_Pointer_must_not_be_NULL__p_80369488,param_12,
                 param_13,param_14,param_15,param_16,unaff_r30);
  }
  FUN_802debd0((int *)(param_9 + 0x14),param_10);
  param_10[4] = 0;
  return;
}



// ===== 80164674 FUN_80164674 =====

void FUN_80164674(int param_1,int param_2)

{
  int *piVar1;
  
  *(int *)(param_1 + 8) = param_2;
  piVar1 = FUN_8010322c(param_2);
  *(int **)(param_1 + 0xc) = piVar1;
  return;
}



// ===== 801646ac FUN_801646ac =====

undefined4 * FUN_801646ac(undefined4 *param_1)

{
  FUN_801efc58(param_1);
  *param_1 = &DAT_803695c0;
  param_1[0x52] = 0;
  param_1[0x50] = 0x1c710;
  param_1[0x53] = 0x1080;
  param_1[0x54] = 0x1a;
  return param_1;
}



// ===== 8016470c FUN_8016470c =====

int FUN_8016470c(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_801efcc0(param_1,0), 0 < param_2)) && (param_1 != 0)) {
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
  return param_1;
}



// ===== 801647c0 FUN_801647c0 =====

undefined4 FUN_801647c0(int *param_1)

{
  FUN_801647f8(param_1);
  return 0;
}



// ===== 801647f8 FUN_801647f8 =====

void FUN_801647f8(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  piVar1 = (int *)param_1[0x47];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(piVar1,param_1,5);
  }
  if (param_1[0x53] != 0xffffffff) {
    FUN_8010a74c(-0x7fb46260,param_1[0x53]);
  }
  if (param_1[0x54] != -1) {
    puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
    local_18 = *puVar2;
    local_14 = puVar2[1];
    local_10 = puVar2[2];
    FUN_800d783c(param_1[0x54],&local_18,&DAT_804b15c0,(float *)&DAT_804890c8);
  }
  return;
}



// ===== 801648c8 FUN_801648c8 =====

undefined4 * FUN_801648c8(undefined4 *param_1)

{
  FUN_800d9ce0(param_1);
  *param_1 = &DAT_80369518;
  param_1[0x48] = 5;
  param_1[0x4a] = 0;
  param_1[0x49] = 5;
  param_1[0x4b] = 0x1081;
  param_1[0x4c] = 0xffffffff;
  param_1[0x4d] = 0x3f;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0xf;
  return param_1;
}



// ===== 8016493c FUN_8016493c =====

int FUN_8016493c(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_800d9dd8(param_1,0), 0 < param_2)) && (param_1 != 0)) {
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
  return param_1;
}



// ===== 80164a3c FUN_80164a3c =====

/* WARNING: Removing unreachable block (ram,0x80164bd8) */
/* WARNING: Removing unreachable block (ram,0x80164a4c) */

void FUN_80164a3c(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  double dVar3;
  double dVar4;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  FUN_800d9ffc(param_1);
  if (param_1[0x1d] < 0) {
    iVar1 = param_1[0x48];
    if (iVar1 == 0) {
      if (param_1[0x4a] != 0) {
        FUN_800da840(param_1,param_1[0x4a]);
      }
      param_1[0x48] = 2;
    }
    else if (iVar1 == 1) {
      FUN_80164cb8(param_1);
    }
    else if (iVar1 == 3) {
      param_1[0x1d] = param_1[0x1d] & 0x7fffffff;
      (**(code **)(*param_1 + 0x88))(param_1,0);
    }
    else if (iVar1 == 4) {
      FUN_80164cb8(param_1);
      param_1[0x48] = 2;
    }
    else if (iVar1 == 2) {
      iVar1 = param_1[0x49];
      if ((iVar1 != 2) && (iVar1 != 5)) {
        param_1[0x48] = iVar1;
        param_1[0x49] = 5;
      }
      if (param_1[0x4d] != -1) {
        if (param_1[0x4e] < 1) {
          dVar3 = FUN_80040a00();
          if ((double)FLOAT_80574b14 <= dVar3) {
            param_1[0x4e] = param_1[0x4f];
            puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
            local_2c = *puVar2;
            local_28 = puVar2[1];
            local_24 = puVar2[2];
            dVar3 = FUN_80040a00();
            dVar4 = (double)(FLOAT_80574b18 * (float)(dVar3 - (double)FLOAT_80574b1c));
            dVar3 = FUN_80040a00();
            local_38 = (float)dVar4;
            local_30 = FLOAT_80574b20 * (float)(dVar3 - (double)FLOAT_80574b1c);
            local_34 = FLOAT_80574b18;
            FUN_800d782c(param_1[0x4d],&local_2c,&local_38,&DAT_804b15c0);
          }
        }
        else {
          param_1[0x4e] = param_1[0x4e] + -1;
        }
      }
    }
  }
  return;
}



// ===== 80164bfc FUN_80164bfc =====

void FUN_80164bfc(int *param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  float local_18;
  float local_14;
  float local_10;
  
  if (param_2 == 0) {
    if (param_1[0x4c] != -1) {
      FUN_801206f4(-0x7fb46180,param_1[0x4c]);
      param_1[0x4c] = -1;
    }
  }
  else if (((param_1[0x48] == 2) && (param_1[0x4c] == -1)) && (param_1[0x4b] != -1)) {
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
    local_18 = *pfVar1;
    local_14 = pfVar1[1];
    local_10 = pfVar1[2];
    iVar2 = FUN_8010a85c(-0x7fb46260,param_1[0x4b],&local_18);
    param_1[0x4c] = iVar2;
  }
  return;
}



// ===== 80164cb8 FUN_80164cb8 =====

void FUN_80164cb8(int *param_1)

{
  int *piVar1;
  float *pfVar2;
  int iVar3;
  float local_18;
  float local_14;
  float local_10;
  
  piVar1 = (int *)param_1[0x47];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(piVar1,param_1,5);
  }
  if ((param_1[0x4c] == -1) && (param_1[0x4b] != -1)) {
    pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_18 = *pfVar2;
    local_14 = pfVar2[1];
    local_10 = pfVar2[2];
    iVar3 = FUN_8010a85c(-0x7fb46260,param_1[0x4b],&local_18);
    param_1[0x4c] = iVar3;
  }
  return;
}



// ===== 80164db8 FUN_80164db8 =====

undefined4 * FUN_80164db8(undefined4 *param_1)

{
  FUN_80148ae4(param_1);
  param_1[0x1df] = 0x106e;
  *param_1 = &DAT_803696a0;
  return param_1;
}



// ===== 80164e40 FUN_80164e40 =====

void FUN_80164e40(int *param_1)

{
  undefined4 uVar1;
  ushort local_18;
  byte local_16;
  byte local_15;
  
  local_18 = 0x2e8;
  local_16 = 1;
  local_15 = 1;
  FUN_80183794(param_1[0x4d],&local_18);
  uVar1 = (**(code **)(*param_1 + 0x28))(param_1);
  FUN_800da5a8(param_1,(uint)local_18,uVar1,(uint)local_15,(uint)local_16);
  return;
}



