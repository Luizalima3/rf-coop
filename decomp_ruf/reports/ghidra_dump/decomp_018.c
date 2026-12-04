// ===== 8020a8a0 FUN_8020a8a0 =====

undefined4 FUN_8020a8a0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_8020a788((char *)(param_2 + 0xbc));
  if (iVar1 != 0xffff) {
    uVar2 = (*(code *)(&PTR_FUN_80570a00)[iVar1])(param_1,param_2);
  }
  return uVar2;
}



// ===== 8020a918 FUN_8020a918 =====

undefined4 * FUN_8020a918(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_8010057c(0x40);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_801005ec((int)puVar1);
    puVar1[0xd] = &DAT_80378108;
  }
  *puVar1 = param_2;
  return puVar1;
}



// ===== 8020a974 FUN_8020a974 =====

undefined4 * FUN_8020a974(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_8010057c(0x40);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_801005ec((int)puVar1);
    puVar1[0xd] = &DAT_803780f0;
  }
  *puVar1 = param_2;
  return puVar1;
}



// ===== 8020a9d0 FUN_8020a9d0 =====

undefined4 FUN_8020a9d0(int *param_1)

{
  int iVar1;
  int iVar2;
  wchar_t *pwVar3;
  uint uVar4;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  iVar1 = FUN_800f89c4((char *)(*param_1 + 0xc6),2);
  if (iVar1 < 10) {
    iVar2 = FUN_801c0e2c(DAT_80571398,iVar1);
    if (-1 < iVar2) {
      pwVar3 = FUN_801412f8(0x17,*(uint *)(DAT_80571398 +
                                           (*(int *)(DAT_80571398 + 0x194) + iVar1) * 4 + 0x120),
                            (int *)0x0);
      FUN_801006a4(param_1,pwVar3,0);
    }
  }
  else {
    iVar2 = FUN_801c0e2c(DAT_80571398,iVar1 + -10);
    uVar4 = *(uint *)(DAT_80571398 + (iVar1 + *(int *)(DAT_80571398 + 0x194) + -10) * 4 + 0x120);
    if (iVar2 < 0) {
      pwVar3 = FUN_801412f8(0x17,uVar4,(int *)0x0);
      iVar1 = FUN_801c0da0(DAT_80571398,uVar4);
      if (iVar1 == 0) {
        FUN_801006a4(param_1,pwVar3,0);
      }
      else {
        local_18 = DAT_80576768;
        local_17 = DAT_80576769;
        local_16 = DAT_8057676a;
        local_15 = DAT_8057676b;
        FUN_80100728(param_1,pwVar3,&local_18);
      }
    }
  }
  return 1;
}



// ===== 8020ab10 FUN_8020ab10 =====

undefined4 FUN_8020ab10(undefined4 *param_1)

{
  wchar_t *pwVar1;
  
  pwVar1 = FUN_801412f8(0x16,*(uint *)(DAT_80571398 +
                                       (*(int *)(DAT_80571398 + 0x194) +
                                       *(int *)(DAT_80571398 + 0x198)) * 4 + 0x120),(int *)0x0);
  FUN_801006a4(param_1,pwVar1,0);
  return 1;
}



// ===== 8020abc4 FUN_8020abc4 =====

int FUN_8020abc4(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8020ac04 FUN_8020ac04 =====

void FUN_8020ac04(undefined4 *param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_80576770;
  param_1[3] = 0;
  *param_1 = 2;
  param_1[1] = 0;
  param_1[2] = fVar1;
  param_1[0xf] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}



// ===== 8020ac30 FUN_8020ac30 =====

void FUN_8020ac30(int *param_1,int param_2,int param_3,int *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int *piVar5;
  
  fVar4 = FLOAT_80576770;
  iVar1 = *param_4;
  iVar2 = param_4[1];
  iVar3 = param_4[2];
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[6] = iVar1;
  param_1[7] = iVar2;
  param_1[8] = iVar3;
  param_1[9] = iVar1;
  param_1[10] = iVar2;
  param_1[0xb] = iVar3;
  param_1[0xc] = iVar1;
  param_1[0xd] = iVar2;
  param_1[0xe] = iVar3;
  param_1[3] = param_5;
  param_1[2] = (int)fVar4;
  if (param_2 == 0) {
    piVar5 = FUN_800d7768(0x58,param_1 + 6,&DAT_804b15c0,(float *)&DAT_804890c8);
    param_1[4] = (int)piVar5;
  }
  return;
}



// ===== 8020accc FUN_8020accc =====

undefined4 FUN_8020accc(int *param_1)

{
  float fVar1;
  uint uVar2;
  undefined4 *puVar3;
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if ((param_1[3] != 0) && (-1 < *(int *)(param_1[3] + 0x9c))) {
    param_1[3] = 0;
  }
  if ((int *)param_1[5] != (int *)0x0) {
    uVar2 = FUN_80320fe4((int *)param_1[5]);
    if (uVar2 == 0) {
      param_1[5] = 0;
      FUN_8020aedc((int)param_1);
      return 0;
    }
    if ((int *)param_1[3] != (int *)0x0) {
      puVar3 = (undefined4 *)(**(code **)(*(int *)param_1[3] + 0x28))();
      local_1c = *puVar3;
      local_18 = puVar3[1];
      local_14 = puVar3[2];
      FUN_8015811c((int *)param_1[5],&local_1c);
    }
    return 1;
  }
  if (*param_1 == 0) {
    if (param_1[4] != 0) {
      local_28 = param_1[6];
      local_24 = param_1[7];
      local_20 = param_1[8];
      FUN_8015811c((int *)param_1[4],&local_28);
    }
    if (param_1[3] == 0) {
      FUN_8020aedc((int)param_1);
      return 0;
    }
    if (FLOAT_80576774 <= (float)param_1[2]) {
      FUN_8020af88(param_1);
      FUN_8020ae98((int)param_1);
    }
    fVar1 = FLOAT_80576778 + (float)param_1[2];
    if (FLOAT_80576774 <= fVar1) {
      fVar1 = FLOAT_80576774;
    }
    param_1[2] = (int)fVar1;
    param_1[9] = param_1[6];
    param_1[10] = param_1[7];
    param_1[0xb] = param_1[8];
    FUN_8020b140((double)fVar1,(int)param_1,(float *)(param_1 + 6));
  }
  else {
    if (*param_1 != 1) {
      return 0;
    }
    if (param_1[3] == 0) {
      FUN_8020aedc((int)param_1);
      return 0;
    }
    FUN_8020af88(param_1);
  }
  return 1;
}



// ===== 8020ae98 FUN_8020ae98 =====

void FUN_8020ae98(int param_1)

{
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}



// ===== 8020aedc FUN_8020aedc =====

void FUN_8020aedc(int param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_80576770;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(float *)(param_1 + 8) = fVar1;
  FUN_8020b3c4(param_1);
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  return;
}



// ===== 8020af34 FUN_8020af34 =====

void FUN_8020af34(undefined4 *param_1)

{
  if ((int *)param_1[4] != (int *)0x0) {
    FUN_80157e6c((int *)param_1[4]);
    param_1[4] = 0;
  }
  param_1[5] = 0;
  FUN_8020ac04(param_1);
  return;
}



// ===== 8020af88 FUN_8020af88 =====

void FUN_8020af88(int *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  if ((*param_1 == 0) || (*param_1 == 1)) {
    piVar3 = (int *)param_1[3];
    if ((piVar3 != (int *)0x0) && (piVar3[0x27] < 0)) {
      uVar1 = countLeadingZeros(piVar3[0x2e]);
      if (uVar1 >> 5 == 0) {
        uVar1 = countLeadingZeros(piVar3[0x2e] + -2);
        if (uVar1 >> 5 != 0) {
          (**(code **)(*piVar3 + 0xdc))(piVar3,param_1[1]);
        }
      }
      else {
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
        if ((param_1[1] & 0xffffU) + (uint)DAT_8049908a < (uVar1 & 0xffff)) {
          uVar1 = (param_1[1] & 0xffffU) + (uint)DAT_8049908a;
        }
        else {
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
          uVar1 = uVar1 & 0xffff;
        }
        DAT_8049908a = (ushort)uVar1;
        if (0xfffe < (uVar1 & 0xffff)) {
          DAT_8049908a = 0xffff;
        }
      }
    }
    puVar2 = (undefined4 *)(**(code **)(*(int *)param_1[3] + 0x28))();
    piVar3 = FUN_800d783c(0x69,puVar2,&DAT_804b15c0,(float *)&DAT_804890c8);
    param_1[5] = (int)piVar3;
  }
  return;
}



// ===== 8020b140 FUN_8020b140 =====

/* WARNING: Removing unreachable block (ram,0x8020b250) */
/* WARNING: Removing unreachable block (ram,0x8020b150) */

void FUN_8020b140(double param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float fVar8;
  
  pfVar7 = (float *)(**(code **)(**(int **)(param_2 + 0xc) + 0x28))();
  fVar5 = FLOAT_80576784;
  fVar4 = FLOAT_80576780;
  fVar8 = *pfVar7;
  fVar1 = (float)(param_1 * param_1);
  fVar6 = pfVar7[2];
  fVar2 = *(float *)(param_2 + 0x30);
  fVar3 = *(float *)(*(int *)(param_2 + 0xc) + 0xb4) * FLOAT_8057677c + pfVar7[1];
  *param_3 = fVar2 + (float)(param_1 * (double)(FLOAT_80576784 * (fVar8 - fVar2)) +
                            (double)(-(FLOAT_80576784 * fVar8 - (fVar2 + fVar8)) * fVar1));
  fVar2 = *(float *)(param_2 + 0x34);
  fVar4 = fVar3 + fVar4;
  param_3[1] = fVar2 + (float)(param_1 * (double)(fVar5 * (fVar4 - fVar2)) +
                              (double)(-(fVar5 * fVar4 - (fVar2 + fVar3)) * fVar1));
  fVar2 = *(float *)(param_2 + 0x38);
  param_3[2] = fVar2 + (float)(param_1 * (double)(fVar5 * (fVar6 - fVar2)) +
                              (double)(-(fVar5 * fVar6 - (fVar2 + fVar6)) * fVar1));
  return;
}



// ===== 8020b270 FUN_8020b270 =====

void FUN_8020b270(void)

{
  uint uVar1;
  undefined4 *puVar2;
  
  uVar1 = 0;
  puVar2 = (undefined4 *)&DAT_804df158;
  do {
    FUN_8020ac04(puVar2);
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 0x10;
  } while (uVar1 < 10);
  DAT_804df194 = &DAT_804df198;
  DAT_804df1d4 = &DAT_804df1d8;
  DAT_804df214 = &DAT_804df218;
  DAT_804df254 = &DAT_804df258;
  DAT_804df294 = &DAT_804df298;
  DAT_804df2d4 = &DAT_804df2d8;
  DAT_804df314 = &DAT_804df318;
  DAT_804df354 = &DAT_804df358;
  DAT_804df394 = &DAT_804df398;
  DAT_80571404 = &DAT_804df158;
  DAT_80571400 = 0;
  return;
}



// ===== 8020b328 FUN_8020b328 =====

void FUN_8020b328(void)

{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)&DAT_804df158;
  uVar1 = 0;
  DAT_80571400 = 0;
  DAT_80571404 = &DAT_804df158;
  do {
    FUN_8020af34(puVar2);
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 0x10;
  } while (uVar1 < 10);
  return;
}



// ===== 8020b384 FUN_8020b384 =====

void FUN_8020b384(void)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = DAT_80571400;
  while (piVar1 != (int *)0x0) {
    piVar2 = (int *)piVar1[0xf];
    FUN_8020accc(piVar1);
    piVar1 = piVar2;
  }
  return;
}



// ===== 8020b3c4 FUN_8020b3c4 =====

void FUN_8020b3c4(int param_1)

{
  int iVar1;
  
  iVar1 = DAT_80571400;
  if (param_1 == DAT_80571400) {
    DAT_80571400 = *(int *)(param_1 + 0x3c);
  }
  else {
    while (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x3c) == param_1) {
        *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
        break;
      }
      iVar1 = *(int *)(iVar1 + 0x3c);
    }
  }
  *(int *)(param_1 + 0x3c) = DAT_80571404;
  DAT_80571404 = param_1;
  return;
}



// ===== 8020b414 FUN_8020b414 =====

bool FUN_8020b414(int param_1,int param_2,int *param_3,int param_4)

{
  bool bVar1;
  int *piVar2;
  
  piVar2 = DAT_80571404;
  bVar1 = DAT_80571404 != (int *)0x0;
  if (bVar1) {
    DAT_80571404 = (int *)DAT_80571404[0xf];
    FUN_8020ac30(piVar2,param_1,param_2,param_3,param_4);
    piVar2[0xf] = (int)DAT_80571400;
    DAT_80571400 = piVar2;
  }
  return bVar1;
}



// ===== 8020b488 FUN_8020b488 =====

void FUN_8020b488(void)

{
  FUN_80255624(-0x7fb20ea8,&LAB_8020ab74,FUN_8020abc4,0x40,10);
  FUN_802551b8(0,&LAB_8020b4e0,(undefined4 *)&DAT_804df148);
  return;
}



// ===== 8020b4fc FUN_8020b4fc =====

undefined4 FUN_8020b4fc(undefined4 *param_1)

{
  wchar_t *pwVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(DAT_80571398 + 0x11c);
  if (-1 < (int)uVar3) {
    iVar2 = (int)uVar3 / 0x1e + ((int)uVar3 >> 0x1f);
    iVar2 = FUN_800a7528(iVar2 - (iVar2 >> 0x1f),uVar3 + (iVar2 - (iVar2 >> 0x1f)) * -0x1e + 1);
    if (iVar2 == 0x1e) {
      pwVar1 = FUN_801412f8(0x14,0x78,(int *)0x0);
      FUN_801006a4(param_1,pwVar1,0);
    }
    else if (iVar2 == 0x1f) {
      pwVar1 = FUN_801412f8(0x14,0x79,(int *)0x0);
      FUN_801006a4(param_1,pwVar1,0);
    }
    else if (-1 < (int)uVar3) {
      pwVar1 = FUN_801412f8(0x14,uVar3,(int *)0x0);
      FUN_801006a4(param_1,pwVar1,0);
    }
  }
  return 1;
}



// ===== 8020b5f8 FUN_8020b5f8 =====

int * FUN_8020b5f8(int *param_1)

{
  FUN_8018aeb0(param_1);
  *param_1 = (int)&DAT_803781a0;
  return param_1;
}



// ===== 8020b634 FUN_8020b634 =====

int FUN_8020b634(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_8018aef4(param_1,0), 0 < param_2)) && (param_1 != 0)) {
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



// ===== 8020b6e8 FUN_8020b6e8 =====

void FUN_8020b6e8(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  bVar1 = false;
  if ((DAT_80571170 != 0) && ((DAT_8057118c & 0x8000) != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    iVar2 = (*(uint *)(param_1 + 0x80) & 0x30000000) << 2;
    if ((iVar2 < 0) && (iVar2 < 0)) {
      *(uint *)(param_1 + 0x80) = *(uint *)(param_1 + 0x80) | 0x8000000;
    }
  }
  else {
    *(uint *)(param_1 + 0x80) = *(uint *)(param_1 + 0x80) & 0xf7ffffff;
  }
  FUN_8019893c(param_1);
  uVar3 = (uint)DAT_80492821;
  uVar5 = (uint)DAT_80492824;
  uVar4 = (uint)DAT_80492825;
  if ((uVar5 < (byte)(&DAT_8034fd7b)[uVar3 * 5]) &&
     ((int)((byte)(&DAT_8034fd7b)[uVar3 * 5] - 1) <= (int)uVar5)) {
    if (uVar4 < 0x1e) {
      *(float *)(param_1 + 0xac) = FLOAT_8057678c;
    }
    else {
      *(float *)(param_1 + 0xac) =
           (float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_80576798) / FLOAT_80576788;
    }
  }
  else if ((uVar5 < (byte)(&DAT_8034fd7c)[uVar3 * 5]) &&
          ((int)((byte)(&DAT_8034fd7c)[uVar3 * 5] - 1) <= (int)uVar5)) {
    if (uVar4 < 0x1e) {
      *(float *)(param_1 + 0xac) = FLOAT_80576790;
    }
    else {
      *(float *)(param_1 + 0xac) =
           FLOAT_80576790 -
           (float)((double)CONCAT44(0x43300000,uVar4) - DOUBLE_80576798) / FLOAT_80576788;
    }
  }
  else if ((uVar5 < (byte)(&DAT_8034fd7b)[uVar3 * 5]) &&
          ((int)((byte)(&DAT_8034fd7c)[uVar3 * 5] - 1) <= (int)uVar5)) {
    *(float *)(param_1 + 0xac) = FLOAT_8057678c;
  }
  else {
    *(float *)(param_1 + 0xac) = FLOAT_80576790;
  }
  return;
}



// ===== 8020b8b0 FUN_8020b8b0 =====

void FUN_8020b8b0(int *param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if ((DAT_80571170 != 0) && ((DAT_8057118c & 0x8000) != 0)) {
    bVar1 = true;
  }
  if (bVar1) {
    FUN_80070be4((int)param_1);
    FUN_800315c0((float *)param_1[0x1c],(float *)(param_1 + 0x10));
  }
  if ((int)(param_1[0x20] << 1 | (uint)param_1[0x20] >> 0x1f) < 0) {
    (**(code **)(*param_1 + 0x60))(param_1);
    FUN_80040728((double)(float)param_1[0x1d],param_1[0x1c]);
  }
  return;
}



// ===== 8020b948 FUN_8020b948 =====

undefined4 FUN_8020b948(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x80) < 0) && (*(int *)(param_1 + 0x70) != 0)) {
    iVar1 = (int)*(float *)(*(int *)(param_1 + 0x70) + 0x54);
    if (((int)(&PTR_LAB_803780e8)[*(int *)(param_1 + 0xb4) * 2] <= iVar1) &&
       (iVar1 <= *(int *)(&DAT_803780ec + *(int *)(param_1 + 0xb4) * 8))) {
      return 1;
    }
  }
  return 0;
}



// ===== 8020b9ec FUN_8020b9ec =====

void FUN_8020b9ec(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0xffffffff;
  return;
}



// ===== 8020ba00 FUN_8020ba00 =====

undefined4 * FUN_8020ba00(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    if (param_1[1] != 0) {
      FUN_8020bae8(param_1);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 8020ba60 FUN_8020ba60 =====

bool FUN_8020ba60(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10)

{
  bool bVar3;
  int *piVar1;
  int iVar2;
  
  if (param_9[1] == 0) {
    piVar1 = (int *)FUN_800545e4();
    iVar2 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,
                         param_10,1,0,0xffffffff);
    bVar3 = iVar2 != 0;
    if (bVar3) {
      param_9[1] = iVar2;
      *param_9 = param_10;
    }
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}



// ===== 8020bae8 FUN_8020bae8 =====

void FUN_8020bae8(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = param_1[1];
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
    param_1[1] = 0;
  }
  *param_1 = 0xffffffff;
  return;
}



// ===== 8020bb90 FUN_8020bb90 =====

undefined4 FUN_8020bb90(int param_1)

{
  if (*(undefined4 **)(param_1 + 4) == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  return **(undefined4 **)(param_1 + 4);
}



// ===== 8020bbac FUN_8020bbac =====

undefined4 FUN_8020bbac(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 4) == 0) {
    uVar1 = 0;
  }
  else if ((param_2 < 0) || (iVar2 = FUN_8020bb90(param_1), iVar2 <= param_2)) {
    uVar1 = 0;
  }
  else if ((param_3 < 0) || (0x13 < param_3)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 8020bc2c FUN_8020bc2c =====

undefined4 FUN_8020bc2c(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8020bbac(param_1,param_2,param_3);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x370 + param_3 * 0x2c + 4);
  }
  return uVar2;
}



// ===== 8020bc98 FUN_8020bc98 =====

undefined4 FUN_8020bc98(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8020bbac(param_1,param_2,param_3);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x370 + param_3 * 0x2c + 8);
  }
  return uVar2;
}



// ===== 8020bd04 FUN_8020bd04 =====

undefined4 FUN_8020bd04(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8020bbac(param_1,param_2,param_3);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 4) + param_2 * 0x370 + param_3 * 0x2c + 0xc);
  }
  return uVar2;
}



// ===== 8020bd70 FUN_8020bd70 =====

int FUN_8020bd70(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_8020bbac(param_1,param_2,param_3);
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 4) + param_2 * 0x370 + 0x14;
    iVar1 = FUN_802550d4(iVar2 + param_3 * 0x2c);
    if (iVar1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = iVar2 + param_3 * 0x2c;
    }
  }
  return iVar2;
}



// ===== 8020bdf4 FUN_8020bdf4 =====

void FUN_8020bdf4(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = FUN_8020bbac(param_2,param_3,param_4);
  uVar1 = DAT_804890cc;
  if (iVar2 == 0) {
    *param_1 = DAT_804890c8;
    param_1[1] = uVar1;
    param_1[2] = DAT_804890d0;
  }
  else {
    iVar2 = *(int *)(param_2 + 4) + param_3 * 0x370 + param_4 * 0x2c;
    uVar1 = *(undefined4 *)(iVar2 + 0x28);
    *param_1 = *(undefined4 *)(iVar2 + 0x24);
    param_1[1] = uVar1;
    param_1[2] = *(undefined4 *)(iVar2 + 0x2c);
  }
  return;
}



// ===== 8020bea4 FUN_8020bea4 =====

void FUN_8020bea4(undefined4 *param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_805767a8;
  param_1[2] = 0xffffffff;
  param_1[1] = fVar1;
  *param_1 = 0;
  param_1[3] = 8;
  return;
}



// ===== 8020bec8 FUN_8020bec8 =====

int FUN_8020bec8(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_8020bf8c(param_1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8020bf1c FUN_8020bf1c =====

bool FUN_8020bf1c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  uint uVar1;
  
  if (*(int *)(param_9 + 8) != -1) {
    param_1 = FUN_8020bf8c(param_9);
  }
  uVar1 = FUN_8020bfd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,(uint *)param_9);
  if (uVar1 != 0) {
    *(int *)(param_9 + 8) = param_10;
  }
  return uVar1 != 0;
}



// ===== 8020bf8c FUN_8020bf8c =====

void FUN_8020bf8c(int param_1)

{
  float fVar1;
  
  FUN_8020c058(param_1,(int *)param_1);
  fVar1 = FLOAT_805767a8;
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  *(float *)(param_1 + 4) = fVar1;
  *(undefined4 *)(param_1 + 0xc) = 8;
  return;
}



// ===== 8020bfd4 FUN_8020bfd4 =====

uint FUN_8020bfd4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,int param_10,uint *param_11)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if (param_10 == -1) {
    uVar1 = 0;
  }
  else {
    piVar2 = (int *)FUN_800545e4();
    iVar3 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,
                         param_10,1,0,0xffffffff);
    if (iVar3 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_8004dab4(iVar3);
      *param_11 = uVar1;
      uVar1 = (-uVar1 | uVar1) >> 0x1f;
    }
  }
  return uVar1;
}



// ===== 8020c058 FUN_8020c058 =====

void FUN_8020c058(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *param_2;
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
    *param_2 = 0;
  }
  return;
}



// ===== 8020c0f8 FUN_8020c0f8 =====

void FUN_8020c0f8(int param_1)

{
  *(float *)(param_1 + 4) = FLOAT_805767a8;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(&DAT_803d1a5c + DAT_805710e0 * 0x6d0);
  FUN_800564f8((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0),6);
  return;
}



// ===== 8020c130 FUN_8020c130 =====

/* WARNING: Removing unreachable block (ram,0x8020c4e4) */
/* WARNING: Removing unreachable block (ram,0x8020c208) */
/* WARNING: Removing unreachable block (ram,0x8020c204) */
/* WARNING: Removing unreachable block (ram,0x8020c200) */
/* WARNING: Removing unreachable block (ram,0x8020c1fc) */
/* WARNING: Removing unreachable block (ram,0x8020c1e0) */
/* WARNING: Removing unreachable block (ram,0x8020c1dc) */
/* WARNING: Removing unreachable block (ram,0x8020c1d8) */
/* WARNING: Removing unreachable block (ram,0x8020c1d4) */
/* WARNING: Removing unreachable block (ram,0x8020c140) */

undefined4 FUN_8020c130(int *param_1)

{
  float fVar1;
  double dVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  double dVar6;
  int local_15c;
  int local_158;
  int local_154;
  int local_150;
  int local_14c;
  int local_148;
  int local_144;
  int local_140;
  int local_13c;
  int local_138;
  int local_134;
  int local_130;
  int local_12c;
  int local_128;
  int local_124;
  int local_120;
  int local_11c;
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  int local_108;
  int local_104;
  int local_100;
  int local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  short local_84;
  undefined2 local_82;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  undefined2 local_6c;
  undefined2 local_6a;
  undefined2 local_68;
  undefined2 local_66;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  
  iVar5 = *param_1;
  if (iVar5 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_8004cdec(&local_15c);
    dVar6 = (double)*(float *)(iVar5 + 0x18);
    iVar5 = FUN_8004dfc4((double)(float)param_1[1],(int)&local_15c,iVar5);
    if (iVar5 == -1) {
      param_1[1] = (int)FLOAT_805767a8;
    }
    uVar4 = FUN_8003c9c8();
    dVar2 = DOUBLE_805767b8;
    param_1[1] = (int)(FLOAT_805767ac *
                       (float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - DOUBLE_805767b8) +
                      (float)param_1[1]);
    iVar5 = DAT_805710e0 * 0x6d0;
    *(int *)(&DAT_803d19fc + iVar5) = local_158;
    *(int *)(&DAT_803d1a00 + iVar5) = local_154;
    *(int *)(&DAT_803d1a04 + iVar5) = local_150;
    fVar1 = FLOAT_805767b0;
    *(int *)(&DAT_803d1a08 + iVar5) = local_14c;
    *(int *)(&DAT_803d1a0c + iVar5) = local_148;
    *(int *)(&DAT_803d1a10 + iVar5) = local_144;
    *(float *)(&DAT_803d1a14 + iVar5) =
         fVar1 * (float)((double)CONCAT44(0x43300000,(int)local_84 ^ 0x80000000) - dVar2);
    param_1[4] = local_15c;
    param_1[5] = local_158;
    param_1[6] = local_154;
    param_1[7] = local_150;
    param_1[8] = local_14c;
    param_1[9] = local_148;
    param_1[10] = local_144;
    param_1[0xb] = local_140;
    param_1[0xc] = local_13c;
    param_1[0xd] = local_138;
    param_1[0xe] = local_134;
    param_1[0xf] = local_130;
    param_1[0x10] = local_12c;
    param_1[0x11] = local_128;
    param_1[0x12] = local_124;
    param_1[0x13] = local_120;
    param_1[0x14] = local_11c;
    param_1[0x15] = local_118;
    param_1[0x16] = local_114;
    param_1[0x17] = local_110;
    param_1[0x18] = local_10c;
    param_1[0x19] = local_108;
    param_1[0x1a] = local_104;
    param_1[0x1b] = local_100;
    param_1[0x1c] = local_fc;
    param_1[0x1d] = local_f8;
    param_1[0x1e] = local_f4;
    param_1[0x1f] = local_f0;
    param_1[0x20] = local_ec;
    param_1[0x21] = local_e8;
    param_1[0x22] = local_e4;
    param_1[0x23] = local_e0;
    param_1[0x24] = local_dc;
    param_1[0x25] = local_d8;
    param_1[0x26] = local_d4;
    param_1[0x27] = local_d0;
    param_1[0x28] = local_cc;
    param_1[0x29] = local_c8;
    param_1[0x2a] = local_c4;
    param_1[0x2b] = local_c0;
    param_1[0x2c] = local_bc;
    param_1[0x2d] = local_b8;
    param_1[0x2e] = local_b4;
    param_1[0x2f] = local_b0;
    param_1[0x30] = local_ac;
    param_1[0x31] = local_a8;
    param_1[0x32] = local_a4;
    param_1[0x33] = local_a0;
    param_1[0x34] = local_9c;
    param_1[0x35] = local_98;
    param_1[0x36] = local_94;
    param_1[0x37] = local_90;
    param_1[0x38] = local_8c;
    param_1[0x39] = local_88;
    *(short *)(param_1 + 0x3a) = local_84;
    *(undefined2 *)((int)param_1 + 0xea) = local_82;
    param_1[0x3b] = local_80;
    param_1[0x3c] = local_7c;
    param_1[0x3d] = local_78;
    param_1[0x3e] = local_74;
    param_1[0x3f] = local_70;
    *(undefined2 *)(param_1 + 0x40) = local_6c;
    *(undefined2 *)((int)param_1 + 0x102) = local_6a;
    *(undefined2 *)(param_1 + 0x41) = local_68;
    *(undefined2 *)((int)param_1 + 0x106) = local_66;
    param_1[0x42] = local_64;
    param_1[0x43] = local_60;
    param_1[0x44] = local_5c;
    param_1[0x45] = local_58;
    param_1[0x46] = local_54;
    param_1[0x47] = local_50;
    param_1[0x48] = local_4c;
    param_1[0x49] = local_48;
    param_1[0x4a] = local_44;
    param_1[0x4b] = local_40;
    param_1[0x4c] = local_3c;
    param_1[0x4d] = local_38;
    param_1[0x4e] = local_34;
    param_1[0x4f] = local_30;
    param_1[0x50] = local_2c;
    if ((double)(float)param_1[1] < dVar6) {
      uVar3 = 1;
    }
    else {
      uVar3 = 0;
    }
  }
  return uVar3;
}



// ===== 8020c504 FUN_8020c504 =====

void FUN_8020c504(int param_1)

{
  if (*(int *)(param_1 + 0xc) == 8) {
    FUN_800564f8((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0),3);
    return;
  }
  FUN_800564f8((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0),*(int *)(param_1 + 0xc));
  return;
}



// ===== 8020c544 FUN_8020c544 =====

/* WARNING: Removing unreachable block (ram,0x8020c5b8) */
/* WARNING: Removing unreachable block (ram,0x8020c5b4) */
/* WARNING: Removing unreachable block (ram,0x8020c5b0) */
/* WARNING: Removing unreachable block (ram,0x8020c5ac) */
/* WARNING: Removing unreachable block (ram,0x8020c590) */
/* WARNING: Removing unreachable block (ram,0x8020c58c) */
/* WARNING: Removing unreachable block (ram,0x8020c588) */
/* WARNING: Removing unreachable block (ram,0x8020c584) */

void FUN_8020c544(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  double dVar3;
  int iVar4;
  
  FUN_800564f8((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0),6);
  iVar4 = DAT_805710e0 * 0x6d0;
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  uVar1 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(&DAT_803d19fc + iVar4) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(&DAT_803d1a00 + iVar4) = uVar2;
  *(undefined4 *)(&DAT_803d1a04 + iVar4) = uVar1;
  uVar2 = *(undefined4 *)(param_1 + 0x24);
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(&DAT_803d1a08 + iVar4) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(&DAT_803d1a0c + iVar4) = uVar2;
  dVar3 = DOUBLE_805767b8;
  *(undefined4 *)(&DAT_803d1a10 + iVar4) = uVar1;
  *(float *)(&DAT_803d1a14 + iVar4) =
       FLOAT_805767b0 *
       (float)((double)CONCAT44(0x43300000,(int)*(short *)(param_1 + 0xe8) ^ 0x80000000) - dVar3);
  return;
}



// ===== 8020c618 FUN_8020c618 =====

undefined4 * FUN_8020c618(undefined4 *param_1)

{
  FUN_8020b9ec(param_1 + 4);
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  param_1[2] = 0;
  param_1[3] = 0;
  return param_1;
}



// ===== 8020c664 FUN_8020c664 =====

undefined4 * FUN_8020c664(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_8020c6cc(param_1);
    FUN_8020ba00(param_1 + 4,-1);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 8020c6c4 FUN_8020c6c4 =====

bool FUN_8020c6c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  bool bVar1;
  
  bVar1 = FUN_8020ba60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x10),param_10);
  return bVar1;
}



// ===== 8020c6cc FUN_8020c6cc =====

void FUN_8020c6cc(undefined4 *param_1)

{
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  FUN_8020bae8(param_1 + 4);
  return;
}



// ===== 8020c6ec FUN_8020c6ec =====

void FUN_8020c6ec(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  param_1[1] = param_2;
  *param_1 = param_3;
  return;
}



// ===== 8020c6f8 FUN_8020c6f8 =====

undefined4 FUN_8020c6f8(int *param_1,int param_2)

{
  if (param_1[1] != -1) {
    FUN_8020c768();
  }
  if (*param_1 != -1) {
    FUN_8020c93c(param_1,param_2);
  }
  return 0;
}



// ===== 8020c758 FUN_8020c758 =====

void FUN_8020c758(undefined4 *param_1)

{
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  return;
}



// ===== 8020c768 FUN_8020c768 =====

/* WARNING: Removing unreachable block (ram,0x8020c91c) */
/* WARNING: Removing unreachable block (ram,0x8020c778) */

void FUN_8020c768(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  double in_f31;
  double dVar7;
  double in_ps31_1;
  undefined8 uVar8;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float afStack_50 [18];
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar8 = FUN_802559f4();
  iVar2 = (int)((ulonglong)uVar8 >> 0x20);
  dVar7 = (double)FLOAT_805767a8;
  iVar6 = 0;
  do {
    iVar3 = FUN_8020bbac(iVar2 + 0x10,*(int *)(iVar2 + 4),iVar6);
    if (iVar3 == 0) break;
    iVar3 = FUN_8020bc98(iVar2 + 0x10,*(int *)(iVar2 + 4),iVar6);
    if ((-1 < iVar3) && (iVar3 <= (int)uVar8)) {
      if ((1 << iVar6 & *(uint *)(iVar2 + 8)) == 0) {
        *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) | 1 << iVar6;
        iVar3 = FUN_8020bc2c(iVar2 + 0x10,*(int *)(iVar2 + 4),iVar6);
        if (iVar3 != -1) {
          FUN_8020bd70(iVar2 + 0x10,*(int *)(iVar2 + 4),iVar6);
          FUN_8020bdf4(afStack_50,iVar2 + 0x10,*(int *)(iVar2 + 4),iVar6);
          local_54 = (float)dVar7;
          local_58 = (float)dVar7;
          local_5c = (float)dVar7;
          iVar4 = FUN_8020bd04(iVar2 + 0x10,*(int *)(iVar2 + 4),iVar6);
          iVar1 = (&DAT_8035616c)[iVar3];
          if (iVar1 == 0) {
            iVar3 = FUN_800d782c(iVar3,&local_5c,afStack_50,&DAT_804b15c0);
          }
          else {
            local_68 = local_5c;
            local_64 = local_58;
            local_60 = local_54;
            iVar3 = FUN_800d7758(iVar3,&local_68,afStack_50,&DAT_804b15c0);
          }
          if (iVar3 != 0) {
            iVar5 = FUN_8010b43c(&DAT_804b9da0,-1);
            *(int *)(iVar3 + 0x20) = iVar5;
            *(undefined4 *)(iVar3 + 0x24) = 0;
            if (iVar4 == -1) {
              if (iVar1 != 0) {
                FUN_80157f70(iVar3,0x78);
              }
            }
            else {
              FUN_80157f70(iVar3,iVar4);
            }
          }
        }
      }
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x14);
  FUN_80255a40();
  return;
}



// ===== 8020c93c FUN_8020c93c =====

void FUN_8020c93c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_8020bbac((int)(param_1 + 4),*param_1,iVar2);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = FUN_8020bc98((int)(param_1 + 4),*param_1,iVar2);
    if ((-1 < iVar1) && (iVar1 <= param_2)) {
      if ((1 << iVar2 & param_1[3]) == 0) {
        param_1[3] = param_1[3] | 1 << iVar2;
        iVar1 = FUN_8020bc2c((int)(param_1 + 4),*param_1,iVar2);
        if (iVar1 != -1) {
          FUN_8010a75c(-0x7fb46260,iVar1);
        }
      }
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x14);
  return;
}



// ===== 8020c9f4 FUN_8020c9f4 =====

undefined4 * FUN_8020c9f4(undefined4 *param_1)

{
  FUN_8020bea4(param_1 + 1);
  FUN_8020c618(param_1 + 0x52);
  *param_1 = 0;
  param_1[0x58] = 0;
  return param_1;
}



// ===== 8020ca3c FUN_8020ca3c =====

int FUN_8020ca3c(int param_1,int param_2)

{
  if (param_1 != 0) {
    FUN_8020cb08(param_1);
    FUN_8020c664((undefined4 *)(param_1 + 0x148),-1);
    FUN_8020bec8(param_1 + 4,-1);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 8020caa8 FUN_8020caa8 =====

bool FUN_8020caa8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,int param_11)

{
  bool bVar1;
  
  bVar1 = FUN_8020bf1c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 4,
                       param_10);
  if ((bVar1) && (param_11 != -1)) {
    bVar1 = FUN_8020c6c4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x148,param_11);
  }
  return bVar1;
}



// ===== 8020cb08 FUN_8020cb08 =====

void FUN_8020cb08(int param_1)

{
  FUN_8020bf8c(param_1 + 4);
  FUN_8020c6cc((undefined4 *)(param_1 + 0x148));
  return;
}



// ===== 8020cb40 FUN_8020cb40 =====

void FUN_8020cb40(undefined4 *param_1,int param_2,int param_3)

{
  if (param_1[3] != -1) {
    FUN_8020c0f8((int)(param_1 + 1));
    if ((param_2 != -1) && (param_3 != -1)) {
      if (param_1[0x57] == 0) {
        return;
      }
      FUN_8020c6ec(param_1 + 0x52,param_2,param_3);
    }
    *param_1 = 0;
  }
  return;
}



// ===== 8020cbcc FUN_8020cbcc =====

/* WARNING: Removing unreachable block (ram,0x8020cc44) */
/* WARNING: Removing unreachable block (ram,0x8020cbdc) */

undefined4 FUN_8020cbcc(int *param_1)

{
  float fVar1;
  undefined4 uVar2;
  double dVar3;
  
  if (param_1[3] == -1) {
    uVar2 = 0;
    fVar1 = FLOAT_805767a8;
  }
  else {
    uVar2 = FUN_8020c130(param_1 + 1);
    fVar1 = (float)param_1[2];
  }
  dVar3 = (double)fVar1;
  if (param_1[0x57] != 0) {
    FUN_8020c6f8(param_1 + 0x52,*param_1);
  }
  *param_1 = (int)dVar3;
  return uVar2;
}



// ===== 8020cc64 FUN_8020cc64 =====

void FUN_8020cc64(int param_1)

{
  FUN_8020c504(param_1 + 4);
  if (*(int *)(param_1 + 0x160) != 0) {
    FUN_8020c544(param_1 + 4);
  }
  FUN_8020c758((undefined4 *)(param_1 + 0x148));
  return;
}



// ===== 8020ccb0 FUN_8020ccb0 =====

undefined4 * FUN_8020ccb0(undefined4 *param_1)

{
  float fVar1;
  
  FUN_80070a70(param_1);
  fVar1 = FLOAT_805767c8;
  *param_1 = &DAT_80378230;
  param_1[0x21] = fVar1;
  param_1[0x20] = fVar1;
  param_1[0x1f] = fVar1;
  param_1[0x1e] = 0x21;
  param_1[0x1f] = DAT_804890c8;
  param_1[0x20] = DAT_804890cc;
  param_1[0x21] = DAT_804890d0;
  param_1[0x22] = fVar1;
  param_1[0x23] = fVar1;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x1d] = 0;
  return param_1;
}



// ===== 8020cd3c FUN_8020cd3c =====

int FUN_8020cd3c(int param_1,int param_2)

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



// ===== 8020cdf0 FUN_8020cdf0 =====

void FUN_8020cdf0(int param_1)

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



// ===== 8020ce7c FUN_8020ce7c =====

/* WARNING: Removing unreachable block (ram,0x8020cf40) */
/* WARNING: Removing unreachable block (ram,0x8020ce8c) */

undefined4 FUN_8020ce7c(undefined8 param_1,int *param_2,int param_3,int param_4,undefined4 param_5)

{
  float fVar1;
  int iVar2;
  
  param_2[0x1c] = param_3;
  param_2[0x1e] = param_4;
  (**(code **)(*param_2 + 0x1c))(param_2,param_5);
  (**(code **)(*param_2 + 0x24))(param_1,param_2);
  fVar1 = FLOAT_805767c8;
  param_2[0x1f] = DAT_804890c8;
  param_2[0x20] = DAT_804890cc;
  param_2[0x21] = DAT_804890d0;
  param_2[0x22] = (int)fVar1;
  param_2[0x23] = (int)fVar1;
  param_2[0x24] = 0;
  param_2[0x25] = 0;
  iVar2 = FUN_80031cf8(param_2[0x1c],0xd);
  if (iVar2 != 0) {
    FUN_8007b13c(iVar2,FUN_8020d17c);
    *(int **)(iVar2 + 0x60) = param_2;
  }
  param_2[0x1d] = 1;
  return 1;
}



// ===== 8020cf64 FUN_8020cf64 =====

void FUN_8020cf64(int param_1)

{
  FUN_80070be4(param_1);
  FUN_800315c0(*(float **)(param_1 + 0x70),(float *)(param_1 + 0x40));
  return;
}



// ===== 8020cfb0 FUN_8020cfb0 =====

void FUN_8020cfb0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x70);
  *(undefined4 *)(param_1 + 0x78) = 0x21;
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
    *(undefined4 *)(param_1 + 0x70) = 0;
  }
  return;
}



// ===== 8020d058 FUN_8020d058 =====

void FUN_8020d058(int param_1)

{
  if (*(int *)(param_1 + 0x70) == 0) {
    return;
  }
  FUN_800355ac(*(int *)(param_1 + 0x70),0);
  return;
}



// ===== 8020d070 FUN_8020d070 =====

void FUN_8020d070(int *param_1,float *param_2)

{
  float fVar1;
  float *pfVar2;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if ((int *)param_1[0x25] == (int *)0x0) {
    local_28 = DAT_804890d4;
    local_24 = DAT_804890d8;
    local_20 = DAT_804890dc;
    FUN_802343c8((double)FLOAT_805767d8,&local_28,&local_28);
    pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_1c = *pfVar2;
    local_18 = pfVar2[1];
    local_14 = pfVar2[2];
    FUN_80234380(&local_1c,&local_28,&local_1c);
    fVar1 = FLOAT_805767dc;
    *param_2 = local_1c;
    param_2[1] = local_18;
    param_2[2] = local_14;
    param_2[1] = local_18 + fVar1;
  }
  else {
    pfVar2 = (float *)(**(code **)(*(int *)param_1[0x25] + 0x28))();
    *param_2 = *pfVar2;
    fVar1 = pfVar2[1];
    param_2[1] = fVar1;
    param_2[2] = pfVar2[2];
    param_2[1] = fVar1 + *(float *)(param_1[0x25] + 0xb4);
  }
  return;
}



// ===== 8020d17c FUN_8020d17c =====

/* WARNING: Removing unreachable block (ram,0x8020dcf4) */
/* WARNING: Removing unreachable block (ram,0x8020dcec) */
/* WARNING: Removing unreachable block (ram,0x8020d194) */
/* WARNING: Removing unreachable block (ram,0x8020d18c) */

void FUN_8020d17c(undefined4 param_1,int param_2)

{
  float fVar1;
  float *pfVar2;
  int *piVar3;
  float *pfVar4;
  bool bVar5;
  double dVar6;
  double dVar7;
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
  
  piVar3 = *(int **)(param_2 + 0x60);
  FUN_802337a0(*(float **)(param_2 + 0x30),*(float **)(param_2 + 0x4c),*(float **)(param_2 + 0x50));
  pfVar4 = *(float **)(param_2 + 0x50);
  if (*(int *)(param_2 + 0x40) == 0) {
    pfVar2 = *(float **)(param_2 + 0x54);
  }
  else {
    pfVar2 = (float *)(*(int *)(*(int *)(param_2 + 0x40) + 0x20) + 0x40);
  }
  local_3c = FLOAT_805767e0 * (pfVar2[3] - *pfVar2) + *pfVar2;
  local_38 = FLOAT_805767e0 * (pfVar2[4] - pfVar2[1]) + pfVar2[1];
  local_40 = FLOAT_805767c8;
  local_44 = FLOAT_805767c8;
  local_34 = FLOAT_805767e0 * (pfVar2[5] - pfVar2[2]) + pfVar2[2];
  local_48 = FLOAT_805767c8;
  FUN_80042474(&local_48,pfVar4,&local_3c);
  local_4c = FLOAT_805767c8;
  local_50 = FLOAT_805767c8;
  local_54 = FLOAT_805767c8;
  local_58 = FLOAT_805767c8;
  local_5c = FLOAT_805767c8;
  local_60 = FLOAT_805767c8;
  FUN_8020d070(piVar3,&local_60);
  pfVar2 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
  local_6c = local_60;
  local_68 = local_5c;
  local_64 = local_58;
  FUN_802343a4(&local_6c,pfVar2,&local_6c);
  bVar5 = false;
  local_68 = FLOAT_805767c8;
  if ((FLOAT_805767c8 == local_6c) && (FLOAT_805767c8 == local_64)) {
    bVar5 = true;
  }
  if (!bVar5) {
    FUN_802343e4(&local_6c,&local_6c);
  }
  local_78 = DAT_804890d4;
  local_74 = DAT_804890d8;
  local_70 = DAT_804890dc;
  dVar6 = (double)(**(code **)(*piVar3 + 0x2c))(piVar3);
  local_a8 = local_78;
  local_a4 = local_74;
  local_a0 = local_70;
  dVar7 = FUN_80262704(dVar6);
  dVar7 = (double)(float)dVar7;
  dVar6 = FUN_80262b10(dVar6);
  local_b8 = FLOAT_805767c8;
  local_bc = FLOAT_805767c8;
  local_78 = (float)((double)local_a8 * dVar7 +
                    (double)(float)((double)local_a0 * (double)(float)dVar6));
  local_c0 = FLOAT_805767c8;
  local_70 = (float)((double)local_a8 * -(double)(float)dVar6 +
                    (double)(float)((double)local_a0 * dVar7));
  FUN_802343e4(&local_78,&local_c0);
  dVar6 = thunk_FUN_8025f2dc((double)local_c0,(double)local_b8);
  if ((float)dVar6 <= FLOAT_805767cc) {
    dVar6 = thunk_FUN_8025f2dc((double)local_c0,(double)local_b8);
    if (FLOAT_805767d4 < (float)dVar6) {
      thunk_FUN_8025f2dc((double)local_c0,(double)local_b8);
    }
    else {
      thunk_FUN_8025f2dc((double)local_c0,(double)local_b8);
    }
  }
  else {
    thunk_FUN_8025f2dc((double)local_c0,(double)local_b8);
  }
  local_ac = FLOAT_805767c8;
  local_b0 = FLOAT_805767c8;
  local_b4 = FLOAT_805767c8;
  FUN_802343e4(&local_6c,&local_b4);
  dVar6 = thunk_FUN_8025f2dc((double)local_b4,(double)local_ac);
  if ((float)dVar6 <= FLOAT_805767cc) {
    dVar6 = thunk_FUN_8025f2dc((double)local_b4,(double)local_ac);
    if (FLOAT_805767d4 < (float)dVar6) {
      thunk_FUN_8025f2dc((double)local_b4,(double)local_ac);
    }
    else {
      thunk_FUN_8025f2dc((double)local_b4,(double)local_ac);
    }
  }
  else {
    thunk_FUN_8025f2dc((double)local_b4,(double)local_ac);
  }
  local_84 = local_60;
  local_80 = local_5c;
  local_7c = local_58;
  FUN_802343a4(&local_84,&local_48,&local_84);
  local_90 = -DAT_804890d4;
  local_8c = -DAT_804890d8;
  local_88 = -DAT_804890dc;
  FUN_800424c8(&local_90,*(float **)(param_2 + 0x30),&local_90);
  bVar5 = false;
  local_9c = local_90;
  local_98 = local_8c;
  local_94 = local_88;
  if (((FLOAT_805767c8 == local_90) && (FLOAT_805767c8 == local_8c)) && (FLOAT_805767c8 == local_88)
     ) {
    bVar5 = true;
  }
  if (!bVar5) {
    FUN_802343e4(&local_9c,&local_9c);
  }
  local_d0 = FLOAT_805767c8;
  local_d4 = FLOAT_805767c8;
  local_d8 = FLOAT_805767c8;
  FUN_802343e4(&local_78,&local_d8);
  dVar6 = thunk_FUN_8025f2dc((double)local_d8,(double)local_d0);
  if ((float)dVar6 <= FLOAT_805767cc) {
    dVar6 = thunk_FUN_8025f2dc((double)local_d8,(double)local_d0);
    if (FLOAT_805767d4 < (float)dVar6) {
      thunk_FUN_8025f2dc((double)local_d8,(double)local_d0);
    }
    else {
      thunk_FUN_8025f2dc((double)local_d8,(double)local_d0);
    }
  }
  else {
    thunk_FUN_8025f2dc((double)local_d8,(double)local_d0);
  }
  local_c4 = FLOAT_805767c8;
  local_c8 = FLOAT_805767c8;
  local_cc = FLOAT_805767c8;
  FUN_802343e4(&local_9c,&local_cc);
  dVar6 = thunk_FUN_8025f2dc((double)local_cc,(double)local_c4);
  if ((float)dVar6 <= FLOAT_805767cc) {
    dVar6 = thunk_FUN_8025f2dc((double)local_cc,(double)local_c4);
    if (FLOAT_805767d4 < (float)dVar6) {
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
  if (FLOAT_805767cc < ABS(local_e0)) {
    if (local_e0 <= FLOAT_805767c8) {
      local_e0 = FLOAT_805767d0 + local_e0;
    }
    else {
      local_e0 = local_e0 - FLOAT_805767d0;
    }
  }
  if (FLOAT_805767cc < ABS(local_dc)) {
    if (local_dc <= FLOAT_805767c8) {
      local_dc = FLOAT_805767d0 + local_dc;
    }
    else {
      local_dc = local_dc - FLOAT_805767d0;
    }
  }
  if (((ABS(local_e0) < FLOAT_805767e4) && (ABS(local_dc) < FLOAT_805767e8)) ||
     ((piVar3[0x24] != 0 && ((ABS(local_e0) < FLOAT_805767fc && (ABS(local_dc) < FLOAT_80576800)))))
     ) {
    if ((FLOAT_805767e4 < ABS(local_dc)) &&
       (bVar5 = local_dc <= FLOAT_805767c8, local_dc = FLOAT_805767e4, bVar5)) {
      local_dc = FLOAT_805767ec;
    }
    if ((FLOAT_805767f0 < ABS(local_e0)) &&
       (bVar5 = local_e0 <= FLOAT_805767c8, local_e0 = FLOAT_805767f0, bVar5)) {
      local_e0 = FLOAT_805767f4;
    }
    fVar1 = FLOAT_805767f8 * (local_dc - (float)piVar3[0x23]) + (float)piVar3[0x23];
    if (fVar1 <= FLOAT_805767cc) {
      if (fVar1 <= FLOAT_805767d4) {
        fVar1 = FLOAT_805767d0 + fVar1;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_805767d0;
    }
    piVar3[0x23] = (int)fVar1;
    fVar1 = FLOAT_805767f8 * (local_e0 - (float)piVar3[0x22]) + (float)piVar3[0x22];
    if (fVar1 <= FLOAT_805767cc) {
      if (fVar1 <= FLOAT_805767d4) {
        fVar1 = FLOAT_805767d0 + fVar1;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_805767d0;
    }
    piVar3[0x22] = (int)fVar1;
    piVar3[0x24] = 1;
  }
  else {
    fVar1 = -(FLOAT_805767f8 * (float)piVar3[0x23] - (float)piVar3[0x23]);
    if (fVar1 <= FLOAT_805767cc) {
      if (fVar1 <= FLOAT_805767d4) {
        fVar1 = FLOAT_805767d0 + fVar1;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_805767d0;
    }
    piVar3[0x23] = (int)fVar1;
    fVar1 = -(FLOAT_805767f8 * (float)piVar3[0x22] - (float)piVar3[0x22]);
    if (fVar1 <= FLOAT_805767cc) {
      if (fVar1 <= FLOAT_805767d4) {
        fVar1 = FLOAT_805767d0 + fVar1;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_805767d0;
    }
    piVar3[0x22] = (int)fVar1;
    piVar3[0x24] = 0;
  }
  FUN_80066110((double)(local_e4 + (float)piVar3[0x23]),-(double)FLOAT_805767c8,&local_54);
  FUN_802343c8((double)FLOAT_80576804,&local_54,&local_54);
  FUN_80065f10(pfVar4,&local_54);
  return;
}



// ===== 8020dd18 FUN_8020dd18 =====

uint FUN_8020dd18(uint param_1)

{
  uint uVar1;
  
  if (param_1 < 0x23) {
    uVar1 = countLeadingZeros((byte)(&DAT_80378208)[param_1] - 1);
    return uVar1 >> 5;
  }
  return 0;
}



// ===== 8020dd44 FUN_8020dd44 =====

void FUN_8020dd44(void)

{
  DAT_804df3d8 = 0xffffffff;
  DAT_804df3dc = 0xffffffff;
  DAT_804df3e0 = 0xffffffff;
  DAT_804df9e0 = 0;
  DAT_804df3e4 = 0xffffffff;
  DAT_804df9e4 = 0;
  DAT_804df3e8 = 0xffffffff;
  DAT_804df9e8 = 0;
  DAT_804df3ec = 0xffffffff;
  DAT_804df9ec = 0;
  DAT_804df3f0 = 0xffffffff;
  DAT_804df9f0 = 0;
  DAT_804df3f4 = 0xffffffff;
  DAT_804df9f4 = 0;
  DAT_804df3f8 = 0xffffffff;
  DAT_804df9f8 = 0;
  DAT_804df3fc = 0xffffffff;
  DAT_804df9fc = 0;
  DAT_804df400 = 0xffffffff;
  DAT_804dfa00 = 0;
  DAT_804df404 = 0xffffffff;
  DAT_804dfa04 = 0;
  DAT_804df408 = 0xffffffff;
  DAT_804dfa08 = 0;
  DAT_804df40c = 0xffffffff;
  DAT_804dfa0c = 0;
  DAT_804df410 = 0xffffffff;
  DAT_804dfa10 = 0;
  DAT_804df414 = 0xffffffff;
  DAT_804dfa14 = 0;
  DAT_804df418 = 0xffffffff;
  DAT_804dfa18 = 0;
  DAT_804df41c = 0xffffffff;
  DAT_804dfa1c = 0;
  DAT_804df420 = 0xffffffff;
  DAT_804dfa20 = 0;
  DAT_804df424 = 0xffffffff;
  DAT_804dfa24 = 0;
  DAT_804df428 = 0xffffffff;
  DAT_804dfa28 = 0;
  DAT_804df42c = 0xffffffff;
  DAT_804dfa2c = 0;
  DAT_804df430 = 0xffffffff;
  DAT_804dfa30 = 0;
  DAT_804df434 = 0xffffffff;
  DAT_804dfa34 = 0;
  DAT_804df438 = 0xffffffff;
  DAT_804dfa38 = 0;
  DAT_804df43c = 0xffffffff;
  DAT_804dfa3c = 0;
  DAT_804df440 = 0xffffffff;
  DAT_804dfa40 = 0;
  DAT_804df444 = 0xffffffff;
  DAT_804dfa44 = 0;
  DAT_804df448 = 0xffffffff;
  DAT_804dfa48 = 0;
  DAT_804df44c = 0xffffffff;
  DAT_804dfa4c = 0;
  DAT_804df450 = 0xffffffff;
  DAT_804dfa50 = 0;
  DAT_804df454 = 0xffffffff;
  DAT_804dfa54 = 0;
  DAT_804df458 = 0xffffffff;
  DAT_804dfa58 = 0;
  DAT_804df45c = 0xffffffff;
  DAT_804dfa5c = 0;
  DAT_80571408 = 0;
  DAT_804df460 = 0xffffffff;
  DAT_804dfa60 = 0;
  return;
}



// ===== 8020de6c FUN_8020de6c =====

void FUN_8020de6c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  uint uVar11;
  undefined *puVar12;
  int iVar13;
  int iVar14;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar15;
  
  piVar1 = (int *)FUN_800545e4();
  uVar8 = 0;
  piVar9 = (int *)0x0;
  uVar10 = 0xffffffff;
  uVar15 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x322
                        ,0,0,0xffffffff);
  iVar5 = (int)((ulonglong)uVar15 >> 0x20);
  FUN_80050b14(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,(int)uVar15,
               uVar8,piVar9,uVar10,in_r8,in_r9,in_r10);
  iVar2 = FUN_80037914(iVar5);
  iVar3 = FUN_80037988(iVar2,0);
  iVar7 = *(int *)(iVar2 + 8);
  iVar13 = 0;
  for (iVar14 = 0; iVar14 < iVar7 + -1; iVar14 = iVar14 + 1) {
    iVar4 = FUN_80037988(iVar2,iVar14 + 1);
    for (pcVar6 = &DAT_80378208 + iVar13; *pcVar6 == '\0'; pcVar6 = pcVar6 + 1) {
      iVar13 = iVar13 + 1;
    }
    iVar4 = FUN_8004bfdc(iVar4,iVar3,0);
    (&DAT_804df3d8)[iVar13] = iVar4;
    iVar13 = iVar13 + 1;
  }
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      uVar15 = FUN_80040e98(*piVar1,iVar5);
    }
    else {
      uVar15 = FUN_80094ec0((int)(piVar1 + 9),iVar5);
    }
  }
  else {
    uVar15 = FUN_80040e98(*piVar1,iVar5);
  }
  piVar1 = (int *)FUN_800545e4();
  uVar8 = 0;
  piVar9 = (int *)0x0;
  uVar10 = 0xffffffff;
  uVar15 = FUN_80050dd4(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x321,
                        0,0,0xffffffff);
  DAT_80571408 = (int)((ulonglong)uVar15 >> 0x20);
  FUN_80050b14(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1,(int)uVar15,
               uVar8,piVar9,uVar10,in_r8,in_r9,in_r10);
  iVar5 = FUN_80037914(DAT_80571408);
  iVar5 = FUN_80037988(iVar5,0);
  iVar5 = FUN_80037914(iVar5);
  iVar7 = *(int *)(iVar5 + 8);
  iVar3 = 0;
  iVar2 = 0;
  while (iVar3 < iVar7) {
    for (pcVar6 = &DAT_80378208 + iVar2; *pcVar6 == '\0'; pcVar6 = pcVar6 + 1) {
      iVar2 = iVar2 + 1;
    }
    uVar11 = 0;
    iVar14 = 0;
    puVar12 = &DAT_804df468 + iVar2 * 0x28;
    iVar13 = iVar3;
    do {
      iVar3 = iVar13 + 1;
      piVar1 = (int *)FUN_80037988(iVar5,iVar13);
      iVar13 = *piVar1;
      if (iVar13 == 0x48584842) {
        uVar11 = uVar11 | 1;
        iVar13 = FUN_8003b444((int)piVar1);
        (&DAT_804df46c)[iVar2 * 10] = iVar13;
      }
      else if (iVar13 < 0x48584842) {
        if (iVar13 == 0x48584742) {
          uVar11 = uVar11 | 2;
          iVar13 = FUN_80038ce4((int)piVar1);
          (&DAT_804df470)[iVar2 * 10] = iVar13;
        }
        else if ((iVar13 < 0x48584742) && (iVar13 == 0x48584142)) {
          uVar11 = uVar11 | 1 << iVar14 + 3;
          iVar13 = FUN_80031edc((int)piVar1);
          *(int *)(puVar12 + 0x20) = iVar13;
          puVar12 = puVar12 + 4;
          iVar14 = iVar14 + 1;
        }
      }
      else if (iVar13 == 0x48584d42) {
        uVar11 = uVar11 | 4;
        iVar13 = FUN_8003e048((int)piVar1);
        (&DAT_804df474)[iVar2 * 10] = iVar13;
      }
      iVar13 = iVar3;
    } while ((uVar11 & 7) != 7);
    (&DAT_804df478)[iVar2 * 10] = iVar2;
    iVar2 = iVar2 + 1;
  }
  return;
}



// ===== 8020e0e8 FUN_8020e0e8 =====

void FUN_8020e0e8(void)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  
  piVar4 = &DAT_804df3d8;
  uVar3 = 0;
  do {
    if (*piVar4 != -1) {
      FUN_8004bc54(*piVar4);
      *piVar4 = -1;
    }
    uVar3 = uVar3 + 1;
    piVar4 = piVar4 + 1;
  } while (uVar3 < 0x23);
  uVar3 = 0;
  piVar4 = &DAT_804df9e0;
  do {
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 0x18))();
      piVar2 = (int *)*piVar4;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2,1);
      }
      *piVar4 = 0;
    }
    iVar1 = DAT_80571408;
    uVar3 = uVar3 + 1;
    piVar4 = piVar4 + 1;
  } while (uVar3 < 0x21);
  if (DAT_80571408 != 0) {
    piVar4 = (int *)FUN_800545e4();
    if (piVar4[4] == 0) {
      if (piVar4[8] == 0) {
        FUN_80040e98(*piVar4,iVar1);
      }
      else {
        FUN_80094ec0((int)(piVar4 + 9),iVar1);
      }
    }
    else {
      FUN_80040e98(*piVar4,iVar1);
    }
    DAT_80571408 = 0;
  }
  FUN_8020dd44();
  return;
}



// ===== 8020e228 FUN_8020e228 =====

/* WARNING: Removing unreachable block (ram,0x8020e44c) */
/* WARNING: Removing unreachable block (ram,0x8020e238) */

void FUN_8020e228(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_802559f8();
  iVar2 = (int)((ulonglong)uVar7 >> 0x20);
  if ((&DAT_80378208)[iVar2] != '\0') {
    if ((int *)(&DAT_804df9e0)[iVar2] == (int *)0x0) {
      iVar4 = iVar2;
      if (param_3 != 1) {
        uVar1 = countLeadingZeros(param_3);
        iVar4 = 0x22 - (uVar1 >> 5 & 1);
      }
      uVar6 = extraout_f1;
      uVar1 = FUN_8003140c((&DAT_804df46c)[iVar4 * 10],-1);
      piVar3 = (int *)FUN_800545e4();
      if (uVar1 == 0) {
        iVar5 = 0;
      }
      else if (piVar3[4] == 0) {
        if (piVar3[8] == 0) {
          iVar5 = FUN_80040cd8(*piVar3,uVar1,piVar3[3],piVar3 + 6);
        }
        else {
          iVar5 = FUN_80094e80((int)(piVar3 + 9),0x20,uVar1);
        }
      }
      else {
        iVar5 = FUN_80040db8(*piVar3,uVar1,piVar3[3],piVar3 + 6);
      }
      FUN_80031268((&DAT_804df46c)[iVar4 * 10],(&DAT_804df470)[iVar4 * 10],-1,iVar5);
      FUN_80040040(iVar5,(&DAT_804df474)[iVar4 * 10],(&DAT_804df3d8)[iVar4]);
      FUN_80035740(iVar5,(&DAT_804df488)[iVar4 * 10],1);
      piVar3 = (int *)FUN_800545e4();
      if (piVar3[4] == 0) {
        if (piVar3[8] == 0) {
          piVar3 = (int *)FUN_80040cd8(*piVar3,0x98,piVar3[3],piVar3 + 6);
        }
        else {
          piVar3 = (int *)FUN_80094e80((int)(piVar3 + 9),0x20,0x98);
        }
      }
      else {
        piVar3 = (int *)FUN_80040db8(*piVar3,0x98,piVar3[3],piVar3 + 6);
      }
      if (piVar3 != (int *)0x0) {
        FUN_8020ccb0(piVar3);
      }
      FUN_8020ce7c(uVar6,piVar3,iVar5,iVar2,(int)uVar7);
      (&DAT_804df9e0)[iVar2] = piVar3;
    }
    else {
      uVar7 = extraout_f1;
      (**(code **)(*(int *)(&DAT_804df9e0)[iVar2] + 0x1c))();
      (**(code **)(*(int *)(&DAT_804df9e0)[iVar2] + 0x24))(uVar7);
    }
  }
  FUN_80255a44();
  return;
}



// ===== 8020e46c FUN_8020e46c =====

void FUN_8020e46c(void)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  piVar3 = &DAT_804df9e0;
  uVar2 = 0;
  do {
    piVar1 = (int *)*piVar3;
    if ((piVar1 != (int *)0x0) && (piVar1[0x1d] != 0)) {
      (**(code **)(*piVar1 + 0xc))();
      FUN_8020d058(*piVar3);
    }
    uVar2 = uVar2 + 1;
    piVar3 = piVar3 + 1;
  } while (uVar2 < 0x21);
  return;
}



// ===== 8020e4e4 FUN_8020e4e4 =====

void FUN_8020e4e4(void)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  piVar3 = &DAT_804df9e0;
  uVar2 = 0;
  do {
    piVar1 = (int *)*piVar3;
    if ((piVar1 != (int *)0x0) && (piVar1[0x1d] != 0)) {
      (**(code **)(*piVar1 + 0x10))();
    }
    uVar2 = uVar2 + 1;
    piVar3 = piVar3 + 1;
  } while (uVar2 < 0x21);
  return;
}



// ===== 8020e554 FUN_8020e554 =====

void FUN_8020e554(uint param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 < 0x23) {
    iVar1 = (&DAT_804df9e0)[param_1];
  }
  else {
    iVar1 = 0;
  }
  if (iVar1 == 0) {
    return;
  }
  *(undefined4 *)(iVar1 + 0x74) = param_2;
  return;
}



// ===== 8020e584 FUN_8020e584 =====

undefined4 FUN_8020e584(uint param_1)

{
  int iVar1;
  
  if (param_1 < 0x23) {
    iVar1 = (&DAT_804df9e0)[param_1];
  }
  else {
    iVar1 = 0;
  }
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 0x74);
}



// ===== 8020e5bc FUN_8020e5bc =====

bool FUN_8020e5bc(undefined8 param_1,uint param_2)

{
  int *piVar1;
  
  if (param_2 < 0x23) {
    piVar1 = (int *)(&DAT_804df9e0)[param_2];
  }
  else {
    piVar1 = (int *)0x0;
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x1c))(piVar1);
    (**(code **)(*piVar1 + 0x24))(param_1,piVar1);
  }
  return piVar1 != (int *)0x0;
}



// ===== 8020e6a4 FUN_8020e6a4 =====

undefined4 FUN_8020e6a4(int *param_1)

{
  int iVar1;
  uint uVar2;
  double dVar3;
  
  iVar1 = FUN_800f89c4((char *)(*param_1 + 0xc5),2);
  uVar2 = 0;
  iVar1 = *(int *)(DAT_80571398 + iVar1 * 4 + 0xcc);
  if (iVar1 != 0x21) {
    uVar2 = (uint)*(ushort *)(&DAT_8049b002 + iVar1 * 0x38) % 0x19;
  }
  dVar3 = (double)FLOAT_80576810;
  if (iVar1 != 0x21) {
    if (*(ushort *)(&DAT_8049b002 + iVar1 * 0x38) < 0xfa) {
      dVar3 = (double)((float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - DOUBLE_80576820) /
                      FLOAT_80576814);
    }
    else {
      dVar3 = (double)((float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - DOUBLE_80576820) /
                      FLOAT_80576818);
    }
  }
  if ((double)FLOAT_8057681c < dVar3) {
    dVar3 = (double)FLOAT_8057681c;
  }
  FUN_80101108(dVar3,param_1);
  return 0;
}



// ===== 8020e7bc FUN_8020e7bc =====

undefined4 FUN_8020e7bc(int *param_1)

{
  int iVar1;
  uint uVar2;
  double dVar3;
  
  iVar1 = FUN_800f89c4((char *)(*param_1 + 0xc4),2);
  uVar2 = 0;
  iVar1 = *(int *)(DAT_80571398 + iVar1 * 4 + 0xcc);
  if (iVar1 != 0x21) {
    uVar2 = (uint)(ushort)(&DAT_8049b000)[iVar1 * 0x1c] % 0x19;
  }
  dVar3 = (double)FLOAT_80576810;
  if (iVar1 != 0x21) {
    if ((ushort)(&DAT_8049b000)[iVar1 * 0x1c] < 0xfa) {
      dVar3 = (double)((float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - DOUBLE_80576820) /
                      FLOAT_80576814);
    }
    else {
      dVar3 = (double)((float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) - DOUBLE_80576820) /
                      FLOAT_80576818);
    }
  }
  if ((double)FLOAT_8057681c < dVar3) {
    dVar3 = (double)FLOAT_8057681c;
  }
  FUN_80101108(dVar3,param_1);
  return 0;
}



// ===== 8020e8d4 FUN_8020e8d4 =====

undefined4 FUN_8020e8d4(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(DAT_80571398 + 0x1a0);
  if (iVar3 < 0x46) {
    uVar1 = FUN_800c8888(-0x7fb63b00,iVar3);
    uVar2 = FUN_800c8804(-0x7fb63b00,iVar3);
    FUN_80101108((double)((float)((double)CONCAT44(0x43300000,uVar1) - DOUBLE_80576828) /
                         (float)((double)CONCAT44(0x43300000,uVar2) - DOUBLE_80576828)),param_1);
  }
  return 0;
}



// ===== 8020e97c FUN_8020e97c =====

undefined4 * FUN_8020e97c(undefined4 *param_1)

{
  FUN_800efd28(param_1);
  *param_1 = &DAT_803782c0;
  FUN_8020c9f4(param_1 + 3);
  param_1[0x5c] = 0;
  return param_1;
}



// ===== 8020e9c8 FUN_8020e9c8 =====

undefined4 * FUN_8020e9c8(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    FUN_8020ca3c((int)(param_1 + 3),-1);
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



// ===== 8020ea84 FUN_8020ea84 =====

undefined4
FUN_8020ea84(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10,uint *param_11)

{
  bool bVar1;
  
  if (param_10 == 0x156) {
    FUN_8020ecc0(param_9);
  }
  else if (param_10 < 0x156) {
    if (param_10 == 0x154) {
      bVar1 = FUN_8020eb98(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           *param_11,param_11[1],param_11[2],-1);
      if (bVar1) {
        *(undefined4 *)(param_9 + 0x170) = 1;
      }
    }
    else {
      if (param_10 < 0x154) {
        return 2;
      }
      if (*(int *)(param_9 + 0x170) != 0) {
        return 1;
      }
    }
  }
  else {
    if (param_10 != 0x17a) {
      return 2;
    }
    bVar1 = FUN_8020eb98(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         *param_11,param_11[1],param_11[2],1);
    if (bVar1) {
      *(undefined4 *)(param_9 + 0x170) = 1;
    }
  }
  return 0;
}



// ===== 8020eb50 FUN_8020eb50 =====

void FUN_8020eb50(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x170) != 0) && (iVar1 = FUN_8020ec68(param_1), iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0x170) = 0;
  }
  return;
}



// ===== 8020eb98 FUN_8020eb98 =====

bool FUN_8020eb98(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,int param_11,int param_12,int param_13)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uStack_24c;
  int local_248 [142];
  
  iVar6 = 0x45;
  pcVar1 = s_bg_out_8033c591 + 3;
  puVar2 = &uStack_24c;
  do {
    puVar5 = puVar2;
    pcVar4 = pcVar1;
    uVar3 = *(undefined4 *)(pcVar4 + 8);
    puVar5[1] = *(undefined4 *)(pcVar4 + 4);
    puVar5[2] = uVar3;
    iVar6 = iVar6 + -1;
    pcVar1 = pcVar4 + 8;
    puVar2 = puVar5 + 2;
  } while (iVar6 != 0);
  puVar5[3] = *(undefined4 *)(pcVar4 + 0xc);
  if (param_10 < 0x8b) {
    FUN_8020caa8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 0xc,
                 local_248[param_10],0x6ff);
    FUN_8020cb40((undefined4 *)(param_9 + 0xc),param_11,param_12);
    *(uint *)(param_9 + 0x16c) = (uint)(param_13 != -1);
  }
  return param_10 < 0x8b;
}



// ===== 8020ec68 FUN_8020ec68 =====

int FUN_8020ec68(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_8020cbcc((int *)(param_1 + 0xc));
  if (iVar1 == 0) {
    FUN_8020cc64(param_1 + 0xc);
    FUN_8020cb08(param_1 + 0xc);
  }
  return iVar1;
}



// ===== 8020ecc0 FUN_8020ecc0 =====

void FUN_8020ecc0(int param_1)

{
  FUN_8020cc64(param_1 + 0xc);
  FUN_8020cb08(param_1 + 0xc);
  return;
}



// ===== 8020ecf8 FUN_8020ecf8 =====

int FUN_8020ecf8(char *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined **ppuVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = 0xffff;
  iVar8 = 3;
  pcVar3 = param_1;
  do {
    if (*pcVar3 == '\0') {
      return 0xffff;
    }
    pcVar3 = pcVar3 + 1;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  if (param_1[3] == '_') {
    if (param_1[4] == 'g') {
      ppuVar6 = &PTR_DAT_803782e0;
      iVar8 = 0;
      do {
        pcVar5 = *ppuVar6;
        iVar2 = FUN_802550d4((int)pcVar5);
        iVar1 = iVar2 + -1;
        iVar4 = 0;
        pcVar3 = param_1 + 5;
        if (0 < iVar2) {
          do {
            if (*pcVar5 != *pcVar3) break;
            if (iVar4 == iVar1) {
              iVar7 = iVar8;
              break;
            }
            if (*pcVar5 == '\0') break;
            iVar4 = iVar4 + 1;
            pcVar3 = pcVar3 + 1;
            pcVar5 = pcVar5 + 1;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        if (iVar7 != 0xffff) break;
        iVar8 = iVar8 + 1;
        ppuVar6 = ppuVar6 + 1;
      } while (iVar8 < 3);
    }
    else {
      iVar7 = 0xffff;
    }
  }
  else {
    iVar7 = 0xffff;
  }
  return iVar7;
}



// ===== 8020ee14 FUN_8020ee14 =====

undefined4 FUN_8020ee14(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_8020ecf8((char *)(param_2 + 0xbc));
  if (iVar1 != 0xffff) {
    uVar2 = (*(code *)(&PTR_FUN_803782ec)[iVar1])(param_1,param_2);
  }
  return uVar2;
}



// ===== 8020ee90 FUN_8020ee90 =====

undefined4 * FUN_8020ee90(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_8010057c(0x40);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_801005ec((int)puVar1);
    puVar1[0xd] = &DAT_803782f8;
  }
  *puVar1 = param_2;
  return puVar1;
}



// ===== 8020ef0c FUN_8020ef0c =====

int FUN_8020ef0c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8020ef4c FUN_8020ef4c =====

void FUN_8020ef4c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10,int param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  
  param_9[1] = param_10;
  uVar1 = FUN_801bfb7c(0x15);
  uVar5 = 0;
  piVar2 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  *param_9 = (int)piVar2;
  uVar6 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,1,
                       uVar5,param_12,param_13,param_14,param_15,param_16);
  uVar3 = FUN_801bfa94(0x49);
  iVar4 = FUN_801ebd60(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar3,
                       0xffffffff,uVar5,param_12,param_13,param_14,param_15,param_16);
  param_9[4] = iVar4;
  uVar3 = FUN_801bfa94(0x4a);
  iVar4 = FUN_801ebd60(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar3,
                       0xffffffff,uVar5,param_12,param_13,param_14,param_15,param_16);
  param_9[3] = iVar4;
  uVar6 = FUN_8020f18c((int)param_9,param_11);
  iVar4 = FUN_801032a4(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *param_9,s_Icn_gTxt_8033c7c8,param_12,param_13,param_14,param_15,param_16);
  param_9[9] = iVar4;
  iVar4 = FUN_801032a4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,*param_9,s_Icn_gBtn00_8033c7d1,param_12,param_13,param_14,
                       param_15,param_16);
  param_9[10] = iVar4;
  iVar4 = FUN_801032a4(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,*param_9,s_Icn_gBtn10_8033c7dc,param_12,param_13,param_14,
                       param_15,param_16);
  param_9[0xb] = iVar4;
  iVar4 = FUN_801032a4(extraout_f1_01,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       &DAT_80571250,*param_9,s_Icn_gBtn11_8033c7e7,param_12,param_13,param_14,
                       param_15,param_16);
  param_9[0xc] = iVar4;
  return;
}



// ===== 8020f030 FUN_8020f030 =====

void FUN_8020f030(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  if ((int *)*param_9 != (int *)0x0) {
    FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)*param_9,
                 param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  FUN_8020f18c((int)param_9,param_9[2]);
  return;
}



// ===== 8020f078 FUN_8020f078 =====

void FUN_8020f078(undefined4 *param_1)

{
  FUN_800f8f10((int *)param_1[1],(int *)*param_1,1);
  return;
}



// ===== 8020f08c FUN_8020f08c =====

void FUN_8020f08c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  undefined4 extraout_r4_05;
  undefined8 uVar3;
  
  if (param_9[2] != 0x19) {
    if ((int *)*param_9 != (int *)0x0) {
      param_1 = FUN_800fe9bc((int *)*param_9);
      param_10 = extraout_r4;
    }
    iVar1 = FUN_801ebe1c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9[3],
                         param_10,param_11,param_12,param_13,param_14,param_15,param_16);
    uVar3 = FUN_801ed110(iVar1,param_9[5]);
    piVar2 = (int *)FUN_801ebe1c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 param_9[3],extraout_r4_00,param_11,param_12,param_13,param_14,
                                 param_15,param_16);
    uVar3 = FUN_801ec6bc(piVar2,(int *)param_9[9]);
    if ((int)param_9[7] < 0) {
      iVar1 = FUN_801ebe1c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9[4],
                           extraout_r4_01,param_11,param_12,param_13,param_14,param_15,param_16);
      uVar3 = FUN_801ed110(iVar1,param_9[6]);
      piVar2 = (int *)FUN_801ebe1c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   param_9[4],extraout_r4_02,param_11,param_12,param_13,param_14,
                                   param_15,param_16);
      FUN_801ec6bc(piVar2,(int *)param_9[10]);
    }
    else {
      iVar1 = FUN_801ebe1c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9[4],
                           extraout_r4_01,param_11,param_12,param_13,param_14,param_15,param_16);
      uVar3 = FUN_801ed110(iVar1,param_9[6]);
      piVar2 = (int *)FUN_801ebe1c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   param_9[4],extraout_r4_03,param_11,param_12,param_13,param_14,
                                   param_15,param_16);
      uVar3 = FUN_801ec6bc(piVar2,(int *)param_9[0xb]);
      iVar1 = FUN_801ebe1c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9[4],
                           extraout_r4_04,param_11,param_12,param_13,param_14,param_15,param_16);
      uVar3 = FUN_801ed110(iVar1,param_9[7]);
      piVar2 = (int *)FUN_801ebe1c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   param_9[4],extraout_r4_05,param_11,param_12,param_13,param_14,
                                   param_15,param_16);
      FUN_801ec6bc(piVar2,(int *)param_9[0xc]);
    }
  }
  return;
}



// ===== 8020f160 FUN_8020f160 =====

void FUN_8020f160(void)

{
  return;
}



// ===== 8020f164 FUN_8020f164 =====

void FUN_8020f164(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 8) == 0x1a) {
    *(undefined4 *)(param_1 + 0x20) = param_2;
    return;
  }
  return;
}



// ===== 8020f178 FUN_8020f178 =====

void FUN_8020f178(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 8) == 0x1a) {
    *(undefined4 *)(param_1 + 0x14) = param_2;
    return;
  }
  return;
}



// ===== 8020f18c FUN_8020f18c =====

void FUN_8020f18c(int param_1,int param_2)

{
  if (param_2 == 0x1a) {
    *(undefined4 *)(param_1 + 8) = 0x1a;
    FUN_802558bc(param_1);
  }
  else {
    FUN_802558bc(param_1);
    *(int *)(param_1 + 8) = param_2;
    *(int *)(param_1 + 0x14) = param_2;
  }
  return;
}



// ===== 8020f2fc FUN_8020f2fc =====

int FUN_8020f2fc(char *param_1)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  undefined **ppuVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = 0xffff;
  iVar8 = 3;
  pcVar3 = param_1;
  do {
    if (*pcVar3 == '\0') {
      return 0xffff;
    }
    pcVar3 = pcVar3 + 1;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  if (param_1[3] == '_') {
    if (param_1[4] == 'o') {
      ppuVar6 = &PTR_DAT_80378460;
      iVar8 = 0;
      do {
        pcVar5 = *ppuVar6;
        iVar2 = FUN_802550d4((int)pcVar5);
        iVar1 = iVar2 + -1;
        iVar4 = 0;
        pcVar3 = param_1 + 5;
        if (0 < iVar2) {
          do {
            if (*pcVar5 != *pcVar3) break;
            if (iVar4 == iVar1) {
              iVar7 = iVar8;
              break;
            }
            if (*pcVar5 == '\0') break;
            iVar4 = iVar4 + 1;
            pcVar3 = pcVar3 + 1;
            pcVar5 = pcVar5 + 1;
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
        }
        if (iVar7 != 0xffff) break;
        iVar8 = iVar8 + 1;
        ppuVar6 = ppuVar6 + 1;
      } while (iVar8 < 4);
    }
    else {
      iVar7 = 0xffff;
    }
  }
  else {
    iVar7 = 0xffff;
  }
  return iVar7;
}



// ===== 8020f418 FUN_8020f418 =====

undefined4 FUN_8020f418(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_8020f2fc((char *)(param_2 + 0xbc));
  if (iVar1 != 0xffff) {
    uVar2 = (*(code *)(&PTR_FUN_80378470)[iVar1])(param_1,param_2);
  }
  return uVar2;
}



// ===== 8020f494 FUN_8020f494 =====

undefined4 * FUN_8020f494(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 1) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803784b0;
    }
    *puVar1 = param_2;
  }
  else if ((param_1 < 1) && (-1 < param_1)) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80378510;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 8020f540 FUN_8020f540 =====

undefined4 * FUN_8020f540(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 1) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80378498;
    }
    *puVar1 = param_2;
  }
  else if ((param_1 < 1) && (-1 < param_1)) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803784f8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 8020f5ec FUN_8020f5ec =====

undefined4 * FUN_8020f5ec(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 1) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_80378480;
    }
    *puVar1 = param_2;
  }
  else if ((param_1 < 1) && (-1 < param_1)) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803784e0;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 8020f698 FUN_8020f698 =====

undefined4 * FUN_8020f698(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)0x0;
  if (param_1 == 0) {
    puVar1 = (undefined4 *)FUN_8010057c(0x40);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_801005ec((int)puVar1);
      puVar1[0xd] = &DAT_803784c8;
    }
    *puVar1 = param_2;
  }
  return puVar1;
}



// ===== 8020f704 FUN_8020f704 =====

undefined4 FUN_8020f704(int *param_1)

{
  FUN_80101108((double)DAT_804b9e00,param_1);
  return 0;
}



// ===== 8020f734 FUN_8020f734 =====

undefined4 FUN_8020f734(int *param_1)

{
  FUN_80101108((double)DAT_804b9e8c,param_1);
  return 0;
}



// ===== 8020f764 FUN_8020f764 =====

undefined4 FUN_8020f764(int *param_1)

{
  FUN_80101108((double)DAT_804b9e60,param_1);
  return 0;
}



// ===== 8020f794 FUN_8020f794 =====

undefined4 FUN_8020f794(int *param_1)

{
  FUN_80100bb4(param_1,0,(int)(FLOAT_80576850 * DAT_804b9e00));
  return 1;
}



// ===== 8020f7dc FUN_8020f7dc =====

undefined4 FUN_8020f7dc(int *param_1)

{
  FUN_80100bb4(param_1,0,(int)(FLOAT_80576850 * DAT_804b9e8c));
  return 1;
}



// ===== 8020f824 FUN_8020f824 =====

undefined4 FUN_8020f824(int *param_1)

{
  FUN_80100bb4(param_1,0,(int)(FLOAT_80576850 * DAT_804b9e60));
  return 1;
}



// ===== 8020f86c FUN_8020f86c =====

undefined4 FUN_8020f86c(undefined4 *param_1)

{
  wchar_t *pwVar1;
  uint uVar2;
  
  uVar2 = *(int *)(DAT_80571398 + 0x1c0) + 0x60;
  if (*(int *)(DAT_80571398 + 0x1c0) == 4) {
    uVar2 = 200;
  }
  pwVar1 = FUN_801412f8(0xd,uVar2,(int *)0x0);
  FUN_801006a4(param_1,pwVar1,0);
  return 1;
}



// ===== 8020f8cc FUN_8020f8cc =====

undefined4 * FUN_8020f8cc(undefined4 *param_1)

{
  float fVar1;
  
  FUN_800d9ce0(param_1);
  *param_1 = &DAT_80378528;
  FUN_80157d94(param_1 + 0x49);
  fVar1 = FLOAT_8057685c;
  param_1[0x60] = FLOAT_80576858;
  param_1[0x5f] = fVar1;
  param_1[0x61] = 0xffffffff;
  param_1[0x62] = 0x108f;
  return param_1;
}



// ===== 8020f930 FUN_8020f930 =====

int FUN_8020f930(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    FUN_80157e18((int *)(param_1 + 0x124),-1);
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



// ===== 8020f9f8 FUN_8020f9f8 =====

undefined4 FUN_8020f9f8(int *param_1)

{
  uint uVar1;
  
  uVar1 = FUN_8020ff88((int)param_1);
  param_1[0x1d] = uVar1 << 0x1f | param_1[0x1d] & 0x7fffffffU;
  (**(code **)(*param_1 + 0x88))(param_1,uVar1);
  if (param_1 != (int *)0xffffff80) {
    uVar1 = FUN_8020ff88((int)param_1);
    param_1[0x26] = uVar1;
  }
  return 1;
}



// ===== 8020fa60 FUN_8020fa60 =====

void FUN_8020fa60(int param_1,uint param_2)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x74) < 0) && (iVar1 = *(int *)(param_1 + 0x78), iVar1 != 0)) {
    FUN_80040728((double)*(float *)(param_1 + 0x17c),iVar1);
    FUN_800318a8(iVar1,param_2);
  }
  return;
}



// ===== 8020fac4 FUN_8020fac4 =====

void FUN_8020fac4(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  float fVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = (**(code **)(*param_9 + 0x94))();
  if (iVar2 == 0) {
    if ((float)param_9[0x60] < FLOAT_8057685c) {
      FUN_8020fb5c((int)param_9);
    }
    uVar3 = FUN_800d9ffc(param_9);
    if (param_9[0x1d] < 0) {
      FUN_8020ffbc(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
      fVar1 = (float)param_9[0x5f] + FLOAT_80576860;
      param_9[0x5f] = (int)fVar1;
      if ((float)param_9[0x60] < fVar1) {
        param_9[0x5f] = (int)(fVar1 - (float)param_9[0x60]);
      }
    }
  }
  return;
}



// ===== 8020fb5c FUN_8020fb5c =====

void FUN_8020fb5c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8013ecb4(-0x7fb951c0,*(int *)(param_1 + 0xf8));
  if (iVar1 != 0) {
    uVar2 = FUN_8013ece4(-0x7fb951c0,*(int *)(param_1 + 0xf8));
    FUN_80040040(*(int *)(param_1 + 0x78),iVar1,uVar2);
    *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 0x4000000;
    iVar1 = FUN_8013ecb4(-0x7fb951c0,*(int *)(param_1 + 0xf8));
    *(undefined4 *)(param_1 + 0x180) = *(undefined4 *)(iVar1 + 0x14);
  }
  return;
}



// ===== 8020fbec FUN_8020fbec =====

/* WARNING: Removing unreachable block (ram,0x8020fe14) */
/* WARNING: Removing unreachable block (ram,0x8020fce8) */
/* WARNING: Removing unreachable block (ram,0x8020fce4) */
/* WARNING: Removing unreachable block (ram,0x8020fce0) */
/* WARNING: Removing unreachable block (ram,0x8020fcdc) */
/* WARNING: Removing unreachable block (ram,0x8020fcd8) */
/* WARNING: Removing unreachable block (ram,0x8020fcd4) */
/* WARNING: Removing unreachable block (ram,0x8020fcd0) */
/* WARNING: Removing unreachable block (ram,0x8020fccc) */
/* WARNING: Removing unreachable block (ram,0x8020fbfc) */

undefined4 * FUN_8020fbec(int *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  float *pfVar5;
  bool bVar7;
  undefined4 *puVar6;
  double dVar8;
  double dVar9;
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
  
  uVar1 = FUN_8020ff88((int)param_1);
  if (uVar1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    piVar3 = (int *)FUN_800545e4();
    if (piVar3[4] == 0) {
      if (piVar3[8] == 0) {
        puVar2 = (undefined4 *)FUN_80040cd8(*piVar3,0x54,piVar3[3],piVar3 + 6);
      }
      else {
        puVar2 = (undefined4 *)FUN_80094e80((int)(piVar3 + 9),0x20,0x54);
      }
    }
    else {
      puVar2 = (undefined4 *)FUN_80040db8(*piVar3,0x54,piVar3[3],piVar3 + 6);
    }
    if (puVar2 != (undefined4 *)0x0) {
      FUN_800f41bc(puVar2);
    }
    iVar4 = FUN_80031cf8(param_1[0x1e],2);
    if (iVar4 == 0) {
      dVar8 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      puVar6 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
      bVar7 = FUN_800f4210(dVar8,(double)FLOAT_8057686c,(double)FLOAT_80576868,(int)puVar2,param_1,9
                           ,puVar6,0);
      if (!bVar7) {
        return (undefined4 *)0x0;
      }
    }
    else {
      if (*(int *)(iVar4 + 0x40) == 0) {
        pfVar5 = *(float **)(iVar4 + 0x54);
      }
      else {
        pfVar5 = (float *)(*(int *)(*(int *)(iVar4 + 0x40) + 0x20) + 0x40);
      }
      local_34 = *pfVar5;
      fStack_30 = pfVar5[1];
      local_2c = pfVar5[2];
      local_4c = pfVar5[3];
      local_48 = pfVar5[4];
      local_44 = pfVar5[5];
      local_40 = local_4c;
      local_3c = local_48;
      local_38 = local_44;
      FUN_802343a4(&local_4c,&local_34,&local_4c);
      dVar8 = FUN_80234440(&local_4c);
      local_58 = FLOAT_8057685c;
      dVar9 = (double)(float)((double)FLOAT_80576864 * dVar8);
      local_54 = FLOAT_8057685c;
      local_50 = FLOAT_8057685c;
      FUN_80042474(&local_58,*(float **)(iVar4 + 0x50),&local_58);
      pfVar5 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
      local_58 = *pfVar5;
      local_54 = pfVar5[1];
      local_50 = pfVar5[2];
      dVar8 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
      bVar7 = FUN_800f4210(dVar8,dVar9,(double)FLOAT_80576868,(int)puVar2,param_1,9,&local_58,0);
      if (!bVar7) {
        return (undefined4 *)0x0;
      }
    }
  }
  return puVar2;
}



// ===== 8020fe48 FUN_8020fe48 =====

/* WARNING: Removing unreachable block (ram,0x8020ff64) */
/* WARNING: Removing unreachable block (ram,0x8020fea8) */
/* WARNING: Removing unreachable block (ram,0x8020fea4) */
/* WARNING: Removing unreachable block (ram,0x8020fea0) */
/* WARNING: Removing unreachable block (ram,0x8020fe9c) */
/* WARNING: Removing unreachable block (ram,0x8020fe94) */
/* WARNING: Removing unreachable block (ram,0x8020fe90) */
/* WARNING: Removing unreachable block (ram,0x8020fe8c) */
/* WARNING: Removing unreachable block (ram,0x8020fe88) */
/* WARNING: Removing unreachable block (ram,0x8020fe58) */

int * FUN_8020fe48(int *param_1)

{
  float *pfVar1;
  double dVar2;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  if (param_1[0x1e] != 0) {
    FUN_80031998();
    local_4c = FLOAT_80576870;
    local_44 = FLOAT_80576870;
    local_48 = FLOAT_8057685c;
    local_58 = FLOAT_80576874;
    local_50 = FLOAT_80576874;
    local_54 = FLOAT_80576878;
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    FUN_80234380(&local_4c,pfVar1,&local_4c);
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    FUN_80234380(&local_58,pfVar1,&local_58);
    dVar2 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    FUN_800ca4dc(dVar2,(float *)(param_1 + 0x20),pfVar1,&local_4c,&local_58);
  }
  return param_1 + 0x20;
}



// ===== 8020ff88 FUN_8020ff88 =====

uint FUN_8020ff88(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_800dacf8(param_1,*(uint *)(param_1 + 0x120));
  return (-iVar1 - 1U | iVar1 + 1U) >> 0x1f;
}



// ===== 8020ffbc FUN_8020ffbc =====

void FUN_8020ffbc(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  float *pfVar4;
  double extraout_f1;
  double dVar5;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  uVar1 = FUN_8020ff88((int)param_9);
  if (uVar1 != 0) {
    uVar1 = FUN_80320fe4(param_9 + 0x49);
    if (uVar1 == 0) {
      puVar2 = (undefined4 *)(**(code **)(*param_9 + 0x28))(param_9);
      local_1c = *puVar2;
      local_18 = puVar2[1];
      local_14 = puVar2[2];
      dVar5 = extraout_f1;
      iVar3 = FUN_80031cf8(param_9[0x1e],4);
      if (iVar3 != 0) {
        param_2 = (double)*(float *)(*(int *)(iVar3 + 0x50) + 0xc);
        dVar5 = (double)*(float *)(*(int *)(iVar3 + 0x50) + 0x1c);
      }
      if (DAT_8035616c == 0) {
        FUN_800d7900(dVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,&local_1c,
                     param_9 + 0x49);
      }
      else {
        FUN_800d7908(dVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,&local_1c,
                     param_9 + 0x49);
      }
    }
    if ((param_9[0x61] == -1) && (param_9[0x62] != 0)) {
      pfVar4 = (float *)(**(code **)(*param_9 + 0x28))(param_9);
      iVar3 = FUN_8010a85c(-0x7fb46260,param_9[0x62],pfVar4);
      param_9[0x61] = iVar3;
    }
  }
  return;
}



// ===== 802100e0 FUN_802100e0 =====

void FUN_802100e0(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_80320fe4((int *)(param_1 + 0x124));
  if (uVar1 == 0) {
    FUN_80157e6c((int *)(param_1 + 0x124));
  }
  if (*(int *)(param_1 + 0x184) != -1) {
    FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0x184));
    *(undefined4 *)(param_1 + 0x184) = 0xffffffff;
  }
  return;
}



// ===== 80210144 FUN_80210144 =====

undefined4
FUN_80210144(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_800dad3c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  return 1;
}



// ===== 80210178 FUN_80210178 =====

undefined4 * FUN_80210178(undefined4 *param_1)

{
  float fVar1;
  int iVar2;
  undefined4 *puVar3;
  
  FUN_800f2a1c(param_1);
  *param_1 = &DAT_803785d0;
  FUN_80051438(param_1 + 0x95);
  FUN_80161490(param_1 + 0xa7);
  fVar1 = FLOAT_80576880;
  param_1[0x107] = FLOAT_80576880;
  param_1[0x106] = fVar1;
  param_1[0x105] = fVar1;
  param_1[0x10a] = fVar1;
  param_1[0x109] = fVar1;
  param_1[0x108] = fVar1;
  param_1[0x10d] = fVar1;
  param_1[0x10c] = fVar1;
  param_1[0x10b] = fVar1;
  param_1[0x112] = fVar1;
  param_1[0x111] = fVar1;
  param_1[0x110] = fVar1;
  param_1[0x115] = fVar1;
  param_1[0x114] = fVar1;
  param_1[0x113] = fVar1;
  param_1[0x118] = fVar1;
  param_1[0x117] = fVar1;
  param_1[0x116] = fVar1;
  FUN_80255624((int)(param_1 + 0x122),FUN_802113a8,FUN_80210294,0xf8,0xc);
  FUN_80210efc(param_1 + 0x40a);
  fVar1 = FLOAT_80576880;
  param_1[0x102] = 0;
  param_1[0x103] = 0;
  param_1[0x485] = fVar1;
  FUN_802110a4((int)(param_1 + 0x40a),param_1 + 0xa7);
  puVar3 = param_1 + 0x122;
  iVar2 = 0;
  do {
    FUN_802114a8((int)puVar3,param_1 + 0xa7);
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 0x3e;
  } while (iVar2 < 0xc);
  param_1[0x120] = 0xffffffff;
  return param_1;
}



// ===== 80210294 FUN_80210294 =====

undefined4 * FUN_80210294(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != (undefined4 *)0x0) && (FUN_80070278(param_1,0), 0 < param_2)) &&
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



// ===== 80210348 FUN_80210348 =====

undefined4 * FUN_80210348(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != (undefined4 *)0x0) && (FUN_8007d6ac(param_1,0), 0 < param_2)) &&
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



// ===== 802103fc FUN_802103fc =====

int FUN_802103fc(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    if ((undefined4 *)(param_1 + 0x1028) != (undefined4 *)0x0) {
      FUN_8007d6ac((undefined4 *)(param_1 + 0x1028),0);
    }
    FUN_8025571c(param_1 + 0x488,FUN_80210294,0xf8,0xc);
    if ((undefined4 *)(param_1 + 0x29c) != (undefined4 *)0x0) {
      *(undefined **)(param_1 + 0x400) = &DAT_80360450;
      FUN_8007ae84((undefined4 *)(param_1 + 0x29c));
      if ((undefined4 *)(param_1 + 0x29c) != (undefined4 *)0x0) {
        FUN_8007ae30((undefined4 *)(param_1 + 0x29c),0);
      }
    }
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



// ===== 80210508 FUN_80210508 =====

int FUN_80210508(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int *param_9,int param_10,int *param_11,int *param_12)

{
  int iVar1;
  undefined8 uVar2;
  double dVar3;
  
  uVar2 = FUN_801614cc(param_9 + 0xa7);
  param_9[0x101] = param_10;
  if (param_10 == 0xb7) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_800f2b5c(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                         param_10,param_11,param_12);
    if (iVar1 != 0) {
      FUN_80051534(param_9 + 0x95,param_9[0x1c]);
      param_9[0xa6] = 1;
      dVar3 = (double)FLOAT_80576880;
      param_9[0x27] = param_9[0x27] | 0x26c00000;
      (**(code **)(*param_9 + 0x54))(dVar3,param_9,0,1,1);
    }
    (**(code **)(*param_9 + 0xc))(param_9);
    (**(code **)(*param_9 + 0xc))(param_9);
    (**(code **)(*param_9 + 0xc))(param_9);
    (**(code **)(*param_9 + 0xc))(param_9);
  }
  return iVar1;
}



// ===== 80210628 FUN_80210628 =====

void FUN_80210628(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  FUN_800f2c58(param_1);
  (**(code **)(param_1[0x40a] + 0x10))(param_1 + 0x40a);
  piVar2 = param_1 + 0x122;
  iVar1 = 0;
  param_1[0x473] = param_1[0x96];
  param_1[0x474] = param_1[0x97];
  param_1[0x475] = param_1[0x98];
  param_1[0x476] = param_1[0x99];
  param_1[0x477] = param_1[0x9a];
  param_1[0x478] = param_1[0x9b];
  param_1[0x479] = param_1[0x9c];
  param_1[0x47a] = param_1[0x9d];
  param_1[0x47b] = param_1[0x9e];
  piVar3 = piVar2;
  do {
    (**(code **)(*piVar3 + 0x10))(piVar3);
    iVar1 = iVar1 + 1;
    piVar3 = piVar3 + 0x3e;
  } while (iVar1 < 0xc);
  FUN_800515dc(param_1 + 0x95);
  FUN_800515dc(param_1 + 0x472);
  iVar1 = 0;
  do {
    FUN_800515dc(piVar2 + 0x2b);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x3e;
  } while (iVar1 < 0xc);
  return;
}



// ===== 80210724 FUN_80210724 =====

void FUN_80210724(int param_1)

{
  if (*(int *)(param_1 + 0x404) != 0xb7) {
    FUN_80065254(param_1);
    FUN_800f2d8c(param_1);
    FUN_80210df0(param_1);
  }
  return;
}



// ===== 8021076c FUN_8021076c =====

void FUN_8021076c(int *param_1)

{
  FUN_8007ae84(param_1 + 0xa7);
  if (param_1[0x101] != 0xb7) {
    FUN_80210878(param_1,param_1[0x120]);
    (**(code **)(*param_1 + 0xc))(param_1);
    (**(code **)(*param_1 + 0x14))(param_1,7);
  }
  return;
}



// ===== 802107e0 FUN_802107e0 =====

void FUN_802107e0(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  FUN_8007b03c((int *)(param_1 + 0x29c),param_1 + 0x254);
  (**(code **)(*(int *)(param_1 + 0x1028) + 0x14))(param_1 + 0x1028,param_2);
  piVar2 = (int *)(param_1 + 0x488);
  iVar1 = 0;
  do {
    (**(code **)(*piVar2 + 0x14))(piVar2,param_2);
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x3e;
  } while (iVar1 < 0xc);
  return;
}



// ===== 80210870 FUN_80210870 =====

void FUN_80210870(void)

{
  FUN_80161594();
  return;
}



// ===== 80210878 FUN_80210878 =====

void FUN_80210878(int *param_1,int param_2)

{
  if (param_1[0x120] != param_2) {
    FUN_80004338((uint)(param_1 + 0x10f),param_1[0x103] + param_2 * 0x2c,0x2c);
    if (param_1[0x120] == -1) {
      FUN_80004338((uint)(param_1 + 0x104),param_1[0x103] + param_2 * 0x2c,0x2c);
    }
    param_1[0x120] = param_2;
  }
  (**(code **)(*param_1 + 0x54))
            ((double)FLOAT_80576880,param_1,*(undefined4 *)(param_1[0x103] + param_2 * 0x2c),1,1);
  return;
}



// ===== 80210928 FUN_80210928 =====

void FUN_80210928(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  dVar7 = DOUBLE_80576888;
  fVar6 = FLOAT_80576884;
  fVar5 = *(float *)(param_1 + 0x424) + *(float *)(param_1 + 0x1214);
  fVar4 = FLOAT_80576884 + *(float *)(param_1 + 0x428);
  iVar1 = (int)(FLOAT_80576884 + *(float *)(param_1 + 0x420));
  iVar2 = (int)(FLOAT_80576884 + fVar5);
  *(float *)(param_1 + 0x424) = fVar5;
  iVar3 = (int)fVar4;
  iVar9 = iVar1 / 0x168 + (iVar1 >> 0x1f);
  iVar10 = iVar2 / 0x168 + (iVar2 >> 0x1f);
  iVar8 = iVar3 / 0x168 + (iVar3 >> 0x1f);
  *(float *)(param_1 + 0x424) =
       (float)((double)CONCAT44(0x43300000,iVar2 + (iVar10 - (iVar10 >> 0x1f)) * -0x168 ^ 0x80000000
                               ) - dVar7) - fVar6;
  *(float *)(param_1 + 0x420) =
       (float)((double)CONCAT44(0x43300000,iVar1 + (iVar9 - (iVar9 >> 0x1f)) * -0x168 ^ 0x80000000)
              - dVar7) - fVar6;
  *(float *)(param_1 + 0x428) =
       (float)((double)CONCAT44(0x43300000,iVar3 + (iVar8 - (iVar8 >> 0x1f)) * -0x168 ^ 0x80000000)
              - dVar7) - fVar6;
  FUN_802110ac(param_1,param_1 + 0x414,(float *)(param_1 + 0x440),(float *)(param_1 + 0x468),
               (float *)(param_1 + 0x46c),0);
  if (FLOAT_80576880 == *(float *)(param_1 + 0x1214)) {
    FUN_802110ac(param_1,param_1 + 0x420,(float *)(param_1 + 0x44c),(float *)(param_1 + 0x470),
                 (float *)(param_1 + 0x474),1);
  }
  FUN_802110ac(param_1,param_1 + 0x42c,(float *)(param_1 + 0x458),(float *)(param_1 + 0x478),
               (float *)(param_1 + 0x47c),0);
  FUN_80210af8(param_1,(float *)(param_1 + 0x414));
  FUN_80210be4(param_1,(float *)(param_1 + 0x420));
  FUN_80210c24(param_1,(float *)(param_1 + 0x42c));
  return;
}



// ===== 80210af0 FUN_80210af0 =====

void FUN_80210af0(double param_1,int param_2)

{
  *(float *)(param_2 + 0x1214) = (float)param_1;
  return;
}



// ===== 80210af8 FUN_80210af8 =====

void FUN_80210af8(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  float local_38;
  float local_34;
  float local_30;
  float local_20;
  float local_1c;
  float local_18;
  
  iVar3 = *(int *)(param_1 + 0x408);
  local_20 = FLOAT_80576880;
  local_1c = FLOAT_80576880;
  local_18 = FLOAT_80576880;
  if (iVar3 != 0) {
    uVar4 = *(undefined4 *)(iVar3 + 0x30);
    *(undefined4 *)(iVar3 + 0x30) = 0;
    FUN_80100db8(&local_38,*(undefined4 *)(param_1 + 0x408));
    *(undefined4 *)(*(int *)(param_1 + 0x408) + 0x30) = uVar4;
    local_20 = local_38 + DAT_804b9d60;
    local_18 = local_30;
    local_1c = -local_34 + DAT_804b9d5c;
  }
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *(float *)(param_1 + 600) = *param_2 + local_20;
  *(float *)(param_1 + 0x25c) = fVar1 + local_1c;
  *(float *)(param_1 + 0x260) = fVar2 + local_18;
  return;
}



// ===== 80210be4 FUN_80210be4 =====

void FUN_80210be4(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = FLOAT_80576890 * param_2[1];
  fVar2 = FLOAT_80576890 * param_2[2];
  *(float *)(param_1 + 0x264) = FLOAT_80576890 * *param_2;
  *(float *)(param_1 + 0x268) = fVar1;
  *(float *)(param_1 + 0x26c) = fVar2;
  return;
}



// ===== 80210c24 FUN_80210c24 =====

void FUN_80210c24(int param_1,float *param_2)

{
  float fVar1;
  float local_18;
  float local_10;
  
  local_18 = *param_2;
  fVar1 = param_2[1];
  local_10 = param_2[2];
  if (DAT_80571100 == 1) {
    local_18 = local_18 * FLOAT_80576894;
    local_10 = local_10 * FLOAT_80576894;
  }
  *(float *)(param_1 + 0x270) = local_18;
  *(float *)(param_1 + 0x274) = fVar1;
  *(float *)(param_1 + 0x278) = local_10;
  return;
}



// ===== 80210c88 FUN_80210c88 =====

void FUN_80210c88(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x408) = param_2;
  return;
}



// ===== 80210c90 FUN_80210c90 =====

void FUN_80210c90(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x40c) = param_2;
  return;
}



// ===== 80210c98 FUN_80210c98 =====

void FUN_80210c98(int param_1,int param_2,uint param_3)

{
  int iVar1;
  
  if (param_3 == 0xffffffff) {
    if (param_2 == 0x2e8) {
      return;
    }
    param_3 = (uint)(byte)(&DAT_8049f1b6)[(param_2 + -0x287) * 0x10];
  }
  if (param_2 == 0x2e8) {
    FUN_80210da4(param_1,param_3);
  }
  else if ((param_2 < 0x287) || (0x2e7 < param_2)) {
    if (*(int *)(param_1 + 0x1098) != 0) {
      (**(code **)(*(int *)(param_1 + 0x1028) + 0x18))();
    }
    (**(code **)(*(int *)(param_1 + 0x1028) + 0x48))
              (param_1 + 0x1028,param_2,&DAT_804890c8,&DAT_804890c8,1,1);
    FUN_80070380(param_1 + 0x1028,param_1,0x15);
  }
  else {
    iVar1 = param_1 + param_3 * 0xf8;
    if (param_2 != *(int *)(iVar1 + 0x4fc)) {
      FUN_800f31d8(param_1,iVar1 + 0x488,param_2,1,1);
    }
  }
  return;
}



// ===== 80210da4 FUN_80210da4 =====

void FUN_80210da4(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != 4) {
    iVar1 = param_1 + param_2 * 0xf8;
    if (*(int *)(iVar1 + 0x4f8) == 0) {
      return;
    }
                    /* WARNING: Could not recover jumptable at 0x80210de8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(int *)(iVar1 + 0x488) + 0x18))();
    return;
  }
  if (*(int *)(param_1 + 0x1098) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x80210dc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x1028) + 0x18))();
  return;
}



// ===== 80210df0 FUN_80210df0 =====

void FUN_80210df0(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)(param_1 + 0x488);
  iVar1 = 0;
  iVar3 = param_1;
  do {
    if (*(int *)(iVar3 + 0x4f8) != 0) {
      (**(code **)(*piVar2 + 0x18))(piVar2);
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 0x3e;
    iVar3 = iVar3 + 0xf8;
  } while (iVar1 < 0xc);
  if (*(int *)(param_1 + 0x1098) != 0) {
    (**(code **)(*(int *)(param_1 + 0x1028) + 0x18))(param_1 + 0x1028);
  }
  return;
}



// ===== 80210e90 FUN_80210e90 =====

void FUN_80210e90(int *param_1,undefined4 param_2)

{
  (**(code **)(*param_1 + 0x18))();
  (**(code **)(*param_1 + 0x48))(param_1,param_2,&DAT_804890c8,&DAT_804890d4);
  return;
}



// ===== 80210efc FUN_80210efc =====

undefined4 * FUN_80210efc(undefined4 *param_1)

{
  FUN_8007d490(param_1);
  *param_1 = &DAT_803786e4;
  FUN_80051438(param_1 + 0x68);
  param_1[0x7a] = 0;
  return param_1;
}



// ===== 80210f48 FUN_80210f48 =====

int FUN_80210f48(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                undefined1 param_5,undefined1 param_6)

{
  int iVar1;
  
  iVar1 = FUN_8007d808(param_1,param_2,param_3,param_4,param_5,param_6);
  if (iVar1 != 0) {
    FUN_80051534((int *)(param_1 + 0x1a0),*(int *)(param_1 + 0x70));
  }
  return iVar1;
}



// ===== 80210fb8 FUN_80210fb8 =====

void FUN_80210fb8(int param_1)

{
  if (*(int *)(param_1 + 0x70) != 0) {
    FUN_8007d7c4(param_1);
  }
  FUN_80051534((int *)(param_1 + 0x1a0),0);
  return;
}



// ===== 80210ffc FUN_80210ffc =====

void FUN_80210ffc(int param_1)

{
  int iVar1;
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
    if ((*(int *)(param_1 + 0x7c) != 0) &&
       (iVar1 = FUN_80031cf8(*(int *)(*(int *)(param_1 + 0x7c) + 0x70),*(uint *)(param_1 + 0x80)),
       iVar1 != 0)) {
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x70) + 0x38) + 0x30) =
           *(undefined4 *)(iVar1 + 0x50);
    }
    local_28 = FLOAT_80576880;
    local_38 = FLOAT_80576898;
    local_18 = FLOAT_80576880;
    local_34 = FLOAT_80576880;
    local_24 = FLOAT_80576898;
    local_14 = FLOAT_80576880;
    local_30 = FLOAT_80576880;
    local_20 = FLOAT_80576880;
    local_10 = FLOAT_80576898;
    local_2c = FLOAT_80576880;
    local_1c = FLOAT_80576880;
    local_c = FLOAT_80576880;
    FUN_800315c0(*(float **)(param_1 + 0x70),&local_38);
  }
  return;
}



// ===== 802110a4 FUN_802110a4 =====

void FUN_802110a4(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x1e8) = param_2;
  return;
}



// ===== 802110ac FUN_802110ac =====

/* WARNING: Removing unreachable block (ram,0x80211388) */
/* WARNING: Removing unreachable block (ram,0x80211380) */
/* WARNING: Removing unreachable block (ram,0x802110c4) */
/* WARNING: Removing unreachable block (ram,0x802110bc) */

void FUN_802110ac(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,float *param_5
                 ,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  float *extraout_r4;
  int iVar6;
  int iVar7;
  double in_f30;
  double dVar8;
  double in_f31;
  double dVar9;
  double dVar10;
  double in_ps30_1;
  double in_ps31_1;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  longlong local_70;
  undefined4 local_68;
  uint uStack_64;
  longlong local_60;
  undefined4 local_58;
  uint uStack_54;
  longlong local_50;
  undefined4 local_48;
  uint uStack_44;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  FUN_80255a0c();
  dVar9 = (double)*param_4;
  dVar8 = (double)*param_5;
  local_74 = FLOAT_80576880;
  local_78 = FLOAT_80576880;
  local_7c = FLOAT_80576880;
  local_88 = *param_3;
  local_84 = param_3[1];
  local_80 = param_3[2];
  FUN_802343a4(&local_88,extraout_r4,&local_88);
  local_7c = local_88;
  local_78 = local_84;
  local_74 = local_80;
  if (param_6 != 0) {
    local_68 = 0x43300000;
    local_58 = 0x43300000;
    iVar1 = (int)(FLOAT_80576884 + local_88);
    local_70 = (longlong)iVar1;
    local_48 = 0x43300000;
    iVar2 = (int)(FLOAT_80576884 + local_84);
    local_60 = (longlong)iVar2;
    iVar3 = (int)(FLOAT_80576884 + local_80);
    local_50 = (longlong)iVar3;
    iVar6 = iVar1 / 0x168 + (iVar1 >> 0x1f);
    iVar7 = iVar2 / 0x168 + (iVar2 >> 0x1f);
    iVar5 = iVar3 / 0x168 + (iVar3 >> 0x1f);
    uStack_54 = iVar2 + (iVar7 - (iVar7 >> 0x1f)) * -0x168 ^ 0x80000000;
    uStack_64 = iVar1 + (iVar6 - (iVar6 >> 0x1f)) * -0x168 ^ 0x80000000;
    uStack_44 = iVar3 + (iVar5 - (iVar5 >> 0x1f)) * -0x168 ^ 0x80000000;
    local_78 = (float)((double)CONCAT44(0x43300000,uStack_54) - DOUBLE_80576888) - FLOAT_80576884;
    local_7c = (float)((double)CONCAT44(0x43300000,uStack_64) - DOUBLE_80576888) - FLOAT_80576884;
    local_74 = (float)((double)CONCAT44(0x43300000,uStack_44) - DOUBLE_80576888) - FLOAT_80576884;
  }
  bVar4 = false;
  if (((*extraout_r4 != *param_3) || (extraout_r4[1] != param_3[1])) ||
     (extraout_r4[2] != param_3[2])) {
    bVar4 = true;
  }
  if (bVar4) {
    dVar8 = FUN_80234428(&local_7c);
    if (dVar8 <= (double)FLOAT_8057689c) {
      dVar8 = (double)FLOAT_80576880;
      dVar10 = (double)FLOAT_805768b4;
    }
    else {
      dVar8 = thunk_FUN_80262c78(dVar8);
      dVar10 = (double)(FLOAT_805768a0 * (float)((double)(float)dVar8 * (double)FLOAT_805768a4));
      dVar8 = (double)(FLOAT_805768ac *
                       -(float)((double)FLOAT_805768a8 * dVar10 - (double)(float)dVar8) *
                      FLOAT_805768b0);
    }
  }
  else {
    dVar10 = (double)(float)(dVar9 + dVar8);
    if ((double)(float)(dVar9 + dVar8) < (double)FLOAT_80576880) {
      dVar10 = (double)FLOAT_80576880;
    }
    if ((double)FLOAT_805768b8 < dVar10) {
      dVar10 = (double)FLOAT_805768b8;
    }
  }
  dVar9 = FUN_80234428(&local_7c);
  if (dVar9 <= (double)(float)(dVar10 * dVar10)) {
    *extraout_r4 = *param_3;
    extraout_r4[1] = param_3[1];
    extraout_r4[2] = param_3[2];
  }
  else {
    bVar4 = false;
    if (((FLOAT_80576880 == local_7c) && (FLOAT_80576880 == local_78)) &&
       (FLOAT_80576880 == local_74)) {
      bVar4 = true;
    }
    if (!bVar4) {
      FUN_802343e4(&local_7c,&local_7c);
    }
    FUN_802343c8(dVar10,&local_7c,&local_7c);
    FUN_80234380(extraout_r4,&local_7c,extraout_r4);
  }
  *param_4 = (float)dVar10;
  *param_5 = (float)dVar8;
  FUN_80255a58();
  return;
}



// ===== 802113a8 FUN_802113a8 =====

undefined4 * FUN_802113a8(undefined4 *param_1)

{
  FUN_8007021c(param_1);
  *param_1 = &DAT_80378698;
  FUN_80051438(param_1 + 0x2b);
  param_1[0x3d] = 0;
  return param_1;
}



// ===== 802113f4 FUN_802113f4 =====

int FUN_802113f4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined1 param_5,undefined1 param_6)

{
  int iVar1;
  
  iVar1 = FUN_8007032c(param_1,param_2,param_3,param_4,param_5,param_6);
  if (iVar1 != 0) {
    FUN_80051534((int *)(param_1 + 0xac),*(int *)(param_1 + 0x70));
  }
  return iVar1;
}



// ===== 80211464 FUN_80211464 =====

void FUN_80211464(int param_1)

{
  if (*(int *)(param_1 + 0x70) != 0) {
    FUN_80070804(param_1);
  }
  FUN_80051534((int *)(param_1 + 0xac),0);
  return;
}



// ===== 802114a8 FUN_802114a8 =====

void FUN_802114a8(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xf4) = param_2;
  return;
}



// ===== 802114b0 FUN_802114b0 =====

int * FUN_802114b0(int *param_1)

{
  FUN_800f3d44(param_1);
  *param_1 = (int)&DAT_80378730;
  return param_1;
}



// ===== 802114ec FUN_802114ec =====

int FUN_802114ec(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_800f3e14(param_1,0), 0 < param_2)) && (param_1 != 0)) {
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



// ===== 802115a0 FUN_802115a0 =====

/* WARNING: Removing unreachable block (ram,0x80211af0) */
/* WARNING: Removing unreachable block (ram,0x802115b0) */

void FUN_802115a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined8 uVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  FUN_80255a0c();
  uVar8 = FUN_80211b9c();
  piVar4 = (int *)FUN_800545e4();
  iVar5 = FUN_80050dd4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar4,0x576,1,
                       0,0xffffffff);
  iVar6 = FUN_80045be0(iVar5);
  DAT_804dfa8c = FUN_8004bf2c(iVar6,0);
  piVar4 = (int *)FUN_800545e4();
  if (piVar4[4] == 0) {
    if (piVar4[8] == 0) {
      FUN_80040e98(*piVar4,iVar5);
    }
    else {
      FUN_80094ec0((int)(piVar4 + 9),iVar5);
    }
  }
  else {
    FUN_80040e98(*piVar4,iVar5);
  }
  FUN_80212554(0);
  dVar12 = (double)FLOAT_805768c0;
  puVar7 = &DAT_804dfa68;
  iVar5 = 0;
  do {
    piVar4 = (int *)FUN_800545e4();
    if (piVar4[4] == 0) {
      if (piVar4[8] == 0) {
        piVar4 = (int *)FUN_80040cd8(*piVar4,0x74,piVar4[3],piVar4 + 6);
      }
      else {
        piVar4 = (int *)FUN_80094e80((int)(piVar4 + 9),0x20,0x74);
      }
    }
    else {
      piVar4 = (int *)FUN_80040db8(*piVar4,0x74,piVar4[3],piVar4 + 6);
    }
    if (piVar4 != (int *)0x0) {
      FUN_80079efc(piVar4);
    }
    puVar7[10] = piVar4;
    (**(code **)(*piVar4 + 0xc))(piVar4);
    iVar5 = iVar5 + 1;
    *(undefined4 *)(puVar7[10] + 0x5c) = 1;
    *(undefined4 *)(puVar7[10] + 0x28) = 0;
    piVar4 = puVar7 + 10;
    puVar7 = puVar7 + 1;
    *(float *)(*piVar4 + 0xc) = (float)dVar12;
  } while (iVar5 < 7);
  (**(code **)(*DAT_804dfa90 + 0x1c))
            ((double)FLOAT_805768c4,(double)FLOAT_805768c8,(double)FLOAT_805768cc,
             (double)FLOAT_805768d0);
  DAT_804dfa90[6] = -1;
  piVar4 = DAT_804dfa90;
  dVar12 = (double)FLOAT_805768c4;
  dVar9 = (double)FLOAT_805768d4;
  *(undefined1 *)(DAT_804dfa90 + 0x13) = 0xff;
  dVar10 = (double)FLOAT_805768cc;
  *(undefined1 *)((int)piVar4 + 0x4d) = 0xff;
  dVar11 = (double)FLOAT_805768d8;
  *(undefined1 *)((int)piVar4 + 0x4e) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x4f) = 0xc0;
  *(undefined1 *)(piVar4 + 0x14) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x51) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x52) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x53) = 0xc0;
  *(undefined1 *)(piVar4 + 0x15) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x55) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x56) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x57) = 0xc0;
  *(undefined1 *)(piVar4 + 0x16) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x59) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x5a) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x5b) = 0xc0;
  (**(code **)(*DAT_804dfa94 + 0x1c))(dVar12,dVar9,dVar10,dVar11);
  dVar12 = (double)FLOAT_805768c4;
  DAT_804dfa94[6] = -1;
  piVar4 = DAT_804dfa94;
  dVar9 = (double)FLOAT_805768dc;
  dVar10 = (double)FLOAT_805768cc;
  *(undefined1 *)(DAT_804dfa94 + 0x13) = 0xff;
  dVar11 = (double)FLOAT_805768d8;
  *(undefined1 *)((int)piVar4 + 0x4d) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x4e) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x4f) = 0;
  *(undefined1 *)(piVar4 + 0x14) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x51) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x52) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x53) = 0;
  *(undefined1 *)(piVar4 + 0x15) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x55) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x56) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x57) = 0xc0;
  *(undefined1 *)(piVar4 + 0x16) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x59) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x5a) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x5b) = 0xc0;
  (**(code **)(*DAT_804dfa98 + 0x1c))(dVar12,dVar9,dVar10,dVar11);
  dVar10 = (double)FLOAT_805768e8;
  DAT_804dfa98[6] = -1;
  piVar4 = DAT_804dfa98;
  dVar12 = (double)FLOAT_805768e0;
  dVar9 = (double)FLOAT_805768e4;
  *(undefined1 *)(DAT_804dfa98 + 0x13) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x4d) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x4e) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x4f) = 0xc0;
  *(undefined1 *)(piVar4 + 0x14) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x51) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x52) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x53) = 0xc0;
  *(undefined1 *)(piVar4 + 0x15) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x55) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x56) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x57) = 0;
  *(undefined1 *)(piVar4 + 0x16) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x59) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x5a) = 0xff;
  *(undefined1 *)((int)piVar4 + 0x5b) = 0;
  (**(code **)(*DAT_804dfa9c + 0x1c))(dVar12,dVar9,dVar10,dVar10);
  fVar1 = FLOAT_805768c4;
  DAT_804dfa9c[6] = DAT_804dfa8c;
  fVar3 = FLOAT_805768f0;
  fVar2 = FLOAT_805768ec;
  piVar4 = DAT_804dfa9c;
  DAT_804dfa9c[0xf] = (int)fVar1;
  dVar12 = (double)FLOAT_805768f4;
  piVar4[0x10] = (int)fVar1;
  dVar9 = (double)FLOAT_805768e4;
  piVar4[0x11] = (int)fVar2;
  dVar10 = (double)FLOAT_805768f8;
  piVar4[0x12] = (int)fVar3;
  piVar4 = DAT_804dfa9c;
  dVar11 = (double)FLOAT_805768fc;
  *(undefined1 *)(DAT_804dfa9c + 0x13) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x4d) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x4e) = 0;
  *(undefined1 *)((int)piVar4 + 0x4f) = 0xff;
  *(undefined1 *)(piVar4 + 0x14) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x51) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x52) = 0;
  *(undefined1 *)((int)piVar4 + 0x53) = 0xff;
  *(undefined1 *)(piVar4 + 0x15) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x55) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x56) = 0;
  *(undefined1 *)((int)piVar4 + 0x57) = 0xff;
  *(undefined1 *)(piVar4 + 0x16) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x59) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x5a) = 0;
  *(undefined1 *)((int)piVar4 + 0x5b) = 0xff;
  (**(code **)(*DAT_804dfaa0 + 0x1c))(dVar12,dVar9,dVar10,dVar11);
  fVar1 = FLOAT_805768c4;
  DAT_804dfaa0[6] = DAT_804dfa8c;
  fVar3 = FLOAT_80576904;
  fVar2 = FLOAT_80576900;
  piVar4 = DAT_804dfaa0;
  DAT_804dfaa0[0xf] = (int)fVar1;
  fVar1 = FLOAT_80576908;
  piVar4[0x10] = (int)fVar2;
  dVar12 = (double)FLOAT_8057690c;
  piVar4[0x11] = (int)fVar3;
  dVar9 = (double)FLOAT_805768e4;
  piVar4[0x12] = (int)fVar1;
  piVar4 = DAT_804dfaa0;
  dVar10 = (double)FLOAT_80576910;
  dVar11 = (double)FLOAT_805768e8;
  *(undefined1 *)(DAT_804dfaa0 + 0x13) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x4d) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x4e) = 0;
  *(undefined1 *)((int)piVar4 + 0x4f) = 0xff;
  *(undefined1 *)(piVar4 + 0x14) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x51) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x52) = 0;
  *(undefined1 *)((int)piVar4 + 0x53) = 0xff;
  *(undefined1 *)(piVar4 + 0x15) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x55) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x56) = 0;
  *(undefined1 *)((int)piVar4 + 0x57) = 0xff;
  *(undefined1 *)(piVar4 + 0x16) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x59) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x5a) = 0;
  *(undefined1 *)((int)piVar4 + 0x5b) = 0xff;
  (**(code **)(*DAT_804dfaa4 + 0x1c))(dVar12,dVar9,dVar10,dVar11);
  fVar2 = FLOAT_80576914;
  DAT_804dfaa4[6] = DAT_804dfa8c;
  fVar3 = FLOAT_80576908;
  fVar1 = FLOAT_805768c4;
  piVar4 = DAT_804dfaa4;
  DAT_804dfaa4[0xf] = (int)fVar2;
  fVar2 = FLOAT_805768f0;
  piVar4[0x10] = (int)fVar1;
  dVar12 = (double)FLOAT_80576918;
  piVar4[0x11] = (int)fVar3;
  dVar9 = (double)FLOAT_805768e4;
  piVar4[0x12] = (int)fVar2;
  piVar4 = DAT_804dfaa4;
  dVar10 = (double)FLOAT_8057691c;
  dVar11 = (double)FLOAT_80576920;
  *(undefined1 *)(DAT_804dfaa4 + 0x13) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x4d) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x4e) = 0;
  *(undefined1 *)((int)piVar4 + 0x4f) = 0xff;
  *(undefined1 *)(piVar4 + 0x14) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x51) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x52) = 0;
  *(undefined1 *)((int)piVar4 + 0x53) = 0xff;
  *(undefined1 *)(piVar4 + 0x15) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x55) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x56) = 0;
  *(undefined1 *)((int)piVar4 + 0x57) = 0xff;
  *(undefined1 *)(piVar4 + 0x16) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x59) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x5a) = 0;
  *(undefined1 *)((int)piVar4 + 0x5b) = 0xff;
  (**(code **)(*DAT_804dfaa8 + 0x1c))(dVar12,dVar9,dVar10,dVar11);
  fVar3 = FLOAT_80576924;
  DAT_804dfaa8[6] = DAT_804dfa8c;
  fVar2 = FLOAT_80576908;
  fVar1 = FLOAT_80576900;
  piVar4 = DAT_804dfaa8;
  DAT_804dfaa8[0xf] = (int)fVar3;
  piVar4[0x10] = (int)fVar1;
  piVar4[0x11] = (int)fVar2;
  piVar4[0x12] = (int)fVar2;
  piVar4 = DAT_804dfaa8;
  *(undefined1 *)(DAT_804dfaa8 + 0x13) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x4d) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x4e) = 0;
  *(undefined1 *)((int)piVar4 + 0x4f) = 0xff;
  *(undefined1 *)(piVar4 + 0x14) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x51) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x52) = 0;
  *(undefined1 *)((int)piVar4 + 0x53) = 0xff;
  *(undefined1 *)(piVar4 + 0x15) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x55) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x56) = 0;
  *(undefined1 *)((int)piVar4 + 0x57) = 0xff;
  *(undefined1 *)(piVar4 + 0x16) = 0x40;
  *(undefined1 *)((int)piVar4 + 0x59) = 0x20;
  *(undefined1 *)((int)piVar4 + 0x5a) = 0;
  *(undefined1 *)((int)piVar4 + 0x5b) = 0xff;
  FUN_80255a58();
  return;
}



// ===== 80211b10 FUN_80211b10 =====

void FUN_80211b10(int param_1)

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



// ===== 80211b9c FUN_80211b9c =====

void FUN_80211b9c(void)

{
  DAT_804dfa68 = 1;
  DAT_804dfa6c = 0;
  DAT_804dfa70 = 0;
  DAT_804dfa8c = 0xffffffff;
  DAT_804dfa90 = 0;
  DAT_804dfa94 = 0;
  DAT_804dfa98 = 0;
  DAT_804dfa9c = 0;
  DAT_804dfaa0 = 0;
  DAT_804dfaa4 = 0;
  DAT_804dfaa8 = 0;
  DAT_804dfa74 = 0xffffffff;
  DAT_804dfa78 = 1;
  DAT_804dfa7c = 0x13;
  DAT_804dfa80 = 0;
  DAT_804dfa84 = 0xf;
  DAT_804dfa88 = 0;
  return;
}



// ===== 80211c00 FUN_80211c00 =====

void FUN_80211c00(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (DAT_804dfa8c != -1) {
    FUN_8004bc54(DAT_804dfa8c);
  }
  iVar2 = 0;
  puVar3 = &DAT_804dfa68;
  do {
    piVar1 = (int *)puVar3[10];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
      puVar3[10] = 0;
    }
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 1;
  } while (iVar2 < 7);
  FUN_80211b9c();
  return;
}



// ===== 80211c9c FUN_80211c9c =====

void FUN_80211c9c(void)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  
  if (DAT_804dfa68 == 0) {
    return;
  }
  if (DAT_80571128 != 0) {
    return;
  }
  bVar2 = true;
  if ((*(int *)(DAT_805711cc + 0x104) == -1) || (*(int *)(DAT_805711cc + 0x104) == -3)) {
    bVar2 = false;
  }
  if (DAT_804dfa80 == 0) {
    if ((bVar2) || ((DAT_804dfa74 & 2) == 0)) {
      DAT_804dfa7c = 0x13;
    }
    else {
      DAT_804dfa7c = DAT_804dfa7c - 1 & ~((int)(DAT_804dfa7c - 1) >> 0x1f);
      if ((int)DAT_804dfa7c < 1) {
        DAT_804dfa80 = 1;
        DAT_804dfa7c = 0x13;
        if (DAT_804dfa6c == 0) {
          DAT_804dfa78 = 0;
          FUN_8011eadc(-0x7fb461ec);
          FUN_8004f3bc(1,0xf);
          FUN_800a85e4();
        }
        DAT_804dfa6c = DAT_804dfa6c | 1;
      }
    }
  }
  else if ((bVar2) &&
          (DAT_804dfa7c = DAT_804dfa7c - 1 & ~((int)(DAT_804dfa7c - 1) >> 0x1f),
          (int)DAT_804dfa7c < 1)) {
    DAT_804dfa80 = 0;
    uVar3 = DAT_804dfa6c & 0xfffffffe;
    DAT_804dfa7c = 0x13;
    if (uVar3 == 0) {
      DAT_804dfa6c = uVar3;
      FUN_8011eafc(-0x7fb461ec);
      FUN_8004f3bc(0,0xf);
      RefreshPlayerInputPointers();
    }
    else {
      uVar4 = DAT_804dfa6c & 2;
      DAT_804dfa6c = uVar3;
      if (uVar4 != 0) {
        if (DAT_803541b8 == 0xff) {
          DAT_804dfa7c = 0x26;
        }
        else {
          DAT_804dfa84 = 0;
        }
      }
    }
  }
  if (DAT_804dfa88 == 0) {
    bVar1 = true;
    if (bVar2) {
      if ((DAT_803541b8 == 0xff) && ((DAT_804dfa74 & 4) != 0)) {
        DAT_804dfa84 = DAT_804dfa84 - 1 & ~((int)(DAT_804dfa84 - 1) >> 0x1f);
        if ((int)DAT_804dfa84 < 1) {
          bVar1 = false;
        }
      }
      else {
        DAT_804dfa84 = 0xf;
      }
    }
    else if ((DAT_803541b8 == 0xff) && ((DAT_804dfa74 & 4) != 0)) {
      DAT_804dfa84 = DAT_804dfa84 - 1 & ~((int)(DAT_804dfa84 - 1) >> 0x1f);
      if ((int)DAT_804dfa84 < 1) {
        bVar1 = false;
      }
    }
    else {
      DAT_804dfa84 = 0xf;
    }
    if (!bVar1) {
      DAT_804dfa88 = 1;
      DAT_804dfa84 = 0xf;
      if (DAT_804dfa6c == 0) {
        DAT_804dfa78 = 0;
        FUN_8011eadc(-0x7fb461ec);
        FUN_8004f3bc(1,0xf);
        FUN_800a85e4();
      }
      DAT_804dfa6c = DAT_804dfa6c | 2;
    }
  }
  else if (((bVar2) && (DAT_803541b8 != 0xff)) &&
          (DAT_804dfa84 = DAT_804dfa84 - 1 & ~((int)(DAT_804dfa84 - 1) >> 0x1f),
          (int)DAT_804dfa84 < 1)) {
    DAT_804dfa88 = 0;
    DAT_804dfa6c = DAT_804dfa6c & 0xfffffffd;
    DAT_804dfa84 = 0xf;
    if (DAT_804dfa6c == 0) {
      DAT_804dfa78 = 0;
      FUN_8011eafc(-0x7fb461ec);
      FUN_8004f3bc(0,0xf);
      RefreshPlayerInputPointers();
    }
  }
  if (DAT_804dfa6c != 0) {
    FUN_8011eadc(-0x7fb461ec);
    FUN_8004f3bc(1,0xf);
  }
  return;
}



// ===== 80212014 FUN_80212014 =====

/* WARNING: Removing unreachable block (ram,0x80212534) */
/* WARNING: Removing unreachable block (ram,0x8021252c) */
/* WARNING: Removing unreachable block (ram,0x80212524) */
/* WARNING: Removing unreachable block (ram,0x80212034) */
/* WARNING: Removing unreachable block (ram,0x8021202c) */
/* WARNING: Removing unreachable block (ram,0x80212024) */

void FUN_80212014(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined *puVar5;
  wchar_t *pwVar6;
  undefined4 uVar7;
  undefined4 in_r6;
  uint uVar8;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 *puVar9;
  float *pfVar10;
  int iVar11;
  double dVar12;
  undefined8 uVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  undefined8 in_f8;
  double in_f29;
  double dVar19;
  double in_f30;
  double dVar20;
  double in_f31;
  double dVar21;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  byte bVar23;
  undefined4 in_stack_fffffe78;
  undefined4 uVar22;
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
  FUN_80255a00();
  puVar9 = &DAT_804dfa68;
  if (DAT_804dfa6c != 0) {
    FUN_8004ca7c(1);
    iVar11 = 0;
    do {
      *(undefined4 *)(puVar9[10] + 0x28) = 1;
      (**(code **)(*(int *)puVar9[10] + 0x18))();
      iVar11 = iVar11 + 1;
      puVar9 = puVar9 + 1;
    } while (iVar11 < 7);
    puVar9 = (undefined4 *)FUN_80052c3c();
    FUN_800cb808(puVar9);
    puVar5 = FUN_80052c3c();
    FUN_800cd590((int)puVar5,0);
    uVar4 = DAT_80336533;
    uVar3 = DAT_80336532;
    uVar2 = DAT_80336531;
    uVar1 = DAT_80336530;
    if ((DAT_804dfa6c & 1) == 0) {
      if ((DAT_804dfa6c & 2) != 0) {
        dVar16 = (double)FLOAT_805768c4;
        dVar18 = (double)FLOAT_80576908;
        dVar19 = (double)FLOAT_805768cc;
        dVar17 = dVar16;
        if (DAT_80571100 == 1) {
          dVar17 = (double)(float)-(DOUBLE_80576930 *
                                    (double)(float)((double)FLOAT_80576938 - dVar16) -
                                   DOUBLE_80576928);
          dVar18 = (double)(float)(DOUBLE_80576930 * dVar18);
          dVar19 = (double)(float)(DOUBLE_80576940 * (dVar19 / DOUBLE_80576948));
        }
        dVar12 = -dVar18;
        pfVar10 = &local_130;
        iVar11 = 0;
        dVar20 = (double)FLOAT_80576954;
        dVar21 = (double)FLOAT_80576958;
        local_130 = (float)dVar12;
        local_12c = (float)dVar12;
        local_128 = FLOAT_80576950;
        local_124 = (float)dVar12;
        local_120 = (float)dVar18;
        local_11c = FLOAT_80576950;
        local_118 = (float)dVar18;
        local_114 = (float)dVar12;
        local_110 = FLOAT_80576950;
        local_10c = (float)dVar18;
        local_108 = (float)dVar18;
        local_104 = FLOAT_80576950;
        local_100 = FLOAT_805768c4;
        local_fc = FLOAT_805768c4;
        local_f8 = FLOAT_80576950;
        local_f4 = FLOAT_805768c4;
        local_f0 = (float)dVar12;
        local_ec = FLOAT_80576950;
        local_e8 = FLOAT_805768c4;
        local_e4 = (float)dVar18;
        local_e0 = FLOAT_80576950;
        local_dc = (float)dVar12;
        local_d8 = FLOAT_805768c4;
        local_d4 = FLOAT_80576950;
        local_d0 = (float)dVar18;
        local_cc = FLOAT_805768c4;
        local_c8 = FLOAT_80576950;
        do {
          puVar5 = FUN_80052c3c();
          *(float *)(puVar5 + 0x30) = (float)dVar20;
          puVar5 = FUN_80052c3c();
          dVar12 = (double)pfVar10[1];
          dVar14 = (double)(float)(dVar19 + (double)*pfVar10);
          dVar15 = (double)(float)(dVar21 + dVar12);
          uVar13 = FUN_800cc524((double)*pfVar10,dVar12,dVar14,dVar15,(int)puVar5);
          puVar5 = FUN_80052c3c();
          puVar5[0x50] = 1;
          puVar5 = FUN_80052c3c();
          puVar5[0x51] = 1;
          puVar5 = FUN_80052c3c();
          puVar5[0x24] = uVar1;
          uVar7 = 0;
          puVar5[0x25] = uVar2;
          puVar5[0x26] = uVar3;
          puVar5[0x27] = uVar4;
          pwVar6 = FUN_801412f8(0x12,8,(int *)0x0);
          puVar5 = FUN_80052c3c();
          FUN_800cbc94(uVar13,dVar12,dVar14,dVar15,dVar17,dVar16,dVar18,in_f8,(int)puVar5,
                       (ushort *)pwVar6,uVar7,in_r6,in_r7,in_r8,in_r9,in_r10,in_stack_fffffe78);
          iVar11 = iVar11 + 1;
          pfVar10 = pfVar10 + 3;
        } while (iVar11 < 9);
        puVar5 = FUN_80052c3c();
        *(float *)(puVar5 + 0x30) = FLOAT_80576954;
        puVar5 = FUN_80052c3c();
        dVar12 = (double)FLOAT_805768c4;
        dVar20 = (double)FLOAT_80576958;
        uVar13 = FUN_800cc524(dVar12,dVar12,dVar19,dVar20,(int)puVar5);
        puVar5 = FUN_80052c3c();
        puVar5[0x50] = 1;
        puVar5 = FUN_80052c3c();
        puVar5[0x51] = 1;
        uVar22 = CONCAT31(CONCAT21(CONCAT11(DAT_8033653c,DAT_8033653d),DAT_8033653e),DAT_8033653f);
        puVar5 = FUN_80052c3c();
        uVar7 = 0;
        puVar5[0x24] = (char)((uint)uVar22 >> 0x18);
        bVar23 = (byte)((uint)uVar22 >> 8);
        uVar8 = (uint)bVar23;
        puVar5[0x25] = (char)((uint)uVar22 >> 0x10);
        puVar5[0x26] = bVar23;
        puVar5[0x27] = (char)uVar22;
        pwVar6 = FUN_801412f8(0x12,8,(int *)0x0);
        puVar5 = FUN_80052c3c();
        FUN_800cbc94(uVar13,dVar12,dVar19,dVar20,dVar17,dVar16,dVar18,in_f8,(int)puVar5,
                     (ushort *)pwVar6,uVar7,uVar8,in_r7,in_r8,in_r9,in_r10,uVar22);
      }
    }
    else {
      dVar16 = (double)FLOAT_805768c4;
      dVar18 = (double)FLOAT_80576908;
      dVar19 = (double)FLOAT_805768cc;
      dVar17 = dVar16;
      if (DAT_80571100 == 1) {
        dVar17 = (double)(float)-(DOUBLE_80576930 * (double)(float)((double)FLOAT_80576938 - dVar16)
                                 - DOUBLE_80576928);
        dVar18 = (double)(float)(DOUBLE_80576930 * dVar18);
        dVar19 = (double)(float)(DOUBLE_80576940 * (dVar19 / DOUBLE_80576948));
      }
      dVar12 = -dVar18;
      pfVar10 = &local_c4;
      iVar11 = 0;
      dVar21 = (double)FLOAT_80576954;
      dVar20 = (double)FLOAT_80576958;
      local_c4 = (float)dVar12;
      local_c0 = (float)dVar12;
      local_bc = FLOAT_80576950;
      local_b8 = (float)dVar12;
      local_b4 = (float)dVar18;
      local_b0 = FLOAT_80576950;
      local_ac = (float)dVar18;
      local_a8 = (float)dVar12;
      local_a4 = FLOAT_80576950;
      local_a0 = (float)dVar18;
      local_9c = (float)dVar18;
      local_98 = FLOAT_80576950;
      local_94 = FLOAT_805768c4;
      local_90 = FLOAT_805768c4;
      local_8c = FLOAT_80576950;
      local_88 = FLOAT_805768c4;
      local_84 = (float)dVar12;
      local_80 = FLOAT_80576950;
      local_7c = FLOAT_805768c4;
      local_78 = (float)dVar18;
      local_74 = FLOAT_80576950;
      local_70 = (float)dVar12;
      local_6c = FLOAT_805768c4;
      local_68 = FLOAT_80576950;
      local_64 = (float)dVar18;
      local_60 = FLOAT_805768c4;
      local_5c = FLOAT_80576950;
      do {
        puVar5 = FUN_80052c3c();
        *(float *)(puVar5 + 0x30) = (float)dVar21;
        puVar5 = FUN_80052c3c();
        dVar12 = (double)pfVar10[1];
        dVar14 = (double)(float)(dVar19 + (double)*pfVar10);
        dVar15 = (double)(float)(dVar20 + dVar12);
        uVar13 = FUN_800cc524((double)*pfVar10,dVar12,dVar14,dVar15,(int)puVar5);
        puVar5 = FUN_80052c3c();
        puVar5[0x50] = 1;
        puVar5 = FUN_80052c3c();
        puVar5[0x51] = 1;
        puVar5 = FUN_80052c3c();
        puVar5[0x24] = uVar1;
        uVar7 = 0;
        puVar5[0x25] = uVar2;
        puVar5[0x26] = uVar3;
        puVar5[0x27] = uVar4;
        pwVar6 = FUN_801412f8(0x12,0x11,(int *)0x0);
        puVar5 = FUN_80052c3c();
        FUN_800cbc94(uVar13,dVar12,dVar14,dVar15,dVar17,dVar16,dVar18,in_f8,(int)puVar5,
                     (ushort *)pwVar6,uVar7,in_r6,in_r7,in_r8,in_r9,in_r10,in_stack_fffffe78);
        iVar11 = iVar11 + 1;
        pfVar10 = pfVar10 + 3;
      } while (iVar11 < 9);
      puVar5 = FUN_80052c3c();
      *(float *)(puVar5 + 0x30) = FLOAT_80576954;
      puVar5 = FUN_80052c3c();
      dVar12 = (double)FLOAT_805768c4;
      dVar20 = (double)FLOAT_80576958;
      uVar13 = FUN_800cc524(dVar12,dVar12,dVar19,dVar20,(int)puVar5);
      puVar5 = FUN_80052c3c();
      puVar5[0x50] = 1;
      puVar5 = FUN_80052c3c();
      puVar5[0x51] = 1;
      uVar3 = DAT_8033653f;
      bVar23 = DAT_8033653e;
      uVar2 = DAT_8033653d;
      uVar1 = DAT_8033653c;
      puVar5 = FUN_80052c3c();
      uVar7 = 0;
      puVar5[0x24] = uVar1;
      uVar8 = (uint)bVar23;
      puVar5[0x25] = uVar2;
      puVar5[0x26] = bVar23;
      puVar5[0x27] = uVar3;
      pwVar6 = FUN_801412f8(0x12,0x11,(int *)0x0);
      puVar5 = FUN_80052c3c();
      FUN_800cbc94(uVar13,dVar12,dVar19,dVar20,dVar17,dVar16,dVar18,in_f8,(int)puVar5,
                   (ushort *)pwVar6,uVar7,uVar8,in_r7,in_r8,in_r9,in_r10,in_stack_fffffe78);
    }
    FUN_8004ca7c(0);
  }
  FUN_80255a4c();
  return;
}



// ===== 80212554 FUN_80212554 =====

void FUN_80212554(undefined4 param_1)

{
  DAT_804dfa68 = param_1;
  return;
}



// ===== 80212560 FUN_80212560 =====

void FUN_80212560(void)

{
  if (DAT_804dfa6c == 0) {
    DAT_804dfa78 = 1;
    return;
  }
  DAT_804dfa78 = 0;
  return;
}



// ===== 8021258c FUN_8021258c =====

int FUN_8021258c(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_1 + 0x18;
  if (5 < param_1) {
    iVar1 = param_1;
  }
  return iVar1 * 0x708 + param_3 + param_2 * 0x1e;
}



// ===== 802125b0 FUN_802125b0 =====

int FUN_802125b0(int param_1,int param_2)

{
  return param_2 + param_1 * 0x1e;
}



// ===== 802125bc FUN_802125bc =====

undefined1 *
FUN_802125bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined1 *param_9,undefined4 param_10)

{
  float fVar1;
  int iVar2;
  
  fVar1 = FLOAT_80576960;
  *param_9 = 0;
  *(float *)(param_9 + 0x14) = fVar1;
  *(float *)(param_9 + 0x10) = fVar1;
  *(float *)(param_9 + 0xc) = fVar1;
  *(float *)(param_9 + 0x20) = fVar1;
  *(float *)(param_9 + 0x1c) = fVar1;
  *(float *)(param_9 + 0x18) = fVar1;
  *(float *)(param_9 + 0x3c) = fVar1;
  *(float *)(param_9 + 0x38) = fVar1;
  *(float *)(param_9 + 0x34) = fVar1;
  *(float *)(param_9 + 0x48) = fVar1;
  *(float *)(param_9 + 0x44) = fVar1;
  *(float *)(param_9 + 0x40) = fVar1;
  *(undefined4 *)(param_9 + 0x58) = 1;
  *(undefined4 *)(param_9 + 0x5c) = param_10;
  *(undefined4 *)(param_9 + 0xe4) = 0;
  *(undefined4 *)(param_9 + 0xe8) = 0;
  FUN_8021b074(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0xec));
  FUN_802152d0((int)(param_9 + 0x104));
  fVar1 = FLOAT_80576960;
  *(undefined4 *)(param_9 + 0x9bc) = 0xffffffff;
  *(float *)(param_9 + 0x9c0) = fVar1;
  param_9[0x9c4] = 0;
  *(undefined4 *)(param_9 + 0x9c8) = 0;
  *(undefined4 *)(param_9 + 0x60) = 0;
  *(undefined4 *)(param_9 + 100) = 0;
  *(undefined4 *)(param_9 + 0x68) = 0;
  *(undefined4 *)(param_9 + 0x6c) = 0;
  *(undefined4 *)(param_9 + 0x70) = 0;
  *(undefined4 *)(param_9 + 0x74) = 0;
  *(undefined4 *)(param_9 + 0x78) = 0;
  *(undefined4 *)(param_9 + 0x7c) = 0;
  *(undefined4 *)(param_9 + 0x80) = 0;
  *(undefined4 *)(param_9 + 0x84) = 0;
  *(undefined4 *)(param_9 + 0x88) = 0;
  *(undefined4 *)(param_9 + 0x8c) = 0;
  *(undefined4 *)(param_9 + 0x90) = 0;
  *(undefined4 *)(param_9 + 0x94) = 0;
  *(undefined4 *)(param_9 + 0x98) = 0;
  *(undefined4 *)(param_9 + 0x9c) = 0;
  *(undefined4 *)(param_9 + 0xa0) = 0;
  *(undefined4 *)(param_9 + 0xa4) = 0;
  *(undefined4 *)(param_9 + 0xa8) = 0;
  *(undefined4 *)(param_9 + 0xac) = 0;
  *(undefined4 *)(param_9 + 0xb0) = 0;
  *(undefined4 *)(param_9 + 0xb4) = 0;
  *(undefined4 *)(param_9 + 0xb8) = 0;
  *(undefined4 *)(param_9 + 0xbc) = 0;
  *(undefined4 *)(param_9 + 0xc0) = 0;
  *(undefined4 *)(param_9 + 0xc4) = 0;
  *(undefined4 *)(param_9 + 200) = 0;
  *(undefined4 *)(param_9 + 0xcc) = 0;
  *(undefined4 *)(param_9 + 0xd0) = 0;
  *(undefined4 *)(param_9 + 0xd4) = 0;
  *(undefined4 *)(param_9 + 0xd8) = 0;
  *(undefined4 *)(param_9 + 0xdc) = 0;
  *(undefined4 *)(param_9 + 0xe0) = 0;
  FUN_80212f24(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  iVar2 = 0;
  do {
    FUN_80215964((int)(param_9 + 0x104),iVar2);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x52);
  FUN_80213c3c((int)param_9);
  return param_9;
}



// ===== 8021271c FUN_8021271c =====

int FUN_8021271c(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 != 0) {
    iVar3 = 0;
    do {
      FUN_802157a0(param_1 + 0x104,iVar3);
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x52);
    iVar3 = param_1;
    for (iVar2 = 0; iVar2 < **(int **)(param_1 + 0x4ec); iVar2 = iVar2 + 1) {
      iVar4 = *(int *)(iVar3 + 0x60);
      piVar1 = (int *)FUN_80097e5c();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,iVar4);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),iVar4);
        }
      }
      else {
        FUN_80040e98(*piVar1,iVar4);
      }
      iVar3 = iVar3 + 4;
    }
    FUN_80212c4c(param_1);
    FUN_8021535c(param_1 + 0x104,-1);
    FUN_8021b1a8((undefined4 *)(param_1 + 0xec),-1);
    if (0 < param_2) {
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
    }
  }
  return param_1;
}



// ===== 80212878 FUN_80212878 =====

undefined * FUN_80212878(void)

{
  return &DAT_804b9da0;
}



// ===== 80212884 FUN_80212884 =====

void FUN_80212884(undefined4 param_1,int param_2)

{
  FUN_800a4580(param_2);
  return;
}



// ===== 8021288c FUN_8021288c =====

/* WARNING: Removing unreachable block (ram,0x80212a4c) */
/* WARNING: Removing unreachable block (ram,0x8021289c) */

undefined4 FUN_8021288c(int param_1,int param_2,float *param_3)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  bool bVar5;
  double dVar6;
  
  dVar6 = (double)FLOAT_80576964;
  iVar4 = 1;
  do {
    if (((iVar4 != param_2) && (*(int *)(param_1 + 100) != 0)) &&
       (iVar1 = FUN_802185b4(*(int *)(param_1 + 100)), iVar1 != 0)) {
      iVar1 = FUN_80074e90(iVar4);
      if (iVar1 == 0) {
        bVar5 = false;
        if ((double)ABS(*(float *)(*(int *)(param_1 + 100) + 0x24) - *param_3) < dVar6 &&
            (double)ABS(param_3[1] - param_3[1]) < dVar6) {
          bVar5 = (double)ABS(*(float *)(*(int *)(param_1 + 100) + 0x2c) - param_3[2]) < dVar6;
        }
        if (bVar5) {
          return 1;
        }
      }
      else {
        piVar2 = (int *)FUN_800a4500(iVar4);
        pfVar3 = (float *)(**(code **)(*piVar2 + 0x28))();
        bVar5 = false;
        if ((double)ABS(*pfVar3 - *param_3) < dVar6 && (double)ABS(param_3[1] - param_3[1]) < dVar6)
        {
          bVar5 = (double)ABS(pfVar3[2] - param_3[2]) < dVar6;
        }
        if (bVar5) {
          return 1;
        }
      }
    }
    iVar4 = iVar4 + 1;
    param_1 = param_1 + 4;
    if (0x20 < iVar4) {
      return 0;
    }
  } while( true );
}



// ===== 80212a74 FUN_80212a74 =====

int * FUN_80212a74(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  int param_9,int param_10,float *param_11,undefined1 *param_12)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  
  iVar1 = FUN_8021288c(param_9,param_10,param_11);
  if (iVar1 == 0) {
    *param_12 = 0;
    piVar2 = (int *)FUN_800a4260(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 param_10,param_11);
    if ((piVar2 != (int *)0x0) &&
       (uVar3 = FUN_80219680(*(int *)(param_9 + param_10 * 4 + 0x60)), uVar3 != 0xffffffff)) {
      cVar4 = FUN_800ed39c(*(int *)(*(int *)(param_9 + 0x5c) + 0xc),param_10,uVar3);
      (**(code **)(*piVar2 + 0x54))((double)FLOAT_80576960,piVar2,(int)cVar4,1,0);
      FUN_80064b48((double)FLOAT_80576960,(int)piVar2);
    }
  }
  else {
    piVar2 = (int *)0x0;
    *param_12 = 1;
  }
  return piVar2;
}



// ===== 80212b5c FUN_80212b5c =====

int * FUN_80212b5c(int param_1,int param_2,float *param_3,undefined1 *param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;
  
  if (param_4 != (undefined1 *)0x0) {
    iVar1 = FUN_8021288c(param_1,param_2,param_3);
    if (iVar1 != 0) {
      *param_4 = 1;
      return (int *)0x0;
    }
    *param_4 = 0;
  }
  piVar2 = (int *)FUN_800a4340(param_2,param_3);
  if ((piVar2 != (int *)0x0) &&
     (uVar3 = FUN_80219680(*(int *)(param_1 + param_2 * 4 + 0x60)), uVar3 != 0xffffffff)) {
    cVar4 = FUN_800ed39c(*(int *)(*(int *)(param_1 + 0x5c) + 0xc),param_2,uVar3);
    (**(code **)(*piVar2 + 0x54))((double)FLOAT_80576960,piVar2,(int)cVar4,1,0);
    FUN_80064b48((double)FLOAT_80576960,(int)piVar2);
  }
  return piVar2;
}



// ===== 80212c4c FUN_80212c4c =====

undefined4 FUN_80212c4c(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_802154e4(param_1 + 0x104);
  piVar2 = (int *)FUN_80097e5c();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      FUN_80040e98(*piVar2,iVar1);
    }
    else {
      FUN_80094ec0((int)(piVar2 + 9),iVar1);
    }
  }
  else {
    FUN_80040e98(*piVar2,iVar1);
  }
  iVar1 = FUN_80215504(param_1 + 0x104);
  piVar2 = (int *)FUN_80097e5c();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      FUN_80040e98(*piVar2,iVar1);
    }
    else {
      FUN_80094ec0((int)(piVar2 + 9),iVar1);
    }
  }
  else {
    FUN_80040e98(*piVar2,iVar1);
  }
  iVar1 = FUN_802155c4(param_1 + 0x104);
  piVar2 = (int *)FUN_80097e5c();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      FUN_80040e98(*piVar2,iVar1);
    }
    else {
      FUN_80094ec0((int)(piVar2 + 9),iVar1);
    }
  }
  else {
    FUN_80040e98(*piVar2,iVar1);
  }
  iVar1 = FUN_802155b0(param_1 + 0x104);
  piVar2 = (int *)FUN_80097e5c();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      FUN_80040e98(*piVar2,iVar1);
    }
    else {
      FUN_80094ec0((int)(piVar2 + 9),iVar1);
    }
  }
  else {
    FUN_80040e98(*piVar2,iVar1);
  }
  iVar1 = FUN_8021568c(param_1 + 0x104);
  piVar2 = (int *)FUN_80097e5c();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      FUN_80040e98(*piVar2,iVar1);
    }
    else {
      FUN_80094ec0((int)(piVar2 + 9),iVar1);
    }
  }
  else {
    FUN_80040e98(*piVar2,iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x9c8);
  piVar2 = (int *)FUN_80097e5c();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      FUN_80040e98(*piVar2,iVar1);
    }
    else {
      FUN_80094ec0((int)(piVar2 + 9),iVar1);
    }
  }
  else {
    FUN_80040e98(*piVar2,iVar1);
  }
  iVar1 = 0;
  *(undefined4 *)(param_1 + 0x9c8) = 0;
  do {
    FUN_80215744(param_1 + 0x104,iVar1);
    FUN_8021575c(param_1 + 0x104,iVar1);
    FUN_80215788(param_1 + 0x104,iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x52);
  return 1;
}



// ===== 80212f24 FUN_80212f24 =====

/* WARNING: Removing unreachable block (ram,0x802134e4) */
/* WARNING: Removing unreachable block (ram,0x80212f34) */

void FUN_80212f24(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  float *pfVar9;
  float *pfVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  undefined8 extraout_f1_04;
  double dVar20;
  undefined8 uVar21;
  
  uVar21 = FUN_802559fc();
  iVar5 = (int)((ulonglong)uVar21 >> 0x20);
  if ((int)uVar21 == 0) {
    uVar21 = extraout_f1;
    piVar6 = (int *)FUN_80097e5c();
    uVar7 = FUN_80050dd4(uVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar6,0x456
                         ,1,0,0xffffffff);
    uVar21 = extraout_f1_00;
    FUN_802154d8(iVar5 + 0x104,uVar7);
    piVar6 = (int *)FUN_80097e5c();
    uVar7 = FUN_80050dd4(uVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar6,0x45b
                         ,1,0,0xffffffff);
    uVar21 = extraout_f1_01;
    FUN_802154f8(iVar5 + 0x104,uVar7);
    piVar6 = (int *)FUN_80097e5c();
    piVar6 = (int *)FUN_80050dd4(uVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 piVar6,0x457,1,0,0xffffffff);
    uVar21 = extraout_f1_02;
    FUN_80215564(iVar5 + 0x104,piVar6);
    piVar6 = (int *)FUN_80097e5c();
    piVar6 = (int *)FUN_80050dd4(uVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 piVar6,0x458,1,0,0xffffffff);
    uVar21 = extraout_f1_03;
    FUN_80215518(iVar5 + 0x104,piVar6);
    piVar6 = (int *)FUN_80097e5c();
    piVar6 = (int *)FUN_80050dd4(uVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 piVar6,0x459,1,0,0xffffffff);
    uVar21 = extraout_f1_04;
    FUN_802155d8(iVar5 + 0x104,piVar6);
    piVar6 = (int *)FUN_80097e5c();
    piVar6 = (int *)FUN_80050dd4(uVar21,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 piVar6,0x45c,1,0,0xffffffff);
    piVar15 = (int *)(piVar6[1] + (int)piVar6);
    piVar16 = (int *)(piVar6[2] + (int)piVar6);
    piVar17 = (int *)(piVar6[3] + (int)piVar6);
    for (iVar19 = 0; iVar19 < *piVar6; iVar19 = iVar19 + 1) {
      FUN_80215720(iVar5 + 0x104,iVar19,(int)piVar6 + *piVar15);
      FUN_80215730(iVar5 + 0x104,iVar19,(int)piVar6 + *piVar16);
      FUN_80215774(iVar5 + 0x104,iVar19,(int)piVar6 + *piVar17);
      piVar15 = piVar15 + 1;
      piVar16 = piVar16 + 1;
      piVar17 = piVar17 + 1;
    }
    *(int **)(iVar5 + 0x9c8) = piVar6;
    iVar19 = iVar5;
    for (iVar18 = 0; iVar18 < **(int **)(iVar5 + 0x4ec); iVar18 = iVar18 + 1) {
      iVar4 = *(int *)(iVar19 + 0x60);
      if (iVar4 != 0) {
        piVar6 = (int *)FUN_80097e5c();
        if (piVar6[4] == 0) {
          if (piVar6[8] == 0) {
            FUN_80040e98(*piVar6,iVar4);
          }
          else {
            FUN_80094ec0((int)(piVar6 + 9),iVar4);
          }
        }
        else {
          FUN_80040e98(*piVar6,iVar4);
        }
      }
      iVar19 = iVar19 + 4;
    }
    *(int *)(iVar5 + 0xe4) = **(int **)(iVar5 + 0x4ec);
    dVar20 = (double)FLOAT_80576960;
    *(undefined4 *)(iVar5 + 0x60) = 0;
    *(undefined4 *)(iVar5 + 100) = 0;
    *(undefined4 *)(iVar5 + 0x68) = 0;
    *(undefined4 *)(iVar5 + 0x6c) = 0;
    *(undefined4 *)(iVar5 + 0x70) = 0;
    *(undefined4 *)(iVar5 + 0x74) = 0;
    *(undefined4 *)(iVar5 + 0x78) = 0;
    *(undefined4 *)(iVar5 + 0x7c) = 0;
    *(undefined4 *)(iVar5 + 0x80) = 0;
    *(undefined4 *)(iVar5 + 0x84) = 0;
    *(undefined4 *)(iVar5 + 0x88) = 0;
    *(undefined4 *)(iVar5 + 0x8c) = 0;
    *(undefined4 *)(iVar5 + 0x90) = 0;
    *(undefined4 *)(iVar5 + 0x94) = 0;
    *(undefined4 *)(iVar5 + 0x98) = 0;
    *(undefined4 *)(iVar5 + 0x9c) = 0;
    *(undefined4 *)(iVar5 + 0xa0) = 0;
    *(undefined4 *)(iVar5 + 0xa4) = 0;
    *(undefined4 *)(iVar5 + 0xa8) = 0;
    *(undefined4 *)(iVar5 + 0xac) = 0;
    *(undefined4 *)(iVar5 + 0xb0) = 0;
    *(undefined4 *)(iVar5 + 0xb4) = 0;
    *(undefined4 *)(iVar5 + 0xb8) = 0;
    *(undefined4 *)(iVar5 + 0xbc) = 0;
    *(undefined4 *)(iVar5 + 0xc0) = 0;
    *(undefined4 *)(iVar5 + 0xc4) = 0;
    *(undefined4 *)(iVar5 + 200) = 0;
    *(undefined4 *)(iVar5 + 0xcc) = 0;
    *(undefined4 *)(iVar5 + 0xd0) = 0;
    *(undefined4 *)(iVar5 + 0xd4) = 0;
    *(undefined4 *)(iVar5 + 0xd8) = 0;
    *(undefined4 *)(iVar5 + 0xdc) = 0;
    *(undefined4 *)(iVar5 + 0xe0) = 0;
    iVar19 = iVar5;
    for (iVar18 = 0; iVar18 < *(int *)(iVar5 + 0xe4); iVar18 = iVar18 + 1) {
      piVar6 = (int *)FUN_80097e5c();
      if (piVar6[4] == 0) {
        if (piVar6[8] == 0) {
          puVar8 = (undefined1 *)FUN_80040cd8(*piVar6,0x210,piVar6[3],piVar6 + 6);
        }
        else {
          puVar8 = (undefined1 *)FUN_80094e80((int)(piVar6 + 9),0x20,0x210);
        }
      }
      else {
        puVar8 = (undefined1 *)FUN_80040db8(*piVar6,0x210,piVar6[3],piVar6 + 6);
      }
      if (puVar8 != (undefined1 *)0x0) {
        *puVar8 = 1;
        pfVar9 = (float *)(puVar8 + 0xa0);
        pfVar10 = (float *)(puVar8 + 0x1fc);
        puVar8[1] = 0;
        *(undefined4 *)(puVar8 + 0x20) = 0xffffffff;
        *(float *)(puVar8 + 0x24) = (float)dVar20;
        *(float *)(puVar8 + 0x28) = (float)dVar20;
        *(float *)(puVar8 + 0x2c) = (float)dVar20;
        *(undefined4 *)(puVar8 + 0x34) = 0xffffffff;
        *(float *)(puVar8 + 0x38) = (float)dVar20;
        *(float *)(puVar8 + 0x3c) = (float)dVar20;
        *(float *)(puVar8 + 0x40) = (float)dVar20;
        *(undefined4 *)(puVar8 + 0x44) = 0xffffffff;
        *(undefined4 *)(puVar8 + 0x48) = 0;
        *(undefined4 *)(puVar8 + 0x4c) = 0xffffffff;
        *(int *)(puVar8 + 100) = iVar5;
        *(int *)(puVar8 + 0x68) = iVar18;
        *(undefined4 *)(puVar8 + 0x6c) = 0;
        *(undefined4 *)(puVar8 + 0x70) = 0;
        *(float *)(puVar8 + 0x74) = (float)dVar20;
        *(float *)(puVar8 + 0x78) = (float)dVar20;
        *(float *)(puVar8 + 0x7c) = (float)dVar20;
        *(undefined4 *)(puVar8 + 0x80) = 0;
        *(undefined4 *)(puVar8 + 0x84) = 0;
        *(undefined4 *)(puVar8 + 0x88) = 0;
        puVar8[0x8c] = 0;
        *(float *)(puVar8 + 0x9c) = (float)dVar20;
        *(float *)(puVar8 + 0x98) = (float)dVar20;
        *(float *)(puVar8 + 0x94) = (float)dVar20;
        if (pfVar9 < pfVar10) {
          uVar11 = (int)pfVar10 - (int)(puVar8 + 0xa0);
          uVar12 = uVar11 + 0xb;
          iVar4 = (int)uVar12 / 0xc + ((int)uVar12 >> 0x1f);
          uVar13 = iVar4 - (iVar4 >> 0x1f);
          uVar14 = uVar13 + 1;
          if (8 < (int)uVar14) {
            bVar3 = false;
            bVar2 = false;
            if (puVar8 + 0xa0 <= pfVar10) {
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
               (uVar11 = (uint)(puVar8 + (0x1fb - (int)pfVar9)) / 0x60, pfVar9 < puVar8 + 0x19c)) {
              do {
                pfVar9[2] = (float)dVar20;
                pfVar9[1] = (float)dVar20;
                *pfVar9 = (float)dVar20;
                pfVar9[5] = (float)dVar20;
                pfVar9[4] = (float)dVar20;
                pfVar9[3] = (float)dVar20;
                pfVar9[8] = (float)dVar20;
                pfVar9[7] = (float)dVar20;
                pfVar9[6] = (float)dVar20;
                pfVar9[0xb] = (float)dVar20;
                pfVar9[10] = (float)dVar20;
                pfVar9[9] = (float)dVar20;
                pfVar9[0xe] = (float)dVar20;
                pfVar9[0xd] = (float)dVar20;
                pfVar9[0xc] = (float)dVar20;
                pfVar9[0x11] = (float)dVar20;
                pfVar9[0x10] = (float)dVar20;
                pfVar9[0xf] = (float)dVar20;
                pfVar9[0x14] = (float)dVar20;
                pfVar9[0x13] = (float)dVar20;
                pfVar9[0x12] = (float)dVar20;
                pfVar9[0x17] = (float)dVar20;
                pfVar9[0x16] = (float)dVar20;
                pfVar9[0x15] = (float)dVar20;
                pfVar9 = pfVar9 + 0x18;
                uVar11 = uVar11 - 1;
              } while (uVar11 != 0);
            }
          }
          uVar11 = (uint)(puVar8 + (0x207 - (int)pfVar9)) / 0xc;
          if (pfVar9 < puVar8 + 0x1fc) {
            do {
              pfVar9[2] = (float)dVar20;
              pfVar9[1] = (float)dVar20;
              *pfVar9 = (float)dVar20;
              pfVar9 = pfVar9 + 3;
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
          }
        }
        *(undefined4 *)(puVar8 + 8) = 0xffffffff;
        *(undefined4 *)(puVar8 + 0x58) = 0;
        *(undefined4 *)(puVar8 + 0x14) = 0;
        puVar8[2] = 0;
        *(undefined4 *)(puVar8 + 0xc) = 0xffffffff;
        *(undefined4 *)(puVar8 + 0x5c) = 0;
        *(undefined4 *)(puVar8 + 0x18) = 0;
        puVar8[3] = 0;
        *(undefined4 *)(puVar8 + 0x10) = 0xffffffff;
        *(undefined4 *)(puVar8 + 0x60) = 0;
        *(undefined4 *)(puVar8 + 0x1c) = 0;
        puVar8[4] = 0;
      }
      *(undefined1 **)(iVar19 + 0x60) = puVar8;
      uVar11 = FUN_802156a0(iVar5 + 0x104,iVar18);
      **(undefined1 **)(iVar19 + 0x60) = (char)uVar11;
      FUN_8021acc0(*(int *)(iVar19 + 0x60),-1,0);
      FUN_8021acc0(*(int *)(iVar19 + 0x60),-1,1);
      FUN_8021acc0(*(int *)(iVar19 + 0x60),-1,2);
      iVar19 = iVar19 + 4;
    }
  }
  FUN_80255a48();
  return;
}



// ===== 80213504 FUN_80213504 =====

void FUN_80213504(int param_1,int param_2,int param_3)

{
  if (param_2 < 0) {
    return;
  }
  if (param_2 < **(int **)(param_1 + 0x4ec)) {
    **(byte **)(param_1 + param_2 * 4 + 0x60) =
         (byte)((byte)((uint)-param_3 >> 0x18) | (byte)((uint)param_3 >> 0x18)) >> 7;
    return;
  }
  return;
}



// ===== 8021353c FUN_8021353c =====

undefined1 FUN_8021353c(int param_1,int param_2)

{
  if ((param_2 < 0) || (**(int **)(param_1 + 0x4ec) <= param_2)) {
    return 0;
  }
  return **(undefined1 **)(param_1 + param_2 * 4 + 0x60);
}



// ===== 80213570 FUN_80213570 =====

void FUN_80213570(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 *param_12,
                 undefined4 *param_13,int param_14,int param_15,undefined *param_16)

{
  if (param_10 < 0) {
    return;
  }
  if (param_10 < **(int **)(param_9 + 0x4ec)) {
    FUN_80219c1c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(char **)(param_9 + param_10 * 4 + 0x60),0,*(int **)(param_9 + 0x4ec),param_12,
                 param_13,param_14,param_15,param_16);
    return;
  }
  return;
}



// ===== 802135a0 FUN_802135a0 =====

void FUN_802135a0(byte *param_1)

{
  int iVar1;
  
  if ((((DAT_8049b740 == 'S') && (DAT_8049b741 == 'K')) && (DAT_8049b742 == 'G')) &&
     (DAT_8049b743 == '1')) {
    *(undefined4 *)(param_1 + 0x58) = DAT_8049b744;
    *param_1 = (byte)((byte)((uint)-DAT_8049b748 >> 0x18) | (byte)((uint)DAT_8049b748 >> 0x18)) >> 7
    ;
    *(undefined4 *)(param_1 + 4) = DAT_8049b74c;
    *(undefined4 *)(param_1 + 8) = DAT_8049b750;
    *(undefined4 *)(param_1 + 0x2c) = DAT_8049b754;
    *(undefined4 *)(param_1 + 0x30) = DAT_8049b758;
    param_1[0x28] =
         ((byte)((uint)-(DAT_8049b75c >> 0x1f) >> 0x18) | (byte)(DAT_8049b75c >> 0x1f)) & 0x80 |
         param_1[0x28] & 0x7f;
    *(undefined4 *)(param_1 + 0x4c) = DAT_8049b760;
    *(undefined4 *)(param_1 + 0x50) = DAT_8049b764;
    *(undefined4 *)(param_1 + 0x54) = DAT_8049b768;
    *(undefined4 *)(param_1 + 0x34) = DAT_8049b76c;
    *(undefined4 *)(param_1 + 0x38) = DAT_8049b770;
    *(undefined4 *)(param_1 + 0x3c) = DAT_8049b774;
    *(undefined4 *)(param_1 + 0x40) = DAT_8049b778;
    *(undefined4 *)(param_1 + 0x44) = DAT_8049b77c;
    *(undefined4 *)(param_1 + 0x48) = DAT_8049b780;
    *(undefined4 *)(param_1 + 0x18) = DAT_8049b784;
    *(undefined4 *)(param_1 + 0x1c) = DAT_8049b788;
    *(undefined4 *)(param_1 + 0x20) = DAT_8049b78c;
    *(undefined4 *)(param_1 + 0x24) = DAT_8049b790;
    for (iVar1 = 1; iVar1 < **(int **)(param_1 + 0x4ec); iVar1 = iVar1 + 1) {
      FUN_8021955c();
    }
  }
  return;
}



// ===== 80213710 FUN_80213710 =====

void FUN_80213710(byte *param_1)

{
  byte *pbVar1;
  int iVar2;
  uint *puVar3;
  
  puVar3 = (uint *)&DAT_8049b850;
  DAT_8049b740 = 0x53;
  DAT_8049b741 = 0x4b;
  DAT_8049b742 = 0x47;
  DAT_8049b743 = 0x31;
  DAT_8049b744 = *(undefined4 *)(param_1 + 0x58);
  DAT_8049b748 = (uint)*param_1;
  DAT_8049b74c = *(undefined4 *)(param_1 + 4);
  DAT_8049b750 = *(undefined4 *)(param_1 + 8);
  DAT_8049b754 = *(undefined4 *)(param_1 + 0x2c);
  DAT_8049b758 = *(undefined4 *)(param_1 + 0x30);
  DAT_8049b75c = (param_1[0x28] & 0x80) << 0x18 | DAT_8049b75c & 0x7fffffff;
  DAT_8049b760 = *(undefined4 *)(param_1 + 0x4c);
  DAT_8049b764 = *(undefined4 *)(param_1 + 0x50);
  DAT_8049b768 = *(undefined4 *)(param_1 + 0x54);
  DAT_8049b76c = *(undefined4 *)(param_1 + 0x34);
  DAT_8049b770 = *(undefined4 *)(param_1 + 0x38);
  DAT_8049b774 = *(undefined4 *)(param_1 + 0x3c);
  DAT_8049b778 = *(undefined4 *)(param_1 + 0x40);
  DAT_8049b77c = *(undefined4 *)(param_1 + 0x44);
  DAT_8049b780 = *(undefined4 *)(param_1 + 0x48);
  DAT_8049b784 = *(undefined4 *)(param_1 + 0x18);
  DAT_8049b788 = *(undefined4 *)(param_1 + 0x1c);
  DAT_8049b78c = *(undefined4 *)(param_1 + 0x20);
  DAT_8049b790 = *(undefined4 *)(param_1 + 0x24);
  pbVar1 = param_1;
  for (iVar2 = 1; iVar2 < **(int **)(param_1 + 0x4ec); iVar2 = iVar2 + 1) {
    FUN_80219498(*(byte **)(pbVar1 + 100),puVar3);
    puVar3 = puVar3 + 0x19;
    pbVar1 = pbVar1 + 4;
  }
  return;
}



// ===== 80213858 FUN_80213858 =====

void FUN_80213858(char *param_1)

{
  char *pcVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x58) != 0) {
    pcVar1 = param_1;
    for (iVar2 = 1; iVar2 < **(int **)(param_1 + 0x4ec); iVar2 = iVar2 + 1) {
      if (**(char **)(pcVar1 + 100) != '\0') {
        FUN_802199f8((int)*(char **)(pcVar1 + 100));
      }
      pcVar1 = pcVar1 + 4;
    }
    FUN_80213bb8(param_1);
  }
  return;
}



// ===== 802138dc FUN_802138dc =====

void FUN_802138dc(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 extraout_r4;
  int iVar2;
  
  if (*(int *)(param_9 + 0x58) != 0) {
    iVar1 = param_9;
    for (iVar2 = 1; iVar2 < **(int **)(param_9 + 0x4ec); iVar2 = iVar2 + 1) {
      if (**(char **)(iVar1 + 100) != '\0') {
        param_1 = FUN_80219ba0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               (int)*(char **)(iVar1 + 100),param_10,param_11,param_12,param_13,
                               param_14,param_15,param_16);
        param_10 = extraout_r4;
      }
      iVar1 = iVar1 + 4;
    }
  }
  return;
}



// ===== 80213958 FUN_80213958 =====

void FUN_80213958(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9,undefined4 param_10,undefined4 param_11,undefined4 *param_12,
                 undefined4 *param_13,int param_14,int param_15,undefined *param_16)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 extraout_r4;
  int iVar3;
  
  uVar2 = 0;
  *param_9 = '\0';
  if (*(int *)(param_9 + 0x58) != 0) {
    pcVar1 = param_9;
    for (iVar3 = 1; iVar3 < **(int **)(param_9 + 0x4ec); iVar3 = iVar3 + 1) {
      param_1 = FUN_8021a0bc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             *(char **)(pcVar1 + 100),uVar2,param_11,param_12,param_13,param_14,
                             param_15,param_16);
      uVar2 = extraout_r4;
      pcVar1 = pcVar1 + 4;
    }
    FUN_80213cac(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,uVar2,
                 param_11,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}



// ===== 802139d8 FUN_802139d8 =====

void FUN_802139d8(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  undefined *extraout_r4;
  int iVar4;
  char *pcVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  undefined8 uVar9;
  
  bVar7 = DAT_80492825;
  if (*(int *)(param_9 + 0x58) != 0) {
    puVar3 = &DAT_80492800;
    bVar8 = DAT_80492824;
    if (DAT_80492824 < 6) {
      bVar8 = DAT_80492824 + 0x18;
    }
    if (*param_9 != '\0') {
      while (*(int *)(param_9 + 4) < **(int **)(param_9 + 0x4dc)) {
        puVar3 = (undefined *)0x1;
        FUN_80213f64(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,1,
                     param_11,param_12,param_13,param_14,param_15,param_16);
      }
    }
    if (bVar8 < 0x1d) {
      iVar4 = 4;
      for (iVar6 = 1; iVar6 < **(int **)(param_9 + 0x4ec); iVar6 = iVar6 + 1) {
        pcVar5 = *(char **)(param_9 + iVar4 + 0x60);
        if (*pcVar5 != '\0') {
          iVar2 = *(int *)(pcVar5 + 0x6c);
          uVar1 = countLeadingZeros(iVar2);
          if ((uVar1 >> 5 == 0) &&
             (((uVar1 = countLeadingZeros(iVar2 + -1), uVar1 >> 5 != 0 ||
               (uVar1 = countLeadingZeros(iVar2 + -2), uVar1 >> 5 != 0)) ||
              (uVar1 = countLeadingZeros(iVar2 + -3), uVar1 >> 5 != 0)))) {
            FUN_8021a3f0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)pcVar5
                         ,puVar3,param_11,param_12,param_13,param_14,param_15,param_16);
          }
          param_1 = FUN_8021854c((int)pcVar5,0);
          puVar3 = extraout_r4;
        }
        iVar4 = iVar4 + 4;
      }
      uVar9 = FUN_800a7aa8(1);
      do {
        do {
          iVar4 = FUN_8021258c((uint)bVar8,(uint)bVar7,0);
          *(int *)(param_9 + 0xe8) = iVar4;
          iVar6 = 4;
          for (iVar4 = 1; iVar4 < **(int **)(param_9 + 0x4ec); iVar4 = iVar4 + 1) {
            if (**(char **)(param_9 + iVar6 + 0x60) != '\0') {
              uVar9 = FUN_8021a544(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   *(char **)(param_9 + iVar6 + 0x60),*(int *)(param_9 + 0xe8),1,
                                   param_12,param_13,param_14,param_15,param_16);
            }
            iVar6 = iVar6 + 4;
          }
          bVar7 = bVar7 + 1;
        } while (bVar7 < 0x3c);
        bVar8 = bVar8 + 1;
        bVar7 = 0;
      } while (bVar8 < 0x1c);
      FUN_800a7aa8(0);
    }
    iVar6 = 4;
    for (iVar4 = 1; iVar4 < **(int **)(param_9 + 0x4ec); iVar4 = iVar4 + 1) {
      if (**(char **)(param_9 + iVar6 + 0x60) != '\0') {
        FUN_8021a1b0((int)*(char **)(param_9 + iVar6 + 0x60));
      }
      iVar6 = iVar6 + 4;
    }
  }
  return;
}



// ===== 80213bb8 FUN_80213bb8 =====

void FUN_80213bb8(char *param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 local_18 [20];
  
  if ((*param_1 != '\0') && (iVar1 = FUN_800a7488(), *(int *)(param_1 + 8) == iVar1)) {
    local_18[0] = 0;
    FUN_80212b5c((int)param_1,9,(float *)(param_1 + 0x18),local_18);
    piVar2 = (int *)FUN_800a4500(9);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x24))((double)*(float *)(param_1 + 0x24));
    }
  }
  return;
}



// ===== 80213c3c FUN_80213c3c =====

void FUN_80213c3c(int param_1)

{
  float fVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) | 0x80;
  iVar2 = FUN_8021258c(6,0,0);
  fVar1 = FLOAT_80576960;
  *(int *)(param_1 + 0x4c) = iVar2;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(float *)(param_1 + 0x9c0) = fVar1;
  *(undefined1 *)(param_1 + 0x9c4) = 0;
  return;
}



// ===== 80213cac FUN_80213cac =====

void FUN_80213cac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined8 uVar1;
  
  uVar1 = FUN_80213c3c((int)param_9);
  if ((*param_9 != '\0') && (*(char **)(param_9 + 0x84) != (char *)0x0)) {
    FUN_8021a038(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(char **)(param_9 + 0x84),9,0,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}



// ===== 80213cfc FUN_80213cfc =====

void FUN_80213cfc(double param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,int param_11,int param_12)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  undefined8 uVar5;
  double dVar6;
  undefined1 local_38 [4];
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  
  local_20 = FLOAT_80576960;
  local_24 = FLOAT_80576960;
  local_28 = FLOAT_80576960;
  uVar5 = FUN_8004581c(param_1,&local_28,param_12,0xc,param_10);
  iVar2 = FUN_800a7488();
  if (param_11 == iVar2) {
    iVar2 = FUN_80074e90(9);
    if (iVar2 == 0) {
      local_38[0] = 0;
      FUN_80212a74(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,9,&local_28
                   ,local_38);
    }
    iVar2 = FUN_80074e90(9);
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_800a4500(9);
      dVar6 = (double)FUN_80089fc8((double)local_28,(double)local_20,
                                   &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
      local_24 = (float)dVar6;
      pfVar4 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
      local_34 = local_28;
      local_30 = local_24;
      local_2c = local_20;
      FUN_802343a4(&local_34,pfVar4,&local_34);
      fVar1 = FLOAT_80576960;
      local_30 = FLOAT_80576960;
      piVar3[0x24] = (int)local_34;
      piVar3[0x25] = (int)fVar1;
      piVar3[0x26] = (int)local_2c;
      *(float *)(param_9 + 0x18) = local_28;
      *(float *)(param_9 + 0x1c) = local_24;
      *(float *)(param_9 + 0x20) = local_20;
      *(int *)(param_9 + 8) = param_11;
      dVar6 = (double)(**(code **)(*piVar3 + 0x2c))(piVar3);
      *(float *)(param_9 + 0x24) = (float)dVar6;
    }
  }
  else {
    iVar2 = FUN_80074e90(9);
    if (iVar2 != 0) {
      FUN_80212884(param_9,9);
    }
    fVar1 = FLOAT_80576960;
    *(float *)(param_9 + 0x18) = local_28;
    *(float *)(param_9 + 0x1c) = local_24;
    *(float *)(param_9 + 0x20) = local_20;
    *(float *)(param_9 + 0x24) = fVar1;
    *(int *)(param_9 + 8) = param_11;
  }
  return;
}



// ===== 80213eb4 FUN_80213eb4 =====

/* WARNING: Removing unreachable block (ram,0x80213f3c) */
/* WARNING: Removing unreachable block (ram,0x80213ec4) */

double FUN_80213eb4(undefined4 param_1,int param_2,float *param_3)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  double dVar4;
  double dVar5;
  float local_38;
  float local_34;
  float local_30;
  
  pfVar3 = param_3;
  fVar1 = FLOAT_80576960;
  for (iVar2 = 0; dVar5 = (double)fVar1, iVar2 < param_2 + -1; iVar2 = iVar2 + 1) {
    local_38 = pfVar3[3];
    local_34 = pfVar3[4];
    local_30 = pfVar3[5];
    FUN_802343a4(&local_38,param_3,&local_38);
    dVar4 = FUN_80234440(&local_38);
    fVar1 = (float)(dVar5 + dVar4);
    pfVar3 = pfVar3 + 3;
    param_3 = param_3 + 3;
  }
  return dVar5;
}



// ===== 80213f64 FUN_80213f64 =====

undefined4
FUN_80213f64(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined1 *param_9,int param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  bool bVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined8 extraout_f1;
  undefined8 uVar16;
  
  param_9[0x28] = param_9[0x28] & 0x7f;
  if (-1 < *(int *)(param_9 + 4)) {
    *(int *)(param_9 + 0x50) = *(int *)(param_9 + 0x50) + *(int *)(param_9 + 0x54);
  }
  *(undefined4 *)(param_9 + 0x54) = 0;
  uVar14 = (uint)DAT_80492824;
  uVar13 = (uint)DAT_80492826;
  *(uint *)(param_9 + 0x4c) = uVar14 * 0x708 + uVar13 + (uint)DAT_80492825 * 0x1e;
  do {
    bVar7 = false;
    piVar10 = *(int **)(param_9 + 0x4dc);
    iVar8 = *(int *)(param_9 + 4) + 1;
    *(int *)(param_9 + 4) = iVar8;
    iVar12 = *piVar10;
    if (iVar8 == iVar12) {
      FUN_80213504((int)param_9,9,1);
      *param_9 = 0;
      return 0;
    }
    if ((piVar10[iVar8 * 5 + 5] == 0xffffffff) ||
       (iVar11 = FUN_8014d8ac(piVar10[iVar8 * 5 + 5]), iVar11 != 0)) {
      if (piVar10[iVar8 * 5 + 4] != 0xffffffff) {
        uVar16 = FUN_8014d9a4(piVar10[iVar8 * 5 + 4]);
        iVar12 = (int)uVar16;
        param_1 = extraout_f1;
        if ((int)((ulonglong)uVar16 >> 0x20) == 0) {
          bVar7 = true;
          *(int *)(param_9 + 0x54) = *(int *)(param_9 + 0x54) + piVar10[iVar8 * 5 + 3];
        }
      }
    }
    else {
      bVar7 = true;
      *(int *)(param_9 + 0x54) = *(int *)(param_9 + 0x54) + piVar10[iVar8 * 5 + 3];
    }
  } while (bVar7);
  if (param_10 == 0) {
    iVar8 = *(int *)(param_9 + 8);
    iVar15 = *(int *)(param_9 + 0x4dc) + *(int *)(param_9 + 4) * 0x14;
    iVar12 = *(int *)(iVar15 + 4);
    iVar11 = *(int *)(param_9 + 0x104 + iVar12 * 4 + 0x290) + *(int *)(iVar15 + 8) * 0x14;
    uVar1 = *(undefined4 *)(iVar11 + 0xc);
    uVar2 = *(undefined4 *)(iVar11 + 8);
    uVar3 = *(undefined4 *)(iVar11 + 4);
    if (iVar8 == iVar12) {
      *(int *)(param_9 + 0x30) = iVar12;
      *(int *)(param_9 + 0x2c) = iVar12;
      *(undefined4 *)(param_9 + 0xc) = *(undefined4 *)(param_9 + 0x18);
      *(undefined4 *)(param_9 + 0x10) = *(undefined4 *)(param_9 + 0x1c);
      *(undefined4 *)(param_9 + 0x14) = *(undefined4 *)(param_9 + 0x20);
      *(undefined4 *)(param_9 + 0x34) = *(undefined4 *)(param_9 + 0x18);
      *(undefined4 *)(param_9 + 0x38) = *(undefined4 *)(param_9 + 0x1c);
      *(undefined4 *)(param_9 + 0x3c) = *(undefined4 *)(param_9 + 0x20);
      *(undefined4 *)(param_9 + 0x40) = uVar3;
      *(undefined4 *)(param_9 + 0x44) = uVar2;
      *(undefined4 *)(param_9 + 0x48) = uVar1;
    }
    else if (iVar8 == -1) {
      *(int *)(param_9 + 8) = iVar12;
      uVar13 = FUN_80215bc4((int)(param_9 + 0x104),iVar12,0xffffffff);
      iVar8 = *(int *)(param_9 + *(int *)(param_9 + 8) * 4 + 0x104) + uVar13 * 0xc;
      uVar4 = *(undefined4 *)(iVar8 + 4);
      *(undefined4 *)(param_9 + 0xc) = uVar4;
      uVar5 = *(undefined4 *)(iVar8 + 8);
      *(undefined4 *)(param_9 + 0x10) = uVar5;
      uVar6 = *(undefined4 *)(iVar8 + 0xc);
      *(undefined4 *)(param_9 + 0x14) = uVar6;
      uVar9 = *(undefined4 *)(iVar15 + 4);
      *(undefined4 *)(param_9 + 0x30) = uVar9;
      *(undefined4 *)(param_9 + 0x2c) = uVar9;
      *(undefined4 *)(param_9 + 0x34) = uVar4;
      *(undefined4 *)(param_9 + 0x38) = uVar5;
      *(undefined4 *)(param_9 + 0x3c) = uVar6;
      *(undefined4 *)(param_9 + 0x40) = uVar3;
      *(undefined4 *)(param_9 + 0x44) = uVar2;
      *(undefined4 *)(param_9 + 0x48) = uVar1;
    }
    else {
      *(int *)(param_9 + 0x2c) = iVar8;
      *(undefined4 *)(param_9 + 0x30) = *(undefined4 *)(iVar15 + 4);
      *(undefined4 *)(param_9 + 0x34) = *(undefined4 *)(param_9 + 0x18);
      *(undefined4 *)(param_9 + 0x38) = *(undefined4 *)(param_9 + 0x1c);
      *(undefined4 *)(param_9 + 0x3c) = *(undefined4 *)(param_9 + 0x20);
      *(undefined4 *)(param_9 + 0x40) = uVar3;
      *(undefined4 *)(param_9 + 0x44) = uVar2;
      *(undefined4 *)(param_9 + 0x48) = uVar1;
    }
    *(int *)(param_9 + 0x54) = *(int *)(param_9 + 0x54) + *(int *)(iVar15 + 0xc);
  }
  else {
    param_9[0x28] = param_9[0x28] | 0x80;
    FUN_80214fac(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,iVar12
                 ,uVar13,uVar14,param_13,param_14,param_15,param_16);
  }
  return 1;
}



// ===== 8021421c FUN_8021421c =====

/* WARNING: Removing unreachable block (ram,0x80214768) */
/* WARNING: Removing unreachable block (ram,0x8021422c) */

void FUN_8021421c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  char cVar11;
  char cVar12;
  char cVar13;
  undefined4 *puVar8;
  undefined *puVar9;
  int *piVar10;
  int iVar14;
  undefined8 extraout_f1;
  undefined8 uVar15;
  double dVar16;
  double dVar17;
  double in_f31;
  double in_ps31_1;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  iVar2 = FUN_80255a08();
  uVar15 = extraout_f1;
  iVar3 = FUN_80074e90(9);
  if (((iVar3 != 0) &&
      (uVar4 = FUN_80097c5c(uVar15,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            *(int *)(iVar2 + 0x5c),0,param_11,param_12,param_13,param_14,param_15,
                            param_16), uVar4 == 0)) &&
     (piVar5 = (int *)FUN_800a4500(9), piVar5 != (int *)0x0)) {
    pfVar6 = (float *)(**(code **)(*piVar5 + 0x30))();
    pfVar7 = (float *)(**(code **)(*piVar5 + 0x28))(piVar5);
    local_34 = *pfVar7;
    local_30 = pfVar7[1];
    local_2c = pfVar7[2];
    FUN_802343a4(&local_34,pfVar6,&local_34);
    dVar16 = FUN_80234440(&local_34);
    cVar11 = FUN_800ed39c(*(int *)(*(int *)(iVar2 + 0x5c) + 0xc),9,0xd7);
    cVar12 = FUN_800ed39c(*(int *)(*(int *)(iVar2 + 0x5c) + 0xc),9,0xe7);
    cVar13 = FUN_800ed39c(*(int *)(*(int *)(iVar2 + 0x5c) + 0xc),9,0xa3);
    iVar14 = (int)cVar13;
    cVar1 = (char)piVar5[0x40];
    iVar3 = (int)cVar1;
    if (iVar3 == cVar11) {
      cVar13 = cVar1;
      if (DOUBLE_80576978 < dVar16) {
        cVar13 = cVar12;
      }
    }
    else if (iVar3 == cVar12) {
      if ((dVar16 < (double)FLOAT_80576980) && (cVar13 = cVar1, dVar16 < DOUBLE_80576978)) {
        cVar13 = cVar11;
      }
    }
    else {
      cVar13 = cVar11;
      if ((iVar3 == iVar14) && (cVar13 = cVar1, dVar16 <= (double)FLOAT_80576984)) {
        cVar13 = cVar12;
      }
    }
    if (iVar3 != cVar13) {
      (**(code **)(*piVar5 + 0x54))((double)FLOAT_80576988,piVar5,(int)cVar13,1,0);
    }
    iVar3 = (int)cVar13;
    if (iVar3 != cVar11) {
      if (iVar3 == cVar12) {
        FUN_800acaf8((double)(float)(dVar16 / DOUBLE_80576990),(double)FLOAT_80576998,
                     (double)FLOAT_8057699c);
        (**(code **)(*piVar5 + 0x50))(piVar5);
      }
      else if (iVar3 == iVar14) {
        FUN_800acaf8((double)(float)(dVar16 / DOUBLE_805769a0),(double)FLOAT_80576998,
                     (double)FLOAT_8057699c);
        (**(code **)(*piVar5 + 0x50))(piVar5);
      }
    }
    pfVar6 = (float *)(**(code **)(*piVar5 + 0x30))(piVar5);
    pfVar7 = (float *)(**(code **)(*piVar5 + 0x28))(piVar5);
    uVar4 = countLeadingZeros((uint)(ABS(*pfVar7 - *pfVar6) < FLOAT_80576964));
    uVar4 = uVar4 >> 5;
    if (uVar4 == 0) {
      uVar4 = countLeadingZeros((uint)(ABS(pfVar7[1] - pfVar6[1]) < FLOAT_80576964));
      uVar4 = uVar4 >> 5;
    }
    if (uVar4 == 0) {
      uVar4 = countLeadingZeros((uint)(ABS(pfVar7[2] - pfVar6[2]) < FLOAT_80576964));
      uVar4 = uVar4 >> 5;
    }
    if (uVar4 != 0) {
      pfVar6 = (float *)(**(code **)(*piVar5 + 0x30))(piVar5);
      pfVar7 = (float *)(**(code **)(*piVar5 + 0x28))(piVar5);
      local_58 = *pfVar7;
      local_54 = pfVar7[1];
      local_50 = pfVar7[2];
      FUN_802343a4(&local_58,pfVar6,&local_58);
      local_44 = FLOAT_80576960;
      local_48 = FLOAT_80576960;
      local_4c = FLOAT_80576960;
      FUN_802343e4(&local_58,&local_4c);
      dVar17 = thunk_FUN_8025f2dc((double)local_4c,(double)local_44);
      if ((float)dVar17 <= FLOAT_80576968) {
        dVar17 = thunk_FUN_8025f2dc((double)local_4c,(double)local_44);
        if (FLOAT_80576970 < (float)dVar17) {
          dVar17 = thunk_FUN_8025f2dc((double)local_4c,(double)local_44);
          dVar17 = (double)(float)dVar17;
        }
        else {
          dVar17 = thunk_FUN_8025f2dc((double)local_4c,(double)local_44);
          dVar17 = (double)(FLOAT_8057696c + (float)dVar17);
        }
      }
      else {
        dVar17 = thunk_FUN_8025f2dc((double)local_4c,(double)local_44);
        dVar17 = (double)((float)dVar17 - FLOAT_8057696c);
      }
      (**(code **)(*piVar5 + 0x24))(dVar17,piVar5);
    }
    puVar8 = (undefined4 *)(**(code **)(*piVar5 + 0x28))(piVar5);
    local_40 = *puVar8;
    local_3c = puVar8[1];
    local_38 = puVar8[2];
    if (((dVar16 < (double)FLOAT_805769a8) &&
        ((double)FLOAT_805769a8 <= (double)*(float *)(iVar2 + 0x9c0))) &&
       (*(char *)(iVar2 + 0x9c4) != '\0')) {
      *(undefined1 *)(iVar2 + 0x9c4) = 0;
      pfVar6 = (float *)(**(code **)(*piVar5 + 0x28))(piVar5);
      puVar9 = FUN_80212878();
      FUN_8010a794((int)puVar9,0xfc7,pfVar6);
      piVar10 = FUN_800d783c(0x3f,&local_40,&DAT_804b15c0,(float *)&DAT_804890c8);
      if (piVar10 != (int *)0x0) {
        FUN_80157f78((double)FLOAT_805769ac,piVar10);
      }
    }
    if ((((double)FLOAT_805769b0 <= dVar16) &&
        ((double)*(float *)(iVar2 + 0x9c0) < (double)FLOAT_805769b0)) &&
       (*(char *)(iVar2 + 0x9c4) == '\0')) {
      *(undefined1 *)(iVar2 + 0x9c4) = 1;
      pfVar6 = (float *)(**(code **)(*piVar5 + 0x28))(piVar5);
      puVar9 = FUN_80212878();
      FUN_8010a794((int)puVar9,0xfc6,pfVar6);
    }
    if ((*(char *)(iVar2 + 0x9c4) != '\0') &&
       (piVar5 = FUN_800d7768(0xcd,&local_40,&DAT_804b15c0,(float *)&DAT_804890c8),
       piVar5 != (int *)0x0)) {
      FUN_80157f78((double)FLOAT_80576998,piVar5);
      FUN_80157f70((int)piVar5,5);
    }
    *(float *)(iVar2 + 0x9c0) = (float)dVar16;
  }
  FUN_80255a54();
  return;
}



// ===== 80214788 FUN_80214788 =====

/* WARNING: Removing unreachable block (ram,0x80214f88) */
/* WARNING: Removing unreachable block (ram,0x80214f80) */
/* WARNING: Removing unreachable block (ram,0x802147a0) */
/* WARNING: Removing unreachable block (ram,0x80214798) */

void FUN_80214788(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  char cVar14;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  uint uVar15;
  uint extraout_r4;
  int iVar16;
  int iVar17;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  uint extraout_r4_03;
  undefined4 uVar18;
  float *pfVar19;
  undefined4 in_r6;
  float *pfVar20;
  int iVar21;
  float *pfVar22;
  float *in_r7;
  int in_r8;
  char *in_r9;
  int in_r10;
  int iVar23;
  int iVar24;
  uint uVar25;
  int iVar26;
  undefined8 uVar27;
  double dVar28;
  double dVar29;
  undefined8 extraout_f1;
  double in_f30;
  double in_f31;
  double dVar30;
  double in_ps30_1;
  double in_ps31_1;
  undefined4 auStack_2d0 [128];
  float local_c8 [9];
  float local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  float local_90;
  undefined4 local_8c;
  undefined4 local_88;
  float local_84;
  float local_80;
  undefined4 local_7c;
  undefined4 local_78;
  float local_74;
  undefined4 local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  pcVar4 = (char *)FUN_802559fc();
  if ((*pcVar4 != '\0') && (*(int *)(pcVar4 + 4) < **(int **)(pcVar4 + 0x4dc))) {
    uVar18 = 0;
    uVar27 = FUN_80213504((int)pcVar4,9,0);
    if ((-1 < pcVar4[0x28]) ||
       (iVar5 = FUN_80213f64(uVar27,param_2,param_3,param_4,param_5,param_6,param_7,param_8,pcVar4,0
                             ,uVar18,in_r6,in_r7,in_r8,in_r9,in_r10), iVar5 != 0)) {
      iVar26 = *(int *)(pcVar4 + 0x54) * 0x1e;
      iVar24 = *(int *)(pcVar4 + 0x4dc) + *(int *)(pcVar4 + 4) * 0x14;
      iVar5 = FUN_802125b0(*(int *)(pcVar4 + 0x50),0);
      iVar6 = FUN_8021258c(6,0,0);
      pfVar20 = (float *)&DAT_80492800;
      pfVar19 = (float *)(uint)DAT_80492826;
      uVar15 = (uint)DAT_80492825;
      iVar7 = FUN_8021258c((uint)DAT_80492824,uVar15,(int)pfVar19);
      uVar25 = iVar7 - (iVar6 + iVar5);
      if (-1 < (int)uVar25) {
        if ((int)uVar25 < (int)(iVar26 - 0x41U)) {
          uStack_54 = uVar25 ^ 0x80000000;
          uStack_4c = iVar26 - 0x41U ^ 0x80000000;
          local_58 = 0x43300000;
          local_50 = 0x43300000;
          dVar30 = (double)((float)((double)CONCAT44(0x43300000,uStack_54) - DOUBLE_805769b8) /
                           (float)((double)CONCAT44(0x43300000,uStack_4c) - DOUBLE_805769b8));
          if (*(int *)(pcVar4 + 0x2c) == *(int *)(pcVar4 + 0x30)) {
            local_a4 = *(float *)(pcVar4 + 0x34);
            local_a0 = *(undefined4 *)(pcVar4 + 0x38);
            iVar5 = *(int *)(pcVar4 + 0x4dc) + *(int *)(pcVar4 + 4) * 0x14;
            in_r8 = *(int *)(iVar5 + 8);
            in_r7 = *(float **)(pcVar4 + 0x104 + *(int *)(iVar5 + 4) * 4 + 0x290);
            pfVar20 = in_r7 + in_r8 * 5;
            local_60 = pfVar20[3];
            param_2 = (double)local_60;
            local_64 = pfVar20[2];
            local_68 = pfVar20[1];
            local_9c = *(undefined4 *)(pcVar4 + 0x3c);
            fVar10 = (float)FUN_80215ab0((int)(pcVar4 + 0x104),*(int *)(pcVar4 + 8),&local_a4);
            local_c8[6] = *(float *)(pcVar4 + 0x40);
            local_c8[7] = *(float *)(pcVar4 + 0x44);
            pfVar19 = local_c8 + 6;
            local_c8[8] = *(float *)(pcVar4 + 0x48);
            uVar27 = FUN_80215ab0((int)(pcVar4 + 0x104),*(int *)(pcVar4 + 8),pfVar19);
            fVar11 = (float)((ulonglong)uVar27 >> 0x20);
            uVar18 = (undefined4)uVar27;
            uVar27 = extraout_f1;
            if ((fVar10 != -NAN) && (fVar11 != -NAN)) {
              iVar5 = FUN_80216658(pcVar4 + 0x104,*(undefined4 *)(pcVar4 + 8),fVar10,fVar11,
                                   (uint *)local_c8);
              iVar6 = 2;
              iVar7 = (int)local_c8[0] + 4;
              puVar2 = (undefined4 *)((int)auStack_2d0 + (iVar7 * -4 & 0xfffffff8U) + 0x200);
              *puVar2 = register0x00000004;
              puVar3 = (undefined4 *)((int)puVar2 + (iVar7 * -0xc & 0xfffffff8U));
              *puVar3 = *puVar2;
              pfVar20 = (float *)(puVar3 + 2);
              pfVar19 = pfVar20;
              do {
                pfVar19[2] = FLOAT_80576960;
                pfVar19[1] = FLOAT_80576960;
                *pfVar19 = FLOAT_80576960;
                pfVar19 = pfVar19 + 3;
              } while (pfVar19 < pfVar20 + ((uint)(iVar7 * 0xc) / 0xc) * 3);
              fVar10 = *(float *)(pcVar4 + 0x34);
              in_r9 = pcVar4 + 0x104;
              iVar17 = 0;
              puVar3[5] = fVar10;
              uVar18 = *(undefined4 *)(pcVar4 + 0x38);
              puVar3[6] = uVar18;
              uVar1 = *(undefined4 *)(pcVar4 + 0x3c);
              puVar3[7] = uVar1;
              *pfVar20 = fVar10;
              puVar3[3] = uVar18;
              puVar3[4] = uVar1;
              iVar24 = 0x18;
              for (in_r10 = 0; param_2 = (double)fVar10, in_r10 < (int)local_c8[0];
                  in_r10 = in_r10 + 1) {
                piVar9 = (int *)(iVar5 + iVar17);
                iVar6 = iVar6 + 1;
                iVar17 = iVar17 + 4;
                in_r8 = *(int *)(in_r9 + *(int *)(pcVar4 + 8) * 4) + *piVar9 * 0xc;
                fVar10 = *(float *)(in_r8 + 0xc);
                uVar18 = *(undefined4 *)(in_r8 + 8);
                uVar1 = *(undefined4 *)(in_r8 + 4);
                local_c8[4] = (float)uVar18;
                *(undefined4 *)((int)pfVar20 + iVar24) = uVar1;
                *(undefined4 *)((int)pfVar20 + iVar24 + 4) = uVar18;
                local_c8[3] = (float)uVar1;
                local_c8[5] = fVar10;
                *(float *)((int)pfVar20 + iVar24 + 8) = fVar10;
                iVar24 = iVar24 + 0xc;
              }
              pfVar20[iVar6 * 3] = *(float *)(pcVar4 + 0x40);
              pfVar20[iVar6 * 3 + 1] = *(float *)(pcVar4 + 0x44);
              in_r7 = pfVar20 + (iVar6 + 1) * 3;
              pfVar20[iVar6 * 3 + 2] = *(float *)(pcVar4 + 0x48);
              pfVar20[(iVar6 + 1) * 3] = *(float *)(pcVar4 + 0x40);
              in_r7[1] = *(float *)(pcVar4 + 0x44);
              in_r7[2] = *(float *)(pcVar4 + 0x48);
              FUN_80213eb4(pcVar4,iVar7,pfVar20);
              pfVar19 = *(float **)(pcVar4 + 8);
              uVar27 = FUN_80213cfc(dVar30,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                    (int)pcVar4,iVar7,(int)pfVar19,(int)pfVar20);
              uVar18 = extraout_r4_02;
            }
          }
          else {
            local_74 = *(float *)(pcVar4 + 0x34);
            local_70 = *(undefined4 *)(pcVar4 + 0x38);
            local_6c = *(undefined4 *)(pcVar4 + 0x3c);
            fVar10 = (float)FUN_80215ab0((int)(pcVar4 + 0x104),*(int *)(pcVar4 + 0x2c),&local_74);
            fVar11 = (float)FUN_80215bc4((int)(pcVar4 + 0x104),*(int *)(pcVar4 + 0x2c),
                                         *(uint *)(pcVar4 + 0x30));
            fVar12 = (float)FUN_80215bc4((int)(pcVar4 + 0x104),*(int *)(pcVar4 + 0x30),
                                         *(uint *)(pcVar4 + 0x2c));
            local_80 = *(float *)(pcVar4 + 0x40);
            local_7c = *(undefined4 *)(pcVar4 + 0x44);
            local_78 = *(undefined4 *)(pcVar4 + 0x48);
            fVar13 = (float)FUN_80215ab0((int)(pcVar4 + 0x104),*(int *)(pcVar4 + 0x30),&local_80);
            iVar5 = FUN_80216658(pcVar4 + 0x104,*(undefined4 *)(pcVar4 + 0x2c),fVar10,fVar11,
                                 (uint *)(local_c8 + 2));
            iVar6 = FUN_80216658(pcVar4 + 0x104,*(undefined4 *)(pcVar4 + 0x30),fVar12,fVar13,
                                 (uint *)(local_c8 + 1));
            iVar24 = (int)local_c8[2] + 3;
            iVar7 = (int)local_c8[1] + 3;
            uVar15 = iVar24 * -0xc & 0xfffffff8;
            puVar2 = (undefined4 *)((int)auStack_2d0 + uVar15 + 0x200);
            *puVar2 = register0x00000004;
            pfVar22 = (float *)((int)local_c8 + uVar15);
            pfVar20 = pfVar22;
            do {
              pfVar20[2] = FLOAT_80576960;
              pfVar20[1] = FLOAT_80576960;
              *pfVar20 = FLOAT_80576960;
              pfVar20 = pfVar20 + 3;
            } while (pfVar20 < pfVar22 + ((uint)(iVar24 * 0xc) / 0xc) * 3);
            fVar10 = *(float *)(pcVar4 + 0x34);
            iVar16 = 2;
            *(float *)((int)local_c8 + uVar15 + 0xc) = fVar10;
            iVar21 = 0;
            uVar18 = *(undefined4 *)(pcVar4 + 0x38);
            *(undefined4 *)((int)local_c8 + uVar15 + 0x10) = uVar18;
            uVar1 = *(undefined4 *)(pcVar4 + 0x3c);
            *(undefined4 *)((int)local_c8 + uVar15 + 0x14) = uVar1;
            *pfVar22 = fVar10;
            *(undefined4 *)((int)local_c8 + uVar15 + 4) = uVar18;
            *(undefined4 *)((int)local_c8 + uVar15 + 8) = uVar1;
            iVar17 = 0x18;
            for (iVar23 = 0; iVar23 < (int)local_c8[2]; iVar23 = iVar23 + 1) {
              piVar9 = (int *)(iVar5 + iVar21);
              iVar16 = iVar16 + 1;
              iVar21 = iVar21 + 4;
              in_r8 = *(int *)(pcVar4 + *(int *)(pcVar4 + 0x2c) * 4 + 0x104) + *piVar9 * 0xc;
              fVar10 = *(float *)(in_r8 + 0xc);
              uVar18 = *(undefined4 *)(in_r8 + 8);
              uVar1 = *(undefined4 *)(in_r8 + 4);
              local_88 = uVar18;
              *(undefined4 *)((int)pfVar22 + iVar17) = uVar1;
              *(undefined4 *)((int)pfVar22 + iVar17 + 4) = uVar18;
              local_8c = uVar1;
              local_84 = fVar10;
              *(float *)((int)pfVar22 + iVar17 + 8) = fVar10;
              iVar17 = iVar17 + 0xc;
            }
            iVar5 = iVar16 + -1;
            pfVar22[iVar16 * 3] = pfVar22[iVar5 * 3];
            pfVar22[iVar16 * 3 + 1] = pfVar22[iVar5 * 3 + 1];
            pfVar22[iVar16 * 3 + 2] = pfVar22[iVar5 * 3 + 2];
            puVar3 = (undefined4 *)((int)puVar2 + (iVar7 * -0xc & 0xfffffff8U));
            *puVar3 = *puVar2;
            pfVar20 = (float *)(puVar3 + 2);
            pfVar19 = pfVar20;
            do {
              pfVar19[2] = FLOAT_80576960;
              pfVar19[1] = FLOAT_80576960;
              *pfVar19 = FLOAT_80576960;
              pfVar19 = pfVar19 + 3;
            } while (pfVar19 < pfVar20 + ((uint)(iVar7 * 0xc) / 0xc) * 3);
            in_r9 = pcVar4 + 0x104;
            iVar17 = 1;
            iVar16 = 0;
            iVar5 = 0xc;
            for (in_r10 = 0; param_2 = (double)fVar10, in_r10 < (int)local_c8[1];
                in_r10 = in_r10 + 1) {
              piVar9 = (int *)(iVar6 + iVar16);
              iVar17 = iVar17 + 1;
              iVar16 = iVar16 + 4;
              in_r8 = *(int *)(in_r9 + *(int *)(pcVar4 + 0x30) * 4) + *piVar9 * 0xc;
              fVar10 = *(float *)(in_r8 + 0xc);
              uVar18 = *(undefined4 *)(in_r8 + 8);
              uVar1 = *(undefined4 *)(in_r8 + 4);
              local_94 = uVar18;
              *(undefined4 *)((int)pfVar20 + iVar5) = uVar1;
              *(undefined4 *)((int)pfVar20 + iVar5 + 4) = uVar18;
              local_98 = uVar1;
              local_90 = fVar10;
              *(float *)((int)pfVar20 + iVar5 + 8) = fVar10;
              iVar5 = iVar5 + 0xc;
            }
            *pfVar20 = (float)puVar3[5];
            pfVar19 = pfVar20 + iVar17 * 3;
            puVar3[3] = puVar3[6];
            in_r7 = pfVar20 + (iVar17 + 1) * 3;
            puVar3[4] = puVar3[7];
            *pfVar19 = *(float *)(pcVar4 + 0x40);
            pfVar19[1] = *(float *)(pcVar4 + 0x44);
            pfVar19[2] = *(float *)(pcVar4 + 0x48);
            pfVar20[(iVar17 + 1) * 3] = *(float *)(pcVar4 + 0x40);
            in_r7[1] = *(float *)(pcVar4 + 0x44);
            in_r7[2] = *(float *)(pcVar4 + 0x48);
            dVar28 = FUN_80213eb4(pcVar4,iVar24,pfVar22);
            dVar29 = FUN_80213eb4(pcVar4,iVar7,pfVar20);
            dVar30 = (double)(float)(dVar30 * (double)(float)(dVar28 + dVar29));
            if (dVar28 < dVar30) {
              pfVar19 = *(float **)(pcVar4 + 0x30);
              uVar27 = FUN_80213cfc((double)(float)((double)(float)(dVar30 - dVar28) / dVar29),
                                    param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                    (int)pcVar4,iVar7,(int)pfVar19,(int)pfVar20);
              uVar18 = extraout_r4_01;
            }
            else {
              pfVar19 = *(float **)(pcVar4 + 0x2c);
              uVar27 = FUN_80213cfc((double)(float)(dVar30 / dVar28),param_2,param_3,param_4,param_5
                                    ,param_6,param_7,param_8,(int)pcVar4,iVar24,(int)pfVar19,
                                    (int)pfVar22);
              uVar18 = extraout_r4_00;
              pfVar20 = pfVar22;
            }
          }
          uVar27 = FUN_8021421c(uVar27,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                pcVar4,uVar18,pfVar19,pfVar20,in_r7,in_r8,in_r9,in_r10);
          uVar15 = extraout_r4_03;
        }
        else {
          iVar5 = FUN_80074e90(9);
          if (iVar5 != 0) {
            uVar15 = 0;
            uVar8 = FUN_80097c5c(uVar27,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 *(int *)(pcVar4 + 0x5c),0,pfVar19,pfVar20,in_r7,in_r8,in_r9,in_r10)
            ;
            if (((uVar8 == 0) && (uVar25 == iVar26 - 0x41U)) &&
               (piVar9 = (int *)FUN_800a4500(9), piVar9 != (int *)0x0)) {
              if (*(int *)(pcVar4 + 4) == **(int **)(pcVar4 + 0x4dc) + -1) {
                pfVar19 = (float *)0xc5;
              }
              else {
                pfVar19 = (float *)0x92;
              }
              uVar15 = 9;
              cVar14 = FUN_800ed39c(*(int *)(*(int *)(pcVar4 + 0x5c) + 0xc),9,(uint)pfVar19);
              if ((int)cVar14 != piVar9[0x40]) {
                (**(code **)(*piVar9 + 0x24))
                          ((double)(FLOAT_805769b4 *
                                   *(float *)(*(int *)(pcVar4 + *(int *)(iVar24 + 4) * 4 + 0x394) +
                                              *(int *)(iVar24 + 8) * 0x14 + 0x10)),piVar9);
                pfVar19 = (float *)0x0;
                pfVar20 = (float *)0x0;
                uVar27 = (**(code **)(*piVar9 + 0x54))((double)FLOAT_80576988,piVar9,(int)cVar14);
                uVar15 = extraout_r4;
              }
            }
          }
        }
        if (iVar26 + -1 <= (int)uVar25) {
          pcVar4[0x28] = pcVar4[0x28] | 0x80;
          FUN_80214fac(uVar27,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)pcVar4,
                       uVar15,pfVar19,pfVar20,in_r7,in_r8,in_r9,in_r10);
        }
      }
    }
  }
  FUN_80255a48();
  return;
}



// ===== 80214fac FUN_80214fac =====

void FUN_80214fac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined8 uVar1;
  
  *(undefined4 *)(param_9 + 0x9bc) = 9;
  uVar1 = FUN_800a796c(9,1);
  FUN_800a6dcc(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x21,
               *(int *)(param_9 + 4) + 100,param_12,param_13,param_14,param_15,param_16);
  FUN_800a6dcc(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0x21,
               *(int *)(param_9 + 4) + 100,param_12,param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x9bc) = 0xffffffff;
  return;
}



// ===== 80215018 FUN_80215018 =====

void FUN_80215018(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined8 extraout_f1;
  undefined8 uVar4;
  
  if (*(int *)(param_9 + 0x58) != 0) {
    FUN_80214788(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    uVar2 = FUN_80218648();
    *(undefined4 *)(param_9 + 0xe8) = uVar2;
    uVar4 = extraout_f1;
    iVar1 = param_9;
    for (iVar3 = 1; iVar3 < **(int **)(param_9 + 0x4ec); iVar3 = iVar3 + 1) {
      if (**(char **)(iVar1 + 100) != '\0') {
        uVar4 = FUN_8021a544(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             *(char **)(iVar1 + 100),*(int *)(param_9 + 0xe8),0,param_12,param_13,
                             param_14,param_15,param_16);
      }
      iVar1 = iVar1 + 4;
    }
  }
  return;
}



// ===== 802150a8 FUN_802150a8 =====

int FUN_802150a8(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_8021510c(param_1,param_2,param_3,param_4);
  if (iVar1 != 0) {
    FUN_8021854c(*(int *)(param_1 + param_2 * 4 + 0x60),5);
  }
  return iVar1;
}



// ===== 8021510c FUN_8021510c =====

void FUN_8021510c(int param_1,int param_2,int param_3,int param_4)

{
  FUN_8021acc0(*(int *)(param_1 + param_2 * 4 + 0x60),param_3,param_4);
  return;
}



// ===== 80215128 FUN_80215128 =====

void FUN_80215128(int param_1,int param_2,int param_3)

{
  FUN_8021ab5c(*(int *)(param_1 + param_2 * 4 + 0x60),param_3);
  return;
}



// ===== 80215140 FUN_80215140 =====

undefined4 FUN_80215140(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  bVar1 = true;
  iVar2 = *(int *)(*(int *)(param_1 + param_2 * 4 + 0x60) + 0x6c);
  if ((iVar2 != 2) && (iVar2 != 1)) {
    bVar1 = false;
  }
  if ((!bVar1) && (iVar2 != 3)) {
    uVar3 = 0;
  }
  return uVar3;
}



// ===== 80215188 FUN_80215188 =====

undefined4 FUN_80215188(char *param_1,int param_2)

{
  if (((param_2 == 9) && (*param_1 != '\0')) && (*(int *)(param_1 + 4) != -1)) {
    return *(undefined4 *)(*(int *)(param_1 + 0x4dc) + *(int *)(param_1 + 4) * 0x14 + 4);
  }
  return *(undefined4 *)(*(int *)(param_1 + param_2 * 4 + 0x60) + 0x34);
}



// ===== 802151d0 FUN_802151d0 =====

undefined4 FUN_802151d0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((param_2 < 0) || (*(int *)(param_1 + 0xe4) <= param_2)) {
    return 0xffffffff;
  }
  uVar1 = FUN_80219680(*(int *)(param_1 + param_2 * 4 + 0x60));
  return uVar1;
}



// ===== 802151fc FUN_802151fc =====

void FUN_802151fc(void)

{
  return;
}



// ===== 80215200 FUN_80215200 =====

int FUN_80215200(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2[4] != 0) {
    iVar1 = FUN_80040db8(*param_2,param_1,param_2[3],param_2 + 6);
    return iVar1;
  }
  if (param_2[8] == 0) {
    iVar1 = FUN_80040cd8(*param_2,param_1,param_2[3],param_2 + 6);
    return iVar1;
  }
  iVar1 = FUN_80094e80((int)(param_2 + 9),0x20,param_1);
  return iVar1;
}



// ===== 80215268 FUN_80215268 =====

int FUN_80215268(int param_1,int *param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2[4] != 0) {
    iVar1 = FUN_80040db8(*param_2,param_1,param_2[3],param_2 + 6);
    return iVar1;
  }
  if (param_2[8] == 0) {
    iVar1 = FUN_80040cd8(*param_2,param_1,param_2[3],param_2 + 6);
    return iVar1;
  }
  iVar1 = FUN_80094e80((int)(param_2 + 9),0x20,param_1);
  return iVar1;
}



// ===== 802152d0 FUN_802152d0 =====

int FUN_802152d0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x3d8) = 0;
  *(undefined4 *)(param_1 + 0x3dc) = 0;
  *(undefined4 *)(param_1 + 0x3e0) = 0;
  *(undefined4 *)(param_1 + 0x3e4) = 0;
  *(undefined4 *)(param_1 + 1000) = 0;
  *(undefined4 *)(param_1 + 0x3ec) = 0;
  *(undefined4 *)(param_1 + 0x3f0) = 0;
  *(undefined4 *)(param_1 + 0x3f4) = 0;
  *(undefined4 *)(param_1 + 0x3f8) = 0;
  *(undefined4 *)(param_1 + 0x3fc) = 0;
  *(undefined4 *)(param_1 + 0x400) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x404) = 0;
  piVar1 = (int *)FUN_80097e5c();
  iVar2 = FUN_80215268(0x148,piVar1);
  *(int *)(param_1 + 0x3f8) = iVar2;
  piVar1 = (int *)FUN_80097e5c();
  iVar2 = FUN_80215268(0x148,piVar1);
  *(int *)(param_1 + 0x3fc) = iVar2;
  return param_1;
}



// ===== 8021535c FUN_8021535c =====

int FUN_8021535c(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar2 = *(int *)(param_1 + 0x3f8);
    if (iVar2 != 0) {
      piVar1 = (int *)FUN_80097e5c();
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
    iVar2 = *(int *)(param_1 + 0x3fc);
    if (iVar2 != 0) {
      piVar1 = (int *)FUN_80097e5c();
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
    if (0 < param_2) {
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
    }
  }
  return param_1;
}



// ===== 802154d8 FUN_802154d8 =====

undefined4 FUN_802154d8(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x3d8) = param_2;
  return 1;
}



// ===== 802154e4 FUN_802154e4 =====

undefined4 FUN_802154e4(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x3d8);
  *(undefined4 *)(param_1 + 0x3d8) = 0;
  return uVar1;
}



// ===== 802154f8 FUN_802154f8 =====

undefined4 FUN_802154f8(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x3dc) = param_2;
  return 1;
}



// ===== 80215504 FUN_80215504 =====

undefined4 FUN_80215504(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x3dc);
  *(undefined4 *)(param_1 + 0x3dc) = 0;
  return uVar1;
}



// ===== 80215518 FUN_80215518 =====

undefined4 FUN_80215518(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  *(int **)(param_1 + 0x3e0) = param_2;
  iVar1 = *param_2;
  piVar2 = param_2 + iVar1 * 4 + 1;
  for (iVar3 = 0; iVar3 < *param_2; iVar3 = iVar3 + 1) {
    *piVar2 = *piVar2 + (int)param_2;
    piVar2 = piVar2 + 1;
  }
  *(int **)(param_1 + 0x3f0) = param_2 + iVar1 * 4 + 1;
  return 1;
}



// ===== 80215564 FUN_80215564 =====

undefined4 FUN_80215564(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  *(int **)(param_1 + 0x3e4) = param_2;
  iVar1 = *param_2;
  piVar2 = param_2 + iVar1 * 4 + 1;
  for (iVar3 = 0; iVar3 < *param_2; iVar3 = iVar3 + 1) {
    *piVar2 = *piVar2 + (int)param_2;
    piVar2 = piVar2 + 1;
  }
  *(int **)(param_1 + 0x3f4) = param_2 + iVar1 * 4 + 1;
  return 1;
}



// ===== 802155b0 FUN_802155b0 =====

undefined4 FUN_802155b0(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x3e0);
  *(undefined4 *)(param_1 + 0x3e0) = 0;
  return uVar1;
}



// ===== 802155c4 FUN_802155c4 =====

undefined4 FUN_802155c4(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x3e4);
  *(undefined4 *)(param_1 + 0x3e4) = 0;
  return uVar1;
}



// ===== 802155d8 FUN_802155d8 =====

undefined4 FUN_802155d8(int param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  piVar2 = param_2;
  for (iVar5 = 0; iVar5 < *param_2; iVar5 = iVar5 + 1) {
    iVar4 = piVar2[4];
    if (iVar4 != 0) {
      piVar6 = (int *)((int)param_2 + iVar4);
      iVar7 = 0;
      piVar2[4] = (int)piVar6;
      if (0 < *(int *)((int)param_2 + iVar4)) {
        piVar3 = piVar6;
        for (; iVar7 < *piVar6; iVar7 = iVar7 + 1) {
          piVar1 = piVar3 + 1;
          piVar3 = piVar3 + 1;
          *piVar3 = (int)param_2 + *piVar1;
        }
      }
    }
    piVar2 = piVar2 + 1;
  }
  iVar5 = param_2[3];
  iVar4 = 0;
  param_2[3] = (int)param_2 + iVar5;
  *(int *)(param_1 + 0x3ec) = (int)param_2 + iVar5;
  for (iVar5 = 0; iVar5 < param_2[1]; iVar5 = iVar5 + 1) {
    *(int *)(*(int *)(param_1 + 0x3ec) + iVar4) =
         *(int *)(*(int *)(param_1 + 0x3ec) + iVar4) + (int)param_2;
    iVar4 = iVar4 + 4;
  }
  *(int **)(param_1 + 1000) = param_2;
  return 1;
}



// ===== 8021568c FUN_8021568c =====

undefined4 FUN_8021568c(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 1000);
  *(undefined4 *)(param_1 + 1000) = 0;
  return uVar1;
}



// ===== 802156a0 FUN_802156a0 =====

uint FUN_802156a0(int param_1,int param_2)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 1000) == 0) {
    return 0;
  }
  uVar1 = *(uint *)(*(int *)(param_1 + 1000) + param_2 * 4 + 0x10);
  return (-uVar1 | uVar1) >> 0x1f;
}



// ===== 802156d0 FUN_802156d0 =====

int FUN_802156d0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  
  if ((((*(int *)(param_1 + 1000) == 0) ||
       (piVar1 = *(int **)(*(int *)(param_1 + 1000) + param_2 * 4 + 0x10), piVar1 == (int *)0x0)) ||
      (param_3 < 0)) || (*piVar1 <= param_3)) {
    return 0;
  }
  return piVar1[param_3 + 1];
}



// ===== 80215720 FUN_80215720 =====

undefined4 FUN_80215720(int param_1,int param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + param_2 * 4) = param_3;
  return 1;
}



// ===== 80215730 FUN_80215730 =====

undefined4 FUN_80215730(int param_1,int param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + param_2 * 4 + 0x148) = param_3;
  return 1;
}



// ===== 80215744 FUN_80215744 =====

undefined4 FUN_80215744(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + param_2 * 4);
  *(undefined4 *)(param_1 + param_2 * 4) = 0;
  return uVar1;
}



// ===== 8021575c FUN_8021575c =====

undefined4 FUN_8021575c(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1 + param_2 * 4;
  uVar1 = *(undefined4 *)(iVar2 + 0x148);
  *(undefined4 *)(iVar2 + 0x148) = 0;
  return uVar1;
}



// ===== 80215774 FUN_80215774 =====

undefined4 FUN_80215774(int param_1,int param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + param_2 * 4 + 0x290) = param_3;
  return 1;
}



// ===== 80215788 FUN_80215788 =====

undefined4 FUN_80215788(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1 + param_2 * 4;
  uVar1 = *(undefined4 *)(iVar2 + 0x290);
  *(undefined4 *)(iVar2 + 0x290) = 0;
  return uVar1;
}



// ===== 802157a0 FUN_802157a0 =====

void FUN_802157a0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  
  iVar1 = param_2 * 4;
  piVar7 = *(int **)(*(int *)(param_1 + 0x3f8) + iVar1);
  if (piVar7 != (int *)0x0) {
    piVar3 = piVar7;
    for (iVar6 = 0; iVar6 < **(int **)(param_1 + iVar1); iVar6 = iVar6 + 1) {
      iVar5 = *piVar3;
      while (iVar5 != 0) {
        iVar4 = *(int *)(iVar5 + 4);
        piVar2 = (int *)FUN_80097e5c();
        if (piVar2[4] == 0) {
          if (piVar2[8] == 0) {
            FUN_80040e98(*piVar2,iVar5);
            iVar5 = iVar4;
          }
          else {
            FUN_80094ec0((int)(piVar2 + 9),iVar5);
            iVar5 = iVar4;
          }
        }
        else {
          FUN_80040e98(*piVar2,iVar5);
          iVar5 = iVar4;
        }
      }
      piVar3 = piVar3 + 1;
    }
    piVar3 = (int *)FUN_80097e5c();
    if (piVar3[4] == 0) {
      if (piVar3[8] == 0) {
        FUN_80040e98(*piVar3,(int)piVar7);
      }
      else {
        FUN_80094ec0((int)(piVar3 + 9),(int)piVar7);
      }
    }
    else {
      FUN_80040e98(*piVar3,(int)piVar7);
    }
    *(undefined4 *)(*(int *)(param_1 + 0x3f8) + iVar1) = 0;
  }
  iVar6 = *(int *)(*(int *)(param_1 + 0x3fc) + iVar1);
  if (iVar6 != 0) {
    piVar7 = (int *)FUN_80097e5c();
    if (piVar7[4] == 0) {
      if (piVar7[8] == 0) {
        FUN_80040e98(*piVar7,iVar6);
      }
      else {
        FUN_80094ec0((int)(piVar7 + 9),iVar6);
      }
    }
    else {
      FUN_80040e98(*piVar7,iVar6);
    }
    *(undefined4 *)(*(int *)(param_1 + 0x3fc) + iVar1) = 0;
  }
  return;
}



// ===== 80215954 FUN_80215954 =====

undefined4 FUN_80215954(int param_1,int param_2)

{
  return **(undefined4 **)(param_1 + param_2 * 4);
}



// ===== 80215964 FUN_80215964 =====

void FUN_80215964(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar1 = param_2 * 4;
  iVar7 = **(int **)(param_1 + iVar1);
  if (iVar7 < 1) {
    *(undefined4 *)(*(int *)(param_1 + 0x3f8) + iVar1) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x3fc) + iVar1) = 0;
  }
  else {
    piVar2 = (int *)FUN_80097e5c();
    iVar3 = FUN_80215268(iVar7 << 2,piVar2);
    *(int *)(*(int *)(param_1 + 0x3f8) + iVar1) = iVar3;
    piVar2 = *(int **)(*(int *)(param_1 + 0x3f8) + iVar1);
    for (iVar3 = 0; iVar3 < iVar7; iVar3 = iVar3 + 1) {
      *piVar2 = 0;
      iVar6 = 0;
      for (iVar5 = 0; piVar4 = *(int **)(param_1 + iVar1 + 0x148), iVar5 < *piVar4;
          iVar5 = iVar5 + 1) {
        if ((iVar3 == *(int *)((int)piVar4 + iVar6 + 4)) ||
           (iVar3 == *(int *)((int)piVar4 + iVar6 + 8))) {
          piVar4 = (int *)FUN_80097e5c();
          piVar4 = (int *)FUN_80215200(8,piVar4);
          if (piVar4 != (int *)0x0) {
            *piVar4 = 0;
            piVar4[1] = 0;
          }
          *piVar4 = *(int *)(param_1 + iVar1 + 0x148) + iVar6 + 4;
          if (*piVar2 == 0) {
            *piVar2 = (int)piVar4;
          }
          else {
            piVar4[1] = *(int *)(*piVar2 + 4);
            *(int **)(*piVar2 + 4) = piVar4;
          }
        }
        iVar6 = iVar6 + 8;
      }
      piVar2 = piVar2 + 1;
    }
    piVar2 = (int *)FUN_80097e5c();
    iVar7 = FUN_80215268(**(int **)(param_1 + iVar1) << 2,piVar2);
    *(int *)(*(int *)(param_1 + 0x3fc) + iVar1) = iVar7;
  }
  return;
}



// ===== 80215ab0 FUN_80215ab0 =====

void FUN_80215ab0(int param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  
  piVar7 = *(int **)(param_1 + param_2 * 4);
  iVar5 = -1;
  iVar8 = 0;
  iVar6 = 0;
  iVar4 = *piVar7;
  fVar1 = FLOAT_805769c0;
  if (iVar4 < 1) {
    return;
  }
  do {
    fVar2 = param_3[2] - *(float *)((int)piVar7 + iVar6 + 0xc);
    fVar3 = *param_3 - *(float *)((int)piVar7 + iVar6 + 4);
    fVar2 = fVar3 * fVar3 + fVar2 * fVar2;
    if ((fVar2 < fVar1) || (iVar5 == -1)) {
      iVar5 = iVar8;
      fVar1 = fVar2;
    }
    iVar6 = iVar6 + 0xc;
    iVar8 = iVar8 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}



// ===== 80215b24 FUN_80215b24 =====

void FUN_80215b24(int param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  
  piVar8 = (int *)(param_1 + param_2 * 4);
  uVar5 = 0xffffffff;
  piVar9 = (int *)piVar8[0x52];
  iVar7 = 0;
  iVar4 = *piVar9;
  fVar1 = FLOAT_805769c0;
  if (iVar4 < 1) {
    return;
  }
  do {
    uVar10 = *(uint *)((int)piVar9 + iVar7 + 4);
    if ((uVar10 & 0x80000000) == 0) {
      if ((*(uint *)((int)piVar9 + iVar7 + 8) & 0x80000000) != 0) goto LAB_80215b68;
    }
    else {
LAB_80215b68:
      if ((uVar10 & 0x80000000) != 0) {
        uVar10 = *(uint *)((int)piVar9 + iVar7 + 8);
      }
      iVar6 = *piVar8 + uVar10 * 0xc;
      fVar2 = param_3[2] - *(float *)(iVar6 + 0xc);
      fVar3 = *param_3 - *(float *)(iVar6 + 4);
      fVar2 = fVar3 * fVar3 + fVar2 * fVar2;
      if ((fVar2 < fVar1) || (uVar5 == 0xffffffff)) {
        uVar5 = uVar10;
        fVar1 = fVar2;
      }
    }
    iVar7 = iVar7 + 8;
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      return;
    }
  } while( true );
}



// ===== 80215bc4 FUN_80215bc4 =====

uint FUN_80215bc4(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  
  iVar4 = 0;
  piVar5 = *(int **)(param_1 + param_2 * 4 + 0x148);
  iVar1 = *piVar5;
  if (0 < iVar1) {
    do {
      uVar3 = *(uint *)((int)piVar5 + iVar4 + 4);
      uVar6 = uVar3 & 0x80000000;
      if (uVar6 == 0) {
        if ((*(uint *)((int)piVar5 + iVar4 + 8) & 0x80000000) != 0) goto LAB_80215c00;
      }
      else {
LAB_80215c00:
        if (uVar6 == 0) {
          uVar7 = *(uint *)((int)piVar5 + iVar4 + 8);
          uVar2 = 0xffffffff;
          if (uVar7 != 0xffffffff) {
            uVar2 = uVar7 ^ 0x80000000;
          }
        }
        else {
          uVar2 = 0xffffffff;
          if (uVar3 != 0xffffffff) {
            uVar2 = uVar3 ^ 0x80000000;
          }
        }
        if (uVar2 == param_3) {
          if (uVar6 == 0) {
            return uVar3;
          }
          return *(uint *)((int)piVar5 + iVar4 + 8);
        }
      }
      iVar4 = iVar4 + 8;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return 0xffffffff;
}



// ===== 80215c58 FUN_80215c58 =====

double FUN_80215c58(int param_1,int param_2,int param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  double dVar5;
  
  iVar4 = *(int *)(param_1 + param_2 * 4) + 4;
  pfVar3 = (float *)(iVar4 + param_3 * 0xc);
  fVar1 = *(float *)(iVar4 + param_4 * 0xc + 8) - pfVar3[2];
  fVar2 = *(float *)(iVar4 + param_4 * 0xc) - *pfVar3;
  dVar5 = thunk_FUN_80262c78((double)(fVar2 * fVar2 + fVar1 * fVar1));
  return (double)(float)dVar5;
}



// ===== 80215cb8 FUN_80215cb8 =====

int FUN_80215cb8(int param_1,int param_2)

{
  return (int)(*(float *)(DAT_80571410 + param_2 * 4) - *(float *)(DAT_80571410 + param_1 * 4));
}



// ===== 80215ce8 FUN_80215ce8 =====

/* WARNING: Removing unreachable block (ram,0x80216634) */
/* WARNING: Removing unreachable block (ram,0x80215cf8) */

void FUN_80215ce8(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,uint *param_5)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  int *piVar16;
  undefined4 *puVar17;
  float *pfVar18;
  float *pfVar19;
  int iVar20;
  float *pfVar21;
  int iVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  double dVar28;
  double dVar29;
  double in_f31;
  double in_ps31_1;
  undefined8 uVar30;
  float afStack_118 [22];
  undefined1 uStack_b9;
  float local_b8 [2];
  float local_b0;
  undefined1 uStack_ad;
  float local_ac [9];
  float local_88;
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  float local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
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
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar30 = FUN_80255a00();
  iVar13 = (int)((ulonglong)uVar30 >> 0x20);
  iVar22 = (int)uVar30;
  local_54 = *param_3;
  local_50 = param_3[1];
  local_4c = param_3[2];
  fVar14 = (float)FUN_80215ab0(iVar13,iVar22,&local_54);
  local_60 = *param_4;
  local_5c = param_4[1];
  local_58 = param_4[2];
  fVar15 = (float)FUN_80215ab0(iVar13,iVar22,&local_60);
  if ((fVar14 == -NAN) || (fVar15 == -NAN)) {
    *param_5 = 0;
  }
  else {
    piVar16 = (int *)FUN_80216658(iVar13,iVar22,fVar14,fVar15,(uint *)local_b8);
    fVar14 = local_b8[0];
    uVar27 = (int)local_b8[0] + 4;
    uVar26 = uVar27 * -0xc & 0xfffffff8;
    *(BADSPACEBASE **)((int)afStack_118 + uVar26 + 0x58) = register0x00000004;
    pfVar19 = (float *)((int)local_b8 + uVar26);
    *(float *)((int)local_b8 + uVar26 + 8) = FLOAT_805769c0;
    pfVar21 = (float *)((int)local_ac + uVar26);
    *(float *)((int)local_b8 + uVar26 + 4) = FLOAT_805769c0;
    *(float *)((int)local_b8 + uVar26) = FLOAT_805769c0;
    uVar23 = (uVar27 * 0xc) / 0xc;
    iVar20 = uVar23 * 0xc;
    pfVar18 = pfVar19 + uVar23 * 3;
    if (pfVar21 < pfVar18) {
      uVar23 = iVar20 - 1;
      iVar12 = (int)uVar23 / 0xc + ((int)uVar23 >> 0x1f);
      uVar24 = iVar12 - (iVar12 >> 0x1f);
      uVar25 = uVar24 + 1;
      if (8 < (int)uVar25) {
        bVar11 = false;
        bVar10 = false;
        if (pfVar21 <= pfVar18) {
          bVar9 = true;
          if (((iVar20 - 0xcU & 0x80000000) == 0) && ((uVar23 & 0x80000000) != 0)) {
            bVar9 = false;
          }
          if (bVar9) {
            bVar10 = true;
          }
        }
        if (bVar10) {
          bVar10 = true;
          if (((uVar24 & 0x80000000) == 0) && ((uVar25 & 0x80000000) != 0)) {
            bVar10 = false;
          }
          if (bVar10) {
            bVar11 = true;
          }
        }
        if ((bVar11) &&
           (uVar23 = (uint)((int)pfVar18 + (-1 - (int)pfVar21)) / 0x60, pfVar21 < pfVar18 + -0x18))
        {
          do {
            pfVar21[2] = FLOAT_805769c0;
            pfVar21[1] = FLOAT_805769c0;
            *pfVar21 = FLOAT_805769c0;
            pfVar21[5] = FLOAT_805769c0;
            pfVar21[4] = FLOAT_805769c0;
            pfVar21[3] = FLOAT_805769c0;
            pfVar21[8] = FLOAT_805769c0;
            pfVar21[7] = FLOAT_805769c0;
            pfVar21[6] = FLOAT_805769c0;
            pfVar21[0xb] = FLOAT_805769c0;
            pfVar21[10] = FLOAT_805769c0;
            pfVar21[9] = FLOAT_805769c0;
            pfVar21[0xe] = FLOAT_805769c0;
            pfVar21[0xd] = FLOAT_805769c0;
            pfVar21[0xc] = FLOAT_805769c0;
            pfVar21[0x11] = FLOAT_805769c0;
            pfVar21[0x10] = FLOAT_805769c0;
            pfVar21[0xf] = FLOAT_805769c0;
            pfVar21[0x14] = FLOAT_805769c0;
            pfVar21[0x13] = FLOAT_805769c0;
            pfVar21[0x12] = FLOAT_805769c0;
            pfVar21[0x17] = FLOAT_805769c0;
            pfVar21[0x16] = FLOAT_805769c0;
            pfVar21[0x15] = FLOAT_805769c0;
            pfVar21 = pfVar21 + 0x18;
            uVar23 = uVar23 - 1;
          } while (uVar23 != 0);
        }
      }
      uVar23 = (uint)((int)pfVar18 + (0xb - (int)pfVar21)) / 0xc;
      if (pfVar21 < pfVar18) {
        do {
          pfVar21[2] = FLOAT_805769c0;
          pfVar21[1] = FLOAT_805769c0;
          *pfVar21 = FLOAT_805769c0;
          pfVar21 = pfVar21 + 3;
          uVar23 = uVar23 - 1;
        } while (uVar23 != 0);
      }
    }
    fVar15 = *param_3;
    iVar20 = (int)fVar14 + 2;
    fVar2 = param_3[1];
    *pfVar19 = fVar15;
    iVar12 = (int)fVar14 + 3;
    fVar3 = param_3[2];
    *(float *)((int)local_b8 + uVar26 + 4) = fVar2;
    fVar4 = *param_4;
    *(float *)((int)local_b8 + uVar26 + 8) = fVar3;
    fVar5 = param_4[1];
    *(float *)((int)local_ac + uVar26) = fVar15;
    fVar15 = param_4[2];
    *(float *)((int)local_ac + uVar26 + 4) = fVar2;
    *(float *)((int)local_ac + uVar26 + 8) = fVar3;
    pfVar19[iVar20 * 3] = fVar4;
    pfVar19[iVar20 * 3 + 1] = fVar5;
    pfVar19[iVar20 * 3 + 2] = fVar15;
    pfVar19[iVar12 * 3] = fVar4;
    pfVar19[iVar12 * 3 + 1] = fVar5;
    pfVar19[iVar12 * 3 + 2] = fVar15;
    if (piVar16 != (int *)0x0) {
      puVar17 = (undefined4 *)((int)local_ac + uVar26 + 0xc);
      for (iVar20 = 0; iVar20 < (int)local_b8[0]; iVar20 = iVar20 + 1) {
        iVar12 = *piVar16;
        piVar16 = piVar16 + 1;
        iVar12 = *(int *)(iVar13 + iVar22 * 4) + iVar12 * 0xc;
        uVar6 = *(undefined4 *)(iVar12 + 0xc);
        uVar7 = *(undefined4 *)(iVar12 + 8);
        uVar8 = *(undefined4 *)(iVar12 + 4);
        local_68 = uVar7;
        *puVar17 = uVar8;
        puVar17[1] = uVar7;
        puVar17[2] = uVar6;
        puVar17 = puVar17 + 3;
        local_6c = uVar8;
        local_64 = uVar6;
      }
      if (3 < (int)uVar27) {
        local_78 = *(float *)((int)local_ac + uVar26 + 0xc);
        local_74 = *(undefined4 *)((int)local_ac + uVar26 + 0x10);
        local_70 = *(undefined4 *)((int)local_ac + uVar26 + 0x14);
        FUN_802343a4(&local_78,(float *)((int)local_ac + uVar26),&local_78);
        dVar28 = FUN_80234440(&local_78);
        local_84 = *(float *)((int)local_ac + uVar26 + 0xc);
        local_80 = *(undefined4 *)((int)local_ac + uVar26 + 0x10);
        local_7c = *(undefined4 *)((int)local_ac + uVar26 + 0x14);
        FUN_802343a4(&local_84,param_3,&local_84);
        dVar29 = FUN_80234440(&local_84);
        if (dVar29 < dVar28) {
          iVar22 = 1;
          if (1 < (int)uVar27) {
            if (8 < (int)fVar14 + 3) {
              bVar11 = false;
              bVar10 = false;
              if ((0 < (int)uVar27) && ((int)uVar27 < 0x7fffffff)) {
                bVar10 = true;
              }
              if (bVar10) {
                bVar10 = true;
                if (((uVar27 & 0x80000000) == 0x80000000) &&
                   (((int)fVar14 + 3U & 0x80000000) != 0x80000000)) {
                  bVar10 = false;
                }
                if (bVar10) {
                  bVar11 = true;
                }
              }
              if (bVar11) {
                puVar17 = (undefined4 *)((int)local_ac + uVar26);
                uVar23 = (int)fVar14 + 2U >> 3;
                if (1 < (int)fVar14 + -4) {
                  do {
                    iVar22 = iVar22 + 8;
                    *puVar17 = puVar17[3];
                    puVar17[1] = puVar17[4];
                    puVar17[2] = puVar17[5];
                    puVar17[3] = puVar17[6];
                    puVar17[4] = puVar17[7];
                    puVar17[5] = puVar17[8];
                    puVar17[6] = puVar17[9];
                    puVar17[7] = puVar17[10];
                    puVar17[8] = puVar17[0xb];
                    puVar17[9] = puVar17[0xc];
                    puVar17[10] = puVar17[0xd];
                    puVar17[0xb] = puVar17[0xe];
                    puVar17[0xc] = puVar17[0xf];
                    puVar17[0xd] = puVar17[0x10];
                    puVar17[0xe] = puVar17[0x11];
                    puVar17[0xf] = puVar17[0x12];
                    puVar17[0x10] = puVar17[0x13];
                    puVar17[0x11] = puVar17[0x14];
                    puVar17[0x12] = puVar17[0x15];
                    puVar17[0x13] = puVar17[0x16];
                    puVar17[0x14] = puVar17[0x17];
                    puVar17[0x15] = puVar17[0x18];
                    puVar17[0x16] = puVar17[0x19];
                    puVar17[0x17] = puVar17[0x1a];
                    puVar17 = puVar17 + 0x18;
                    uVar23 = uVar23 - 1;
                  } while (uVar23 != 0);
                }
              }
            }
            iVar20 = uVar27 - iVar22;
            pfVar18 = pfVar19 + iVar22 * 3;
            if (iVar22 < (int)uVar27) {
              do {
                *pfVar18 = pfVar18[3];
                pfVar18[1] = pfVar18[4];
                pfVar18[2] = pfVar18[5];
                pfVar18 = pfVar18 + 3;
                iVar20 = iVar20 + -1;
              } while (iVar20 != 0);
            }
          }
          uVar27 = (int)fVar14 + 3;
        }
      }
      if (3 < (int)uVar27) {
        iVar22 = uVar27 - 3;
        local_ac[7] = pfVar19[iVar22 * 3];
        local_ac[8] = pfVar19[iVar22 * 3 + 1];
        local_88 = pfVar19[iVar22 * 3 + 2];
        FUN_802343a4(local_ac + 7,pfVar19 + (uVar27 - 4) * 3,local_ac + 7);
        dVar28 = FUN_80234440(local_ac + 7);
        local_ac[4] = *param_4;
        local_ac[5] = param_4[1];
        local_ac[6] = param_4[2];
        FUN_802343a4(local_ac + 4,pfVar19 + (uVar27 - 4) * 3,local_ac + 4);
        dVar29 = FUN_80234440(local_ac + 4);
        if (dVar29 < dVar28) {
          fVar14 = param_4[1];
          uVar27 = uVar27 - 1;
          pfVar19[iVar22 * 3] = *param_4;
          fVar15 = param_4[2];
          pfVar19[iVar22 * 3 + 1] = fVar14;
          pfVar19[iVar22 * 3 + 2] = fVar15;
        }
      }
      local_3c = *(float *)((int)local_ac + uVar26);
      local_38 = *(float *)((int)local_ac + uVar26 + 4);
      local_34 = *(float *)((int)local_ac + uVar26 + 8);
      FUN_802343a4(&local_3c,(float *)((int)local_ac + uVar26 + 0xc),&local_3c);
      iVar22 = uVar27 - 2;
      local_48 = pfVar19[iVar22 * 3];
      local_44 = pfVar19[iVar22 * 3 + 1];
      local_40 = pfVar19[iVar22 * 3 + 2];
      FUN_802343a4(&local_48,pfVar19 + (uVar27 - 3) * 3,&local_48);
      dVar28 = FUN_80234440(&local_3c);
      if (dVar28 <= (double)FLOAT_805769c4) {
        local_34 = FLOAT_805769c0;
        local_38 = FLOAT_805769c0;
        local_3c = FLOAT_805769c0;
      }
      else {
        bVar10 = false;
        if (((FLOAT_805769c0 == local_3c) && (FLOAT_805769c0 == local_38)) &&
           (FLOAT_805769c0 == local_34)) {
          bVar10 = true;
        }
        if (!bVar10) {
          FUN_802343e4(&local_3c,&local_3c);
        }
      }
      local_ac[1] = *(float *)((int)local_ac + uVar26);
      local_ac[2] = (float)*(undefined4 *)((int)local_ac + uVar26 + 4);
      local_ac[3] = *(float *)((int)local_ac + uVar26 + 8);
      FUN_80234380(local_ac + 1,&local_3c,local_ac + 1);
      *pfVar19 = local_ac[1];
      *(float *)((int)local_b8 + uVar26 + 4) = local_ac[2];
      *(float *)((int)local_b8 + uVar26 + 8) = local_ac[3];
      dVar28 = FUN_80234440(&local_48);
      if (dVar28 <= (double)FLOAT_805769c4) {
        local_40 = FLOAT_805769c0;
        local_44 = FLOAT_805769c0;
        local_48 = FLOAT_805769c0;
      }
      else {
        bVar10 = false;
        if (((FLOAT_805769c0 == local_48) && (FLOAT_805769c0 == local_44)) &&
           (FLOAT_805769c0 == local_40)) {
          bVar10 = true;
        }
        if (!bVar10) {
          FUN_802343e4(&local_48,&local_48);
        }
      }
      local_b8[1] = pfVar19[iVar22 * 3];
      local_b0 = pfVar19[iVar22 * 3 + 1];
      local_ac[0] = pfVar19[iVar22 * 3 + 2];
      FUN_80234380(local_b8 + 1,&local_48,local_b8 + 1);
      iVar22 = uVar27 - 1;
      pfVar19[iVar22 * 3] = local_b8[1];
      pfVar19[iVar22 * 3 + 1] = local_b0;
      pfVar19[iVar22 * 3 + 2] = local_ac[0];
    }
    *param_5 = uVar27;
    fVar14 = FLOAT_805769c0;
    iVar22 = 0;
    if (0 < (int)uVar27) {
      if (8 < (int)uVar27) {
        bVar10 = false;
        if ((-1 < (int)uVar27) && ((int)uVar27 < 0x7fffffff)) {
          bVar10 = true;
        }
        if ((bVar10) &&
           (uVar23 = uVar27 - 1 >> 3, pfVar18 = pfVar19, pfVar21 = (float *)(iVar13 + 0x408),
           0 < (int)(uVar27 - 8))) {
          do {
            iVar22 = iVar22 + 8;
            *pfVar21 = *pfVar18;
            pfVar21[1] = pfVar18[1];
            pfVar21[2] = pfVar18[2];
            pfVar21[1] = fVar14;
            pfVar21[3] = pfVar18[3];
            pfVar21[4] = pfVar18[4];
            pfVar21[5] = pfVar18[5];
            pfVar21[4] = fVar14;
            pfVar21[6] = pfVar18[6];
            pfVar21[7] = pfVar18[7];
            pfVar21[8] = pfVar18[8];
            pfVar21[7] = fVar14;
            pfVar21[9] = pfVar18[9];
            pfVar21[10] = pfVar18[10];
            pfVar21[0xb] = pfVar18[0xb];
            pfVar21[10] = fVar14;
            pfVar21[0xc] = pfVar18[0xc];
            pfVar21[0xd] = pfVar18[0xd];
            pfVar21[0xe] = pfVar18[0xe];
            pfVar21[0xd] = fVar14;
            pfVar21[0xf] = pfVar18[0xf];
            pfVar21[0x10] = pfVar18[0x10];
            pfVar21[0x11] = pfVar18[0x11];
            pfVar21[0x10] = fVar14;
            pfVar21[0x12] = pfVar18[0x12];
            pfVar21[0x13] = pfVar18[0x13];
            pfVar21[0x14] = pfVar18[0x14];
            pfVar21[0x13] = fVar14;
            pfVar21[0x15] = pfVar18[0x15];
            pfVar21[0x16] = pfVar18[0x16];
            pfVar1 = pfVar18 + 0x17;
            pfVar18 = pfVar18 + 0x18;
            pfVar21[0x17] = *pfVar1;
            pfVar21[0x16] = fVar14;
            pfVar21 = pfVar21 + 0x18;
            uVar23 = uVar23 - 1;
          } while (uVar23 != 0);
        }
      }
      fVar14 = FLOAT_805769c0;
      iVar20 = uVar27 - iVar22;
      pfVar19 = pfVar19 + iVar22 * 3;
      pfVar18 = (float *)(iVar13 + 0x408) + iVar22 * 3;
      if (iVar22 < (int)uVar27) {
        do {
          *pfVar18 = *pfVar19;
          pfVar18[1] = pfVar19[1];
          pfVar21 = pfVar19 + 2;
          pfVar19 = pfVar19 + 3;
          pfVar18[2] = *pfVar21;
          pfVar18[1] = fVar14;
          pfVar18 = pfVar18 + 3;
          iVar20 = iVar20 + -1;
        } while (iVar20 != 0);
      }
    }
  }
  FUN_80255a4c();
  return;
}



// ===== 80216658 FUN_80216658 =====

/* WARNING: Removing unreachable block (ram,0x80216be8) */
/* WARNING: Removing unreachable block (ram,0x80216be0) */
/* WARNING: Removing unreachable block (ram,0x80216670) */
/* WARNING: Removing unreachable block (ram,0x80216668) */

void FUN_80216658(undefined4 param_1,undefined4 param_2,float param_3,float param_4,uint *param_5)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  ulonglong uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  float *pfVar15;
  float *pfVar16;
  uint *puVar17;
  undefined4 *puVar18;
  undefined4 *puVar19;
  uint uVar20;
  undefined4 *puVar21;
  int iVar22;
  uint uVar23;
  double dVar24;
  double in_f30;
  double in_f31;
  double dVar25;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar26;
  undefined4 auStack_2b0 [128];
  float local_a8 [2];
  int aiStack_a0 [6];
  undefined4 local_88;
  uint uStack_84;
  undefined4 local_80;
  uint uStack_7c;
  longlong local_78;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar26 = FUN_802559dc();
  iVar6 = (int)((ulonglong)uVar26 >> 0x20);
  iVar14 = (int)uVar26;
  iVar1 = iVar14 * 4;
  local_88 = 0x43300000;
  iVar22 = *(int *)(*(int *)(iVar6 + 0x3f8) + iVar1);
  local_80 = 0x43300000;
  local_a8[0] = param_3;
  if (param_3 == param_4) {
    *param_5 = 0;
  }
  else if ((param_3 == -NAN) || (param_4 == -NAN)) {
    *param_5 = 0;
  }
  else if (iVar14 != -1) {
    FUN_80216c48(aiStack_a0);
    iVar7 = FUN_80215954(iVar6,iVar14);
    uVar20 = iVar7 * -4 & 0xfffffff8;
    puVar12 = (undefined4 *)((int)auStack_2b0 + uVar20 + 0x200);
    *puVar12 = register0x00000004;
    puVar21 = (undefined4 *)((int)local_a8 + uVar20);
    puVar2 = (undefined4 *)((int)puVar12 + (iVar7 * -4 & 0xfffffff8U));
    *puVar2 = *puVar12;
    puVar19 = puVar2 + 2;
    puVar12 = (undefined4 *)((int)puVar2 + (iVar7 * -4 & 0xfffffff8U));
    *puVar12 = *puVar2;
    pfVar16 = (float *)(puVar12 + 2);
    puVar2 = (undefined4 *)((int)puVar12 + (iVar7 * -4 & 0xfffffff8U));
    *puVar2 = *puVar12;
    iVar10 = 0;
    puVar12 = puVar2 + 2;
    if (0 < iVar7) {
      if (8 < iVar7) {
        bVar3 = false;
        if ((-1 < iVar7) && (iVar7 < 0x7fffffff)) {
          bVar3 = true;
        }
        if (bVar3) {
          uVar20 = iVar7 - 1U >> 3;
          puVar18 = puVar21;
          puVar13 = puVar19;
          pfVar15 = pfVar16;
          if (0 < iVar7 + -8) {
            do {
              *puVar18 = 0;
              iVar10 = iVar10 + 8;
              *puVar13 = 0;
              *pfVar15 = FLOAT_805769c0;
              puVar18[1] = 0;
              puVar13[1] = 0;
              pfVar15[1] = FLOAT_805769c0;
              puVar18[2] = 0;
              puVar13[2] = 0;
              pfVar15[2] = FLOAT_805769c0;
              puVar18[3] = 0;
              puVar13[3] = 0;
              pfVar15[3] = FLOAT_805769c0;
              puVar18[4] = 0;
              puVar13[4] = 0;
              pfVar15[4] = FLOAT_805769c0;
              puVar18[5] = 0;
              puVar13[5] = 0;
              pfVar15[5] = FLOAT_805769c0;
              puVar18[6] = 0;
              puVar13[6] = 0;
              pfVar15[6] = FLOAT_805769c0;
              puVar18[7] = 0;
              puVar18 = puVar18 + 8;
              puVar13[7] = 0;
              puVar13 = puVar13 + 8;
              pfVar15[7] = FLOAT_805769c0;
              pfVar15 = pfVar15 + 8;
              uVar20 = uVar20 - 1;
            } while (uVar20 != 0);
          }
        }
      }
      iVar5 = iVar7 - iVar10;
      puVar18 = puVar21 + iVar10;
      puVar13 = puVar19 + iVar10;
      pfVar15 = pfVar16 + iVar10;
      if (iVar10 < iVar7) {
        do {
          *puVar18 = 0;
          puVar18 = puVar18 + 1;
          *puVar13 = 0;
          puVar13 = puVar13 + 1;
          *pfVar15 = FLOAT_805769c0;
          pfVar15 = pfVar15 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
    }
    DAT_80571410 = puVar12;
    FUN_80216e98(aiStack_a0,local_a8);
    dVar25 = DOUBLE_805769c8;
    while (iVar10 = FUN_8021852c((int)aiStack_a0), 0 < iVar10) {
      fVar8 = (float)FUN_802172a8(aiStack_a0);
      puVar19[(int)fVar8] = puVar21[(int)fVar8];
      if (fVar8 == param_4) {
        puVar12 = (undefined4 *)((int)puVar2 + ((iVar7 + 1) * -4 & 0xfffffff8U));
        *puVar12 = *puVar2;
        uVar20 = 1;
        puVar12[2] = param_4;
        pfVar16 = (float *)(puVar12 + 3);
        while ((param_4 != local_a8[0] && ((int *)puVar19[(int)param_4] != (int *)0x0))) {
          param_4 = (float)FUN_80216c0c((int *)puVar19[(int)param_4],(int)param_4);
          *pfVar16 = param_4;
          pfVar16 = pfVar16 + 1;
          uVar20 = uVar20 + 1;
        }
        puVar12[uVar20 + 2] = 0xffffffff;
        iVar14 = 0;
        *(undefined4 *)(*(int *)(*(int *)(iVar6 + 0x3fc) + iVar1) + uVar20 * 4) = 0xffffffff;
        puVar12 = puVar12 + uVar20 + 1;
        if (-1 < (int)(uVar20 - 1)) {
          uVar23 = uVar20 >> 3;
          uVar9 = uVar20;
          if (uVar23 != 0) {
            do {
              *(undefined4 *)(*(int *)(iVar1 + *(int *)(iVar6 + 0x3fc)) + iVar14) = *puVar12;
              *(undefined4 *)(*(int *)(iVar1 + *(int *)(iVar6 + 0x3fc)) + iVar14 + 4) = puVar12[-1];
              *(undefined4 *)(*(int *)(iVar1 + *(int *)(iVar6 + 0x3fc)) + iVar14 + 8) = puVar12[-2];
              *(undefined4 *)(*(int *)(iVar1 + *(int *)(iVar6 + 0x3fc)) + iVar14 + 0xc) =
                   puVar12[-3];
              *(undefined4 *)(*(int *)(iVar1 + *(int *)(iVar6 + 0x3fc)) + iVar14 + 0x10) =
                   puVar12[-4];
              *(undefined4 *)(*(int *)(iVar1 + *(int *)(iVar6 + 0x3fc)) + iVar14 + 0x14) =
                   puVar12[-5];
              *(undefined4 *)(*(int *)(iVar1 + *(int *)(iVar6 + 0x3fc)) + iVar14 + 0x18) =
                   puVar12[-6];
              puVar2 = puVar12 + -7;
              puVar12 = puVar12 + -8;
              *(undefined4 *)(*(int *)(iVar1 + *(int *)(iVar6 + 0x3fc)) + iVar14 + 0x1c) = *puVar2;
              iVar14 = iVar14 + 0x20;
              uVar23 = uVar23 - 1;
            } while (uVar23 != 0);
            uVar9 = uVar20 & 7;
            if (uVar9 == 0) goto LAB_80216a20;
          }
          do {
            uVar11 = *puVar12;
            puVar12 = puVar12 + -1;
            *(undefined4 *)(*(int *)(iVar1 + *(int *)(iVar6 + 0x3fc)) + iVar14) = uVar11;
            iVar14 = iVar14 + 4;
            uVar9 = uVar9 - 1;
          } while (uVar9 != 0);
        }
LAB_80216a20:
        if (param_5 != (uint *)0x0) {
          *param_5 = uVar20;
        }
        FUN_80216dd8(aiStack_a0,-1);
        goto LAB_80216bdc;
      }
      for (puVar18 = *(undefined4 **)(iVar22 + (int)fVar8 * 4); puVar18 != (undefined4 *)0x0;
          puVar18 = (undefined4 *)puVar18[1]) {
        puVar17 = (uint *)*puVar18;
        uVar20 = FUN_80216c28(puVar17,(uint)fVar8);
        if (uVar20 == 0) {
          local_a8[1] = (float)FUN_80216c0c((int *)puVar17,(int)fVar8);
          dVar24 = FUN_80215c58(iVar6,iVar14,(int)param_4,(int)local_a8[1]);
          uVar20 = FUN_80216c40();
          uStack_84 = uVar20 ^ 0x80000000;
          uVar20 = (uint)(pfVar16[(int)fVar8] +
                         (float)((double)(CONCAT44(local_88,uVar20) ^ 0x80000000) - dVar25));
          local_78 = (longlong)(int)uVar20;
          if (puVar21[(int)local_a8[1]] == 0) {
            uStack_84 = uVar20 ^ 0x80000000;
            uVar4 = CONCAT44(local_88,uVar20);
            uStack_7c = uStack_84;
            puVar12[(int)local_a8[1]] =
                 (float)((double)(float)((double)(CONCAT44(local_80,uVar20) ^ 0x80000000) - dVar25)
                        + dVar24);
            pfVar16[(int)local_a8[1]] = (float)((double)(uVar4 ^ 0x80000000) - dVar25);
            FUN_802176dc(aiStack_a0,local_a8 + 1,FUN_80215cb8);
            puVar21[(int)local_a8[1]] = puVar17;
          }
          else {
            uStack_7c = uVar20 ^ 0x80000000;
            if (((float)((double)(CONCAT44(local_80,uVar20) ^ 0x80000000) - dVar25) <
                 pfVar16[(int)local_a8[1]]) && (puVar19[(int)local_a8[1]] == 0)) {
              uVar4 = CONCAT44(local_80,uVar20);
              uStack_84 = uStack_7c;
              puVar12[(int)local_a8[1]] =
                   (float)((double)(float)((double)(CONCAT44(local_88,uVar20) ^ 0x80000000) - dVar25
                                          ) + dVar24);
              pfVar16[(int)local_a8[1]] = (float)((double)(uVar4 ^ 0x80000000) - dVar25);
              iVar10 = FUN_802180ac((int)aiStack_a0,(int)local_a8[1]);
              if (iVar10 != -1) {
                FUN_802180f0(aiStack_a0,iVar10);
              }
              FUN_802176dc(aiStack_a0,local_a8 + 1,FUN_80215cb8);
              puVar21[(int)local_a8[1]] = puVar17;
            }
          }
        }
      }
    }
    FUN_80216dd8(aiStack_a0,-1);
  }
LAB_80216bdc:
  FUN_80255a28();
  return;
}



// ===== 80216c0c FUN_80216c0c =====

int FUN_80216c0c(int *param_1,int param_2)

{
  if (param_2 == *param_1) {
    return param_1[1];
  }
  return *param_1;
}



// ===== 80216c28 FUN_80216c28 =====

uint FUN_80216c28(uint *param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *param_1;
  if (param_2 == uVar1) {
    uVar1 = param_1[1];
  }
  return uVar1 & 0x80000000;
}



// ===== 80216c40 FUN_80216c40 =====

undefined4 FUN_80216c40(void)

{
  return 1;
}



// ===== 80216c48 FUN_80216c48 =====

void FUN_80216c48(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 4;
  *param_1 = &DAT_80378798;
  return;
}



// ===== 80216c70 FUN_80216c70 =====

undefined4 * FUN_80216c70(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_803787a8;
    (*(code *)PTR_FUN_803787b4)();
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



// ===== 80216d2c FUN_80216d2c =====

void FUN_80216d2c(int param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if (iVar2 != 0) {
    piVar1 = (int *)FUN_80097e5c();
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
    *(undefined4 *)(param_1 + 4) = 0;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// ===== 80216dd8 FUN_80216dd8 =====

undefined4 * FUN_80216dd8(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_803787a8;
    (*(code *)PTR_FUN_803787b4)();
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



// ===== 80216e98 FUN_80216e98 =====

void FUN_80216e98(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  
  iVar4 = param_1[2] + 1;
  if (param_1[3] < iVar4) {
    iVar7 = param_1[4];
    iVar7 = iVar7 * ((iVar4 + iVar7 + -1) / iVar7);
    piVar3 = (int *)FUN_80097e5c();
    iVar4 = iVar7 * 4;
    if (iVar4 == 0) {
      puVar10 = (undefined4 *)0x0;
    }
    else if (piVar3[4] == 0) {
      if (piVar3[8] == 0) {
        puVar10 = (undefined4 *)FUN_80040cd8(*piVar3,iVar4,piVar3[3],piVar3 + 6);
      }
      else {
        puVar10 = (undefined4 *)FUN_80094e80((int)(piVar3 + 9),0x20,iVar4);
      }
    }
    else {
      puVar10 = (undefined4 *)FUN_80040db8(*piVar3,iVar4,piVar3[3],piVar3 + 6);
    }
    if (puVar10 != (undefined4 *)0x0) {
      iVar9 = param_1[2];
      iVar4 = 0;
      if (0 < iVar9) {
        if (8 < iVar9) {
          bVar2 = false;
          if ((-1 < iVar9) && (iVar9 < 0x7fffffff)) {
            bVar2 = true;
          }
          if (bVar2) {
            uVar11 = iVar9 - 1U >> 3;
            iVar5 = 0;
            puVar6 = puVar10;
            if (0 < iVar9 + -8) {
              do {
                iVar4 = iVar4 + 8;
                *puVar6 = *(undefined4 *)(param_1[1] + iVar5);
                puVar6[1] = *(undefined4 *)(param_1[1] + iVar5 + 4);
                puVar6[2] = *(undefined4 *)(param_1[1] + iVar5 + 8);
                puVar6[3] = *(undefined4 *)(param_1[1] + iVar5 + 0xc);
                puVar6[4] = *(undefined4 *)(param_1[1] + iVar5 + 0x10);
                puVar6[5] = *(undefined4 *)(param_1[1] + iVar5 + 0x14);
                puVar6[6] = *(undefined4 *)(param_1[1] + iVar5 + 0x18);
                iVar8 = param_1[1] + iVar5;
                iVar5 = iVar5 + 0x20;
                puVar6[7] = *(undefined4 *)(iVar8 + 0x1c);
                puVar6 = puVar6 + 8;
                uVar11 = uVar11 - 1;
              } while (uVar11 != 0);
            }
          }
        }
        iVar5 = iVar4 * 4;
        iVar8 = iVar9 - iVar4;
        puVar6 = puVar10 + iVar4;
        if (iVar4 < iVar9) {
          do {
            puVar1 = (undefined4 *)(param_1[1] + iVar5);
            iVar5 = iVar5 + 4;
            *puVar6 = *puVar1;
            puVar6 = puVar6 + 1;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
      }
      (**(code **)(*param_1 + 0xc))(param_1);
      param_1[2] = iVar9;
    }
    param_1[1] = (int)puVar10;
    param_1[3] = iVar7;
  }
  else {
    iVar7 = param_1[4];
    if ((iVar4 < param_1[3] / 2 + iVar7 + -1) || (iVar4 == 0)) {
      puVar10 = (undefined4 *)0x0;
      iVar7 = iVar7 * ((iVar4 + iVar7 + -1) / iVar7);
      if (iVar7 != 0) {
        piVar3 = (int *)FUN_80097e5c();
        iVar4 = iVar7 * 4;
        if (iVar4 == 0) {
          puVar10 = (undefined4 *)0x0;
        }
        else if (piVar3[4] == 0) {
          if (piVar3[8] == 0) {
            puVar10 = (undefined4 *)FUN_80040cd8(*piVar3,iVar4,piVar3[3],piVar3 + 6);
          }
          else {
            puVar10 = (undefined4 *)FUN_80094e80((int)(piVar3 + 9),0x20,iVar4);
          }
        }
        else {
          puVar10 = (undefined4 *)FUN_80040db8(*piVar3,iVar4,piVar3[3],piVar3 + 6);
        }
      }
      if (param_1[1] != 0) {
        iVar9 = param_1[2];
        iVar4 = 0;
        if (0 < iVar9) {
          if (8 < iVar9) {
            bVar2 = false;
            if ((-1 < iVar9) && (iVar9 < 0x7fffffff)) {
              bVar2 = true;
            }
            if (bVar2) {
              uVar11 = iVar9 - 1U >> 3;
              iVar5 = 0;
              puVar6 = puVar10;
              if (0 < iVar9 + -8) {
                do {
                  iVar4 = iVar4 + 8;
                  *puVar6 = *(undefined4 *)(param_1[1] + iVar5);
                  puVar6[1] = *(undefined4 *)(param_1[1] + iVar5 + 4);
                  puVar6[2] = *(undefined4 *)(param_1[1] + iVar5 + 8);
                  puVar6[3] = *(undefined4 *)(param_1[1] + iVar5 + 0xc);
                  puVar6[4] = *(undefined4 *)(param_1[1] + iVar5 + 0x10);
                  puVar6[5] = *(undefined4 *)(param_1[1] + iVar5 + 0x14);
                  puVar6[6] = *(undefined4 *)(param_1[1] + iVar5 + 0x18);
                  iVar8 = param_1[1] + iVar5;
                  iVar5 = iVar5 + 0x20;
                  puVar6[7] = *(undefined4 *)(iVar8 + 0x1c);
                  puVar6 = puVar6 + 8;
                  uVar11 = uVar11 - 1;
                } while (uVar11 != 0);
              }
            }
          }
          iVar5 = iVar4 * 4;
          iVar8 = iVar9 - iVar4;
          puVar6 = puVar10 + iVar4;
          if (iVar4 < iVar9) {
            do {
              puVar1 = (undefined4 *)(param_1[1] + iVar5);
              iVar5 = iVar5 + 4;
              *puVar6 = *puVar1;
              puVar6 = puVar6 + 1;
              iVar8 = iVar8 + -1;
            } while (iVar8 != 0);
          }
        }
        (**(code **)(*param_1 + 0xc))(param_1);
        param_1[2] = iVar9;
      }
      param_1[1] = (int)puVar10;
      param_1[3] = iVar7;
    }
  }
  *(undefined4 *)(param_1[1] + param_1[2] * 4) = *param_2;
  param_1[2] = param_1[2] + 1;
  return;
}



// ===== 802172a8 FUN_802172a8 =====

undefined4 FUN_802172a8(int *param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  uint uVar12;
  
  iVar8 = param_1[2] + -1;
  iVar4 = iVar8 * 4;
  uVar10 = *(undefined4 *)(param_1[1] + iVar4);
  if (0 < param_1[2]) {
    for (; iVar5 = param_1[2] + -1, iVar8 < iVar5; iVar8 = iVar8 + 1) {
      puVar11 = (undefined4 *)(param_1[1] + iVar4);
      iVar4 = iVar4 + 4;
      *puVar11 = puVar11[1];
    }
    param_1[2] = iVar5;
    if (param_1[3] < iVar5) {
      iVar8 = param_1[4];
      iVar8 = iVar8 * ((iVar5 + iVar8 + -1) / iVar8);
      piVar3 = (int *)FUN_80097e5c();
      iVar4 = iVar8 * 4;
      if (iVar4 == 0) {
        puVar11 = (undefined4 *)0x0;
      }
      else if (piVar3[4] == 0) {
        if (piVar3[8] == 0) {
          puVar11 = (undefined4 *)FUN_80040cd8(*piVar3,iVar4,piVar3[3],piVar3 + 6);
        }
        else {
          puVar11 = (undefined4 *)FUN_80094e80((int)(piVar3 + 9),0x20,iVar4);
        }
      }
      else {
        puVar11 = (undefined4 *)FUN_80040db8(*piVar3,iVar4,piVar3[3],piVar3 + 6);
      }
      if (puVar11 != (undefined4 *)0x0) {
        iVar5 = param_1[2];
        iVar4 = 0;
        if (0 < iVar5) {
          if (8 < iVar5) {
            bVar2 = false;
            if ((-1 < iVar5) && (iVar5 < 0x7fffffff)) {
              bVar2 = true;
            }
            if (bVar2) {
              uVar12 = iVar5 - 1U >> 3;
              iVar6 = 0;
              puVar7 = puVar11;
              if (0 < iVar5 + -8) {
                do {
                  iVar4 = iVar4 + 8;
                  *puVar7 = *(undefined4 *)(param_1[1] + iVar6);
                  puVar7[1] = *(undefined4 *)(param_1[1] + iVar6 + 4);
                  puVar7[2] = *(undefined4 *)(param_1[1] + iVar6 + 8);
                  puVar7[3] = *(undefined4 *)(param_1[1] + iVar6 + 0xc);
                  puVar7[4] = *(undefined4 *)(param_1[1] + iVar6 + 0x10);
                  puVar7[5] = *(undefined4 *)(param_1[1] + iVar6 + 0x14);
                  puVar7[6] = *(undefined4 *)(param_1[1] + iVar6 + 0x18);
                  iVar9 = param_1[1] + iVar6;
                  iVar6 = iVar6 + 0x20;
                  puVar7[7] = *(undefined4 *)(iVar9 + 0x1c);
                  puVar7 = puVar7 + 8;
                  uVar12 = uVar12 - 1;
                } while (uVar12 != 0);
              }
            }
          }
          iVar6 = iVar4 * 4;
          iVar9 = iVar5 - iVar4;
          puVar7 = puVar11 + iVar4;
          if (iVar4 < iVar5) {
            do {
              puVar1 = (undefined4 *)(param_1[1] + iVar6);
              iVar6 = iVar6 + 4;
              *puVar7 = *puVar1;
              puVar7 = puVar7 + 1;
              iVar9 = iVar9 + -1;
            } while (iVar9 != 0);
          }
        }
        (**(code **)(*param_1 + 0xc))(param_1);
        param_1[2] = iVar5;
      }
      param_1[1] = (int)puVar11;
      param_1[3] = iVar8;
    }
    else {
      iVar4 = param_1[4];
      if ((iVar5 < param_1[3] / 2 + iVar4 + -1) || (iVar5 == 0)) {
        puVar11 = (undefined4 *)0x0;
        iVar4 = iVar4 * ((iVar5 + iVar4 + -1) / iVar4);
        if (iVar4 != 0) {
          piVar3 = (int *)FUN_80097e5c();
          iVar8 = iVar4 * 4;
          if (iVar8 == 0) {
            puVar11 = (undefined4 *)0x0;
          }
          else if (piVar3[4] == 0) {
            if (piVar3[8] == 0) {
              puVar11 = (undefined4 *)FUN_80040cd8(*piVar3,iVar8,piVar3[3],piVar3 + 6);
            }
            else {
              puVar11 = (undefined4 *)FUN_80094e80((int)(piVar3 + 9),0x20,iVar8);
            }
          }
          else {
            puVar11 = (undefined4 *)FUN_80040db8(*piVar3,iVar8,piVar3[3],piVar3 + 6);
          }
        }
        if (param_1[1] != 0) {
          iVar5 = param_1[2];
          iVar8 = 0;
          if (0 < iVar5) {
            if (8 < iVar5) {
              bVar2 = false;
              if ((-1 < iVar5) && (iVar5 < 0x7fffffff)) {
                bVar2 = true;
              }
              if (bVar2) {
                uVar12 = iVar5 - 1U >> 3;
                iVar6 = 0;
                puVar7 = puVar11;
                if (0 < iVar5 + -8) {
                  do {
                    iVar8 = iVar8 + 8;
                    *puVar7 = *(undefined4 *)(param_1[1] + iVar6);
                    puVar7[1] = *(undefined4 *)(param_1[1] + iVar6 + 4);
                    puVar7[2] = *(undefined4 *)(param_1[1] + iVar6 + 8);
                    puVar7[3] = *(undefined4 *)(param_1[1] + iVar6 + 0xc);
                    puVar7[4] = *(undefined4 *)(param_1[1] + iVar6 + 0x10);
                    puVar7[5] = *(undefined4 *)(param_1[1] + iVar6 + 0x14);
                    puVar7[6] = *(undefined4 *)(param_1[1] + iVar6 + 0x18);
                    iVar9 = param_1[1] + iVar6;
                    iVar6 = iVar6 + 0x20;
                    puVar7[7] = *(undefined4 *)(iVar9 + 0x1c);
                    puVar7 = puVar7 + 8;
                    uVar12 = uVar12 - 1;
                  } while (uVar12 != 0);
                }
              }
            }
            iVar6 = iVar8 * 4;
            iVar9 = iVar5 - iVar8;
            puVar7 = puVar11 + iVar8;
            if (iVar8 < iVar5) {
              do {
                puVar1 = (undefined4 *)(param_1[1] + iVar6);
                iVar6 = iVar6 + 4;
                *puVar7 = *puVar1;
                puVar7 = puVar7 + 1;
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
            }
          }
          (**(code **)(*param_1 + 0xc))(param_1);
          param_1[2] = iVar5;
        }
        param_1[1] = (int)puVar11;
        param_1[3] = iVar4;
      }
    }
  }
  return uVar10;
}



// ===== 802176dc FUN_802176dc =====

void FUN_802176dc(int *param_1,undefined4 *param_2,undefined *param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  
  iVar11 = 0;
  iVar12 = 0;
  while( true ) {
    if (param_1[2] <= iVar11) {
      iVar11 = param_1[2] + 1;
      if (param_1[3] < iVar11) {
        iVar12 = param_1[4];
        iVar12 = iVar12 * ((iVar11 + iVar12 + -1) / iVar12);
        piVar6 = (int *)FUN_80097e5c();
        iVar11 = iVar12 * 4;
        if (iVar11 == 0) {
          puVar14 = (undefined4 *)0x0;
        }
        else if (piVar6[4] == 0) {
          if (piVar6[8] == 0) {
            puVar14 = (undefined4 *)FUN_80040cd8(*piVar6,iVar11,piVar6[3],piVar6 + 6);
          }
          else {
            puVar14 = (undefined4 *)FUN_80094e80((int)(piVar6 + 9),0x20,iVar11);
          }
        }
        else {
          puVar14 = (undefined4 *)FUN_80040db8(*piVar6,iVar11,piVar6[3],piVar6 + 6);
        }
        if (puVar14 != (undefined4 *)0x0) {
          iVar13 = param_1[2];
          iVar11 = 0;
          if (0 < iVar13) {
            if (8 < iVar13) {
              bVar2 = false;
              if ((-1 < iVar13) && (iVar13 < 0x7fffffff)) {
                bVar2 = true;
              }
              if (bVar2) {
                uVar15 = iVar13 - 1U >> 3;
                iVar8 = 0;
                puVar7 = puVar14;
                if (0 < iVar13 + -8) {
                  do {
                    iVar11 = iVar11 + 8;
                    *puVar7 = *(undefined4 *)(param_1[1] + iVar8);
                    puVar7[1] = *(undefined4 *)(param_1[1] + iVar8 + 4);
                    puVar7[2] = *(undefined4 *)(param_1[1] + iVar8 + 8);
                    puVar7[3] = *(undefined4 *)(param_1[1] + iVar8 + 0xc);
                    puVar7[4] = *(undefined4 *)(param_1[1] + iVar8 + 0x10);
                    puVar7[5] = *(undefined4 *)(param_1[1] + iVar8 + 0x14);
                    puVar7[6] = *(undefined4 *)(param_1[1] + iVar8 + 0x18);
                    iVar10 = param_1[1] + iVar8;
                    iVar8 = iVar8 + 0x20;
                    puVar7[7] = *(undefined4 *)(iVar10 + 0x1c);
                    puVar7 = puVar7 + 8;
                    uVar15 = uVar15 - 1;
                  } while (uVar15 != 0);
                }
              }
            }
            iVar8 = iVar11 * 4;
            iVar10 = iVar13 - iVar11;
            puVar7 = puVar14 + iVar11;
            if (iVar11 < iVar13) {
              do {
                puVar1 = (undefined4 *)(param_1[1] + iVar8);
                iVar8 = iVar8 + 4;
                *puVar7 = *puVar1;
                puVar7 = puVar7 + 1;
                iVar10 = iVar10 + -1;
              } while (iVar10 != 0);
            }
          }
          (**(code **)(*param_1 + 0xc))(param_1);
          param_1[2] = iVar13;
        }
        param_1[1] = (int)puVar14;
        param_1[3] = iVar12;
      }
      else {
        iVar12 = param_1[4];
        if ((iVar11 < param_1[3] / 2 + iVar12 + -1) || (iVar11 == 0)) {
          puVar14 = (undefined4 *)0x0;
          iVar12 = iVar12 * ((iVar11 + iVar12 + -1) / iVar12);
          if (iVar12 != 0) {
            piVar6 = (int *)FUN_80097e5c();
            iVar11 = iVar12 * 4;
            if (iVar11 == 0) {
              puVar14 = (undefined4 *)0x0;
            }
            else if (piVar6[4] == 0) {
              if (piVar6[8] == 0) {
                puVar14 = (undefined4 *)FUN_80040cd8(*piVar6,iVar11,piVar6[3],piVar6 + 6);
              }
              else {
                puVar14 = (undefined4 *)FUN_80094e80((int)(piVar6 + 9),0x20,iVar11);
              }
            }
            else {
              puVar14 = (undefined4 *)FUN_80040db8(*piVar6,iVar11,piVar6[3],piVar6 + 6);
            }
          }
          if (param_1[1] != 0) {
            iVar13 = param_1[2];
            iVar11 = 0;
            if (0 < iVar13) {
              if (8 < iVar13) {
                bVar2 = false;
                if ((-1 < iVar13) && (iVar13 < 0x7fffffff)) {
                  bVar2 = true;
                }
                if (bVar2) {
                  uVar15 = iVar13 - 1U >> 3;
                  iVar8 = 0;
                  puVar7 = puVar14;
                  if (0 < iVar13 + -8) {
                    do {
                      iVar11 = iVar11 + 8;
                      *puVar7 = *(undefined4 *)(param_1[1] + iVar8);
                      puVar7[1] = *(undefined4 *)(param_1[1] + iVar8 + 4);
                      puVar7[2] = *(undefined4 *)(param_1[1] + iVar8 + 8);
                      puVar7[3] = *(undefined4 *)(param_1[1] + iVar8 + 0xc);
                      puVar7[4] = *(undefined4 *)(param_1[1] + iVar8 + 0x10);
                      puVar7[5] = *(undefined4 *)(param_1[1] + iVar8 + 0x14);
                      puVar7[6] = *(undefined4 *)(param_1[1] + iVar8 + 0x18);
                      iVar10 = param_1[1] + iVar8;
                      iVar8 = iVar8 + 0x20;
                      puVar7[7] = *(undefined4 *)(iVar10 + 0x1c);
                      puVar7 = puVar7 + 8;
                      uVar15 = uVar15 - 1;
                    } while (uVar15 != 0);
                  }
                }
              }
              iVar8 = iVar11 * 4;
              iVar10 = iVar13 - iVar11;
              puVar7 = puVar14 + iVar11;
              if (iVar11 < iVar13) {
                do {
                  puVar1 = (undefined4 *)(param_1[1] + iVar8);
                  iVar8 = iVar8 + 4;
                  *puVar7 = *puVar1;
                  puVar7 = puVar7 + 1;
                  iVar10 = iVar10 + -1;
                } while (iVar10 != 0);
              }
            }
            (**(code **)(*param_1 + 0xc))(param_1);
            param_1[2] = iVar13;
          }
          param_1[1] = (int)puVar14;
          param_1[3] = iVar12;
        }
      }
      *(undefined4 *)(param_1[1] + param_1[2] * 4) = *param_2;
      param_1[2] = param_1[2] + 1;
      return;
    }
    iVar13 = (*(code *)param_3)(*(undefined4 *)(param_1[1] + iVar12),*param_2);
    if (0 < iVar13) break;
    iVar12 = iVar12 + 4;
    iVar11 = iVar11 + 1;
  }
  iVar12 = param_1[2] + 1;
  if (param_1[3] < iVar12) {
    iVar13 = param_1[4];
    iVar13 = iVar13 * ((iVar12 + iVar13 + -1) / iVar13);
    piVar6 = (int *)FUN_80097e5c();
    iVar12 = iVar13 * 4;
    if (iVar12 == 0) {
      puVar14 = (undefined4 *)0x0;
    }
    else if (piVar6[4] == 0) {
      if (piVar6[8] == 0) {
        puVar14 = (undefined4 *)FUN_80040cd8(*piVar6,iVar12,piVar6[3],piVar6 + 6);
      }
      else {
        puVar14 = (undefined4 *)FUN_80094e80((int)(piVar6 + 9),0x20,iVar12);
      }
    }
    else {
      puVar14 = (undefined4 *)FUN_80040db8(*piVar6,iVar12,piVar6[3],piVar6 + 6);
    }
    if (puVar14 != (undefined4 *)0x0) {
      iVar8 = param_1[2];
      iVar12 = 0;
      if (0 < iVar8) {
        if (8 < iVar8) {
          bVar2 = false;
          if ((-1 < iVar8) && (iVar8 < 0x7fffffff)) {
            bVar2 = true;
          }
          if (bVar2) {
            uVar15 = iVar8 - 1U >> 3;
            iVar10 = 0;
            puVar7 = puVar14;
            if (0 < iVar8 + -8) {
              do {
                iVar12 = iVar12 + 8;
                *puVar7 = *(undefined4 *)(param_1[1] + iVar10);
                puVar7[1] = *(undefined4 *)(param_1[1] + iVar10 + 4);
                puVar7[2] = *(undefined4 *)(param_1[1] + iVar10 + 8);
                puVar7[3] = *(undefined4 *)(param_1[1] + iVar10 + 0xc);
                puVar7[4] = *(undefined4 *)(param_1[1] + iVar10 + 0x10);
                puVar7[5] = *(undefined4 *)(param_1[1] + iVar10 + 0x14);
                puVar7[6] = *(undefined4 *)(param_1[1] + iVar10 + 0x18);
                iVar9 = param_1[1] + iVar10;
                iVar10 = iVar10 + 0x20;
                puVar7[7] = *(undefined4 *)(iVar9 + 0x1c);
                puVar7 = puVar7 + 8;
                uVar15 = uVar15 - 1;
              } while (uVar15 != 0);
            }
          }
        }
        iVar10 = iVar12 * 4;
        iVar9 = iVar8 - iVar12;
        puVar7 = puVar14 + iVar12;
        if (iVar12 < iVar8) {
          do {
            puVar1 = (undefined4 *)(param_1[1] + iVar10);
            iVar10 = iVar10 + 4;
            *puVar7 = *puVar1;
            puVar7 = puVar7 + 1;
            iVar9 = iVar9 + -1;
          } while (iVar9 != 0);
        }
      }
      (**(code **)(*param_1 + 0xc))(param_1);
      param_1[2] = iVar8;
    }
    param_1[1] = (int)puVar14;
    param_1[3] = iVar13;
  }
  else {
    iVar13 = param_1[4];
    if ((iVar12 < param_1[3] / 2 + iVar13 + -1) || (iVar12 == 0)) {
      puVar14 = (undefined4 *)0x0;
      iVar13 = iVar13 * ((iVar12 + iVar13 + -1) / iVar13);
      if (iVar13 != 0) {
        piVar6 = (int *)FUN_80097e5c();
        iVar12 = iVar13 * 4;
        if (iVar12 == 0) {
          puVar14 = (undefined4 *)0x0;
        }
        else if (piVar6[4] == 0) {
          if (piVar6[8] == 0) {
            puVar14 = (undefined4 *)FUN_80040cd8(*piVar6,iVar12,piVar6[3],piVar6 + 6);
          }
          else {
            puVar14 = (undefined4 *)FUN_80094e80((int)(piVar6 + 9),0x20,iVar12);
          }
        }
        else {
          puVar14 = (undefined4 *)FUN_80040db8(*piVar6,iVar12,piVar6[3],piVar6 + 6);
        }
      }
      if (param_1[1] != 0) {
        iVar8 = param_1[2];
        iVar12 = 0;
        if (0 < iVar8) {
          if (8 < iVar8) {
            bVar2 = false;
            if ((-1 < iVar8) && (iVar8 < 0x7fffffff)) {
              bVar2 = true;
            }
            if (bVar2) {
              uVar15 = iVar8 - 1U >> 3;
              iVar10 = 0;
              puVar7 = puVar14;
              if (0 < iVar8 + -8) {
                do {
                  iVar12 = iVar12 + 8;
                  *puVar7 = *(undefined4 *)(param_1[1] + iVar10);
                  puVar7[1] = *(undefined4 *)(param_1[1] + iVar10 + 4);
                  puVar7[2] = *(undefined4 *)(param_1[1] + iVar10 + 8);
                  puVar7[3] = *(undefined4 *)(param_1[1] + iVar10 + 0xc);
                  puVar7[4] = *(undefined4 *)(param_1[1] + iVar10 + 0x10);
                  puVar7[5] = *(undefined4 *)(param_1[1] + iVar10 + 0x14);
                  puVar7[6] = *(undefined4 *)(param_1[1] + iVar10 + 0x18);
                  iVar9 = param_1[1] + iVar10;
                  iVar10 = iVar10 + 0x20;
                  puVar7[7] = *(undefined4 *)(iVar9 + 0x1c);
                  puVar7 = puVar7 + 8;
                  uVar15 = uVar15 - 1;
                } while (uVar15 != 0);
              }
            }
          }
          iVar10 = iVar12 * 4;
          iVar9 = iVar8 - iVar12;
          puVar7 = puVar14 + iVar12;
          if (iVar12 < iVar8) {
            do {
              puVar1 = (undefined4 *)(param_1[1] + iVar10);
              iVar10 = iVar10 + 4;
              *puVar7 = *puVar1;
              puVar7 = puVar7 + 1;
              iVar9 = iVar9 + -1;
            } while (iVar9 != 0);
          }
        }
        (**(code **)(*param_1 + 0xc))(param_1);
        param_1[2] = iVar8;
      }
      param_1[1] = (int)puVar14;
      param_1[3] = iVar13;
    }
  }
  iVar12 = param_1[2];
  if (iVar11 < iVar12) {
    if (8 < iVar12 - iVar11) {
      bVar5 = false;
      bVar4 = false;
      bVar3 = false;
      bVar2 = false;
      if ((iVar11 <= iVar12) && (-0x80000000 < iVar11)) {
        bVar2 = true;
      }
      if ((bVar2) && (-0x80000000 < param_1[2])) {
        bVar3 = true;
      }
      if ((bVar3) && (iVar11 != -0x80000000)) {
        bVar4 = true;
      }
      if (bVar4) {
        bVar2 = true;
        uVar15 = param_1[2] & 0x80000000;
        if ((uVar15 == (-iVar11 & 0x80000000U)) && (uVar15 != (param_1[2] - iVar11 & 0x80000000U)))
        {
          bVar2 = false;
        }
        if (bVar2) {
          bVar5 = true;
        }
      }
      if (bVar5) {
        iVar13 = iVar12 << 2;
        uVar15 = (uint)((iVar12 + 7) - (iVar11 + 8)) >> 3;
        if (iVar11 + 8 < iVar12) {
          do {
            iVar12 = iVar12 + -8;
            *(undefined4 *)(param_1[1] + iVar13) = ((undefined4 *)(param_1[1] + iVar13))[-1];
            *(undefined4 *)(param_1[1] + iVar13 + -4) = *(undefined4 *)(param_1[1] + iVar13 + -8);
            *(undefined4 *)(param_1[1] + iVar13 + -8) = *(undefined4 *)(param_1[1] + iVar13 + -0xc);
            *(undefined4 *)(param_1[1] + iVar13 + -0xc) =
                 *(undefined4 *)(param_1[1] + iVar13 + -0x10);
            *(undefined4 *)(param_1[1] + iVar13 + -0x10) =
                 *(undefined4 *)(param_1[1] + iVar13 + -0x14);
            *(undefined4 *)(param_1[1] + iVar13 + -0x14) =
                 *(undefined4 *)(param_1[1] + iVar13 + -0x18);
            *(undefined4 *)(param_1[1] + iVar13 + -0x18) =
                 *(undefined4 *)(param_1[1] + iVar13 + -0x1c);
            iVar8 = param_1[1] + iVar13;
            iVar13 = iVar13 + -0x20;
            *(undefined4 *)(iVar8 + -0x1c) = *(undefined4 *)(iVar8 + -0x20);
            uVar15 = uVar15 - 1;
          } while (uVar15 != 0);
        }
      }
    }
    iVar8 = iVar12 - iVar11;
    iVar13 = iVar12 << 2;
    if (iVar11 < iVar12) {
      do {
        puVar14 = (undefined4 *)(param_1[1] + iVar13);
        iVar13 = iVar13 + -4;
        *puVar14 = puVar14[-1];
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
  }
  *(undefined4 *)(param_1[1] + iVar11 * 4) = *param_2;
  param_1[2] = param_1[2] + 1;
  return;
}



// ===== 802180ac FUN_802180ac =====

int FUN_802180ac(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar3 = 0;
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      if (param_2 == *(int *)(*(int *)(param_1 + 4) + iVar2)) {
        return iVar3;
      }
      iVar2 = iVar2 + 4;
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return -1;
}



// ===== 802180f0 FUN_802180f0 =====

void FUN_802180f0(int *param_1,int param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  
  if (0 < param_1[2]) {
    iVar4 = param_2 << 2;
    for (; iVar8 = param_1[2] + -1, param_2 < iVar8; param_2 = param_2 + 1) {
      puVar10 = (undefined4 *)(param_1[1] + iVar4);
      iVar4 = iVar4 + 4;
      *puVar10 = puVar10[1];
    }
    param_1[2] = iVar8;
    if (param_1[3] < iVar8) {
      iVar5 = param_1[4];
      iVar5 = iVar5 * ((iVar8 + iVar5 + -1) / iVar5);
      piVar3 = (int *)FUN_80097e5c();
      iVar4 = iVar5 * 4;
      if (iVar4 == 0) {
        puVar10 = (undefined4 *)0x0;
      }
      else if (piVar3[4] == 0) {
        if (piVar3[8] == 0) {
          puVar10 = (undefined4 *)FUN_80040cd8(*piVar3,iVar4,piVar3[3],piVar3 + 6);
        }
        else {
          puVar10 = (undefined4 *)FUN_80094e80((int)(piVar3 + 9),0x20,iVar4);
        }
      }
      else {
        puVar10 = (undefined4 *)FUN_80040db8(*piVar3,iVar4,piVar3[3],piVar3 + 6);
      }
      if (puVar10 != (undefined4 *)0x0) {
        iVar8 = param_1[2];
        iVar4 = 0;
        if (0 < iVar8) {
          if (8 < iVar8) {
            bVar2 = false;
            if ((-1 < iVar8) && (iVar8 < 0x7fffffff)) {
              bVar2 = true;
            }
            if (bVar2) {
              uVar11 = iVar8 - 1U >> 3;
              iVar6 = 0;
              puVar7 = puVar10;
              if (0 < iVar8 + -8) {
                do {
                  iVar4 = iVar4 + 8;
                  *puVar7 = *(undefined4 *)(param_1[1] + iVar6);
                  puVar7[1] = *(undefined4 *)(param_1[1] + iVar6 + 4);
                  puVar7[2] = *(undefined4 *)(param_1[1] + iVar6 + 8);
                  puVar7[3] = *(undefined4 *)(param_1[1] + iVar6 + 0xc);
                  puVar7[4] = *(undefined4 *)(param_1[1] + iVar6 + 0x10);
                  puVar7[5] = *(undefined4 *)(param_1[1] + iVar6 + 0x14);
                  puVar7[6] = *(undefined4 *)(param_1[1] + iVar6 + 0x18);
                  iVar9 = param_1[1] + iVar6;
                  iVar6 = iVar6 + 0x20;
                  puVar7[7] = *(undefined4 *)(iVar9 + 0x1c);
                  puVar7 = puVar7 + 8;
                  uVar11 = uVar11 - 1;
                } while (uVar11 != 0);
              }
            }
          }
          iVar6 = iVar4 * 4;
          iVar9 = iVar8 - iVar4;
          puVar7 = puVar10 + iVar4;
          if (iVar4 < iVar8) {
            do {
              puVar1 = (undefined4 *)(param_1[1] + iVar6);
              iVar6 = iVar6 + 4;
              *puVar7 = *puVar1;
              puVar7 = puVar7 + 1;
              iVar9 = iVar9 + -1;
            } while (iVar9 != 0);
          }
        }
        (**(code **)(*param_1 + 0xc))(param_1);
        param_1[2] = iVar8;
      }
      param_1[1] = (int)puVar10;
      param_1[3] = iVar5;
    }
    else {
      iVar4 = param_1[4];
      if ((iVar8 < param_1[3] / 2 + iVar4 + -1) || (iVar8 == 0)) {
        puVar10 = (undefined4 *)0x0;
        iVar4 = iVar4 * ((iVar8 + iVar4 + -1) / iVar4);
        if (iVar4 != 0) {
          piVar3 = (int *)FUN_80097e5c();
          iVar8 = iVar4 * 4;
          if (iVar8 == 0) {
            puVar10 = (undefined4 *)0x0;
          }
          else if (piVar3[4] == 0) {
            if (piVar3[8] == 0) {
              puVar10 = (undefined4 *)FUN_80040cd8(*piVar3,iVar8,piVar3[3],piVar3 + 6);
            }
            else {
              puVar10 = (undefined4 *)FUN_80094e80((int)(piVar3 + 9),0x20,iVar8);
            }
          }
          else {
            puVar10 = (undefined4 *)FUN_80040db8(*piVar3,iVar8,piVar3[3],piVar3 + 6);
          }
        }
        if (param_1[1] != 0) {
          iVar5 = param_1[2];
          iVar8 = 0;
          if (0 < iVar5) {
            if (8 < iVar5) {
              bVar2 = false;
              if ((-1 < iVar5) && (iVar5 < 0x7fffffff)) {
                bVar2 = true;
              }
              if (bVar2) {
                uVar11 = iVar5 - 1U >> 3;
                iVar6 = 0;
                puVar7 = puVar10;
                if (0 < iVar5 + -8) {
                  do {
                    iVar8 = iVar8 + 8;
                    *puVar7 = *(undefined4 *)(param_1[1] + iVar6);
                    puVar7[1] = *(undefined4 *)(param_1[1] + iVar6 + 4);
                    puVar7[2] = *(undefined4 *)(param_1[1] + iVar6 + 8);
                    puVar7[3] = *(undefined4 *)(param_1[1] + iVar6 + 0xc);
                    puVar7[4] = *(undefined4 *)(param_1[1] + iVar6 + 0x10);
                    puVar7[5] = *(undefined4 *)(param_1[1] + iVar6 + 0x14);
                    puVar7[6] = *(undefined4 *)(param_1[1] + iVar6 + 0x18);
                    iVar9 = param_1[1] + iVar6;
                    iVar6 = iVar6 + 0x20;
                    puVar7[7] = *(undefined4 *)(iVar9 + 0x1c);
                    puVar7 = puVar7 + 8;
                    uVar11 = uVar11 - 1;
                  } while (uVar11 != 0);
                }
              }
            }
            iVar6 = iVar8 * 4;
            iVar9 = iVar5 - iVar8;
            puVar7 = puVar10 + iVar8;
            if (iVar8 < iVar5) {
              do {
                puVar1 = (undefined4 *)(param_1[1] + iVar6);
                iVar6 = iVar6 + 4;
                *puVar7 = *puVar1;
                puVar7 = puVar7 + 1;
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
            }
          }
          (**(code **)(*param_1 + 0xc))(param_1);
          param_1[2] = iVar5;
        }
        param_1[1] = (int)puVar10;
        param_1[3] = iVar4;
      }
    }
  }
  return;
}



// ===== 8021852c FUN_8021852c =====

undefined4 FUN_8021852c(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// ===== 8021854c FUN_8021854c =====

void FUN_8021854c(int param_1,int param_2)

{
  int iVar1;
  
  *(int *)(param_1 + 0x6c) = param_2;
  iVar1 = FUN_80255850((int *)(param_2 * 0xc + -0x7fc87848));
  if (iVar1 != 0) {
    FUN_802558bc(param_1);
  }
  return;
}



// ===== 802185b4 FUN_802185b4 =====

undefined4 FUN_802185b4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_80074e90(*(int *)(param_1 + 0x68));
  if ((iVar1 != 0) || (*(char *)(param_1 + 0x8c) != '\0')) {
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 80218620 thunk_FUN_800a7488 =====

int thunk_FUN_800a7488(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_80097da4();
  iVar2 = FUN_800a3578(*piVar1);
  if (iVar2 == 0x53) {
    iVar2 = 4;
  }
  return iVar2;
}



// ===== 80218624 FUN_80218624 =====

int FUN_80218624(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_1 + 0x18;
  if (5 < param_1) {
    iVar1 = param_1;
  }
  return iVar1 * 0x708 + param_3 + param_2 * 0x1e;
}



// ===== 80218648 FUN_80218648 =====

void FUN_80218648(void)

{
  FUN_80218624((uint)DAT_80492824,(uint)DAT_80492825,(uint)DAT_80492826);
  return;
}



// ===== 80218660 FUN_80218660 =====

int FUN_80218660(int param_1)

{
  return *(int *)(param_1 + 100) + 0xec;
}



// ===== 8021866c FUN_8021866c =====

undefined4 FUN_8021866c(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 100) + 0x5c);
}



// ===== 80218678 FUN_80218678 =====

int FUN_80218678(int param_1)

{
  return *(int *)(param_1 + 100) + 0x104;
}



// ===== 80218684 FUN_80218684 =====

int FUN_80218684(int param_1)

{
  return *(int *)(param_1 + 100) + 0x104;
}



// ===== 80218690 FUN_80218690 =====

void FUN_80218690(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  char cVar3;
  
  if (param_2 != (int *)0x0) {
    iVar1 = FUN_800a7b34(*(int *)(param_1 + 0x68));
    if ((iVar1 != 0) && ((iVar1 = FUN_800a7488(), iVar1 != 8 || (DAT_80492821 != '\x01')))) {
      FUN_800a7c60(*(int *)(param_1 + 0x68),0);
    }
    uVar2 = FUN_80219680(param_1);
    if (uVar2 != 0xffffffff) {
      iVar1 = FUN_8021866c(param_1);
      cVar3 = FUN_800ed39c(*(int *)(iVar1 + 0xc),*(int *)(param_1 + 0x68),uVar2);
      (**(code **)(*param_2 + 0x54))((double)FLOAT_805769d0,param_2,cVar3,1,0);
    }
  }
  return;
}



// ===== 80218760 FUN_80218760 =====

int * FUN_80218760(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  int param_9,float *param_10,undefined1 *param_11)

{
  int *piVar1;
  
  piVar1 = FUN_80212a74(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        *(int *)(param_9 + 100),*(int *)(param_9 + 0x68),param_10,param_11);
  if (piVar1 != (int *)0x0) {
    FUN_80218690(param_9,piVar1);
  }
  return piVar1;
}



// ===== 802187c4 FUN_802187c4 =====

int * FUN_802187c4(int param_1,float *param_2,undefined1 *param_3)

{
  int *piVar1;
  
  piVar1 = FUN_80212b5c(*(int *)(param_1 + 100),*(int *)(param_1 + 0x68),param_2,param_3);
  if (piVar1 != (int *)0x0) {
    FUN_80218690(param_1,piVar1);
  }
  return piVar1;
}



// ===== 80218828 FUN_80218828 =====

void FUN_80218828(int param_1,int param_2)

{
  FUN_80212884(*(undefined4 *)(param_1 + 100),param_2);
  return;
}



// ===== 80218830 FUN_80218830 =====

undefined4
FUN_80218830(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  double dVar8;
  double dVar9;
  char local_38 [4];
  float local_34;
  undefined4 local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  
  iVar1 = FUN_80074e90(*(int *)(param_9 + 0x68));
  if ((iVar1 == 0) || (*(char *)(param_9 + 0x8c) != '\0')) {
    uVar2 = thunk_FUN_800a7488();
    if (uVar2 == *(uint *)(param_9 + 0x34)) {
      local_28 = *(float *)(param_9 + 0x38);
      local_24 = *(float *)(param_9 + 0x3c);
      local_20 = *(float *)(param_9 + 0x40);
      iVar1 = FUN_80218660(param_9);
      uVar3 = FUN_8021b37c(iVar1,*(undefined4 *)(param_9 + 0x20),uVar2);
      if (uVar3 != 0xffffffff) {
        iVar1 = FUN_80218684(param_9);
        uVar4 = FUN_80215bc4(iVar1,uVar2,uVar3);
        if (uVar4 == 0xffffffff) {
          if (uVar2 == uVar3) {
            local_34 = local_28;
            local_30 = local_24;
            local_2c = local_20;
            iVar1 = FUN_80218684(param_9);
            iVar1 = FUN_80215b24(iVar1,uVar2,&local_34);
            if (iVar1 != -1) {
              iVar5 = FUN_80218684(param_9);
              iVar1 = *(int *)(iVar5 + uVar2 * 4) + iVar1 * 0xc;
              local_28 = *(float *)(iVar1 + 4);
              local_24 = *(float *)(iVar1 + 8);
              local_20 = *(float *)(iVar1 + 0xc);
            }
          }
        }
        else {
          iVar1 = FUN_80218684(param_9);
          iVar1 = *(int *)(iVar1 + uVar2 * 4) + uVar4 * 0xc;
          local_28 = *(float *)(iVar1 + 4);
          local_24 = *(float *)(iVar1 + 8);
          local_20 = *(float *)(iVar1 + 0xc);
        }
      }
      *(float *)(param_9 + 0x24) = local_28;
      *(float *)(param_9 + 0x28) = local_24;
      *(float *)(param_9 + 0x2c) = local_20;
      iVar1 = FUN_80074e90(*(int *)(param_9 + 0x68));
      if ((iVar1 == 0) || (*(char *)(param_9 + 0x8c) == '\0')) {
        dVar9 = (double)local_20;
        dVar8 = (double)FUN_80089fc8((double)local_28,dVar9,&DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,
                                     0);
        local_24 = (float)dVar8;
        if ((double)FLOAT_805769d4 <= dVar8) {
          FUN_8021854c(param_9,0);
          return 0;
        }
        local_38[0] = '\0';
        piVar6 = FUN_80218760(dVar8,dVar9,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                              &local_28,local_38);
        if (local_38[0] == '\x01') {
          *(undefined4 *)(param_9 + 0x208) = 0x3c;
          return 0;
        }
        if (piVar6 == (int *)0x0) {
          *(undefined1 *)(param_9 + 0x8c) = 1;
          return 0;
        }
      }
      else {
        *(undefined1 *)(param_9 + 0x8c) = 0;
      }
      uVar7 = 1;
    }
    else {
      uVar7 = 0;
    }
  }
  else {
    if (*(char *)(param_9 + 0x20c) == '\0') {
      *(undefined1 *)(param_9 + 0x20c) = 1;
      uVar2 = FUN_80040b64();
      *(uint *)(param_9 + 0x208) = uVar2 % 0x97;
    }
    uVar7 = 1;
  }
  return uVar7;
}



// ===== 80218abc FUN_80218abc =====

/* WARNING: Removing unreachable block (ram,0x80218d14) */
/* WARNING: Removing unreachable block (ram,0x80218acc) */

void FUN_80218abc(int param_1)

{
  int iVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  
  iVar1 = FUN_80074e90(*(int *)(param_1 + 0x68));
  if ((iVar1 != 0) && (piVar2 = (int *)FUN_800a4500(*(int *)(param_1 + 0x68)), piVar2 != (int *)0x0)
     ) {
    pfVar3 = (float *)(**(code **)(*piVar2 + 0x30))();
    pfVar4 = (float *)(**(code **)(*piVar2 + 0x28))(piVar2);
    local_30 = *pfVar4;
    local_2c = pfVar4[1];
    local_28 = pfVar4[2];
    FUN_802343a4(&local_30,pfVar3,&local_30);
    dVar8 = FUN_80234440(&local_30);
    uVar6 = 0xe7;
    if (dVar8 <= (double)FLOAT_805769d8) {
      uVar6 = 0xd7;
    }
    iVar1 = FUN_8021866c(param_1);
    cVar5 = FUN_800ed39c(*(int *)(iVar1 + 0xc),*(int *)(param_1 + 0x68),uVar6);
    if ((int)cVar5 != piVar2[0x40]) {
      (**(code **)(*piVar2 + 0x54))((double)FLOAT_805769d0,piVar2,(int)cVar5,1,0);
    }
    if ((double)FLOAT_805769d8 < dVar8) {
      pfVar3 = (float *)(**(code **)(*piVar2 + 0x30))(piVar2);
      pfVar4 = (float *)(**(code **)(*piVar2 + 0x28))(piVar2);
      local_48 = *pfVar4;
      local_44 = pfVar4[1];
      local_40 = pfVar4[2];
      FUN_802343a4(&local_48,pfVar3,&local_48);
      local_34 = FLOAT_805769dc;
      local_38 = FLOAT_805769dc;
      local_3c = FLOAT_805769dc;
      FUN_802343e4(&local_48,&local_3c);
      dVar9 = thunk_FUN_8025f2dc((double)local_3c,(double)local_34);
      if ((float)dVar9 <= FLOAT_805769e0) {
        dVar9 = thunk_FUN_8025f2dc((double)local_3c,(double)local_34);
        if (FLOAT_805769e8 < (float)dVar9) {
          dVar9 = thunk_FUN_8025f2dc((double)local_3c,(double)local_34);
          dVar9 = (double)(float)dVar9;
        }
        else {
          dVar9 = thunk_FUN_8025f2dc((double)local_3c,(double)local_34);
          dVar9 = (double)(FLOAT_805769e4 + (float)dVar9);
        }
      }
      else {
        dVar9 = thunk_FUN_8025f2dc((double)local_3c,(double)local_34);
        dVar9 = (double)((float)dVar9 - FLOAT_805769e4);
      }
      (**(code **)(*piVar2 + 0x24))(dVar9,piVar2);
      iVar7 = *(int *)(param_1 + 0x68);
      iVar1 = FUN_80218684(param_1);
      FUN_800acaf8((double)(float)(dVar8 / (double)*(float *)(*(int *)(iVar1 + 0x3dc) + iVar7 * 4 +
                                                             4)),(double)FLOAT_805769ec,
                   (double)FLOAT_805769f0);
      (**(code **)(*piVar2 + 0x50))(piVar2);
    }
  }
  return;
}



// ===== 80218d38 FUN_80218d38 =====

void FUN_80218d38(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int iVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  int iVar3;
  
  piVar1 = (int *)FUN_800a4500(*(int *)(param_9 + 0x68));
  if ((piVar1 != (int *)0x0) && (iVar2 = FUN_80074e90(*(int *)(param_9 + 0x68)), iVar2 != 0)) {
    iVar3 = *(int *)(param_9 + 0x34);
    iVar2 = thunk_FUN_800a7488();
    if (iVar2 == iVar3) {
      param_2 = DOUBLE_80576a00;
      param_1 = (**(code **)(*piVar1 + 0x24))
                          ((double)(FLOAT_805769f8 *
                                   (float)((double)CONCAT44(0x43300000,
                                                            *(uint *)(param_9 + 0x48) ^ 0x80000000)
                                          - DOUBLE_80576a00)),piVar1);
      param_10 = extraout_r4_00;
    }
    else {
      iVar2 = FUN_80074e90(*(int *)(param_9 + 0x68));
      if (iVar2 != 0) {
        param_1 = FUN_80218828(param_9,*(int *)(param_9 + 0x68));
        param_10 = extraout_r4;
      }
    }
  }
  FUN_8021a3f0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_8021854c(param_9,0);
  return;
}



// ===== 80218e14 FUN_80218e14 =====

/* WARNING: Removing unreachable block (ram,0x80219038) */
/* WARNING: Removing unreachable block (ram,0x80219030) */
/* WARNING: Removing unreachable block (ram,0x80219028) */
/* WARNING: Removing unreachable block (ram,0x80218e34) */
/* WARNING: Removing unreachable block (ram,0x80218e2c) */
/* WARNING: Removing unreachable block (ram,0x80218e24) */

void FUN_80218e14(int param_1)

{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  float local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_50;
  uint uStack_4c;
  undefined4 local_48;
  uint uStack_44;
  
  piVar1 = (int *)FUN_800a4500(*(int *)(param_1 + 0x68));
  if ((piVar1 != (int *)0x0) && (iVar2 = FUN_80074e90(*(int *)(param_1 + 0x68)), iVar2 != 0)) {
    uStack_4c = FUN_80218648();
    uStack_4c = uStack_4c ^ 0x80000000;
    local_50 = 0x43300000;
    uStack_44 = *(uint *)(param_1 + 0x204) ^ 0x80000000;
    dVar6 = (double)*(float *)(param_1 + 0x1fc);
    dVar5 = (double)*(float *)(param_1 + 0x200);
    local_48 = 0x43300000;
    if (dVar5 <= (double)FLOAT_805769dc) {
      FUN_8021854c(param_1,3);
    }
    else {
      dVar4 = FUN_800acaf8((double)(float)((double)(float)(dVar6 * (double)((float)((double)CONCAT44
                                                  (0x43300000,uStack_4c) - DOUBLE_80576a00) -
                                                  (float)((double)CONCAT44(0x43300000,uStack_44) -
                                                         DOUBLE_80576a00))) / dVar5),
                           (double)FLOAT_805769dc,(double)FLOAT_805769f4);
      local_58 = FLOAT_805769dc;
      local_5c = FLOAT_805769dc;
      local_60 = FLOAT_805769dc;
      FUN_80045964(dVar4,(double)FLOAT_805769ec,&local_60,param_1 + 0x94,0xc,
                   *(int *)(param_1 + 0x90));
      iVar2 = (**(code **)(*piVar1 + 0x28))(piVar1);
      local_5c = *(float *)(iVar2 + 4);
      pfVar3 = (float *)(**(code **)(*piVar1 + 0x28))(piVar1);
      local_78 = local_60;
      local_74 = local_5c;
      local_70 = local_58;
      FUN_802343a4(&local_78,pfVar3,&local_78);
      FUN_80234440(&local_78);
      if (dVar6 <= DOUBLE_80576a08) {
        *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + 1;
      }
      else {
        pfVar3 = (float *)(**(code **)(*piVar1 + 0x28))(piVar1);
        local_6c = local_60;
        local_68 = local_5c;
        local_64 = local_58;
        FUN_802343a4(&local_6c,pfVar3,&local_6c);
        (**(code **)(*piVar1 + 0x1c))(piVar1,&local_60);
        *(undefined4 *)(param_1 + 0x88) = 0;
      }
      if (((dVar5 <= (double)FLOAT_805769f4) || ((double)FLOAT_805769f4 <= dVar4)) ||
         ((0x1d < *(int *)(param_1 + 0x88) && ((double)FLOAT_805769ec <= dVar4)))) {
        FUN_8021854c(param_1,3);
        return;
      }
    }
  }
  FUN_80218abc(param_1);
  return;
}



// ===== 80219058 FUN_80219058 =====

/* WARNING: Removing unreachable block (ram,0x80219478) */
/* WARNING: Removing unreachable block (ram,0x80219470) */
/* WARNING: Removing unreachable block (ram,0x80219468) */
/* WARNING: Removing unreachable block (ram,0x80219078) */
/* WARNING: Removing unreachable block (ram,0x80219070) */
/* WARNING: Removing unreachable block (ram,0x80219068) */

void FUN_80219058(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte bVar9;
  undefined *puVar6;
  int iVar7;
  float *pfVar8;
  undefined4 uVar10;
  float *pfVar11;
  int iVar12;
  double dVar13;
  undefined8 extraout_f1;
  undefined8 uVar14;
  double dVar15;
  double in_f29;
  double dVar16;
  double in_f30;
  double in_f31;
  double dVar17;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  uint local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_98;
  undefined4 local_94;
  undefined4 local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  undefined4 local_6c;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  float local_54;
  undefined8 local_50;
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
  iVar4 = FUN_80255a0c();
  if (*(int *)(iVar4 + 0x68) != 0) {
    uVar14 = extraout_f1;
    iVar5 = thunk_FUN_800a7488();
    if (iVar5 == -1) {
      FUN_8021854c(iVar4,0);
    }
    else {
      bVar9 = FUN_80096df0(iVar5);
      puVar6 = FUN_8007d150((uint)bVar9);
      if ((*(int *)(puVar6 + 4) != 1) &&
         ((iVar7 = FUN_80074e90(*(int *)(iVar4 + 0x68)), iVar7 != 0 ||
          (iVar5 == *(int *)(iVar4 + 0x34))))) {
        if (*(int *)(iVar4 + 0x208) < 1) {
          iVar7 = FUN_80218830(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar4)
          ;
          if (iVar7 != 0) {
            iVar7 = FUN_800a4500(*(int *)(iVar4 + 0x68));
            if ((iVar7 == 0) || (iVar7 = FUN_80074e90(*(int *)(iVar4 + 0x68)), iVar7 == 0)) {
              FUN_8021854c(iVar4,3);
            }
            else {
              local_74 = *(float *)(iVar4 + 0x24);
              local_70 = *(undefined4 *)(iVar4 + 0x28);
              local_6c = *(undefined4 *)(iVar4 + 0x2c);
              local_68 = local_74;
              local_64 = local_70;
              local_60 = local_6c;
              iVar7 = FUN_80218684(iVar4);
              FUN_80215ab0(iVar7,iVar5,&local_68);
              local_5c = *(float *)(iVar4 + 0x38);
              local_58 = *(float *)(iVar4 + 0x3c);
              local_54 = *(float *)(iVar4 + 0x40);
              dVar15 = (double)FUN_80089fc8((double)local_5c,(double)local_54,
                                            &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
              local_58 = (float)dVar15;
              iVar12 = *(int *)(iVar4 + 0x34);
              iVar7 = thunk_FUN_800a7488();
              uVar3 = countLeadingZeros(iVar12 - iVar7);
              if (uVar3 >> 5 == 0) {
                uVar10 = *(undefined4 *)(iVar4 + 0x34);
                iVar7 = thunk_FUN_800a7488();
                iVar12 = FUN_80218660(iVar4);
                uVar3 = FUN_8021b37c(iVar12,uVar10,iVar7);
                iVar7 = FUN_80218684(iVar4);
                uVar3 = FUN_80215bc4(iVar7,iVar5,uVar3);
                if (uVar3 != 0xffffffff) {
                  iVar7 = FUN_80218684(iVar4);
                  iVar7 = *(int *)(iVar7 + iVar5 * 4) + uVar3 * 0xc;
                  local_84 = *(float *)(iVar7 + 0xc);
                  local_88 = *(float *)(iVar7 + 8);
                  local_8c = *(float *)(iVar7 + 4);
                  local_5c = local_8c;
                  local_58 = local_88;
                  local_54 = local_84;
                }
              }
              else {
                local_80 = local_5c;
                local_7c = local_58;
                local_78 = local_54;
                iVar7 = FUN_80218684(iVar4);
                FUN_80215ab0(iVar7,iVar5,&local_80);
              }
              local_98 = *(float *)(iVar4 + 0x24);
              local_94 = *(undefined4 *)(iVar4 + 0x28);
              local_90 = *(undefined4 *)(iVar4 + 0x2c);
              iVar7 = FUN_80218684(iVar4);
              pfVar8 = (float *)FUN_80215ce8(iVar7,iVar5,&local_98,&local_5c,&local_a8);
              iVar7 = *(int *)(iVar4 + 0x68);
              iVar5 = FUN_80218684(iVar4);
              dVar17 = (double)*(float *)(*(int *)(iVar5 + 0x3dc) + iVar7 * 4 + 4);
              uVar3 = FUN_80218648();
              pfVar11 = pfVar8 + 6;
              local_50 = (double)CONCAT44(0x43300000,uVar3 ^ 0x80000000);
              dVar15 = (double)(float)(local_50 - DOUBLE_80576a00);
              fVar1 = FLOAT_805769dc;
              for (iVar5 = 2; dVar16 = (double)fVar1, iVar5 < (int)(local_a8 - 1); iVar5 = iVar5 + 1
                  ) {
                local_a4 = *pfVar11;
                local_a0 = pfVar11[1];
                local_9c = pfVar11[2];
                FUN_802343a4(&local_a4,pfVar8 + (iVar5 + -1) * 3,&local_a4);
                dVar13 = FUN_80234440(&local_a4);
                fVar1 = (float)(dVar16 + dVar13);
                pfVar11 = pfVar11 + 3;
              }
              local_50 = (double)(longlong)(int)dVar15;
              dVar13 = (double)FLOAT_805769dc;
              *(int *)(iVar4 + 0x204) = (int)dVar15;
              if (dVar16 <= dVar13) {
                iVar7 = *(int *)(iVar4 + 0x34);
                iVar5 = thunk_FUN_800a7488();
                if (iVar5 == iVar7) {
                  FUN_8021854c(iVar4,3);
                }
                else {
                  FUN_80218828(iVar4,*(int *)(iVar4 + 0x68));
                  FUN_8021854c(iVar4,3);
                }
              }
              else if (*(int *)(iVar4 + 0x208) < 1) {
                for (; FLOAT_80576a10 < (float)(dVar16 / dVar17);
                    dVar17 = (double)(float)(dVar17 + (double)FLOAT_805769d8)) {
                }
                *(uint *)(iVar4 + 0x90) = local_a8;
                iVar5 = iVar4;
                for (iVar7 = 0; (iVar7 < (int)local_a8 && (iVar7 < 0x1e)); iVar7 = iVar7 + 1) {
                  fVar1 = *pfVar8;
                  *(float *)(iVar5 + 0x94) = fVar1;
                  *(float *)(iVar5 + 0x98) = pfVar8[1];
                  fVar2 = pfVar8[2];
                  *(float *)(iVar5 + 0x9c) = fVar2;
                  dVar15 = (double)FUN_80089fc8((double)fVar1,(double)fVar2,
                                                &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
                  *(float *)(iVar5 + 0x98) = (float)dVar15;
                  pfVar8 = pfVar8 + 3;
                  iVar5 = iVar5 + 0xc;
                }
                *(float *)(iVar4 + 0x1fc) = (float)dVar17;
                *(float *)(iVar4 + 0x200) = (float)dVar16;
                FUN_8021854c(iVar4,2);
              }
              else {
                *(int *)(iVar4 + 0x208) = *(int *)(iVar4 + 0x208) + -1;
              }
            }
          }
        }
        else {
          *(int *)(iVar4 + 0x208) = *(int *)(iVar4 + 0x208) + -1;
        }
      }
    }
  }
  FUN_80255a58();
  return;
}



// ===== 80219498 FUN_80219498 =====

void FUN_80219498(byte *param_1,uint *param_2)

{
  *param_2 = (uint)*param_1;
  param_2[1] = (uint)param_1[1];
  param_2[2] = (uint)param_1[2];
  param_2[5] = *(uint *)(param_1 + 8);
  param_2[8] = *(uint *)(param_1 + 0x14);
  param_2[3] = (uint)param_1[3];
  param_2[6] = *(uint *)(param_1 + 0xc);
  param_2[9] = *(uint *)(param_1 + 0x18);
  param_2[4] = (uint)param_1[4];
  param_2[7] = *(uint *)(param_1 + 0x10);
  param_2[10] = *(uint *)(param_1 + 0x1c);
  param_2[0xb] = *(uint *)(param_1 + 0x20);
  param_2[0xc] = *(uint *)(param_1 + 0x24);
  param_2[0xd] = *(uint *)(param_1 + 0x28);
  param_2[0xe] = *(uint *)(param_1 + 0x2c);
  param_2[0xf] = *(uint *)(param_1 + 0x34);
  param_2[0x10] = *(uint *)(param_1 + 0x38);
  param_2[0x11] = *(uint *)(param_1 + 0x3c);
  param_2[0x12] = *(uint *)(param_1 + 0x40);
  param_2[0x13] = *(uint *)(param_1 + 0x44);
  param_2[0x14] = *(uint *)(param_1 + 0x48);
  param_2[0x15] = *(uint *)(param_1 + 0x4c);
  param_2[0x16] = *(uint *)(param_1 + 0x50);
  param_2[0x17] = *(uint *)(param_1 + 0x54);
  return;
}



// ===== 8021955c FUN_8021955c =====

void FUN_8021955c(void)

{
  byte *pbVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  
  uVar8 = FUN_80255a0c();
  pbVar1 = (byte *)((ulonglong)uVar8 >> 0x20);
  piVar2 = (int *)uVar8;
  iVar6 = 0;
  *pbVar1 = (byte)((byte)((uint)-*piVar2 >> 0x18) | (byte)((uint)*piVar2 >> 0x18)) >> 7;
  pbVar1[1] = (byte)((byte)((uint)-piVar2[1] >> 0x18) | (byte)((uint)piVar2[1] >> 0x18)) >> 7;
  do {
    iVar7 = (int)((ulonglong)uVar8 >> 0x20);
    iVar5 = (int)uVar8;
    pbVar1[iVar6 + 2] =
         (byte)((byte)((uint)-*(int *)(iVar5 + 8) >> 0x18) |
               (byte)((uint)*(int *)(iVar5 + 8) >> 0x18)) >> 7;
    iVar3 = *(int *)(iVar5 + 0x14);
    *(int *)(iVar7 + 8) = iVar3;
    uVar4 = *(undefined4 *)(iVar5 + 0x20);
    *(undefined4 *)(iVar7 + 0x14) = uVar4;
    FUN_8021ab6c((int)pbVar1,iVar3,iVar6,uVar4);
    iVar6 = iVar6 + 1;
    uVar8 = CONCAT44(iVar7 + 4,iVar5 + 4);
  } while (iVar6 < 3);
  *(int *)(pbVar1 + 0x20) = piVar2[0xb];
  *(int *)(pbVar1 + 0x24) = piVar2[0xc];
  *(int *)(pbVar1 + 0x28) = piVar2[0xd];
  *(int *)(pbVar1 + 0x2c) = piVar2[0xe];
  *(int *)(pbVar1 + 0x34) = piVar2[0xf];
  *(int *)(pbVar1 + 0x38) = piVar2[0x10];
  *(int *)(pbVar1 + 0x3c) = piVar2[0x11];
  *(int *)(pbVar1 + 0x40) = piVar2[0x12];
  *(int *)(pbVar1 + 0x44) = piVar2[0x13];
  *(int *)(pbVar1 + 0x48) = piVar2[0x14];
  *(int *)(pbVar1 + 0x4c) = piVar2[0x15];
  *(int *)(pbVar1 + 0x50) = piVar2[0x16];
  *(int *)(pbVar1 + 0x54) = piVar2[0x17];
  pbVar1[0x6c] = 0;
  pbVar1[0x6d] = 0;
  pbVar1[0x6e] = 0;
  pbVar1[0x6f] = 0;
  pbVar1[0x70] = 0;
  pbVar1[0x71] = 0;
  pbVar1[0x72] = 0;
  pbVar1[0x73] = 0;
  FUN_80255a58();
  return;
}



// ===== 80219680 FUN_80219680 =====

undefined4 FUN_80219680(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x44);
  if (iVar3 == -1) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_80218678(param_1);
    uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x3e0) + iVar3 * 0x10 + 0xc);
  }
  return uVar2;
}



// ===== 802196cc FUN_802196cc =====

void FUN_802196cc(int param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  
  if ((*(int *)(param_1 + 0x68) != 0) &&
     (iVar1 = FUN_80074e90(*(int *)(param_1 + 0x68)), iVar1 != 0)) {
    piVar2 = (int *)FUN_800a4500(*(int *)(param_1 + 0x68));
    iVar1 = FUN_8021866c(param_1);
    cVar3 = FUN_800ed39c(*(int *)(iVar1 + 0xc),*(int *)(param_1 + 0x68),0xd7);
    (**(code **)(*piVar2 + 0x54))((double)FLOAT_805769d0,piVar2,cVar3,1,0);
  }
  FUN_8021854c(param_1,0);
  return;
}



// ===== 8021976c FUN_8021976c =====

void FUN_8021976c(int param_1)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  char cVar6;
  float *pfVar4;
  uint uVar5;
  float fVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  
  cVar6 = *(char *)(param_1 + 2) != '\0';
  if (*(char *)(param_1 + 3) != '\0') {
    cVar6 = cVar6 + '\x01';
  }
  if (*(char *)(param_1 + 4) != '\0') {
    cVar6 = cVar6 + '\x01';
  }
  if (cVar6 == '\x03') {
    *(undefined1 *)(param_1 + 1) = 1;
    *(undefined4 *)(param_1 + 0x6c) = 4;
  }
  iVar8 = *(int *)(param_1 + 0x44);
  if (((iVar8 != -1) && (iVar2 = FUN_80074e90(*(int *)(param_1 + 0x68)), iVar2 != 0)) &&
     (iVar9 = *(int *)(param_1 + 0x34), iVar2 = thunk_FUN_800a7488(), iVar2 == iVar9)) {
    piVar3 = (int *)FUN_800a4500(*(int *)(param_1 + 0x68));
    iVar2 = FUN_80218684(param_1);
    iVar8 = *(int *)(iVar2 + 0x3e0) + iVar8 * 0x10;
    uVar5 = 0xd7;
    if (*(uint *)(iVar8 + 0xc) != 0xffffffff) {
      uVar5 = *(uint *)(iVar8 + 0xc);
    }
    iVar2 = FUN_8021866c(param_1);
    cVar6 = FUN_800ed39c(*(int *)(iVar2 + 0xc),*(int *)(param_1 + 0x68),uVar5);
    if (piVar3 != (int *)0x0) {
      fVar7 = *(float *)(param_1 + 0x38);
      fVar1 = *(float *)(param_1 + 0x40);
      pfVar4 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
      bVar10 = false;
      if (ABS(*pfVar4 - fVar7) < FLOAT_80576a14) {
        bVar10 = ABS(pfVar4[2] - fVar1) < FLOAT_80576a14;
      }
      if (bVar10) {
        if ((int)cVar6 == piVar3[0x40]) {
          if (((*(int *)(iVar8 + 0xc) != *(int *)(iVar8 + 4)) ||
              (*(int *)(iVar8 + 0xc) != *(int *)(iVar8 + 8))) &&
             (iVar2 = *(int *)(param_1 + 0x70) + 1, *(int *)(param_1 + 0x70) = iVar2, 299 < iVar2))
          {
            uVar5 = FUN_80040b64();
            if ((uVar5 & 1) == 0) {
              uVar5 = *(uint *)(iVar8 + 8);
            }
            else {
              uVar5 = *(uint *)(iVar8 + 4);
            }
            if (uVar5 != 0xffffffff) {
              iVar8 = FUN_8021866c(param_1);
              cVar6 = FUN_800ed39c(*(int *)(iVar8 + 0xc),*(int *)(param_1 + 0x68),uVar5);
              (**(code **)(*piVar3 + 0x54))((double)FLOAT_805769d0,piVar3,(int)cVar6,0,0);
            }
          }
        }
        else if (piVar3[0x44] != 0) {
          uVar5 = 0xd7;
          if (*(uint *)(iVar8 + 0xc) != 0xffffffff) {
            uVar5 = *(uint *)(iVar8 + 0xc);
          }
          iVar8 = FUN_8021866c(param_1);
          cVar6 = FUN_800ed39c(*(int *)(iVar8 + 0xc),*(int *)(param_1 + 0x68),uVar5);
          (**(code **)(*piVar3 + 0x54))((double)FLOAT_805769d0,piVar3,(int)cVar6,1,0);
          *(undefined4 *)(param_1 + 0x70) = 0;
        }
      }
    }
  }
  return;
}



// ===== 802199f8 FUN_802199f8 =====

void FUN_802199f8(int param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  char cVar5;
  undefined4 *puVar4;
  int iVar6;
  uint uVar7;
  double dVar8;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_18;
  uint uStack_14;
  
  iVar6 = *(int *)(param_1 + 0x34);
  iVar2 = thunk_FUN_800a7488();
  if (iVar2 == iVar6) {
    local_28 = *(float *)(param_1 + 0x38);
    local_24 = *(float *)(param_1 + 0x3c);
    local_20 = *(float *)(param_1 + 0x40);
    dVar8 = (double)FUN_80089fc8((double)local_28,(double)local_20,
                                 &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
    local_24 = (float)dVar8;
    if (dVar8 < (double)FLOAT_805769d4) {
      FUN_802187c4(param_1,&local_28,(undefined1 *)0x0);
      piVar3 = (int *)FUN_800a4500(*(int *)(param_1 + 0x68));
      if (piVar3 != (int *)0x0) {
        piVar3[0x27] = piVar3[0x27] | 0x8000000;
        iVar2 = *(int *)(param_1 + 0x44);
        if (iVar2 != -1) {
          iVar6 = FUN_80218684(param_1);
          uVar1 = *(uint *)(*(int *)(iVar6 + 0x3e0) + iVar2 * 0x10 + 0xc);
          uVar7 = 0xd7;
          if (uVar1 != 0xffffffff) {
            uVar7 = uVar1;
          }
          iVar2 = FUN_8021866c(param_1);
          cVar5 = FUN_800ed39c(*(int *)(iVar2 + 0xc),*(int *)(param_1 + 0x68),uVar7);
          (**(code **)(*piVar3 + 0x54))((double)FLOAT_805769d0,piVar3,(int)cVar5,1,0);
        }
        local_18 = 0x43300000;
        uStack_14 = *(uint *)(param_1 + 0x48) ^ 0x80000000;
        (**(code **)(*piVar3 + 0x24))
                  ((double)(FLOAT_805769f8 *
                           (float)((double)CONCAT44(0x43300000,uStack_14) - DOUBLE_80576a00)),piVar3
                  );
        puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x28))(piVar3);
        *(undefined4 *)(param_1 + 0x24) = *puVar4;
        *(undefined4 *)(param_1 + 0x28) = puVar4[1];
        *(undefined4 *)(param_1 + 0x2c) = puVar4[2];
      }
    }
  }
  *(undefined4 *)(param_1 + 0x6c) = 0;
  return;
}



// ===== 80219ba0 FUN_80219ba0 =====

void FUN_80219ba0(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  
  iVar1 = *(int *)(param_9 + 0x6c);
  if (iVar1 != 0) {
    if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
      FUN_8021a3f0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    FUN_8021854c(param_9,0);
  }
  iVar1 = FUN_80074e90(*(int *)(param_9 + 0x68));
  if (iVar1 != 0) {
    FUN_80218828(param_9,*(int *)(param_9 + 0x68));
  }
  return;
}



// ===== 80219c1c FUN_80219c1c =====

void FUN_80219c1c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9,undefined4 param_10,undefined4 param_11,undefined4 *param_12,
                 undefined4 *param_13,int param_14,int param_15,undefined *param_16)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined8 extraout_f1;
  undefined8 uVar12;
  int local_98;
  undefined4 *local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  int local_80 [2];
  undefined4 *local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  undefined4 *local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  undefined4 *local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  FUN_800a7bb8(*(int *)(param_9 + 0x68),0);
  iVar2 = FUN_80218684((int)param_9);
  bVar1 = false;
  iVar8 = -1;
  iVar11 = *(int *)(*(int *)(iVar2 + 1000) + 4);
  iVar4 = -1;
  iVar2 = iVar11;
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    iVar9 = FUN_80218684((int)param_9);
    iVar9 = FUN_802156d0(iVar9,*(int *)(param_9 + 0x68),iVar2);
    if ((((iVar9 != 0) && (*(int *)(iVar9 + 0xc) == 0)) && (iVar8 < *(int *)(iVar9 + 8))) &&
       ((uVar6 = *(uint *)(iVar9 + 4), uVar6 == 0xfffffffe ||
        ((uVar6 != 0xffffffff && (iVar5 = FUN_8014d8ac(uVar6), iVar5 != 0)))))) {
      iVar8 = *(int *)(iVar9 + 8);
      bVar1 = true;
      iVar4 = iVar2;
    }
  }
  if (bVar1) {
    FUN_8021acc0((int)param_9,iVar4,0);
  }
  else {
    piVar10 = (int *)0x0;
    iVar2 = FUN_8014d9a4(0x202d);
    if (iVar2 == 0) {
      if ((DAT_80492b98 == '\x01') || (DAT_80492b98 == '\x02')) {
        param_12 = &DAT_8033c7f8;
        piVar10 = &local_38;
        local_38 = DAT_8033c7f8;
        local_34 = DAT_8033c7fc;
        local_30 = DAT_8033c800;
        local_2c = DAT_8033c804;
        local_28 = DAT_8033c808;
        local_24 = DAT_8033c80c;
        param_13 = DAT_8033c7fc;
        param_14 = DAT_8033c7f8;
      }
      else {
        param_12 = &DAT_8033c810;
        piVar10 = &local_50;
        local_50 = DAT_8033c810;
        local_4c = DAT_8033c814;
        local_48 = DAT_8033c818;
        local_44 = DAT_8033c81c;
        local_40 = DAT_8033c820;
        local_3c = DAT_8033c824;
        param_13 = DAT_8033c814;
        param_14 = DAT_8033c810;
      }
      uVar6 = (uint)DAT_80492823;
      iVar2 = FUN_80218684((int)param_9);
      piVar3 = (int *)FUN_802156d0(iVar2,*(int *)(param_9 + 0x68),piVar10[uVar6]);
      if ((piVar3 != (int *)0x0) && (0 < *piVar3)) {
        bVar1 = true;
      }
    }
    if (!bVar1) {
      param_16 = &DAT_80492800;
      if ((DAT_80492b98 == '\x01') || (DAT_80492b98 == '\x02')) {
        param_12 = &DAT_8033c828;
        piVar10 = &local_68;
        local_68 = DAT_8033c828;
        local_64 = DAT_8033c82c;
        local_60 = DAT_8033c830;
        local_5c = DAT_8033c834;
        local_58 = DAT_8033c838;
        local_54 = DAT_8033c83c;
        param_13 = DAT_8033c82c;
        param_14 = DAT_8033c828;
      }
      else {
        if (DAT_80492821 == '\x01') {
          param_13 = &DAT_8033c840;
          piVar10 = local_80;
          local_80[0] = DAT_8033c840;
          uVar6 = (uint)DAT_80492823;
          local_80[1] = DAT_8033c844;
          local_78 = DAT_8033c848;
          local_74 = DAT_8033c84c;
          local_70 = DAT_8033c850;
          local_6c = DAT_8033c854;
          param_12 = DAT_8033c848;
          param_14 = DAT_8033c844;
          param_15 = DAT_8033c840;
          iVar2 = FUN_80218684((int)param_9);
          piVar3 = (int *)FUN_802156d0(iVar2,*(int *)(param_9 + 0x68),piVar10[uVar6]);
          if ((piVar3 != (int *)0x0) && (0 < *piVar3)) {
            bVar1 = true;
          }
        }
        if (!bVar1) {
          param_12 = &DAT_8033c858;
          piVar10 = &local_98;
          local_98 = DAT_8033c858;
          local_94 = DAT_8033c85c;
          local_90 = DAT_8033c860;
          local_8c = DAT_8033c864;
          local_88 = DAT_8033c868;
          local_84 = DAT_8033c86c;
          param_13 = DAT_8033c85c;
          param_14 = DAT_8033c858;
        }
      }
    }
    if (piVar10 != (int *)0x0) {
      FUN_8021acc0((int)param_9,piVar10[DAT_80492823],0);
    }
  }
  iVar2 = FUN_80218648();
  uVar12 = extraout_f1;
  for (iVar4 = FUN_80218624(6,0,0); iVar4 <= iVar2; iVar4 = iVar4 + 1) {
    uVar12 = FUN_8021a544(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                          iVar4,2,param_12,param_13,param_14,param_15,param_16);
  }
  iVar8 = -1;
  iVar9 = 1;
  iVar4 = -1;
  iVar2 = iVar11;
  do {
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      iVar5 = FUN_80218684((int)param_9);
      iVar5 = FUN_802156d0(iVar5,*(int *)(param_9 + 0x68),iVar2);
      if ((((iVar5 != 0) && (*(int *)(iVar5 + 0xc) == iVar9)) && (iVar8 < *(int *)(iVar5 + 8))) &&
         ((uVar6 = *(uint *)(iVar5 + 4), uVar6 == 0xfffffffe ||
          ((uVar6 != 0xffffffff && (iVar7 = FUN_8014d8ac(uVar6), iVar7 != 0)))))) {
        iVar8 = *(int *)(iVar5 + 8);
        iVar4 = iVar2;
      }
    }
    FUN_8021acc0((int)param_9,iVar4,iVar9);
    iVar9 = iVar9 + 1;
    iVar2 = iVar11;
  } while (iVar9 < 3);
  FUN_8021854c((int)param_9,5);
  if ((*(int *)(param_9 + 0x68) == 9) &&
     (-1 < (int)(-*(uint *)(param_9 + 0x54) | *(uint *)(param_9 + 0x54)))) {
    **(undefined1 **)(param_9 + 100) = 0;
  }
  return;
}



// ===== 8021a038 FUN_8021a038 =====

void FUN_8021a038(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9,int param_10,int param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  
  iVar1 = FUN_80218648();
  uVar3 = extraout_f1;
  iVar2 = FUN_80218624(param_10,param_11,0);
  for (; iVar1 < iVar2; iVar1 = iVar1 + 1) {
    uVar3 = FUN_8021a544(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,iVar1
                         ,2,param_12,param_13,param_14,param_15,param_16);
  }
  return;
}



// ===== 8021a0bc FUN_8021a0bc =====

void FUN_8021a0bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9,undefined4 param_10,undefined4 param_11,undefined4 *param_12,
                 undefined4 *param_13,int param_14,int param_15,undefined *param_16)

{
  int iVar1;
  undefined1 local_18 [4];
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  param_9[1] = '\0';
  param_9[0x6c] = '\0';
  param_9[0x6d] = '\0';
  param_9[0x6e] = '\0';
  param_9[0x6f] = '\0';
  param_9[0x20] = -1;
  param_9[0x21] = -1;
  param_9[0x22] = -1;
  param_9[0x23] = -1;
  param_9[0x34] = -1;
  param_9[0x35] = -1;
  param_9[0x36] = -1;
  param_9[0x37] = -1;
  FUN_80219c1c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,1,param_11,
               param_12,param_13,param_14,param_15,param_16);
  if (*param_9 != '\0') {
    iVar1 = FUN_80074e90(*(int *)(param_9 + 0x68));
    if (iVar1 == 0) {
      iVar1 = thunk_FUN_800a7488();
      if ((iVar1 != -1) && (iVar1 == *(int *)(param_9 + 0x34))) {
        local_14 = *(float *)(param_9 + 0x38);
        local_10 = *(undefined4 *)(param_9 + 0x3c);
        local_c = *(undefined4 *)(param_9 + 0x40);
        local_18[0] = 0;
        FUN_802187c4((int)param_9,&local_14,local_18);
      }
    }
    else {
      iVar1 = thunk_FUN_800a7488();
      if (iVar1 != *(int *)(param_9 + 0x34)) {
        FUN_80218828((int)param_9,*(int *)(param_9 + 0x68));
      }
    }
  }
  if ((*(int *)(param_9 + 0x68) == 9) && (*(int *)(param_9 + 0x54) != 0)) {
    **(undefined1 **)(param_9 + 100) = 1;
  }
  return;
}



// ===== 8021a1b0 FUN_8021a1b0 =====

void FUN_8021a1b0(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_800a7b34(*(int *)(param_1 + 0x68));
  if (iVar1 != 0) {
    FUN_800a7bb8(*(int *)(param_1 + 0x68),0);
  }
  return;
}



// ===== 8021a1f4 FUN_8021a1f4 =====

void FUN_8021a1f4(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_1 + param_2 * 4;
  if (*(int *)(iVar1 + 0x58) == 0) {
    return;
  }
  if (*(char *)(param_1 + param_2 + 2) != '\0') {
    return;
  }
  if (*(int *)(iVar1 + 0x14) == -1) {
    return;
  }
  while (*(int *)(iVar1 + 0x14) <= param_3) {
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
  }
  if (*(int *)(iVar1 + 0x14) < **(int **)(iVar1 + 0x58)) {
    return;
  }
  *(undefined1 *)(param_1 + param_2 + 2) = 1;
  return;
}



// ===== 8021a25c FUN_8021a25c =====

void FUN_8021a25c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = param_2 + -1;
  iVar3 = param_1 + iVar2 * 4;
  for (; -1 < iVar2; iVar2 = iVar2 + -1) {
    if (((*(int *)(iVar3 + 0x58) != 0) && (iVar1 = *(int *)(iVar3 + 0x14), iVar1 != -1)) &&
       ((int)(uint)*(ushort *)(*(int *)(iVar3 + 0x58) + iVar1 * 8 + 0x10) <= param_3)) {
      FUN_8021a1f4(param_1,iVar2,iVar1);
    }
    iVar3 = iVar3 + -4;
  }
  return;
}



// ===== 8021a2f8 FUN_8021a2f8 =====

/* WARNING: Removing unreachable block (ram,0x8021a33c) */

uint FUN_8021a2f8(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0xffffffff;
  if (((*(int *)(param_1 + 0x60) != 0) && (*(char *)(param_1 + 4) == '\0')) &&
     (*(int *)(param_1 + 0x1c) != -1)) {
    uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 0x60) + *(int *)(param_1 + 0x1c) * 8 + 0x10);
  }
  if (((*(int *)(param_1 + 0x5c) != 0) && (*(char *)(param_1 + 3) == '\0')) &&
     ((*(int *)(param_1 + 0x18) != -1 &&
      ((uVar1 = (uint)*(ushort *)(*(int *)(param_1 + 0x5c) + *(int *)(param_1 + 0x18) * 8 + 0x10),
       uVar2 == 0xffffffff || ((int)uVar1 < (int)uVar2)))))) {
    uVar2 = uVar1;
  }
  if ((((*(int *)(param_1 + 0x58) != 0) && (*(char *)(param_1 + 2) == '\0')) &&
      (*(int *)(param_1 + 0x14) != -1)) &&
     ((uVar1 = (uint)*(ushort *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x14) * 8 + 0x10),
      uVar2 == 0xffffffff || ((int)uVar1 < (int)uVar2)))) {
    uVar2 = uVar1;
  }
  return uVar2;
}



// ===== 8021a3f0 FUN_8021a3f0 =====

void FUN_8021a3f0(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  float fVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  float fVar5;
  bool bVar6;
  undefined8 uVar7;
  
  if (*(int *)(param_9 + 0x50) != 0) {
    iVar2 = FUN_800a7b34(*(int *)(param_9 + 0x68));
    if (iVar2 == 0) {
      FUN_800a7bb8(*(int *)(param_9 + 0x68),1);
    }
    else {
      FUN_800a7bb8(*(int *)(param_9 + 0x68),0);
    }
    piVar3 = (int *)FUN_800a4500(*(int *)(param_9 + 0x68));
    if (piVar3 != (int *)0x0) {
      fVar5 = *(float *)(param_9 + 0x38);
      fVar1 = *(float *)(param_9 + 0x40);
      pfVar4 = (float *)(**(code **)(*piVar3 + 0x28))();
      param_2 = (double)*pfVar4;
      bVar6 = false;
      if (ABS((float)(param_2 - (double)fVar5)) < FLOAT_80576a14) {
        param_2 = (double)pfVar4[2];
        bVar6 = ABS((float)(param_2 - (double)fVar1)) < FLOAT_80576a14;
      }
      if (bVar6) {
        iVar2 = FUN_800a7b34(*(int *)(param_9 + 0x68));
        FUN_800a7c60(*(int *)(param_9 + 0x68),iVar2);
      }
    }
  }
  iVar2 = *(int *)(param_9 + 0x4c);
  if (iVar2 != -1) {
    *(undefined4 *)(*(int *)(param_9 + 100) + 0x9bc) = *(undefined4 *)(param_9 + 0x68);
    uVar7 = FUN_800a796c(*(undefined4 *)(param_9 + 0x68),1);
    FUN_800a6dcc(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x21,iVar2,param_12
                 ,param_13,param_14,param_15,param_16);
    FUN_800a6dcc(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0x21,iVar2,param_12
                 ,param_13,param_14,param_15,param_16);
    *(undefined4 *)(*(int *)(param_9 + 100) + 0x9bc) = 0xffffffff;
  }
  return;
}



// ===== 8021a544 FUN_8021a544 =====

void FUN_8021a544(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 char *param_9,int param_10,int param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if ((param_9[1] == '\0') && (*(int *)(param_9 + 0x6c) == 0)) {
    iVar3 = param_10;
    uVar2 = FUN_8021a2f8((int)param_9);
    if (uVar2 == 0xffffffff) {
      param_9[1] = '\x01';
      param_9[0x6c] = '\0';
      param_9[0x6d] = '\0';
      param_9[0x6e] = '\0';
      param_9[0x6f] = '\x04';
    }
    else if (((int)uVar2 <= param_10) && (*(int *)(param_9 + 0x6c) == 0)) {
      if (*(int **)(param_9 + iVar3 * 4 + 0x58) == (int *)0x0) {
        iVar1 = 0;
      }
      else {
        iVar1 = **(int **)(param_9 + iVar3 * 4 + 0x58);
      }
      if (*(int *)(param_9 + iVar3 * 4 + 0x14) < iVar1) {
        FUN_8021acc8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                     iVar3,uVar2,param_11,param_13,param_14,param_15,param_16);
      }
      else {
        param_9[iVar3 + 2] = '\x01';
      }
    }
  }
  if (*param_9 != '\0') {
    FUN_802558bc((int)param_9);
  }
  return;
}



// ===== 8021a650 FUN_8021a650 =====

int FUN_8021a650(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1 + param_2 * 4;
  return *(int *)(iVar1 + 0x58) + *(int *)(iVar1 + 0x14) * 8 + 0x10;
}



// ===== 8021a670 FUN_8021a670 =====

int FUN_8021a670(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  
  if (*(int *)(param_1 + param_2 * 4 + 0x58) == 0) {
    iVar2 = -1;
  }
  else {
    iVar2 = FUN_8021a650(param_1,param_2);
    sVar1 = *(short *)(iVar2 + 4);
    if (sVar1 == -1) {
      iVar2 = -1;
    }
    else {
      iVar2 = FUN_80218678(param_1);
      iVar2 = (int)*(short *)(*(int *)(iVar2 + 0x3e4) + sVar1 * 0x10 + 10);
    }
  }
  return iVar2;
}



// ===== 8021a6ec FUN_8021a6ec =====

uint FUN_8021a6ec(int param_1,int param_2)

{
  ushort *puVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + param_2 * 4 + 0x58) == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    puVar1 = (ushort *)FUN_8021a650(param_1,param_2);
    uVar2 = (uint)*puVar1;
  }
  return uVar2;
}



// ===== 8021a72c FUN_8021a72c =====

int FUN_8021a72c(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + param_2 * 4 + 0x58) == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_8021a650(param_1,param_2);
    iVar1 = (int)*(short *)(iVar1 + 2);
  }
  return iVar1;
}



// ===== 8021a76c FUN_8021a76c =====

int FUN_8021a76c(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  
  if (*(int *)(param_1 + param_2 * 4 + 0x58) == 0) {
    iVar2 = -1;
  }
  else {
    iVar2 = FUN_8021a650(param_1,param_2);
    sVar1 = *(short *)(iVar2 + 4);
    if (sVar1 == -1) {
      iVar2 = -1;
    }
    else {
      iVar2 = FUN_80218678(param_1);
      iVar2 = (int)*(short *)(*(int *)(iVar2 + 0x3e4) + sVar1 * 0x10 + 0xc);
    }
  }
  return iVar2;
}



// ===== 8021a7e8 FUN_8021a7e8 =====

uint FUN_8021a7e8(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + param_2 * 4 + 0x58) == 0) {
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_8021a650(param_1,param_2);
    sVar1 = *(short *)(iVar2 + 4);
    if (sVar1 == -1) {
      uVar3 = 0;
    }
    else {
      iVar2 = FUN_80218678(param_1);
      iVar2 = (int)*(char *)(*(int *)(iVar2 + 0x3e4) + sVar1 * 0x10 + 0x12);
      uVar3 = (-iVar2 - 1U | iVar2 + 1U) >> 0x1f;
    }
  }
  return uVar3;
}



// ===== 8021a878 FUN_8021a878 =====

uint FUN_8021a878(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + param_2 * 4 + 0x58) == 0) {
    uVar3 = 0;
  }
  else {
    iVar2 = FUN_8021a650(param_1,param_2);
    sVar1 = *(short *)(iVar2 + 4);
    if (sVar1 == -1) {
      uVar3 = 0;
    }
    else {
      iVar2 = FUN_80218678(param_1);
      iVar2 = (int)*(char *)(*(int *)(iVar2 + 0x3e4) + sVar1 * 0x10 + 0x11);
      uVar3 = (-iVar2 - 1U | iVar2 + 1U) >> 0x1f;
    }
  }
  return uVar3;
}



// ===== 8021a908 FUN_8021a908 =====

void FUN_8021a908(undefined4 param_1,undefined4 param_2,int param_3)

{
  double dVar1;
  float fVar2;
  short sVar3;
  float fVar4;
  double dVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined8 uVar12;
  
  uVar12 = FUN_80255a0c();
  fVar2 = FLOAT_805769dc;
  pfVar6 = (float *)((ulonglong)uVar12 >> 0x20);
  iVar9 = (int)uVar12;
  iVar11 = iVar9 + param_3 * 4;
  iVar10 = *(int *)(iVar11 + 0x58);
  if ((iVar10 != 0) && (iVar11 = *(int *)(iVar11 + 0x14), iVar11 != -1)) {
    iVar10 = iVar10 + iVar11 * 8;
    iVar11 = (int)*(short *)(iVar10 + 0x14);
    if (iVar11 != -1) {
      iVar7 = FUN_80218678(iVar9);
      iVar7 = *(int *)(iVar7 + 0x3e4) + iVar11 * 0x10;
      iVar11 = (int)*(char *)(iVar7 + 0xf);
      if ((iVar11 != -1) && (iVar10 = (int)*(short *)(iVar10 + 0x12), iVar10 != -1)) {
        iVar8 = FUN_80218678(iVar9);
        iVar10 = iVar10 * 4;
        if (iVar11 < **(int **)(iVar8 + iVar10 + 0x290)) {
          iVar9 = FUN_80218678(iVar9);
          fVar4 = FLOAT_805769dc;
          iVar9 = *(int *)(iVar9 + iVar10 + 0x290) + iVar11 * 0x14;
          fVar2 = *(float *)(iVar9 + 0xc);
          *pfVar6 = *(float *)(iVar9 + 4);
          pfVar6[1] = fVar4;
          pfVar6[2] = fVar2;
          goto LAB_8021aa38;
        }
      }
      dVar5 = DOUBLE_80576a00;
      sVar3 = *(short *)(iVar7 + 4);
      dVar1 = (double)CONCAT44(0x43300000,(int)*(short *)(iVar7 + 6) ^ 0x80000000) - DOUBLE_80576a00
      ;
      pfVar6[1] = FLOAT_805769dc;
      pfVar6[2] = (float)dVar1;
      *pfVar6 = (float)((double)CONCAT44(0x43300000,(int)sVar3 ^ 0x80000000) - dVar5);
      goto LAB_8021aa38;
    }
  }
  *pfVar6 = FLOAT_805769dc;
  pfVar6[1] = fVar2;
  pfVar6[2] = fVar2;
LAB_8021aa38:
  FUN_80255a58();
  return;
}



// ===== 8021aa50 FUN_8021aa50 =====

int FUN_8021aa50(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = param_1 + param_2 * 4;
  iVar4 = *(int *)(iVar3 + 0x58);
  if ((iVar4 != 0) && (iVar3 = *(int *)(iVar3 + 0x14), iVar3 != -1)) {
    iVar4 = iVar4 + iVar3 * 8;
    iVar3 = (int)*(short *)(iVar4 + 0x14);
    if (iVar3 != -1) {
      iVar1 = FUN_80218678(param_1);
      iVar1 = *(int *)(iVar1 + 0x3e4) + iVar3 * 0x10;
      iVar3 = (int)*(char *)(iVar1 + 0xf);
      if ((iVar3 != -1) && (iVar4 = (int)*(short *)(iVar4 + 0x12), iVar4 != -1)) {
        iVar2 = FUN_80218678(param_1);
        iVar4 = iVar4 * 4;
        if (iVar3 < **(int **)(iVar2 + iVar4 + 0x290)) {
          iVar1 = FUN_80218678(param_1);
          return (int)*(float *)(*(int *)(iVar1 + iVar4 + 0x290) + iVar3 * 0x14 + 0x10);
        }
      }
      return (int)*(short *)(iVar1 + 8);
    }
  }
  return 0;
}



// ===== 8021ab48 FUN_8021ab48 =====

undefined4 FUN_8021ab48(int param_1,int param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + param_2 * 4 + 0x14) = param_3;
  return 1;
}



// ===== 8021ab5c FUN_8021ab5c =====

undefined4 FUN_8021ab5c(int param_1,int param_2)

{
  return *(undefined4 *)(param_1 + param_2 * 4 + 8);
}



// ===== 8021ab6c FUN_8021ab6c =====

int FUN_8021ab6c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  
  iVar4 = 0;
  if (param_2 != -1) {
    iVar1 = FUN_80218684(param_1);
    piVar2 = (int *)FUN_802156d0(iVar1,*(int *)(param_1 + 0x68),param_2);
    if (piVar2 != (int *)0x0) {
      iVar4 = param_1 + param_3 * 4;
      *(int **)(iVar4 + 0x58) = piVar2;
      *(int *)(iVar4 + 8) = param_2;
      *(undefined1 *)(param_1 + param_3 + 2) = 0;
      if (*piVar2 < 1) {
        FUN_8021ab48(param_1,param_3,0xffffffff);
        iVar4 = 1;
      }
      else {
        FUN_8021ab48(param_1,param_3,param_4);
        *(undefined1 *)(param_1 + 1) = 0;
        iVar4 = 1;
        *(undefined4 *)(param_1 + 0x6c) = 0;
      }
    }
  }
  if (iVar4 == 0) {
    iVar4 = param_1 + param_3 * 4;
    *(undefined4 *)(iVar4 + 8) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x58) = 0;
    *(undefined1 *)(param_1 + param_3 + 2) = 1;
    cVar3 = *(char *)(param_1 + 2) == '\x01';
    if (*(char *)(param_1 + 3) == '\x01') {
      cVar3 = cVar3 + '\x01';
    }
    if (*(char *)(param_1 + 4) == '\x01') {
      cVar3 = cVar3 + '\x01';
    }
    if (cVar3 == '\x03') {
      *(undefined1 *)(param_1 + 1) = 1;
      *(undefined4 *)(param_1 + 0x6c) = 4;
    }
    else {
      *(undefined1 *)(param_1 + 1) = 0;
      *(undefined4 *)(param_1 + 0x6c) = 0;
    }
    if (param_3 == 0) {
      *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
    }
    iVar4 = 1;
  }
  return iVar4;
}



// ===== 8021acc0 FUN_8021acc0 =====

void FUN_8021acc0(int param_1,int param_2,int param_3)

{
  FUN_8021ab6c(param_1,param_2,param_3,0);
  return;
}



// ===== 8021acc8 FUN_8021acc8 =====

undefined4
FUN_8021acc8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10,int param_11,int param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte bVar8;
  undefined *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar9;
  float fVar10;
  double dVar11;
  double dVar12;
  float local_38;
  int local_34;
  undefined4 local_30;
  float local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint uStack_1c;
  longlong local_18;
  
  FUN_8021a25c(param_9,param_10,param_11);
  *(undefined4 *)(param_9 + 0x20) = *(undefined4 *)(param_9 + 0x34);
  uVar1 = FUN_8021a6ec(param_9,param_10);
  *(uint *)(param_9 + 0x30) = uVar1;
  iVar2 = FUN_8021a72c(param_9,param_10);
  *(int *)(param_9 + 0x34) = iVar2;
  FUN_8021a908(&local_38,param_9,param_10);
  local_2c = local_38;
  local_28 = local_34;
  dVar12 = (double)local_38;
  local_24 = local_30;
  *(float *)(param_9 + 0x38) = local_38;
  *(int *)(param_9 + 0x3c) = local_34;
  *(undefined4 *)(param_9 + 0x40) = local_30;
  iVar2 = FUN_8021a670(param_9,param_10);
  *(int *)(param_9 + 0x44) = iVar2;
  uStack_1c = FUN_8021aa50(param_9,param_10);
  dVar11 = DOUBLE_80576a00;
  uStack_1c = uStack_1c ^ 0x80000000;
  local_20 = 0x43300000;
  iVar2 = (int)((double)CONCAT44(0x43300000,uStack_1c) - DOUBLE_80576a00);
  local_18 = (longlong)iVar2;
  *(int *)(param_9 + 0x48) = iVar2;
  iVar2 = FUN_8021a76c(param_9,param_10);
  *(int *)(param_9 + 0x4c) = iVar2;
  uVar1 = FUN_8021a7e8(param_9,param_10);
  *(uint *)(param_9 + 0x50) = uVar1;
  uVar1 = FUN_8021a878(param_9,param_10);
  *(uint *)(param_9 + 0x54) = uVar1;
  iVar3 = param_9 + param_10 * 4;
  iVar2 = *(int *)(iVar3 + 0x14);
  iVar9 = local_34;
  if ((iVar2 == -1) || (iVar9 = iVar2 + 1, **(int **)(iVar3 + 0x58) <= iVar9)) {
    *(undefined1 *)(param_9 + param_10 + 2) = 1;
    fVar10 = local_38;
  }
  else {
    FUN_8021ab48(param_9,param_10,iVar9);
    iVar2 = param_10;
    fVar10 = local_38;
  }
  iVar3 = thunk_FUN_800a7488();
  if ((param_12 == 0) &&
     ((iVar4 = FUN_80074e90(*(int *)(param_9 + 0x68)), iVar4 != 0 ||
      (iVar3 == *(int *)(param_9 + 0x34))))) {
    if (iVar3 == -1) {
      *(undefined4 *)(param_9 + 0x6c) = 0;
    }
    else {
      bVar8 = FUN_80096df0(iVar3);
      puVar5 = FUN_8007d150((uint)bVar8);
      if (*(int *)(puVar5 + 4) == 1) {
        *(undefined4 *)(param_9 + 0x6c) = 0;
      }
      else {
        FUN_8021854c(param_9,1);
      }
    }
    iVar2 = FUN_80074e90(*(int *)(param_9 + 0x68));
    if ((iVar2 != 0) &&
       (piVar6 = (int *)FUN_800a4500(*(int *)(param_9 + 0x68)), piVar6 != (int *)0x0)) {
      puVar7 = (undefined4 *)(**(code **)(*piVar6 + 0x28))();
      *(undefined4 *)(param_9 + 0x24) = *puVar7;
      *(undefined4 *)(param_9 + 0x28) = puVar7[1];
      *(undefined4 *)(param_9 + 0x2c) = puVar7[2];
    }
  }
  else {
    FUN_8021a3f0(dVar11,dVar12,param_3,param_4,param_5,param_6,param_7,param_8,param_9,iVar2,iVar9,
                 fVar10,param_13,param_14,param_15,param_16);
    *(undefined4 *)(param_9 + 0x6c) = 0;
  }
  return 1;
}



// ===== 8021af00 FUN_8021af00 =====

int * FUN_8021af00(int *param_1)

{
  FUN_800f3d44(param_1);
  *param_1 = (int)&DAT_80378848;
  return param_1;
}



// ===== 8021af3c FUN_8021af3c =====

int FUN_8021af3c(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_800f3e14(param_1,0), 0 < param_2)) && (param_1 != 0)) {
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



// ===== 8021aff0 FUN_8021aff0 =====

void FUN_8021aff0(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = DAT_805710ec;
  uVar1 = DAT_805710e8;
  DAT_805710ec = 0;
  FUN_8003d790(0);
  DAT_805710e8 = 0;
  FUN_8004e22c(0);
  thunk_FUN_80083eb8(param_1,param_2);
  DAT_805710ec = iVar2;
  FUN_8003d790((byte)((byte)((uint)-iVar2 >> 0x18) | (byte)((uint)iVar2 >> 0x18)) >> 7);
  DAT_805710e8 = uVar1;
  FUN_8004e22c((-uVar1 | uVar1) >> 0x1f);
  return;
}



// ===== 8021b074 FUN_8021b074 =====

undefined4 *
FUN_8021b074(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined4 *param_9)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  *param_9 = &DAT_803788b0;
  piVar1 = (int *)FUN_80097e5c();
  piVar1 = (int *)FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               piVar1,0x45a,1,0,0xffffffff);
  param_9[5] = piVar1;
  param_9[1] = piVar1;
  param_9[3] = piVar1 + 2;
  param_9[4] = piVar1 + *piVar1 * 2 + 2;
  piVar1 = (int *)FUN_80097e5c();
  iVar2 = FUN_80215268(0x148,piVar1);
  param_9[2] = iVar2;
  iVar6 = 0;
  iVar2 = 0;
  do {
    iVar4 = 0;
    *(undefined4 *)(param_9[2] + iVar2) = 0;
    for (iVar5 = 0; iVar5 < *(int *)param_9[1]; iVar5 = iVar5 + 1) {
      if (iVar6 == *(int *)(param_9[3] + iVar4)) {
        piVar1 = (int *)FUN_80097e5c();
        piVar1 = (int *)FUN_80215200(8,piVar1);
        if (piVar1 != (int *)0x0) {
          *piVar1 = param_9[3] + iVar4;
          piVar1[1] = 0;
        }
        iVar3 = *(int *)(iVar2 + param_9[2]);
        if (iVar3 == 0) {
          *(int **)(iVar2 + param_9[2]) = piVar1;
        }
        else {
          piVar1[1] = *(int *)(iVar3 + 4);
          *(int **)(*(int *)(iVar2 + param_9[2]) + 4) = piVar1;
        }
      }
      iVar4 = iVar4 + 8;
    }
    iVar6 = iVar6 + 1;
    iVar2 = iVar2 + 4;
  } while (iVar6 < 0x52);
  return param_9;
}



// ===== 8021b1a8 FUN_8021b1a8 =====

undefined4 * FUN_8021b1a8(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar4 = 0;
    iVar5 = 0;
    *param_1 = &DAT_803788b0;
    do {
      iVar3 = *(int *)(param_1[2] + iVar5);
      while (iVar3 != 0) {
        iVar2 = *(int *)(iVar3 + 4);
        piVar1 = (int *)FUN_80097e5c();
        if (piVar1[4] == 0) {
          if (piVar1[8] == 0) {
            FUN_80040e98(*piVar1,iVar3);
            iVar3 = iVar2;
          }
          else {
            FUN_80094ec0((int)(piVar1 + 9),iVar3);
            iVar3 = iVar2;
          }
        }
        else {
          FUN_80040e98(*piVar1,iVar3);
          iVar3 = iVar2;
        }
      }
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 4;
    } while (iVar4 < 0x52);
    iVar4 = param_1[2];
    piVar1 = (int *)FUN_80097e5c();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar4);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar4);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar4);
    }
    iVar4 = param_1[5];
    piVar1 = (int *)FUN_80097e5c();
    if (piVar1[4] == 0) {
      if (piVar1[8] == 0) {
        FUN_80040e98(*piVar1,iVar4);
      }
      else {
        FUN_80094ec0((int)(piVar1 + 9),iVar4);
      }
    }
    else {
      FUN_80040e98(*piVar1,iVar4);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 8021b34c FUN_8021b34c =====

int FUN_8021b34c(int param_1,int param_2)

{
  return (int)(*(float *)(DAT_80571418 + param_2 * 4) - *(float *)(DAT_80571418 + param_1 * 4));
}



// ===== 8021b37c FUN_8021b37c =====

/* WARNING: Removing unreachable block (ram,0x8021d5c4) */
/* WARNING: Removing unreachable block (ram,0x8021d5bc) */
/* WARNING: Removing unreachable block (ram,0x8021b394) */
/* WARNING: Removing unreachable block (ram,0x8021b38c) */

void FUN_8021b37c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  ulonglong uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  undefined4 *puVar14;
  int *piVar15;
  float *pfVar16;
  int iVar17;
  int iVar18;
  undefined4 *puVar19;
  int iVar20;
  uint uVar21;
  double in_f30;
  double dVar22;
  double in_f31;
  double dVar23;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar24;
  float afStack_5b8 [80];
  undefined1 *local_478;
  float local_470 [80];
  int local_328 [80];
  int local_1e0 [80];
  undefined *local_98;
  int *local_94;
  uint local_90;
  int local_8c;
  int local_88;
  undefined4 local_80;
  uint uStack_7c;
  undefined4 local_78;
  uint uStack_74;
  longlong local_70;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  uVar24 = FUN_802559d8();
  iVar18 = (int)uVar24;
  local_80 = 0x43300000;
  local_78 = 0x43300000;
  if (iVar18 != param_3) {
    if (iVar18 == -1) {
      if (param_3 == 3) goto LAB_8021d5b8;
      iVar18 = 3;
    }
    if (param_3 == -1) {
      if (iVar18 == 3) goto LAB_8021d5b8;
      iVar18 = 3;
    }
    local_94 = (int *)0x0;
    local_90 = 0;
    local_8c = 0;
    local_88 = 4;
    local_98 = &DAT_80378798;
    iVar20 = 10;
    piVar10 = local_1e0;
    piVar12 = local_328;
    pfVar16 = local_470;
    iVar17 = 0;
    do {
      iVar13 = iVar17;
      *piVar10 = 0;
      iVar17 = iVar13 + 8;
      *piVar12 = 0;
      *pfVar16 = FLOAT_80576a18;
      piVar10[1] = 0;
      piVar12[1] = 0;
      pfVar16[1] = FLOAT_80576a18;
      piVar10[2] = 0;
      piVar12[2] = 0;
      pfVar16[2] = FLOAT_80576a18;
      piVar10[3] = 0;
      piVar12[3] = 0;
      pfVar16[3] = FLOAT_80576a18;
      piVar10[4] = 0;
      piVar12[4] = 0;
      pfVar16[4] = FLOAT_80576a18;
      piVar10[5] = 0;
      piVar12[5] = 0;
      pfVar16[5] = FLOAT_80576a18;
      piVar10[6] = 0;
      piVar12[6] = 0;
      pfVar16[6] = FLOAT_80576a18;
      piVar10[7] = 0;
      piVar10 = piVar10 + 8;
      piVar12[7] = 0;
      piVar12 = piVar12 + 8;
      pfVar16[7] = FLOAT_80576a18;
      pfVar16 = pfVar16 + 8;
      iVar20 = iVar20 + -1;
    } while (iVar20 != 0);
    local_1e0[iVar17] = 0;
    local_328[iVar17] = 0;
    local_470[iVar17] = FLOAT_80576a18;
    local_1e0[iVar13 + 9] = 0;
    local_328[iVar13 + 9] = 0;
    local_470[iVar13 + 9] = FLOAT_80576a18;
    iVar17 = local_90 + 1;
    DAT_80571418 = afStack_5b8;
    local_478 = (undefined1 *)register0x00000004;
    if (local_8c < iVar17) {
      iVar20 = local_88 * ((iVar17 + local_88 + -1) / local_88);
      piVar10 = (int *)FUN_80097e5c();
      iVar17 = iVar20 * 4;
      if (iVar17 == 0) {
        piVar10 = (int *)0x0;
      }
      else if (piVar10[4] == 0) {
        if (piVar10[8] == 0) {
          piVar10 = (int *)FUN_80040cd8(*piVar10,iVar17,piVar10[3],piVar10 + 6);
        }
        else {
          piVar10 = (int *)FUN_80094e80((int)(piVar10 + 9),0x20,iVar17);
        }
      }
      else {
        piVar10 = (int *)FUN_80040db8(*piVar10,iVar17,piVar10[3],piVar10 + 6);
      }
      uVar11 = local_90;
      if (piVar10 != (int *)0x0) {
        iVar17 = 0;
        if (0 < (int)local_90) {
          if (8 < (int)local_90) {
            bVar2 = false;
            if ((-1 < (int)local_90) && ((int)local_90 < 0x7fffffff)) {
              bVar2 = true;
            }
            if (bVar2) {
              uVar21 = local_90 - 1 >> 3;
              iVar13 = 0;
              piVar12 = piVar10;
              if (0 < (int)(local_90 + -8)) {
                do {
                  iVar17 = iVar17 + 8;
                  *piVar12 = *(int *)((int)local_94 + iVar13);
                  piVar12[1] = *(int *)((int)local_94 + iVar13 + 4);
                  piVar12[2] = *(int *)((int)local_94 + iVar13 + 8);
                  piVar12[3] = *(int *)((int)local_94 + iVar13 + 0xc);
                  piVar12[4] = *(int *)((int)local_94 + iVar13 + 0x10);
                  piVar12[5] = *(int *)((int)local_94 + iVar13 + 0x14);
                  piVar12[6] = *(int *)((int)local_94 + iVar13 + 0x18);
                  piVar12[7] = *(int *)((int)local_94 + iVar13 + 0x1c);
                  piVar12 = piVar12 + 8;
                  uVar21 = uVar21 - 1;
                  iVar13 = iVar13 + 0x20;
                } while (uVar21 != 0);
              }
            }
          }
          iVar13 = iVar17 * 4;
          iVar7 = local_90 - iVar17;
          piVar12 = piVar10 + iVar17;
          if (iVar17 < (int)local_90) {
            do {
              piVar15 = (int *)((int)local_94 + iVar13);
              iVar13 = iVar13 + 4;
              *piVar12 = *piVar15;
              piVar12 = piVar12 + 1;
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
          }
        }
        (**(code **)(local_98 + 0xc))(&local_98);
      }
      local_94 = piVar10;
      local_8c = iVar20;
      local_90 = uVar11;
    }
    else if ((iVar17 < local_8c / 2 + local_88 + -1) || (iVar17 == 0)) {
      piVar10 = (int *)0x0;
      iVar17 = local_88 * ((iVar17 + local_88 + -1) / local_88);
      if (iVar17 != 0) {
        piVar10 = (int *)FUN_80097e5c();
        iVar20 = iVar17 * 4;
        if (iVar20 == 0) {
          piVar10 = (int *)0x0;
        }
        else if (piVar10[4] == 0) {
          if (piVar10[8] == 0) {
            piVar10 = (int *)FUN_80040cd8(*piVar10,iVar20,piVar10[3],piVar10 + 6);
          }
          else {
            piVar10 = (int *)FUN_80094e80((int)(piVar10 + 9),0x20,iVar20);
          }
        }
        else {
          piVar10 = (int *)FUN_80040db8(*piVar10,iVar20,piVar10[3],piVar10 + 6);
        }
      }
      uVar11 = local_90;
      if (local_94 != (int *)0x0) {
        iVar20 = 0;
        if (0 < (int)local_90) {
          if (8 < (int)local_90) {
            bVar2 = false;
            if ((-1 < (int)local_90) && ((int)local_90 < 0x7fffffff)) {
              bVar2 = true;
            }
            if (bVar2) {
              uVar21 = local_90 - 1 >> 3;
              iVar13 = 0;
              piVar12 = piVar10;
              if (0 < (int)(local_90 + -8)) {
                do {
                  iVar20 = iVar20 + 8;
                  *piVar12 = *(int *)((int)local_94 + iVar13);
                  piVar12[1] = *(int *)((int)local_94 + iVar13 + 4);
                  piVar12[2] = *(int *)((int)local_94 + iVar13 + 8);
                  piVar12[3] = *(int *)((int)local_94 + iVar13 + 0xc);
                  piVar12[4] = *(int *)((int)local_94 + iVar13 + 0x10);
                  piVar12[5] = *(int *)((int)local_94 + iVar13 + 0x14);
                  piVar12[6] = *(int *)((int)local_94 + iVar13 + 0x18);
                  piVar12[7] = *(int *)((int)local_94 + iVar13 + 0x1c);
                  piVar12 = piVar12 + 8;
                  uVar21 = uVar21 - 1;
                  iVar13 = iVar13 + 0x20;
                } while (uVar21 != 0);
              }
            }
          }
          iVar13 = iVar20 * 4;
          iVar7 = local_90 - iVar20;
          piVar12 = piVar10 + iVar20;
          if (iVar20 < (int)local_90) {
            do {
              piVar15 = (int *)((int)local_94 + iVar13);
              iVar13 = iVar13 + 4;
              *piVar12 = *piVar15;
              piVar12 = piVar12 + 1;
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
          }
        }
        (**(code **)(local_98 + 0xc))(&local_98);
      }
      local_94 = piVar10;
      local_8c = iVar17;
      local_90 = uVar11;
    }
    dVar23 = DOUBLE_80576a20;
    local_94[local_90] = iVar18;
    dVar22 = (double)FLOAT_80576a1c;
    local_90 = local_90 + 1;
    while (0 < (int)local_90) {
      iVar17 = local_90 - 1;
      iVar18 = iVar17 * 4;
      iVar20 = local_94[iVar17];
      if (0 < (int)local_90) {
        for (; uVar11 = local_90 - 1, iVar17 < (int)uVar11; iVar17 = iVar17 + 1) {
          puVar19 = (undefined4 *)((int)local_94 + iVar18);
          iVar18 = iVar18 + 4;
          *puVar19 = puVar19[1];
        }
        local_90 = uVar11;
        if (local_8c < (int)uVar11) {
          iVar17 = local_88 * ((int)(uVar11 + local_88 + -1) / local_88);
          piVar10 = (int *)FUN_80097e5c();
          iVar18 = iVar17 * 4;
          if (iVar18 == 0) {
            piVar10 = (int *)0x0;
          }
          else if (piVar10[4] == 0) {
            if (piVar10[8] == 0) {
              piVar10 = (int *)FUN_80040cd8(*piVar10,iVar18,piVar10[3],piVar10 + 6);
            }
            else {
              piVar10 = (int *)FUN_80094e80((int)(piVar10 + 9),0x20,iVar18);
            }
          }
          else {
            piVar10 = (int *)FUN_80040db8(*piVar10,iVar18,piVar10[3],piVar10 + 6);
          }
          uVar11 = local_90;
          if (piVar10 != (int *)0x0) {
            iVar18 = 0;
            if (0 < (int)local_90) {
              if (8 < (int)local_90) {
                bVar2 = false;
                if ((-1 < (int)local_90) && ((int)local_90 < 0x7fffffff)) {
                  bVar2 = true;
                }
                if (bVar2) {
                  uVar21 = local_90 - 1 >> 3;
                  iVar13 = 0;
                  piVar12 = piVar10;
                  if (0 < (int)(local_90 - 8)) {
                    do {
                      iVar18 = iVar18 + 8;
                      *piVar12 = *(int *)((int)local_94 + iVar13);
                      piVar12[1] = *(int *)((int)local_94 + iVar13 + 4);
                      piVar12[2] = *(int *)((int)local_94 + iVar13 + 8);
                      piVar12[3] = *(int *)((int)local_94 + iVar13 + 0xc);
                      piVar12[4] = *(int *)((int)local_94 + iVar13 + 0x10);
                      piVar12[5] = *(int *)((int)local_94 + iVar13 + 0x14);
                      piVar12[6] = *(int *)((int)local_94 + iVar13 + 0x18);
                      piVar12[7] = *(int *)((int)local_94 + iVar13 + 0x1c);
                      piVar12 = piVar12 + 8;
                      uVar21 = uVar21 - 1;
                      iVar13 = iVar13 + 0x20;
                    } while (uVar21 != 0);
                  }
                }
              }
              iVar13 = iVar18 * 4;
              iVar7 = local_90 - iVar18;
              piVar12 = piVar10 + iVar18;
              if (iVar18 < (int)local_90) {
                do {
                  piVar15 = (int *)((int)local_94 + iVar13);
                  iVar13 = iVar13 + 4;
                  *piVar12 = *piVar15;
                  piVar12 = piVar12 + 1;
                  iVar7 = iVar7 + -1;
                } while (iVar7 != 0);
              }
            }
            (**(code **)(local_98 + 0xc))(&local_98);
            local_90 = uVar11;
          }
          local_94 = piVar10;
          local_8c = iVar17;
        }
        else if (((int)uVar11 < local_8c / 2 + local_88 + -1) || (uVar11 == 0)) {
          piVar10 = (int *)0x0;
          iVar18 = local_88 * ((int)(uVar11 + local_88 + -1) / local_88);
          if (iVar18 != 0) {
            piVar10 = (int *)FUN_80097e5c();
            iVar17 = iVar18 * 4;
            if (iVar17 == 0) {
              piVar10 = (int *)0x0;
            }
            else if (piVar10[4] == 0) {
              if (piVar10[8] == 0) {
                piVar10 = (int *)FUN_80040cd8(*piVar10,iVar17,piVar10[3],piVar10 + 6);
              }
              else {
                piVar10 = (int *)FUN_80094e80((int)(piVar10 + 9),0x20,iVar17);
              }
            }
            else {
              piVar10 = (int *)FUN_80040db8(*piVar10,iVar17,piVar10[3],piVar10 + 6);
            }
          }
          uVar11 = local_90;
          if (local_94 != (int *)0x0) {
            iVar17 = 0;
            if (0 < (int)local_90) {
              if (8 < (int)local_90) {
                bVar2 = false;
                if ((-1 < (int)local_90) && ((int)local_90 < 0x7fffffff)) {
                  bVar2 = true;
                }
                if (bVar2) {
                  uVar21 = local_90 - 1 >> 3;
                  iVar13 = 0;
                  piVar12 = piVar10;
                  if (0 < (int)(local_90 - 8)) {
                    do {
                      iVar17 = iVar17 + 8;
                      *piVar12 = *(int *)((int)local_94 + iVar13);
                      piVar12[1] = *(int *)((int)local_94 + iVar13 + 4);
                      piVar12[2] = *(int *)((int)local_94 + iVar13 + 8);
                      piVar12[3] = *(int *)((int)local_94 + iVar13 + 0xc);
                      piVar12[4] = *(int *)((int)local_94 + iVar13 + 0x10);
                      piVar12[5] = *(int *)((int)local_94 + iVar13 + 0x14);
                      piVar12[6] = *(int *)((int)local_94 + iVar13 + 0x18);
                      piVar12[7] = *(int *)((int)local_94 + iVar13 + 0x1c);
                      piVar12 = piVar12 + 8;
                      uVar21 = uVar21 - 1;
                      iVar13 = iVar13 + 0x20;
                    } while (uVar21 != 0);
                  }
                }
              }
              iVar13 = iVar17 * 4;
              iVar7 = local_90 - iVar17;
              piVar12 = piVar10 + iVar17;
              if (iVar17 < (int)local_90) {
                do {
                  piVar15 = (int *)((int)local_94 + iVar13);
                  iVar13 = iVar13 + 4;
                  *piVar12 = *piVar15;
                  piVar12 = piVar12 + 1;
                  iVar7 = iVar7 + -1;
                } while (iVar7 != 0);
              }
            }
            (**(code **)(local_98 + 0xc))(&local_98);
            local_90 = uVar11;
          }
          local_94 = piVar10;
          local_8c = iVar18;
        }
      }
      local_328[iVar20] = local_1e0[iVar20];
      if (iVar20 == param_3) {
        local_98 = &DAT_803787a8;
        (*(code *)PTR_FUN_803787b4)(&local_98);
        goto LAB_8021d5b8;
      }
      for (puVar19 = *(undefined4 **)(*(int *)((int)((ulonglong)uVar24 >> 0x20) + 8) + iVar20 * 4);
          puVar19 != (undefined4 *)0x0; puVar19 = (undefined4 *)puVar19[1]) {
        piVar10 = (int *)*puVar19;
        iVar18 = *piVar10;
        if (iVar20 == iVar18) {
          iVar18 = piVar10[1];
        }
        uVar11 = (uint)((double)local_470[iVar20] + dVar22);
        local_70 = (longlong)(int)uVar11;
        if (local_1e0[iVar18] == 0) {
          iVar13 = 0;
          uStack_7c = uVar11 ^ 0x80000000;
          iVar17 = 0;
          uStack_74 = uVar11 ^ 0x80000000;
          uVar6 = CONCAT44(local_78,uVar11);
          afStack_5b8[iVar18] =
               (float)((double)(float)((double)(CONCAT44(local_80,uVar11) ^ 0x80000000) - dVar23) +
                      dVar22);
          local_470[iVar18] = (float)((double)(uVar6 ^ 0x80000000) - dVar23);
LAB_8021c378:
          if (iVar13 < (int)local_90) {
            iVar7 = FUN_8021b34c(*(int *)((int)local_94 + iVar17),iVar18);
            if (iVar7 < 1) goto LAB_8021c370;
            iVar17 = local_90 + 1;
            if (local_8c < iVar17) {
              iVar7 = local_88 * ((iVar17 + local_88 + -1) / local_88);
              piVar12 = (int *)FUN_80097e5c();
              iVar17 = iVar7 * 4;
              if (iVar17 == 0) {
                piVar12 = (int *)0x0;
              }
              else if (piVar12[4] == 0) {
                if (piVar12[8] == 0) {
                  piVar12 = (int *)FUN_80040cd8(*piVar12,iVar17,piVar12[3],piVar12 + 6);
                }
                else {
                  piVar12 = (int *)FUN_80094e80((int)(piVar12 + 9),0x20,iVar17);
                }
              }
              else {
                piVar12 = (int *)FUN_80040db8(*piVar12,iVar17,piVar12[3],piVar12 + 6);
              }
              uVar11 = local_90;
              if (piVar12 != (int *)0x0) {
                iVar17 = 0;
                if (0 < (int)local_90) {
                  if (8 < (int)local_90) {
                    bVar2 = false;
                    if ((-1 < (int)local_90) && ((int)local_90 < 0x7fffffff)) {
                      bVar2 = true;
                    }
                    if (bVar2) {
                      uVar21 = local_90 - 1 >> 3;
                      iVar9 = 0;
                      piVar15 = piVar12;
                      if (0 < (int)(local_90 - 8)) {
                        do {
                          iVar17 = iVar17 + 8;
                          *piVar15 = *(int *)((int)local_94 + iVar9);
                          piVar15[1] = *(int *)((int)local_94 + iVar9 + 4);
                          piVar15[2] = *(int *)((int)local_94 + iVar9 + 8);
                          piVar15[3] = *(int *)((int)local_94 + iVar9 + 0xc);
                          piVar15[4] = *(int *)((int)local_94 + iVar9 + 0x10);
                          piVar15[5] = *(int *)((int)local_94 + iVar9 + 0x14);
                          piVar15[6] = *(int *)((int)local_94 + iVar9 + 0x18);
                          piVar15[7] = *(int *)((int)local_94 + iVar9 + 0x1c);
                          piVar15 = piVar15 + 8;
                          uVar21 = uVar21 - 1;
                          iVar9 = iVar9 + 0x20;
                        } while (uVar21 != 0);
                      }
                    }
                  }
                  iVar9 = iVar17 * 4;
                  iVar8 = local_90 - iVar17;
                  piVar15 = piVar12 + iVar17;
                  if (iVar17 < (int)local_90) {
                    do {
                      piVar1 = (int *)((int)local_94 + iVar9);
                      iVar9 = iVar9 + 4;
                      *piVar15 = *piVar1;
                      piVar15 = piVar15 + 1;
                      iVar8 = iVar8 + -1;
                    } while (iVar8 != 0);
                  }
                }
                (**(code **)(local_98 + 0xc))(&local_98);
              }
              local_94 = piVar12;
              local_8c = iVar7;
              local_90 = uVar11;
            }
            else if ((iVar17 < local_8c / 2 + local_88 + -1) || (iVar17 == 0)) {
              piVar12 = (int *)0x0;
              iVar17 = local_88 * ((iVar17 + local_88 + -1) / local_88);
              if (iVar17 != 0) {
                piVar12 = (int *)FUN_80097e5c();
                iVar7 = iVar17 * 4;
                if (iVar7 == 0) {
                  piVar12 = (int *)0x0;
                }
                else if (piVar12[4] == 0) {
                  if (piVar12[8] == 0) {
                    piVar12 = (int *)FUN_80040cd8(*piVar12,iVar7,piVar12[3],piVar12 + 6);
                  }
                  else {
                    piVar12 = (int *)FUN_80094e80((int)(piVar12 + 9),0x20,iVar7);
                  }
                }
                else {
                  piVar12 = (int *)FUN_80040db8(*piVar12,iVar7,piVar12[3],piVar12 + 6);
                }
              }
              uVar11 = local_90;
              if (local_94 != (int *)0x0) {
                iVar7 = 0;
                if (0 < (int)local_90) {
                  if (8 < (int)local_90) {
                    bVar2 = false;
                    if ((-1 < (int)local_90) && ((int)local_90 < 0x7fffffff)) {
                      bVar2 = true;
                    }
                    if (bVar2) {
                      uVar21 = local_90 - 1 >> 3;
                      iVar9 = 0;
                      piVar15 = piVar12;
                      if (0 < (int)(local_90 - 8)) {
                        do {
                          iVar7 = iVar7 + 8;
                          *piVar15 = *(int *)((int)local_94 + iVar9);
                          piVar15[1] = *(int *)((int)local_94 + iVar9 + 4);
                          piVar15[2] = *(int *)((int)local_94 + iVar9 + 8);
                          piVar15[3] = *(int *)((int)local_94 + iVar9 + 0xc);
                          piVar15[4] = *(int *)((int)local_94 + iVar9 + 0x10);
                          piVar15[5] = *(int *)((int)local_94 + iVar9 + 0x14);
                          piVar15[6] = *(int *)((int)local_94 + iVar9 + 0x18);
                          piVar15[7] = *(int *)((int)local_94 + iVar9 + 0x1c);
                          piVar15 = piVar15 + 8;
                          uVar21 = uVar21 - 1;
                          iVar9 = iVar9 + 0x20;
                        } while (uVar21 != 0);
                      }
                    }
                  }
                  iVar9 = iVar7 * 4;
                  iVar8 = local_90 - iVar7;
                  piVar15 = piVar12 + iVar7;
                  if (iVar7 < (int)local_90) {
                    do {
                      piVar1 = (int *)((int)local_94 + iVar9);
                      iVar9 = iVar9 + 4;
                      *piVar15 = *piVar1;
                      piVar15 = piVar15 + 1;
                      iVar8 = iVar8 + -1;
                    } while (iVar8 != 0);
                  }
                }
                (**(code **)(local_98 + 0xc))(&local_98);
              }
              local_94 = piVar12;
              local_8c = iVar17;
              local_90 = uVar11;
            }
            if (iVar13 < (int)local_90) {
              uVar11 = local_90;
              if (8 < (int)(local_90 - iVar13)) {
                bVar5 = false;
                bVar4 = false;
                bVar3 = false;
                bVar2 = false;
                if ((iVar13 <= (int)local_90) && (-0x80000000 < iVar13)) {
                  bVar2 = true;
                }
                if ((bVar2) && (-0x80000000 < (int)local_90)) {
                  bVar3 = true;
                }
                if ((bVar3) && (iVar13 != -0x80000000)) {
                  bVar4 = true;
                }
                if (bVar4) {
                  bVar2 = true;
                  if (((local_90 & 0x80000000) == (-iVar13 & 0x80000000U)) &&
                     ((local_90 & 0x80000000) != (local_90 - iVar13 & 0x80000000))) {
                    bVar2 = false;
                  }
                  if (bVar2) {
                    bVar5 = true;
                  }
                }
                if (bVar5) {
                  uVar21 = (local_90 + 7) - (iVar13 + 8) >> 3;
                  iVar17 = local_90 << 2;
                  if (iVar13 + 8 < (int)local_90) {
                    do {
                      uVar11 = uVar11 - 8;
                      *(undefined4 *)((int)local_94 + iVar17) =
                           ((undefined4 *)((int)local_94 + iVar17))[-1];
                      *(undefined4 *)((int)local_94 + iVar17 + -4) =
                           *(undefined4 *)((int)local_94 + iVar17 + -8);
                      *(undefined4 *)((int)local_94 + iVar17 + -8) =
                           *(undefined4 *)((int)local_94 + iVar17 + -0xc);
                      *(undefined4 *)((int)local_94 + iVar17 + -0xc) =
                           *(undefined4 *)((int)local_94 + iVar17 + -0x10);
                      *(undefined4 *)((int)local_94 + iVar17 + -0x10) =
                           *(undefined4 *)((int)local_94 + iVar17 + -0x14);
                      *(undefined4 *)((int)local_94 + iVar17 + -0x14) =
                           *(undefined4 *)((int)local_94 + iVar17 + -0x18);
                      *(undefined4 *)((int)local_94 + iVar17 + -0x18) =
                           *(undefined4 *)((int)local_94 + iVar17 + -0x1c);
                      *(undefined4 *)((int)local_94 + iVar17 + -0x1c) =
                           *(undefined4 *)((int)local_94 + iVar17 + -0x20);
                      uVar21 = uVar21 - 1;
                      iVar17 = iVar17 + -0x20;
                    } while (uVar21 != 0);
                  }
                }
              }
              iVar7 = uVar11 - iVar13;
              iVar17 = uVar11 << 2;
              if (iVar13 < (int)uVar11) {
                do {
                  puVar14 = (undefined4 *)((int)local_94 + iVar17);
                  iVar17 = iVar17 + -4;
                  *puVar14 = puVar14[-1];
                  iVar7 = iVar7 + -1;
                } while (iVar7 != 0);
              }
            }
            local_94[iVar13] = iVar18;
            local_90 = local_90 + 1;
          }
          else {
            iVar17 = local_90 + 1;
            if (local_8c < iVar17) {
              iVar13 = local_88 * ((iVar17 + local_88 + -1) / local_88);
              piVar12 = (int *)FUN_80097e5c();
              iVar17 = iVar13 * 4;
              if (iVar17 == 0) {
                piVar12 = (int *)0x0;
              }
              else if (piVar12[4] == 0) {
                if (piVar12[8] == 0) {
                  piVar12 = (int *)FUN_80040cd8(*piVar12,iVar17,piVar12[3],piVar12 + 6);
                }
                else {
                  piVar12 = (int *)FUN_80094e80((int)(piVar12 + 9),0x20,iVar17);
                }
              }
              else {
                piVar12 = (int *)FUN_80040db8(*piVar12,iVar17,piVar12[3],piVar12 + 6);
              }
              uVar11 = local_90;
              if (piVar12 != (int *)0x0) {
                iVar17 = 0;
                if (0 < (int)local_90) {
                  if (8 < (int)local_90) {
                    bVar2 = false;
                    if ((-1 < (int)local_90) && ((int)local_90 < 0x7fffffff)) {
                      bVar2 = true;
                    }
                    if (bVar2) {
                      uVar21 = local_90 - 1 >> 3;
                      iVar7 = 0;
                      piVar15 = piVar12;
                      if (0 < (int)(local_90 - 8)) {
                        do {
                          iVar17 = iVar17 + 8;
                          *piVar15 = *(int *)((int)local_94 + iVar7);
                          piVar15[1] = *(int *)((int)local_94 + iVar7 + 4);
                          piVar15[2] = *(int *)((int)local_94 + iVar7 + 8);
                          piVar15[3] = *(int *)((int)local_94 + iVar7 + 0xc);
                          piVar15[4] = *(int *)((int)local_94 + iVar7 + 0x10);
                          piVar15[5] = *(int *)((int)local_94 + iVar7 + 0x14);
                          piVar15[6] = *(int *)((int)local_94 + iVar7 + 0x18);
                          piVar15[7] = *(int *)((int)local_94 + iVar7 + 0x1c);
                          piVar15 = piVar15 + 8;
                          uVar21 = uVar21 - 1;
                          iVar7 = iVar7 + 0x20;
                        } while (uVar21 != 0);
                      }
                    }
                  }
                  iVar7 = iVar17 * 4;
                  iVar9 = local_90 - iVar17;
                  piVar15 = piVar12 + iVar17;
                  if (iVar17 < (int)local_90) {
                    do {
                      piVar1 = (int *)((int)local_94 + iVar7);
                      iVar7 = iVar7 + 4;
                      *piVar15 = *piVar1;
                      piVar15 = piVar15 + 1;
                      iVar9 = iVar9 + -1;
                    } while (iVar9 != 0);
                  }
                }
                (**(code **)(local_98 + 0xc))(&local_98);
              }
              local_94 = piVar12;
              local_8c = iVar13;
              local_90 = uVar11;
            }
            else if ((iVar17 < local_8c / 2 + local_88 + -1) || (iVar17 == 0)) {
              piVar12 = (int *)0x0;
              iVar17 = local_88 * ((iVar17 + local_88 + -1) / local_88);
              if (iVar17 != 0) {
                piVar12 = (int *)FUN_80097e5c();
                iVar13 = iVar17 * 4;
                if (iVar13 == 0) {
                  piVar12 = (int *)0x0;
                }
                else if (piVar12[4] == 0) {
                  if (piVar12[8] == 0) {
                    piVar12 = (int *)FUN_80040cd8(*piVar12,iVar13,piVar12[3],piVar12 + 6);
                  }
                  else {
                    piVar12 = (int *)FUN_80094e80((int)(piVar12 + 9),0x20,iVar13);
                  }
                }
                else {
                  piVar12 = (int *)FUN_80040db8(*piVar12,iVar13,piVar12[3],piVar12 + 6);
                }
              }
              uVar11 = local_90;
              if (local_94 != (int *)0x0) {
                iVar13 = 0;
                if (0 < (int)local_90) {
                  if (8 < (int)local_90) {
                    bVar2 = false;
                    if ((-1 < (int)local_90) && ((int)local_90 < 0x7fffffff)) {
                      bVar2 = true;
                    }
                    if (bVar2) {
                      uVar21 = local_90 - 1 >> 3;
                      iVar7 = 0;
                      piVar15 = piVar12;
                      if (0 < (int)(local_90 - 8)) {
                        do {
                          iVar13 = iVar13 + 8;
                          *piVar15 = *(int *)((int)local_94 + iVar7);
                          piVar15[1] = *(int *)((int)local_94 + iVar7 + 4);
                          piVar15[2] = *(int *)((int)local_94 + iVar7 + 8);
                          piVar15[3] = *(int *)((int)local_94 + iVar7 + 0xc);
                          piVar15[4] = *(int *)((int)local_94 + iVar7 + 0x10);
                          piVar15[5] = *(int *)((int)local_94 + iVar7 + 0x14);
                          piVar15[6] = *(int *)((int)local_94 + iVar7 + 0x18);
                          piVar15[7] = *(int *)((int)local_94 + iVar7 + 0x1c);
                          piVar15 = piVar15 + 8;
                          uVar21 = uVar21 - 1;
                          iVar7 = iVar7 + 0x20;
                        } while (uVar21 != 0);
                      }
                    }
                  }
                  iVar7 = iVar13 * 4;
                  iVar9 = local_90 - iVar13;
                  piVar15 = piVar12 + iVar13;
                  if (iVar13 < (int)local_90) {
                    do {
                      piVar1 = (int *)((int)local_94 + iVar7);
                      iVar7 = iVar7 + 4;
                      *piVar15 = *piVar1;
                      piVar15 = piVar15 + 1;
                      iVar9 = iVar9 + -1;
                    } while (iVar9 != 0);
                  }
                }
                (**(code **)(local_98 + 0xc))(&local_98);
              }
              local_94 = piVar12;
              local_8c = iVar17;
              local_90 = uVar11;
            }
            local_94[local_90] = iVar18;
            local_90 = local_90 + 1;
          }
          local_1e0[iVar18] = (int)piVar10;
        }
        else {
          uStack_7c = uVar11 ^ 0x80000000;
          if (((float)((double)(CONCAT44(local_80,uVar11) ^ 0x80000000) - dVar23) <
               local_470[iVar18]) && (local_328[iVar18] == 0)) {
            uStack_74 = uStack_7c;
            iVar17 = 0;
            uVar6 = CONCAT44(local_80,uVar11);
            afStack_5b8[iVar18] =
                 (float)((double)(float)((double)(CONCAT44(local_78,uVar11) ^ 0x80000000) - dVar23)
                        + dVar22);
            local_470[iVar18] = (float)((double)(uVar6 ^ 0x80000000) - dVar23);
            piVar12 = local_94;
            uVar11 = local_90;
            if (0 < (int)local_90) {
              do {
                if (iVar18 == *piVar12) goto LAB_8021c7ec;
                piVar12 = piVar12 + 1;
                iVar17 = iVar17 + 1;
                uVar11 = uVar11 - 1;
              } while (uVar11 != 0);
            }
            iVar17 = -1;
LAB_8021c7ec:
            if ((iVar17 != -1) && (0 < (int)local_90)) {
              iVar13 = iVar17 << 2;
              for (; uVar11 = local_90 - 1, iVar17 < (int)uVar11; iVar17 = iVar17 + 1) {
                puVar14 = (undefined4 *)((int)local_94 + iVar13);
                iVar13 = iVar13 + 4;
                *puVar14 = puVar14[1];
              }
              local_90 = uVar11;
              if (local_8c < (int)uVar11) {
                iVar13 = local_88 * ((int)(uVar11 + local_88 + -1) / local_88);
                piVar12 = (int *)FUN_80097e5c();
                iVar17 = iVar13 * 4;
                if (iVar17 == 0) {
                  piVar12 = (int *)0x0;
                }
                else if (piVar12[4] == 0) {
                  if (piVar12[8] == 0) {
                    piVar12 = (int *)FUN_80040cd8(*piVar12,iVar17,piVar12[3],piVar12 + 6);
                  }
                  else {
                    piVar12 = (int *)FUN_80094e80((int)(piVar12 + 9),0x20,iVar17);
                  }
                }
                else {
                  piVar12 = (int *)FUN_80040db8(*piVar12,iVar17,piVar12[3],piVar12 + 6);
                }
                uVar11 = local_90;
                if (piVar12 != (int *)0x0) {
                  iVar17 = 0;
                  if (0 < (int)local_90) {
                    if (8 < (int)local_90) {
                      bVar2 = false;
                      if ((-1 < (int)local_90) && ((int)local_90 < 0x7fffffff)) {
                        bVar2 = true;
                      }
                      if (bVar2) {
                        uVar21 = local_90 - 1 >> 3;
                        iVar7 = 0;
                        piVar15 = piVar12;
                        if (0 < (int)(local_90 - 8)) {
                          do {
                            iVar17 = iVar17 + 8;
                            *piVar15 = *(int *)((int)local_94 + iVar7);
                            piVar15[1] = *(int *)((int)local_94 + iVar7 + 4);
                            piVar15[2] = *(int *)((int)local_94 + iVar7 + 8);
                            piVar15[3] = *(int *)((int)local_94 + iVar7 + 0xc);
                            piVar15[4] = *(int *)((int)local_94 + iVar7 + 0x10);
                            piVar15[5] = *(int *)((int)local_94 + iVar7 + 0x14);
                            piVar15[6] = *(int *)((int)local_94 + iVar7 + 0x18);
                            piVar15[7] = *(int *)((int)local_94 + iVar7 + 0x1c);
                            piVar15 = piVar15 + 8;
                            uVar21 = uVar21 - 1;
                            iVar7 = iVar7 + 0x20;
                          } while (uVar21 != 0);
                        }
                      }
                    }
                    iVar7 = iVar17 * 4;
                    iVar9 = local_90 - iVar17;
                    piVar15 = piVar12 + iVar17;
                    if (iVar17 < (int)local_90) {
                      do {
                        piVar1 = (int *)((int)local_94 + iVar7);
                        iVar7 = iVar7 + 4;
                        *piVar15 = *piVar1;
                        piVar15 = piVar15 + 1;
                        iVar9 = iVar9 + -1;
                      } while (iVar9 != 0);
                    }
                  }
                  (**(code **)(local_98 + 0xc))(&local_98);
                }
                local_94 = piVar12;
                local_8c = iVar13;
                local_90 = uVar11;
              }
              else if (((int)uVar11 < local_8c / 2 + local_88 + -1) || (uVar11 == 0)) {
                piVar12 = (int *)0x0;
                iVar17 = local_88 * ((int)(uVar11 + local_88 + -1) / local_88);
                if (iVar17 != 0) {
                  piVar12 = (int *)FUN_80097e5c();
                  iVar13 = iVar17 * 4;
                  if (iVar13 == 0) {
                    piVar12 = (int *)0x0;
                  }
                  else if (piVar12[4] == 0) {
                    if (piVar12[8] == 0) {
                      piVar12 = (int *)FUN_80040cd8(*piVar12,iVar13,piVar12[3],piVar12 + 6);
                    }
                    else {
                      piVar12 = (int *)FUN_80094e80((int)(piVar12 + 9),0x20,iVar13);
                    }
                  }
                  else {
                    piVar12 = (int *)FUN_80040db8(*piVar12,iVar13,piVar12[3],piVar12 + 6);
                  }
                }
                uVar11 = local_90;
                if (local_94 != (int *)0x0) {
                  iVar13 = 0;
                  if (0 < (int)local_90) {
                    if (8 < (int)local_90) {
                      bVar2 = false;
                      if ((-1 < (int)local_90) && ((int)local_90 < 0x7fffffff)) {
                        bVar2 = true;
                      }
                      if (bVar2) {
                        uVar21 = local_90 - 1 >> 3;
                        iVar7 = 0;
                        piVar15 = piVar12;
                        if (0 < (int)(local_90 - 8)) {
                          do {
                            iVar13 = iVar13 + 8;
                            *piVar15 = *(int *)((int)local_94 + iVar7);
                            piVar15[1] = *(int *)((int)local_94 + iVar7 + 4);
                            piVar15[2] = *(int *)((int)local_94 + iVar7 + 8);
                            piVar15[3] = *(int *)((int)local_94 + iVar7 + 0xc);
                            piVar15[4] = *(int *)((int)local_94 + iVar7 + 0x10);
                            piVar15[5] = *(int *)((int)local_94 + iVar7 + 0x14);
                            piVar15[6] = *(int *)((int)local_94 + iVar7 + 0x18);
                            piVar15[7] = *(int *)((int)local_94 + iVar7 + 0x1c);
                            piVar15 = piVar15 + 8;
                            uVar21 = uVar21 - 1;
                            iVar7 = iVar7 + 0x20;
                          } while (uVar21 != 0);
                        }
                      }
                    }
                    iVar7 = iVar13 * 4;
                    iVar9 = local_90 - iVar13;
                    piVar15 = piVar12 + iVar13;
                    if (iVar13 < (int)local_90) {
                      do {
                        piVar1 = (int *)((int)local_94 + iVar7);
                        iVar7 = iVar7 + 4;
                        *piVar15 = *piVar1;
                        piVar15 = piVar15 + 1;
                        iVar9 = iVar9 + -1;
                      } while (iVar9 != 0);
                    }
                  }
                  (**(code **)(local_98 + 0xc))(&local_98);
                }
                local_94 = piVar12;
                local_8c = iVar17;
                local_90 = uVar11;
              }
            }
            iVar13 = 0;
            iVar17 = 0;
LAB_8021d194:
            if (iVar13 < (int)local_90) {
              iVar7 = FUN_8021b34c(*(int *)((int)local_94 + iVar17),iVar18);
              if (iVar7 < 1) goto LAB_8021d18c;
              iVar17 = local_90 + 1;
              if (local_8c < iVar17) {
                iVar7 = local_88 * ((iVar17 + local_88 + -1) / local_88);
                piVar12 = (int *)FUN_80097e5c();
                iVar17 = iVar7 * 4;
                if (iVar17 == 0) {
                  piVar12 = (int *)0x0;
                }
                else if (piVar12[4] == 0) {
                  if (piVar12[8] == 0) {
                    piVar12 = (int *)FUN_80040cd8(*piVar12,iVar17,piVar12[3],piVar12 + 6);
                  }
                  else {
                    piVar12 = (int *)FUN_80094e80((int)(piVar12 + 9),0x20,iVar17);
                  }
                }
                else {
                  piVar12 = (int *)FUN_80040db8(*piVar12,iVar17,piVar12[3],piVar12 + 6);
                }
                uVar11 = local_90;
                if (piVar12 != (int *)0x0) {
                  iVar17 = 0;
                  if (0 < (int)local_90) {
                    if (8 < (int)local_90) {
                      bVar2 = false;
                      if ((-1 < (int)local_90) && ((int)local_90 < 0x7fffffff)) {
                        bVar2 = true;
                      }
                      if (bVar2) {
                        uVar21 = local_90 - 1 >> 3;
                        iVar9 = 0;
                        piVar15 = piVar12;
                        if (0 < (int)(local_90 - 8)) {
                          do {
                            iVar17 = iVar17 + 8;
                            *piVar15 = *(int *)((int)local_94 + iVar9);
                            piVar15[1] = *(int *)((int)local_94 + iVar9 + 4);
                            piVar15[2] = *(int *)((int)local_94 + iVar9 + 8);
                            piVar15[3] = *(int *)((int)local_94 + iVar9 + 0xc);
                            piVar15[4] = *(int *)((int)local_94 + iVar9 + 0x10);
                            piVar15[5] = *(int *)((int)local_94 + iVar9 + 0x14);
                            piVar15[6] = *(int *)((int)local_94 + iVar9 + 0x18);
                            piVar15[7] = *(int *)((int)local_94 + iVar9 + 0x1c);
                            piVar15 = piVar15 + 8;
                            uVar21 = uVar21 - 1;
                            iVar9 = iVar9 + 0x20;
                          } while (uVar21 != 0);
                        }
                      }
                    }
                    iVar9 = iVar17 * 4;
                    iVar8 = local_90 - iVar17;
                    piVar15 = piVar12 + iVar17;
                    if (iVar17 < (int)local_90) {
                      do {
                        piVar1 = (int *)((int)local_94 + iVar9);
                        iVar9 = iVar9 + 4;
                        *piVar15 = *piVar1;
                        piVar15 = piVar15 + 1;
                        iVar8 = iVar8 + -1;
                      } while (iVar8 != 0);
                    }
                  }
                  (**(code **)(local_98 + 0xc))(&local_98);
                }
                local_94 = piVar12;
                local_8c = iVar7;
                local_90 = uVar11;
              }
              else if ((iVar17 < local_8c / 2 + local_88 + -1) || (iVar17 == 0)) {
                piVar12 = (int *)0x0;
                iVar17 = local_88 * ((iVar17 + local_88 + -1) / local_88);
                if (iVar17 != 0) {
                  piVar12 = (int *)FUN_80097e5c();
                  iVar7 = iVar17 * 4;
                  if (iVar7 == 0) {
                    piVar12 = (int *)0x0;
                  }
                  else if (piVar12[4] == 0) {
                    if (piVar12[8] == 0) {
                      piVar12 = (int *)FUN_80040cd8(*piVar12,iVar7,piVar12[3],piVar12 + 6);
                    }
                    else {
                      piVar12 = (int *)FUN_80094e80((int)(piVar12 + 9),0x20,iVar7);
                    }
                  }
                  else {
                    piVar12 = (int *)FUN_80040db8(*piVar12,iVar7,piVar12[3],piVar12 + 6);
                  }
                }
                uVar11 = local_90;
                if (local_94 != (int *)0x0) {
                  iVar7 = 0;
                  if (0 < (int)local_90) {
                    if (8 < (int)local_90) {
                      bVar2 = false;
                      if ((-1 < (int)local_90) && ((int)local_90 < 0x7fffffff)) {
                        bVar2 = true;
                      }
                      if (bVar2) {
                        uVar21 = local_90 - 1 >> 3;
                        iVar9 = 0;
                        piVar15 = piVar12;
                        if (0 < (int)(local_90 - 8)) {
                          do {
                            iVar7 = iVar7 + 8;
                            *piVar15 = *(int *)((int)local_94 + iVar9);
                            piVar15[1] = *(int *)((int)local_94 + iVar9 + 4);
                            piVar15[2] = *(int *)((int)local_94 + iVar9 + 8);
                            piVar15[3] = *(int *)((int)local_94 + iVar9 + 0xc);
                            piVar15[4] = *(int *)((int)local_94 + iVar9 + 0x10);
                            piVar15[5] = *(int *)((int)local_94 + iVar9 + 0x14);
                            piVar15[6] = *(int *)((int)local_94 + iVar9 + 0x18);
                            piVar15[7] = *(int *)((int)local_94 + iVar9 + 0x1c);
                            piVar15 = piVar15 + 8;
                            uVar21 = uVar21 - 1;
                            iVar9 = iVar9 + 0x20;
                          } while (uVar21 != 0);
                        }
                      }
                    }
                    iVar9 = iVar7 * 4;
                    iVar8 = local_90 - iVar7;
                    piVar15 = piVar12 + iVar7;
                    if (iVar7 < (int)local_90) {
                      do {
                        piVar1 = (int *)((int)local_94 + iVar9);
                        iVar9 = iVar9 + 4;
                        *piVar15 = *piVar1;
                        piVar15 = piVar15 + 1;
                        iVar8 = iVar8 + -1;
                      } while (iVar8 != 0);
                    }
                  }
                  (**(code **)(local_98 + 0xc))(&local_98);
                }
                local_94 = piVar12;
                local_8c = iVar17;
                local_90 = uVar11;
              }
              if (iVar13 < (int)local_90) {
                uVar11 = local_90;
                if (8 < (int)(local_90 - iVar13)) {
                  bVar5 = false;
                  bVar4 = false;
                  bVar3 = false;
                  bVar2 = false;
                  if ((iVar13 <= (int)local_90) && (-0x80000000 < iVar13)) {
                    bVar2 = true;
                  }
                  if ((bVar2) && (-0x80000000 < (int)local_90)) {
                    bVar3 = true;
                  }
                  if ((bVar3) && (iVar13 != -0x80000000)) {
                    bVar4 = true;
                  }
                  if (bVar4) {
                    bVar2 = true;
                    if (((local_90 & 0x80000000) == (-iVar13 & 0x80000000U)) &&
                       ((local_90 & 0x80000000) != (local_90 - iVar13 & 0x80000000))) {
                      bVar2 = false;
                    }
                    if (bVar2) {
                      bVar5 = true;
                    }
                  }
                  if (bVar5) {
                    uVar21 = (local_90 + 7) - (iVar13 + 8) >> 3;
                    iVar17 = local_90 << 2;
                    if (iVar13 + 8 < (int)local_90) {
                      do {
                        uVar11 = uVar11 - 8;
                        *(undefined4 *)((int)local_94 + iVar17) =
                             ((undefined4 *)((int)local_94 + iVar17))[-1];
                        *(undefined4 *)((int)local_94 + iVar17 + -4) =
                             *(undefined4 *)((int)local_94 + iVar17 + -8);
                        *(undefined4 *)((int)local_94 + iVar17 + -8) =
                             *(undefined4 *)((int)local_94 + iVar17 + -0xc);
                        *(undefined4 *)((int)local_94 + iVar17 + -0xc) =
                             *(undefined4 *)((int)local_94 + iVar17 + -0x10);
                        *(undefined4 *)((int)local_94 + iVar17 + -0x10) =
                             *(undefined4 *)((int)local_94 + iVar17 + -0x14);
                        *(undefined4 *)((int)local_94 + iVar17 + -0x14) =
                             *(undefined4 *)((int)local_94 + iVar17 + -0x18);
                        *(undefined4 *)((int)local_94 + iVar17 + -0x18) =
                             *(undefined4 *)((int)local_94 + iVar17 + -0x1c);
                        *(undefined4 *)((int)local_94 + iVar17 + -0x1c) =
                             *(undefined4 *)((int)local_94 + iVar17 + -0x20);
                        uVar21 = uVar21 - 1;
                        iVar17 = iVar17 + -0x20;
                      } while (uVar21 != 0);
                    }
                  }
                }
                iVar7 = uVar11 - iVar13;
                iVar17 = uVar11 << 2;
                if (iVar13 < (int)uVar11) {
                  do {
                    puVar14 = (undefined4 *)((int)local_94 + iVar17);
                    iVar17 = iVar17 + -4;
                    *puVar14 = puVar14[-1];
                    iVar7 = iVar7 + -1;
                  } while (iVar7 != 0);
                }
              }
              local_94[iVar13] = iVar18;
              local_90 = local_90 + 1;
            }
            else {
              iVar17 = local_90 + 1;
              if (local_8c < iVar17) {
                iVar13 = local_88 * ((iVar17 + local_88 + -1) / local_88);
                piVar12 = (int *)FUN_80097e5c();
                iVar17 = iVar13 * 4;
                if (iVar17 == 0) {
                  piVar12 = (int *)0x0;
                }
                else if (piVar12[4] == 0) {
                  if (piVar12[8] == 0) {
                    piVar12 = (int *)FUN_80040cd8(*piVar12,iVar17,piVar12[3],piVar12 + 6);
                  }
                  else {
                    piVar12 = (int *)FUN_80094e80((int)(piVar12 + 9),0x20,iVar17);
                  }
                }
                else {
                  piVar12 = (int *)FUN_80040db8(*piVar12,iVar17,piVar12[3],piVar12 + 6);
                }
                uVar11 = local_90;
                if (piVar12 != (int *)0x0) {
                  iVar17 = 0;
                  if (0 < (int)local_90) {
                    if (8 < (int)local_90) {
                      bVar2 = false;
                      if ((-1 < (int)local_90) && ((int)local_90 < 0x7fffffff)) {
                        bVar2 = true;
                      }
                      if (bVar2) {
                        uVar21 = local_90 - 1 >> 3;
                        iVar7 = 0;
                        piVar15 = piVar12;
                        if (0 < (int)(local_90 - 8)) {
                          do {
                            iVar17 = iVar17 + 8;
                            *piVar15 = *(int *)((int)local_94 + iVar7);
                            piVar15[1] = *(int *)((int)local_94 + iVar7 + 4);
                            piVar15[2] = *(int *)((int)local_94 + iVar7 + 8);
                            piVar15[3] = *(int *)((int)local_94 + iVar7 + 0xc);
                            piVar15[4] = *(int *)((int)local_94 + iVar7 + 0x10);
                            piVar15[5] = *(int *)((int)local_94 + iVar7 + 0x14);
                            piVar15[6] = *(int *)((int)local_94 + iVar7 + 0x18);
                            piVar15[7] = *(int *)((int)local_94 + iVar7 + 0x1c);
                            piVar15 = piVar15 + 8;
                            uVar21 = uVar21 - 1;
                            iVar7 = iVar7 + 0x20;
                          } while (uVar21 != 0);
                        }
                      }
                    }
                    iVar7 = iVar17 * 4;
                    iVar9 = local_90 - iVar17;
                    piVar15 = piVar12 + iVar17;
                    if (iVar17 < (int)local_90) {
                      do {
                        piVar1 = (int *)((int)local_94 + iVar7);
                        iVar7 = iVar7 + 4;
                        *piVar15 = *piVar1;
                        piVar15 = piVar15 + 1;
                        iVar9 = iVar9 + -1;
                      } while (iVar9 != 0);
                    }
                  }
                  (**(code **)(local_98 + 0xc))(&local_98);
                }
                local_94 = piVar12;
                local_8c = iVar13;
                local_90 = uVar11;
              }
              else if ((iVar17 < local_8c / 2 + local_88 + -1) || (iVar17 == 0)) {
                piVar12 = (int *)0x0;
                iVar17 = local_88 * ((iVar17 + local_88 + -1) / local_88);
                if (iVar17 != 0) {
                  piVar12 = (int *)FUN_80097e5c();
                  iVar13 = iVar17 * 4;
                  if (iVar13 == 0) {
                    piVar12 = (int *)0x0;
                  }
                  else if (piVar12[4] == 0) {
                    if (piVar12[8] == 0) {
                      piVar12 = (int *)FUN_80040cd8(*piVar12,iVar13,piVar12[3],piVar12 + 6);
                    }
                    else {
                      piVar12 = (int *)FUN_80094e80((int)(piVar12 + 9),0x20,iVar13);
                    }
                  }
                  else {
                    piVar12 = (int *)FUN_80040db8(*piVar12,iVar13,piVar12[3],piVar12 + 6);
                  }
                }
                uVar11 = local_90;
                if (local_94 != (int *)0x0) {
                  iVar13 = 0;
                  if (0 < (int)local_90) {
                    if (8 < (int)local_90) {
                      bVar2 = false;
                      if ((-1 < (int)local_90) && ((int)local_90 < 0x7fffffff)) {
                        bVar2 = true;
                      }
                      if (bVar2) {
                        uVar21 = local_90 - 1 >> 3;
                        iVar7 = 0;
                        piVar15 = piVar12;
                        if (0 < (int)(local_90 - 8)) {
                          do {
                            iVar13 = iVar13 + 8;
                            *piVar15 = *(int *)((int)local_94 + iVar7);
                            piVar15[1] = *(int *)((int)local_94 + iVar7 + 4);
                            piVar15[2] = *(int *)((int)local_94 + iVar7 + 8);
                            piVar15[3] = *(int *)((int)local_94 + iVar7 + 0xc);
                            piVar15[4] = *(int *)((int)local_94 + iVar7 + 0x10);
                            piVar15[5] = *(int *)((int)local_94 + iVar7 + 0x14);
                            piVar15[6] = *(int *)((int)local_94 + iVar7 + 0x18);
                            piVar15[7] = *(int *)((int)local_94 + iVar7 + 0x1c);
                            piVar15 = piVar15 + 8;
                            uVar21 = uVar21 - 1;
                            iVar7 = iVar7 + 0x20;
                          } while (uVar21 != 0);
                        }
                      }
                    }
                    iVar7 = iVar13 * 4;
                    iVar9 = local_90 - iVar13;
                    piVar15 = piVar12 + iVar13;
                    if (iVar13 < (int)local_90) {
                      do {
                        piVar1 = (int *)((int)local_94 + iVar7);
                        iVar7 = iVar7 + 4;
                        *piVar15 = *piVar1;
                        piVar15 = piVar15 + 1;
                        iVar9 = iVar9 + -1;
                      } while (iVar9 != 0);
                    }
                  }
                  (**(code **)(local_98 + 0xc))(&local_98);
                }
                local_94 = piVar12;
                local_8c = iVar17;
                local_90 = uVar11;
              }
              local_94[local_90] = iVar18;
              local_90 = local_90 + 1;
            }
            local_1e0[iVar18] = (int)piVar10;
          }
        }
      }
    }
    local_98 = &DAT_803787a8;
    (*(code *)PTR_FUN_803787b4)(&local_98);
  }
LAB_8021d5b8:
  FUN_80255a24();
  return;
LAB_8021c370:
  iVar17 = iVar17 + 4;
  iVar13 = iVar13 + 1;
  goto LAB_8021c378;
LAB_8021d18c:
  iVar17 = iVar17 + 4;
  iVar13 = iVar13 + 1;
  goto LAB_8021d194;
}



// ===== 8021d5e8 FUN_8021d5e8 =====

undefined4 FUN_8021d5e8(char *param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  
  pcVar4 = PTR_s_Model_80570a08;
  uVar5 = 0xffff;
  iVar6 = 3;
  pcVar2 = param_1;
  do {
    if (*pcVar2 == '\0') {
      return 0xffff;
    }
    pcVar2 = pcVar2 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  if (param_1[3] == '_') {
    if (param_1[4] == 'x') {
      pcVar2 = param_1 + 5;
      iVar1 = FUN_802550d4((int)PTR_s_Model_80570a08);
      iVar6 = iVar1 + -1;
      iVar3 = 0;
      if (0 < iVar1) {
        do {
          if (*pcVar4 != *pcVar2) break;
          if (iVar3 == iVar6) {
            uVar5 = 0;
            break;
          }
          if (*pcVar4 == '\0') break;
          iVar3 = iVar3 + 1;
          pcVar2 = pcVar2 + 1;
          pcVar4 = pcVar4 + 1;
          iVar1 = iVar1 + -1;
        } while (iVar1 != 0);
      }
    }
    else {
      uVar5 = 0xffff;
    }
  }
  else {
    uVar5 = 0xffff;
  }
  return uVar5;
}



// ===== 8021d6f0 FUN_8021d6f0 =====

undefined4 FUN_8021d6f0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_8021d5e8((char *)(param_2 + 0xbc));
  if (iVar1 != 0xffff) {
    uVar2 = (*(code *)(&PTR_FUN_80570a0c)[iVar1])(param_1,param_2);
  }
  return uVar2;
}



// ===== 8021d768 FUN_8021d768 =====

undefined4 * FUN_8021d768(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_8010057c(0x40);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_801005ec((int)puVar1);
    puVar1[0xd] = &DAT_803788c0;
  }
  *puVar1 = param_2;
  return puVar1;
}



// ===== 8021d7c4 FUN_8021d7c4 =====

int FUN_8021d7c4(int param_1)

{
  *(undefined **)(param_1 + 0x40) = &DAT_8036045c;
  FUN_800f82d0((undefined4 *)(param_1 + 4));
  *(undefined **)(param_1 + 0x40) = &DAT_803789b0;
  FUN_80119b14((undefined4 *)(param_1 + 0x44));
  FUN_800f82d0((undefined4 *)(param_1 + 0x44c));
  FUN_801892cc((int *)(param_1 + 0x48c),8,4,0x20);
  *(undefined **)(param_1 + 0x4b4) = &DAT_803789e8;
  FUN_80255624(param_1 + 0x4b8,FUN_8021d8d8,FUN_8021d90c,0x5c,0x20);
  FUN_801892cc((int *)(param_1 + 0x1040),4,3,0xc);
  *(undefined **)(param_1 + 0x1068) = &DAT_803789d0;
  FUN_80255624(param_1 + 0x106c,FUN_8021d968,FUN_8021d99c,0x5c,0xc);
  FUN_80163efc((undefined4 *)(param_1 + 0x14c4));
  FUN_80255624(param_1 + 0x14d0,FUN_8021dae0,FUN_8021db14,0x58,3);
  return param_1;
}



// ===== 8021d8d8 FUN_8021d8d8 =====

int FUN_8021d8d8(int param_1)

{
  FUN_801f0da4(param_1 + 4);
  return param_1;
}



// ===== 8021d90c FUN_8021d90c =====

int FUN_8021d90c(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_801f0de8(param_1 + 4,-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8021d968 FUN_8021d968 =====

int FUN_8021d968(int param_1)

{
  FUN_801f0da4(param_1 + 4);
  return param_1;
}



// ===== 8021d99c FUN_8021d99c =====

int FUN_8021d99c(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_801f0de8(param_1 + 4,-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8021d9f8 FUN_8021d9f8 =====

int FUN_8021d9f8(int param_1,int param_2)

{
  if (param_1 != 0) {
    FUN_8025571c(param_1 + 0x2c,FUN_8021d90c,0x5c,0x20);
    FUN_80189440(param_1,0);
    if (0 < param_2) {
      FUN_80189294(param_1);
    }
  }
  return param_1;
}



// ===== 8021da6c FUN_8021da6c =====

int FUN_8021da6c(int param_1,int param_2)

{
  if (param_1 != 0) {
    FUN_8025571c(param_1 + 0x2c,FUN_8021d99c,0x5c,0xc);
    FUN_80189440(param_1,0);
    if (0 < param_2) {
      FUN_80189294(param_1);
    }
  }
  return param_1;
}



// ===== 8021dae0 FUN_8021dae0 =====

int FUN_8021dae0(int param_1)

{
  FUN_801f0da4(param_1 + 8);
  return param_1;
}



// ===== 8021db14 FUN_8021db14 =====

int FUN_8021db14(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_801f0de8(param_1 + 8,-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 8021db70 FUN_8021db70 =====

int FUN_8021db70(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13
                ,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  if (param_9 != 0) {
    pcVar2 = (char *)0x58;
    uVar3 = 3;
    uVar4 = FUN_8025571c(param_9 + 0x14d0,FUN_8021db14,0x58,3);
    FUN_80163f08(param_9 + 0x14c4,-1);
    if (param_9 != -0x1040) {
      pcVar2 = (char *)0x5c;
      uVar3 = 0xc;
      uVar4 = FUN_8025571c(param_9 + 0x106c,FUN_8021d99c,0x5c,0xc);
      FUN_80189440(param_9 + 0x1040,0);
    }
    if (param_9 != -0x48c) {
      pcVar2 = (char *)0x5c;
      uVar3 = 0x20;
      uVar4 = FUN_8025571c(param_9 + 0x4b8,FUN_8021d90c,0x5c,0x20);
      FUN_80189440(param_9 + 0x48c,0);
    }
    FUN_80119bac(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)(param_9 + 0x44),-1,pcVar2,uVar3,param_13,param_14,param_15,param_16);
    if (0 < param_10) {
      puVar1 = (undefined4 *)FUN_801b3a7c(0);
      FUN_801b3a38(puVar1,param_9);
    }
  }
  return param_9;
}



// ===== 8021dc50 FUN_8021dc50 =====

undefined4
FUN_8021dc50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined8 uVar8;
  char acStackY_4c [4];
  undefined4 in_stack_ffffffb8;
  char acStack_38 [16];
  int local_28 [5];
  
  uVar8 = FUN_80100188(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)&DAT_804b9d30,0x804c0000,param_11,param_12,param_13,param_14,param_15,
                       param_16);
  FUN_80119d6c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x44),extraout_r4,param_11,param_12,param_13,param_14,
               param_15,param_16);
  uVar8 = FUN_8011a004(param_9 + 0x44,0);
  piVar7 = local_28;
  puVar5 = (undefined4 *)(param_9 + 0x14d8);
  iVar4 = 0;
  local_28[0] = DAT_8033c870;
  local_28[1] = DAT_8033c874;
  local_28[2] = DAT_8033c878;
  iVar6 = param_9;
  do {
    piVar1 = FUN_800f92e8(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,*piVar7);
    *(int **)(iVar6 + 0x14d0) = piVar1;
    uVar8 = FUN_801f0e3c(puVar5,piVar1);
    iVar4 = iVar4 + 1;
    iVar6 = iVar6 + 0x58;
    puVar5 = puVar5 + 0x16;
    piVar7 = piVar7 + 1;
  } while (iVar4 < 3);
  uVar8 = FUN_80163f48(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)(param_9 + 0x14c4),*(int *)(param_9 + 0x14d0),&DAT_80571250,param_12,
                       param_13,param_14,param_15,param_16);
  pcVar3 = s_Lnk_lMtop00_8033c900;
  uVar2 = FUN_801032a4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x14d0),s_Lnk_lMtop00_8033c900,param_12,param_13,param_14,
                       param_15,param_16);
  *(undefined4 *)(param_9 + 0x152c) = uVar2;
  uVar8 = FUN_80119ffc(param_9 + 0x44,uVar2);
  uVar8 = FUN_80119f48(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(param_9 + 0x44),extraout_r4_00,pcVar3,param_12,param_13,
                       param_14,param_15,param_16);
  uVar2 = FUN_801032a4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       *(int *)(param_9 + 0x14d0),s_Lnk_lMtop01_8033c90c,param_12,param_13,param_14,
                       param_15,param_16);
  *(undefined4 *)(param_9 + 0x1584) = uVar2;
  (**(code **)(*(int *)(param_9 + 0x1068) + 0x14))(param_9 + 0x1040);
  uVar8 = (**(code **)(*(int *)(param_9 + 0x4b4) + 0x14))(param_9 + 0x48c);
  iVar6 = 0;
  do {
    iVar4 = iVar6;
    uVar8 = FUN_8025b994(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)acStack_38,s__s_02d_8033c922,s_Lnk_lAnm__8033c918,iVar6,param_13,
                         param_14,param_15,param_16,in_stack_ffffffb8);
    uVar2 = thunk_FUN_801032a4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               &DAT_80571250,*(int *)(param_9 + 0x14d0),acStack_38,iVar4,param_13,
                               param_14,param_15,param_16);
    uVar8 = FUN_801894c8(param_9 + 0x48c,iVar6,uVar2);
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x20);
  iVar6 = 0;
  do {
    iVar4 = iVar6;
    uVar8 = FUN_8025b994(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)(acStackY_4c + 4),s__s_02d_8033c922,s_Lnk_lPict__8033c929,iVar6,
                         param_13,param_14,param_15,param_16,in_stack_ffffffb8);
    uVar2 = thunk_FUN_801032a4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               &DAT_80571250,*(int *)(param_9 + 0x14d0),acStackY_4c + 4,iVar4,
                               param_13,param_14,param_15,param_16);
    uVar8 = FUN_801894c8(param_9 + 0x1040,iVar6,uVar2);
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0xc);
  puVar5 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_800f8170(puVar5,(uint *)0x0);
    puVar5[7] = param_9;
    *puVar5 = &DAT_8037898c;
  }
  FUN_800f8658(param_9 + 0x44c,(int)puVar5);
  puVar5 = (undefined4 *)FUN_800f80f8(0x5c);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_800f8170(puVar5,(uint *)0x0);
    puVar5[7] = param_9;
    *puVar5 = &DAT_80378968;
    FUN_800f82d0(puVar5 + 8);
  }
  FUN_800f8658(param_9 + 0x44c,(int)puVar5);
  puVar5 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar5 != (undefined4 *)0x0) {
    FUN_800f8170(puVar5,(uint *)0x0);
    puVar5[7] = param_9;
    *puVar5 = &DAT_80378944;
  }
  FUN_800f8658(param_9 + 0x44c,(int)puVar5);
  FUN_800f8544((int *)(param_9 + 0x44c),0);
  return 1;
}



// ===== 8021ded0 FUN_8021ded0 =====

int FUN_8021ded0(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 8021df10 FUN_8021df10 =====

undefined4 FUN_8021df10(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_800f857c((int *)(param_1 + 0x44c),1);
  FUN_80103018();
  (**(code **)(*(int *)(param_1 + 0x40) + 0x1c))(param_1);
  return uVar1;
}



// ===== 8021df70 FUN_8021df70 =====

void FUN_8021df70(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  FUN_80164328(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x14c4),param_10,param_11,param_12,param_13,param_14,
               param_15,param_16);
  FUN_80220d38(param_9 + 0x1040);
  uVar3 = FUN_80220600(param_9 + 0x48c);
  FUN_80119f2c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)(param_9 + 0x44)
               ,extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  iVar2 = param_9 + 0x14d8;
  iVar1 = 0;
  do {
    FUN_801f0ff4(iVar2);
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 0x58;
  } while (iVar1 < 3);
  FUN_800f8388((undefined4 *)(param_9 + 0x44c));
  FUN_80103074(-0x7fa8edb0);
  FUN_80100404((int *)&DAT_804b9d30);
  return;
}



// ===== 8021e004 FUN_8021e004 =====

void FUN_8021e004(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_80163f60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x14c4),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  FUN_800f8634((int *)(param_9 + 0x44c));
  return;
}



// ===== 8021e044 FUN_8021e044 =====

void FUN_8021e044(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  FUN_801f100c((int *)(iVar1 + 0x14d8),-0x7fcc36cc);
  FUN_801f10b8(iVar1 + 0x14d8,0);
  iVar1 = *(int *)(param_1 + 0x1c);
  FUN_801f100c((int *)(iVar1 + 0x1588),-0x7fcc36c6);
  FUN_801f10b8(iVar1 + 0x1588,0);
  iVar1 = *(int *)(param_1 + 0x1c);
  FUN_801f100c((int *)(iVar1 + 0x1530),-0x7fcc36c6);
  FUN_801f10b8(iVar1 + 0x1530,0);
  FUN_8011a004(*(int *)(param_1 + 0x1c) + 0x44,1);
  return;
}



// ===== 8021e0e8 FUN_8021e0e8 =====

undefined4
FUN_8021e0e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = *(int *)(param_9 + 0x1c);
  uVar3 = FUN_801f0fa0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(iVar2 + 0x14d8),1,param_11,param_12,param_13,param_14,param_15
                       ,param_16);
  uVar3 = FUN_801f0fa0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(*(int *)(param_9 + 0x1c) + 0x1588),1,param_11,param_12,
                       param_13,param_14,param_15,param_16);
  FUN_801f0fa0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(*(int *)(param_9 + 0x1c) + 0x1530),1,param_11,param_12,param_13,
               param_14,param_15,param_16);
  uVar1 = FUN_801f1144(iVar2 + 0x14d8);
  if (uVar1 != 0) {
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x44c),1);
  }
  return 1;
}



// ===== 8021e16c FUN_8021e16c =====

void FUN_8021e16c(int param_1)

{
  FUN_800fe9bc(*(int **)(*(int *)(param_1 + 0x1c) + 0x14d0));
  FUN_800fe9bc(*(int **)(*(int *)(param_1 + 0x1c) + 0x1580));
  FUN_800fe9bc(*(int **)(*(int *)(param_1 + 0x1c) + 0x1528));
  return;
}



// ===== 8021e1b8 FUN_8021e1b8 =====

void FUN_8021e1b8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  FUN_800f8f10(*(int **)(iVar1 + 0x1584),*(int **)(iVar1 + 0x1580),1);
  FUN_800f8f10(*(int **)(iVar1 + 0x152c),*(int **)(iVar1 + 0x1528),1);
  return;
}



// ===== 8021e204 FUN_8021e204 =====

void FUN_8021e204(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_800f80f8(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = param_1;
    *puVar1 = &DAT_80378920;
    puVar1[9] = 0;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x28);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = param_1;
    *puVar1 = &DAT_803788fc;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  puVar1 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = param_1;
    *puVar1 = &DAT_803788d8;
  }
  FUN_800f8658(param_1 + 0x20,(int)puVar1);
  FUN_800f8544((int *)(param_1 + 0x20),0);
  FUN_8011a004(*(int *)(param_1 + 0x1c) + 0x44,0);
  return;
}



// ===== 8021e300 FUN_8021e300 =====

undefined4
FUN_8021e300(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  
  iVar1 = FUN_800f857c((int *)(param_9 + 0x20),1);
  FUN_80119f48(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(*(int *)(param_9 + 0x1c) + 0x44),*(int *)(param_9 + 0x1c),param_11,
               param_12,param_13,param_14,param_15,param_16);
  if (iVar1 == 0) {
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x44c),2);
  }
  return 1;
}



// ===== 8021e370 FUN_8021e370 =====

void FUN_8021e370(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  undefined8 uVar1;
  
  uVar1 = FUN_800f8634((int *)(param_9 + 0x20));
  FUN_80119c70(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(*(int *)(param_9 + 0x1c) + 0x44),extraout_r4,param_11,param_12,param_13,
               param_14,param_15,param_16);
  return;
}



// ===== 8021e3ac FUN_8021e3ac =====

void FUN_8021e3ac(int param_1)

{
  FUN_800f8610((int *)(param_1 + 0x20));
  FUN_8011a00c((int *)(*(int *)(param_1 + 0x1c) + 0x44));
  return;
}



// ===== 8021e3e8 FUN_8021e3e8 =====

void FUN_8021e3e8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  FUN_801f100c((int *)(iVar1 + 0x14d8),-0x7fcc36c1);
  FUN_801f10b8(iVar1 + 0x14d8,0);
  FUN_8011a004(*(int *)(param_1 + 0x1c) + 0x44,1);
  return;
}



// ===== 8021e44c FUN_8021e44c =====

uint FUN_8021e44c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = *(int *)(param_9 + 0x1c);
  uVar3 = FUN_801f0fa0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(iVar2 + 0x14d8),1,param_11,param_12,param_13,param_14,param_15
                       ,param_16);
  uVar3 = FUN_801f0fa0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(*(int *)(param_9 + 0x1c) + 0x1588),1,param_11,param_12,
                       param_13,param_14,param_15,param_16);
  FUN_801f0fa0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(*(int *)(param_9 + 0x1c) + 0x1530),1,param_11,param_12,param_13,
               param_14,param_15,param_16);
  uVar1 = FUN_801f1144(iVar2 + 0x14d8);
  uVar1 = countLeadingZeros(uVar1);
  return uVar1 >> 5;
}



// ===== 8021e4bc FUN_8021e4bc =====

void FUN_8021e4bc(int param_1)

{
  FUN_800fe9bc(*(int **)(*(int *)(param_1 + 0x1c) + 0x14d0));
  FUN_800fe9bc(*(int **)(*(int *)(param_1 + 0x1c) + 0x1580));
  FUN_800fe9bc(*(int **)(*(int *)(param_1 + 0x1c) + 0x1528));
  return;
}



// ===== 8021e508 FUN_8021e508 =====

void FUN_8021e508(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x1c);
  FUN_800f8f10(*(int **)(iVar1 + 0x1584),*(int **)(iVar1 + 0x1580),1);
  FUN_800f8f10(*(int **)(iVar1 + 0x152c),*(int **)(iVar1 + 0x1528),1);
  return;
}



// ===== 8021e554 FUN_8021e554 =====

void FUN_8021e554(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x1c);
  FUN_801f100c((int *)(iVar1 + 0x14d8),-0x7fcc36ba);
  FUN_801f10b8(iVar1 + 0x14d8,0);
  if (*(int *)(param_1 + 0x24) == 0) {
    FUN_801f100c((int *)(iVar1 + 0x1530),-0x7fcc36b3);
    FUN_801f10b8(iVar1 + 0x1530,0);
    FUN_801f100c((int *)(iVar1 + 0x1588),-0x7fcc36c6);
    FUN_801f10b8(iVar1 + 0x1588,0);
  }
  else {
    FUN_801f100c((int *)(iVar1 + 0x1530),-0x7fcc36c6);
    FUN_801f10b8(iVar1 + 0x1530,0);
    FUN_801f100c((int *)(iVar1 + 0x1588),-0x7fcc36b3);
    FUN_801f10b8(iVar1 + 0x1588,0);
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  FUN_8011a004(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0x44,1);
  FUN_8011f4e4(-0x7fb46250,-1);
  return;
}



// ===== 8021e64c FUN_8021e64c =====

undefined4
FUN_8021e64c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 *param_11,int param_12,uint param_13,uint param_14,
            undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar1 = *(int *)(param_9 + 0x20);
  iVar3 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
  if (iVar1 != 1) {
    if (iVar1 < 1) {
      if (-1 < iVar1) {
        uVar2 = FUN_801f1144(iVar3 + 0x14d8);
        if (uVar2 != 0) {
          *(undefined4 *)(param_9 + 0x20) = 1;
          FUN_8011a004(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44,0);
        }
        if (*(int *)(param_9 + 0x24) == 0) {
          param_1 = FUN_80119ffc(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44,
                                 *(undefined4 *)(iVar3 + 0x152c));
        }
        else {
          param_1 = FUN_80119ffc(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44,
                                 *(undefined4 *)(iVar3 + 0x1584));
        }
        *(undefined4 *)(DAT_80571398 + 0x1b8) = 0;
      }
    }
    else if ((iVar1 < 3) && (uVar2 = FUN_801f1144(iVar3 + 0x14d8), uVar2 != 0)) {
      param_1 = FUN_8011a004(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44,1);
      iVar1 = *(int *)(param_9 + 0x24);
      if (iVar1 == 1) {
        param_1 = FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x20),2);
      }
      else if (iVar1 < 1) {
        if (-1 < iVar1) {
          param_1 = FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x20),1);
        }
      }
      else if (iVar1 < 3) {
        return 0;
      }
    }
    goto LAB_8021ed54;
  }
  param_11 = &DAT_80354130;
  param_13 = DAT_803541cc;
  if ((DAT_803541cc & 8) == 0) {
    param_14 = DAT_803541c8;
    if ((DAT_803541c8 & 2) == 0) {
      if (DAT_803541bc == 0) {
        param_11 = (undefined4 *)0x0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        param_11 = DAT_80354138;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        param_11 = DAT_8035416c;
      }
      else {
        param_11 = (undefined4 *)0x0;
      }
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = (uint)param_11 & *DAT_803541a4;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = (uint)param_11 & *DAT_803541b4;
      }
      else {
        uVar2 = 0;
      }
      param_12 = DAT_803541bc;
      if (uVar2 != 0) goto LAB_8021e7d0;
    }
    if ((DAT_803541cc & 2) == 0) {
      if ((DAT_803541c8 & 8) == 0) {
        if (DAT_803541bc == 0) {
          param_11 = (undefined4 *)0x0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          param_11 = DAT_8035413c;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          param_11 = DAT_80354170;
        }
        else {
          param_11 = (undefined4 *)0x0;
        }
        if (DAT_803541bc == 0) {
          uVar2 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar2 = (uint)param_11 & *DAT_803541a4;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar2 = (uint)param_11 & *DAT_803541b4;
        }
        else {
          uVar2 = 0;
        }
        param_12 = DAT_803541bc;
        if (uVar2 != 0) goto LAB_8021e900;
      }
    }
    else {
LAB_8021e900:
      if (*(int *)(param_9 + 0x24) != 1) {
        FUN_8010a75c(-0x7fb46260,1);
        *(undefined4 *)(param_9 + 0x24) = 1;
        FUN_80119ffc(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44,
                     *(undefined4 *)(iVar3 + 0x1584));
        FUN_801f100c((int *)(iVar3 + 0x1530),-0x7fcc36c6);
        FUN_801f10b8(iVar3 + 0x1530,0);
        FUN_801f100c((int *)(iVar3 + 0x1588),-0x7fcc36b3);
        param_1 = FUN_801f10b8(iVar3 + 0x1588,0);
      }
    }
  }
  else {
LAB_8021e7d0:
    if (*(int *)(param_9 + 0x24) != 0) {
      FUN_8010a75c(-0x7fb46260,1);
      *(undefined4 *)(param_9 + 0x24) = 0;
      FUN_80119ffc(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44,*(undefined4 *)(iVar3 + 0x152c))
      ;
      FUN_801f100c((int *)(iVar3 + 0x1530),-0x7fcc36b3);
      FUN_801f10b8(iVar3 + 0x1530,0);
      FUN_801f100c((int *)(iVar3 + 0x1588),-0x7fcc36c6);
      param_1 = FUN_801f10b8(iVar3 + 0x1588,0);
    }
  }
  if (DAT_803541bc == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar2 = DAT_80354140;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar2 = DAT_80354174;
  }
  else {
    uVar2 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar2 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar2 = uVar2 & *DAT_80354198;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar2 = uVar2 & *DAT_803541a8;
  }
  else {
    uVar2 = 0;
  }
  if (uVar2 == 0) {
    if (DAT_803541bc == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = DAT_8035415c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = DAT_80354190;
    }
    else {
      uVar2 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar2 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar2 = uVar2 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar2 = uVar2 & *DAT_803541a8;
    }
    else {
      uVar2 = 0;
    }
    if (uVar2 == 0) {
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = DAT_80354144;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = DAT_80354178;
      }
      else {
        uVar2 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar2 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar2 = uVar2 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar2 = uVar2 & *DAT_803541a8;
      }
      else {
        uVar2 = 0;
      }
      if (uVar2 == 0) {
        if (DAT_803541bc == 0) {
          uVar2 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar2 = DAT_80354160;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar2 = DAT_80354194;
        }
        else {
          uVar2 = 0;
        }
        if (DAT_803541bc == 0) {
          uVar2 = 0;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
          uVar2 = uVar2 & *DAT_80354198;
        }
        else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
          uVar2 = uVar2 & *DAT_803541a8;
        }
        else {
          uVar2 = 0;
        }
        if (uVar2 == 0) goto LAB_8021ed54;
      }
      *(undefined4 *)(param_9 + 0x20) = 2;
      FUN_801f100c((int *)(iVar3 + 0x14d8),-0x7fcc36ac);
      FUN_801f10b8(iVar3 + 0x14d8,0);
      *(undefined4 *)(param_9 + 0x24) = 2;
      param_1 = FUN_8010a75c(-0x7fb46260,3);
      goto LAB_8021ed54;
    }
  }
  *(undefined4 *)(param_9 + 0x20) = 2;
  FUN_801f100c((int *)(iVar3 + 0x14d8),-0x7fcc36ac);
  FUN_801f10b8(iVar3 + 0x14d8,0);
  FUN_801f100c((int *)(iVar3 + 0x1530),-0x7fcc36c6);
  FUN_801f10b8(iVar3 + 0x1530,0);
  FUN_801f100c((int *)(iVar3 + 0x1588),-0x7fcc36c6);
  FUN_801f10b8(iVar3 + 0x1588,0);
  param_1 = FUN_8010a75c(-0x7fb46260,2);
LAB_8021ed54:
  uVar4 = FUN_801f0fa0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(iVar3 + 0x14d8),1,param_11,param_12,param_13,param_14,param_15
                       ,param_16);
  uVar4 = FUN_801f0fa0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (undefined4 *)(iVar3 + 0x1588),1,param_11,param_12,param_13,param_14,param_15
                       ,param_16);
  FUN_801f0fa0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(iVar3 + 0x1530),1,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return 1;
}



// ===== 8021ed90 FUN_8021ed90 =====

void FUN_8021ed90(int param_1)

{
  FUN_800fe9bc(*(int **)(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0x14d0));
  FUN_800fe9bc(*(int **)(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0x1580));
  FUN_800fe9bc(*(int **)(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0x1528));
  return;
}



// ===== 8021ede8 FUN_8021ede8 =====

void FUN_8021ede8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x1c);
  FUN_800f8f10(*(int **)(iVar1 + 0x1584),*(int **)(iVar1 + 0x1580),1);
  FUN_800f8f10(*(int **)(iVar1 + 0x152c),*(int **)(iVar1 + 0x1528),1);
  return;
}



// ===== 8021ee38 FUN_8021ee38 =====

void FUN_8021ee38(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x1c);
  FUN_801f100c((int *)(iVar2 + 0x14d8),-0x7fcc36a4);
  FUN_801f10b8(iVar2 + 0x14d8,0);
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0x434) = 1;
  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x1c);
  FUN_80119fb0(iVar2 + 0x44,0,*(int *)(iVar2 + 0x42c));
  *(undefined4 *)(iVar2 + 0x430) = 0;
  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x1c);
  uVar1 = FUN_801894d8((int *)(iVar2 + 0x48c),0);
  FUN_80119ffc(iVar2 + 0x44,uVar1);
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}



// ===== 8021eef0 FUN_8021eef0 =====

undefined4
FUN_8021eef0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined8 extraout_f1;
  undefined8 uVar5;
  undefined4 in_stack_ffffffe8;
  
  iVar4 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
  FUN_802204b0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar4 + 0x48c,
               *(int *)(param_9 + 0x1c),param_11,param_12,param_13,param_14,param_15,param_16);
  iVar1 = *(int *)(param_9 + 0x20);
  if (iVar1 == 2) {
    param_13 = 0xffffff;
    param_11 = 0;
    param_12 = 0;
    FUN_80044e78(0,0,0,0,0xffffff);
    *(int *)(param_9 + 0x24) = *(int *)(param_9 + 0x24) + 1;
    uVar3 = FUN_801f1144(iVar4 + 0x14d8);
    if ((uVar3 != 0) && (0xf < *(int *)(param_9 + 0x24))) {
      if (DAT_804b9dfc != (int *)0x0) {
        uVar5 = (**(code **)(*DAT_804b9dfc + 0x14))();
        if ((int)((ulonglong)uVar5 >> 0x20) == 0) {
          FUN_80228554(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_NowPrepare_8033c978,(int)uVar5,param_11,param_12,param_13,param_14,param_15
                       ,param_16,in_stack_ffffffe8);
          goto LAB_8021f488;
        }
      }
      uVar5 = FUN_800f2900(0,0,0,0);
      uVar3 = FUN_80220000(*(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x430));
      param_11 = 0x30;
      param_12 = 0;
      param_13 = 1;
      FUN_800f2370(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar3,0,0x30,0,1);
      *(undefined4 *)(param_9 + 0x20) = 0;
      FUN_801f100c((int *)(iVar4 + 0x14d8),-0x7fcc36a4);
      FUN_801f10b8(iVar4 + 0x14d8,0);
      FUN_8011a004(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44,1);
    }
  }
  else if (iVar1 < 2) {
    if (iVar1 == 0) {
      uVar3 = FUN_801f1144(iVar4 + 0x14d8);
      if (uVar3 != 0) {
        *(undefined4 *)(param_9 + 0x20) = 1;
        FUN_8011f4e4(-0x7fb46250,-1);
        FUN_8011a004(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44,0);
      }
    }
    else if (-1 < iVar1) {
      iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
      (**(code **)(*(int *)(iVar1 + 0x4b4) + 0xc))(iVar1 + 0x48c,iVar1 + 0x44);
      param_13 = 0xffffff;
      param_11 = 0;
      param_12 = 0;
      FUN_80044e78(0,0,0,0,0xffffff);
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
          if (uVar3 == 0) {
            if (DAT_803541bc == 0) {
              uVar3 = 0;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
              uVar3 = DAT_80354160;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
              uVar3 = DAT_80354194;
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
            if (uVar3 == 0) goto LAB_8021f488;
          }
          *(undefined4 *)(param_9 + 0x20) = 3;
          FUN_801f100c((int *)(iVar4 + 0x14d8),-0x7fcc3691);
          FUN_801f10b8(iVar4 + 0x14d8,0);
          FUN_8010a75c(-0x7fb46260,3);
          goto LAB_8021f488;
        }
      }
      iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
      uVar3 = FUN_80220654(iVar1 + 0x48c,*(int *)(iVar1 + 0x430));
      if (uVar3 == 0) {
        FUN_8010a75c(-0x7fb46260,4);
      }
      else {
        *(undefined4 *)(param_9 + 0x20) = 2;
        FUN_801f100c((int *)(iVar4 + 0x14d8),-0x7fcc369c);
        FUN_801f10b8(iVar4 + 0x14d8,0);
        *(undefined4 *)(param_9 + 0x24) = 0;
        iVar1 = FUN_80220000(*(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x430));
        FUN_8011f4e4(-0x7fb46250,iVar1);
        FUN_8010a75c(-0x7fb46260,2);
      }
    }
  }
  else if ((iVar1 < 4) && (uVar3 = FUN_801f1144(iVar4 + 0x14d8), uVar3 != 0)) {
    FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x20),0);
  }
LAB_8021f488:
  iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
  uVar2 = FUN_801894d8((int *)(iVar1 + 0x48c),*(int *)(iVar1 + 0x430));
  uVar5 = FUN_80119ffc(iVar1 + 0x44,uVar2);
  iVar1 = FUN_80220000(*(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x430));
  FUN_801f0fa0(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(iVar4 + 0x14d8),iVar1,param_11,param_12,param_13,param_14,param_15,
               param_16);
  *(undefined4 *)(DAT_80571398 + 0x1b8) = 1;
  iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
  uVar3 = FUN_80220654(iVar1 + 0x48c,*(int *)(iVar1 + 0x430));
  if (uVar3 == 0) {
    *(undefined4 *)(DAT_80571398 + 0x1bc) = 0;
  }
  else {
    iVar1 = FUN_80220000(*(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x430));
    *(int *)(DAT_80571398 + 0x1bc) = iVar1 + 1;
  }
  return 1;
}



// ===== 8021f55c FUN_8021f55c =====

void FUN_8021f55c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x1c);
  FUN_801f100c((int *)(iVar2 + 0x14d8),-0x7fcc367c);
  FUN_801f10b8(iVar2 + 0x14d8,0);
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x1c) + 0x1c) + 0x434) = 1;
  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x1c);
  FUN_80119fb0(iVar2 + 0x44,0,*(int *)(iVar2 + 0x42c));
  *(undefined4 *)(iVar2 + 0x430) = 0;
  iVar2 = *(int *)(*(int *)(param_1 + 0x1c) + 0x1c);
  uVar1 = FUN_801894d8((int *)(iVar2 + 0x1040),0);
  FUN_80119ffc(iVar2 + 0x44,uVar1);
  *(undefined4 *)(param_1 + 0x20) = 0;
  FUN_8011f4e4(-0x7fb46250,-1);
  return;
}



// ===== 8021f628 FUN_8021f628 =====

undefined4
FUN_8021f628(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,int *param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  double dVar5;
  undefined8 uVar6;
  
  iVar4 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
  FUN_80220be8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar4 + 0x1040,
               *(int *)(param_9 + 0x1c),param_11,param_12,param_13,param_14,param_15,param_16);
  (**(code **)(*DAT_803d2a60 + 0xc))();
  iVar1 = *(int *)(param_9 + 0x20);
  if (iVar1 == 3) {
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
        if (uVar3 == 0) {
          if (DAT_803541bc == 0) {
            uVar3 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar3 = DAT_80354160;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar3 = DAT_80354194;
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
          if (uVar3 == 0) goto LAB_8021fe10;
        }
      }
    }
    *(undefined4 *)(param_9 + 0x20) = 4;
  }
  else if (iVar1 < 3) {
    if (iVar1 == 1) {
      iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
      (**(code **)(*(int *)(iVar1 + 0x1068) + 0xc))(iVar1 + 0x1040,iVar1 + 0x44);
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
          if (uVar3 == 0) {
            if (DAT_803541bc == 0) {
              uVar3 = 0;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
              uVar3 = DAT_80354160;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
              uVar3 = DAT_80354194;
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
            if (uVar3 == 0) goto LAB_8021fe10;
          }
          *(undefined4 *)(param_9 + 0x20) = 5;
          FUN_801f100c((int *)(iVar4 + 0x14d8),-0x7fcc3669);
          FUN_801f10b8(iVar4 + 0x14d8,0);
          FUN_8010a75c(-0x7fb46260,3);
          goto LAB_8021fe10;
        }
      }
      iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
      uVar3 = FUN_80220760(iVar1 + 0x1040,*(int *)(iVar1 + 0x430));
      if (uVar3 == 0) {
        FUN_8010a75c(-0x7fb46260,4);
      }
      else {
        *(undefined4 *)(param_9 + 0x20) = 2;
        FUN_801f100c((int *)(iVar4 + 0x14d8),-0x7fcc3674);
        uVar6 = FUN_801f10b8(iVar4 + 0x14d8,0);
        FUN_80119edc(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44),0,param_11,param_12,
                     param_13,param_14,param_15,param_16);
        FUN_8010a75c(-0x7fb46260,2);
      }
    }
    else if (iVar1 < 1) {
      if ((-1 < iVar1) && (uVar3 = FUN_801f1144(iVar4 + 0x14d8), uVar3 != 0)) {
        *(undefined4 *)(param_9 + 0x20) = 1;
        FUN_8011a004(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44,0);
      }
    }
    else {
      iVar1 = 1;
      uVar3 = FUN_801f1144(iVar4 + 0x14d8);
      if (uVar3 != 0) {
        param_11 = DAT_803d2a60;
        iVar1 = FUN_801f8ffc((double)FLOAT_80576a30,param_2,param_3,param_4,param_5,param_6,param_7,
                             param_8,DAT_803d2a60 + 3,
                             *(uint *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x430));
      }
      if (iVar1 == 0) {
        *(undefined4 *)(param_9 + 0x20) = 3;
      }
    }
  }
  else if (iVar1 == 5) {
    uVar3 = FUN_801f1144(iVar4 + 0x14d8);
    if (uVar3 != 0) {
      FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x20),0);
    }
  }
  else if (iVar1 < 5) {
    dVar5 = (double)FLOAT_80576a30;
    iVar1 = FUN_801f90a4(dVar5,DAT_803d2a60 + 3);
    if (iVar1 == 0) {
      FUN_80119edc(dVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44),1,param_11,param_12,
                   param_13,param_14,param_15,param_16);
      FUN_801f100c((int *)(iVar4 + 0x14d8),-0x7fcc367c);
      FUN_801f10b8(iVar4 + 0x14d8,0);
      *(undefined4 *)(param_9 + 0x20) = 0;
      FUN_8011a004(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x44,1);
    }
  }
LAB_8021fe10:
  iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
  uVar2 = FUN_801894d8((int *)(iVar1 + 0x1040),*(int *)(iVar1 + 0x430));
  uVar6 = FUN_80119ffc(iVar1 + 0x44,uVar2);
  FUN_801f0fa0(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(iVar4 + 0x14d8),1,param_11,param_12,param_13,param_14,param_15,
               param_16);
  *(undefined4 *)(DAT_80571398 + 0x1b8) = 2;
  iVar1 = *(int *)(*(int *)(param_9 + 0x1c) + 0x1c);
  uVar3 = FUN_80220760(iVar1 + 0x1040,*(int *)(iVar1 + 0x430));
  if (uVar3 == 0) {
    *(undefined4 *)(DAT_80571398 + 0x1bc) = 0;
  }
  else {
    *(int *)(DAT_80571398 + 0x1bc) = *(int *)(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x430) + 1
    ;
  }
  return 1;
}



// ===== 8021feb4 FUN_8021feb4 =====

void FUN_8021feb4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_80220c48(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0x1040,param_10,param_11,param_12,
               param_13,param_14,param_15,param_16);
  FUN_801f95b4(DAT_803d2a60);
  return;
}



// ===== 8021ff00 FUN_8021ff00 =====

void FUN_8021ff00(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 extraout_r4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar7;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar8;
  
  uVar1 = thunk_FUN_80037178(0x60c);
  puVar2 = (undefined4 *)FUN_801b3a7c(0);
  iVar3 = FUN_801b39d8(puVar2,uVar1);
  *(int *)(param_9 + 0xbb0) = iVar3;
  uVar5 = 0;
  piVar6 = (int *)0x0;
  uVar8 = FUN_801e5b50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,0x60c,0
                       ,0,in_r7,in_r8,in_r9,in_r10);
  uVar8 = FUN_801e5c20(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)((ulonglong)uVar8 >> 0x20),(int)uVar8,uVar5,piVar6,in_r7,in_r8,in_r9,
                       in_r10);
  iVar3 = FUN_801ebc04(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x60e,
                       extraout_r4,uVar5,piVar6,in_r7,in_r8,in_r9,in_r10);
  *(int *)(param_9 + 0xbac) = iVar3;
  iVar3 = param_9;
  for (iVar7 = 0; iVar7 < *(int *)(param_9 + 0xc); iVar7 = iVar7 + 1) {
    uVar5 = 0;
    piVar4 = FUN_800f9458(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          *(uint *)(param_9 + 0xbb0),(char *)0x0,0,piVar6,in_r7,in_r8,in_r9,in_r10);
    *(int **)(iVar3 + 0x2c) = piVar4;
    uVar8 = FUN_800fef2c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar4,1,
                         uVar5,piVar6,in_r7,in_r8,in_r9,in_r10);
    uVar1 = FUN_80220000(iVar7);
    uVar1 = FUN_800c94f8(-0x7fb62080,uVar1);
    if (uVar1 == 0) {
      *(undefined4 *)(iVar3 + 0x84) = 0;
    }
    else {
      *(int *)(iVar3 + 0x84) = iVar7 + 1;
    }
    uVar5 = FUN_801032a4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250
                         ,*(int *)(iVar3 + 0x2c),s_Icn_nAnm_8033c9a0,piVar6,in_r7,in_r8,in_r9,in_r10
                        );
    *(undefined4 *)(iVar3 + 0x80) = uVar5;
    iVar3 = iVar3 + 0x5c;
    uVar8 = extraout_f1_00;
  }
  *(undefined4 *)(param_9 + 0x84) = 1;
  return;
}



// ===== 80220000 FUN_80220000 =====

undefined4 FUN_80220000(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uStack_8c;
  undefined4 local_88 [34];
  
  puVar4 = &uStack_8c;
  puVar3 = (undefined4 *)0x8033c87c;
  iVar5 = 0x10;
  do {
    puVar1 = puVar3 + 1;
    puVar3 = puVar3 + 2;
    uVar2 = *puVar3;
    puVar4[1] = *puVar1;
    puVar4 = puVar4 + 2;
    *puVar4 = uVar2;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return local_88[param_1];
}



// ===== 80220044 FUN_80220044 =====

void FUN_80220044(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  *(undefined4 *)(param_2 + 0x3f0) = 0;
  iVar2 = *(int *)(param_2 + 0x3ec);
  (**(code **)(*(int *)(param_1 + 0x28) + 0x10))();
  if (iVar2 != *(int *)(param_2 + 0x3ec)) {
    return;
  }
  if ((DAT_803541cc & 8) != 0) {
LAB_80220150:
    iVar2 = FUN_8018923c(param_1,iVar2);
    if (iVar2 == 0) {
      return;
    }
    iVar2 = *(int *)(param_2 + 0x3ec) + -1;
    FUN_80119fb0(param_2,iVar2,*(int *)(param_2 + 1000));
    *(int *)(param_2 + 0x3ec) = iVar2;
    return;
  }
  if ((DAT_803541c8 & 2) == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354138;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_8035416c;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) goto LAB_80220150;
  }
  if ((DAT_803541cc & 2) == 0) {
    if ((DAT_803541c8 & 8) != 0) {
      return;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_8035413c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354170;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) {
      return;
    }
  }
  iVar2 = FUN_80189214(param_1,iVar2);
  if (iVar2 != 0) {
    iVar2 = *(int *)(param_2 + 0x3ec) + 1;
    FUN_80119fb0(param_2,iVar2,*(int *)(param_2 + 1000));
    *(int *)(param_2 + 0x3ec) = iVar2;
  }
  return;
}



// ===== 8022028c FUN_8022028c =====

void FUN_8022028c(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  
  if ((DAT_803541cc & 1) != 0) {
LAB_80220370:
    iVar2 = FUN_80189150((int)param_1,*(int *)(param_2 + 0x3ec));
    if (iVar2 == 0) {
      return;
    }
    iVar2 = *(int *)(param_2 + 0x3ec) - param_1[1];
    FUN_80119fb0(param_2,iVar2,*(int *)(param_2 + 1000));
    *(int *)(param_2 + 0x3ec) = iVar2;
    return;
  }
  if ((DAT_803541c8 & 4) == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354130;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354164;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) goto LAB_80220370;
  }
  if ((DAT_803541cc & 4) == 0) {
    if ((DAT_803541c8 & 1) != 0) {
      return;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354134;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354168;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) {
      return;
    }
  }
  bVar3 = FUN_80189168(param_1,*(int *)(param_2 + 0x3ec));
  if (bVar3) {
    iVar2 = *(int *)(param_2 + 0x3ec) + param_1[1];
    FUN_80119fb0(param_2,iVar2,*(int *)(param_2 + 1000));
    *(int *)(param_2 + 0x3ec) = iVar2;
  }
  return;
}



// ===== 802204b0 FUN_802204b0 =====

void FUN_802204b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  int iVar1;
  int iVar2;
  
  iVar2 = param_9;
  for (iVar1 = 0; iVar1 < *(int *)(param_9 + 0xc); iVar1 = iVar1 + 1) {
    param_1 = FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(int **)(iVar2 + 0x2c),param_10,param_11,param_12,param_13,param_14,
                           param_15,param_16);
    iVar2 = iVar2 + 0x5c;
    param_10 = extraout_r4;
  }
  return;
}



// ===== 80220510 FUN_80220510 =====

void FUN_80220510(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar4 = param_9;
  for (iVar3 = 0; iVar3 < *(int *)(param_9 + 0xc); iVar3 = iVar3 + 1) {
    uVar5 = FUN_800fe9bc(*(int **)(iVar4 + 0x2c));
    iVar1 = FUN_801ebe1c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(uint *)(param_9 + 0xbac),extraout_r4,param_11,param_12,param_13,param_14,
                         param_15,param_16);
    uVar5 = FUN_801ed110(iVar1,*(undefined4 *)(iVar4 + 0x84));
    piVar2 = (int *)FUN_801ebe1c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 *(uint *)(param_9 + 0xbac),extraout_r4_00,param_11,param_12,
                                 param_13,param_14,param_15,param_16);
    FUN_801ec6bc(piVar2,*(int **)(iVar4 + 0x80));
    iVar4 = iVar4 + 0x5c;
  }
  return;
}



// ===== 80220590 FUN_80220590 =====

void FUN_80220590(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = param_1;
  for (iVar2 = 0; iVar2 < param_1[3]; iVar2 = iVar2 + 1) {
    piVar1 = (int *)FUN_801894d8(param_1,iVar2);
    FUN_800f8f10(piVar1,(int *)piVar3[0xb],1);
    piVar3 = piVar3 + 0x17;
  }
  return;
}



// ===== 80220600 FUN_80220600 =====

void FUN_80220600(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xbb0);
  if (iVar2 != 0) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,iVar2);
    *(undefined4 *)(param_1 + 0xbb0) = 0;
  }
  return;
}



// ===== 80220654 FUN_80220654 =====

uint FUN_80220654(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + param_2 * 0x5c + 0x84);
  return (-uVar1 | uVar1) >> 0x1f;
}



// ===== 80220670 FUN_80220670 =====

void FUN_80220670(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 extraout_r4;
  undefined4 uVar6;
  int *piVar7;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar8;
  
  uVar1 = thunk_FUN_80037178(0x60b);
  puVar2 = (undefined4 *)FUN_801b3a7c(0);
  iVar3 = FUN_801b39d8(puVar2,uVar1);
  *(int *)(param_9 + 0x480) = iVar3;
  uVar6 = 0;
  piVar7 = (int *)0x0;
  uVar8 = FUN_801e5b50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,0x60b,0
                       ,0,in_r7,in_r8,in_r9,in_r10);
  uVar8 = FUN_801e5c20(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)((ulonglong)uVar8 >> 0x20),(int)uVar8,uVar6,piVar7,in_r7,in_r8,in_r9,
                       in_r10);
  iVar3 = FUN_801ebc04(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x60d,
                       extraout_r4,uVar6,piVar7,in_r7,in_r8,in_r9,in_r10);
  *(int *)(param_9 + 0x47c) = iVar3;
  iVar3 = param_9;
  for (uVar1 = 0; (int)uVar1 < *(int *)(param_9 + 0xc); uVar1 = uVar1 + 1) {
    uVar6 = 0;
    piVar4 = FUN_800f9458(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          *(uint *)(param_9 + 0x480),(char *)0x0,0,piVar7,in_r7,in_r8,in_r9,in_r10);
    *(int **)(iVar3 + 0x2c) = piVar4;
    uVar8 = FUN_800fef2c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar4,1,
                         uVar6,piVar7,in_r7,in_r8,in_r9,in_r10);
    uVar5 = FUN_800c9544(-0x7fb62080,uVar1);
    if (uVar5 == 0) {
      *(undefined4 *)(iVar3 + 0x84) = 0;
    }
    else {
      *(uint *)(iVar3 + 0x84) = uVar1 + 1;
    }
    uVar6 = FUN_801032a4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250
                         ,*(int *)(iVar3 + 0x2c),s_Icn_nPic_8033c9a9,piVar7,in_r7,in_r8,in_r9,in_r10
                        );
    *(undefined4 *)(iVar3 + 0x80) = uVar6;
    iVar3 = iVar3 + 0x5c;
    uVar8 = extraout_f1_00;
  }
  return;
}



// ===== 80220760 FUN_80220760 =====

uint FUN_80220760(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + param_2 * 0x5c + 0x84);
  return (-uVar1 | uVar1) >> 0x1f;
}



// ===== 8022077c FUN_8022077c =====

void FUN_8022077c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  *(undefined4 *)(param_2 + 0x3f0) = 0;
  iVar2 = *(int *)(param_2 + 0x3ec);
  (**(code **)(*(int *)(param_1 + 0x28) + 0x10))();
  if (iVar2 != *(int *)(param_2 + 0x3ec)) {
    return;
  }
  if ((DAT_803541cc & 8) != 0) {
LAB_80220888:
    iVar2 = FUN_8018923c(param_1,iVar2);
    if (iVar2 == 0) {
      return;
    }
    iVar2 = *(int *)(param_2 + 0x3ec) + -1;
    FUN_80119fb0(param_2,iVar2,*(int *)(param_2 + 1000));
    *(int *)(param_2 + 0x3ec) = iVar2;
    return;
  }
  if ((DAT_803541c8 & 2) == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354138;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_8035416c;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) goto LAB_80220888;
  }
  if ((DAT_803541cc & 2) == 0) {
    if ((DAT_803541c8 & 8) != 0) {
      return;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_8035413c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354170;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) {
      return;
    }
  }
  iVar2 = FUN_80189214(param_1,iVar2);
  if (iVar2 != 0) {
    iVar2 = *(int *)(param_2 + 0x3ec) + 1;
    FUN_80119fb0(param_2,iVar2,*(int *)(param_2 + 1000));
    *(int *)(param_2 + 0x3ec) = iVar2;
  }
  return;
}



// ===== 802209c4 FUN_802209c4 =====

void FUN_802209c4(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  
  if ((DAT_803541cc & 1) != 0) {
LAB_80220aa8:
    iVar2 = FUN_80189150((int)param_1,*(int *)(param_2 + 0x3ec));
    if (iVar2 == 0) {
      return;
    }
    iVar2 = *(int *)(param_2 + 0x3ec) - param_1[1];
    FUN_80119fb0(param_2,iVar2,*(int *)(param_2 + 1000));
    *(int *)(param_2 + 0x3ec) = iVar2;
    return;
  }
  if ((DAT_803541c8 & 4) == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354130;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354164;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) goto LAB_80220aa8;
  }
  if ((DAT_803541cc & 4) == 0) {
    if ((DAT_803541c8 & 1) != 0) {
      return;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354134;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354168;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) {
      return;
    }
  }
  bVar3 = FUN_80189168(param_1,*(int *)(param_2 + 0x3ec));
  if (bVar3) {
    iVar2 = *(int *)(param_2 + 0x3ec) + param_1[1];
    FUN_80119fb0(param_2,iVar2,*(int *)(param_2 + 1000));
    *(int *)(param_2 + 0x3ec) = iVar2;
  }
  return;
}



// ===== 80220be8 FUN_80220be8 =====

void FUN_80220be8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  int iVar1;
  int iVar2;
  
  iVar2 = param_9;
  for (iVar1 = 0; iVar1 < *(int *)(param_9 + 0xc); iVar1 = iVar1 + 1) {
    param_1 = FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(int **)(iVar2 + 0x2c),param_10,param_11,param_12,param_13,param_14,
                           param_15,param_16);
    iVar2 = iVar2 + 0x5c;
    param_10 = extraout_r4;
  }
  return;
}



// ===== 80220c48 FUN_80220c48 =====

void FUN_80220c48(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  
  iVar4 = param_9;
  for (iVar3 = 0; iVar3 < *(int *)(param_9 + 0xc); iVar3 = iVar3 + 1) {
    uVar5 = FUN_800fe9bc(*(int **)(iVar4 + 0x2c));
    iVar1 = FUN_801ebe1c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(uint *)(param_9 + 0x47c),extraout_r4,param_11,param_12,param_13,param_14,
                         param_15,param_16);
    uVar5 = FUN_801ed110(iVar1,*(undefined4 *)(iVar4 + 0x84));
    piVar2 = (int *)FUN_801ebe1c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 *(uint *)(param_9 + 0x47c),extraout_r4_00,param_11,param_12,
                                 param_13,param_14,param_15,param_16);
    FUN_801ec6bc(piVar2,*(int **)(iVar4 + 0x80));
    iVar4 = iVar4 + 0x5c;
  }
  return;
}



// ===== 80220cc8 FUN_80220cc8 =====

void FUN_80220cc8(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = param_1;
  for (iVar2 = 0; iVar2 < param_1[3]; iVar2 = iVar2 + 1) {
    piVar1 = (int *)FUN_801894d8(param_1,iVar2);
    FUN_800f8f10(piVar1,(int *)piVar3[0xb],1);
    piVar3 = piVar3 + 0x17;
  }
  return;
}



// ===== 80220d38 FUN_80220d38 =====

void FUN_80220d38(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x480);
  if (iVar2 != 0) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,iVar2);
    *(undefined4 *)(param_1 + 0x480) = 0;
  }
  return;
}



// ===== 80220d8c FUN_80220d8c =====

int FUN_80220d8c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 80220dcc FUN_80220dcc =====

int FUN_80220dcc(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 80220e0c FUN_80220e0c =====

int FUN_80220e0c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 80220e4c FUN_80220e4c =====

int FUN_80220e4c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 80220e8c FUN_80220e8c =====

int FUN_80220e8c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 80220ecc FUN_80220ecc =====

int FUN_80220ecc(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 80220f0c FUN_80220f0c =====

int FUN_80220f0c(int param_1)

{
  *(undefined **)(param_1 + 0x40) = &DAT_8036045c;
  FUN_800f82d0((undefined4 *)(param_1 + 4));
  *(undefined **)(param_1 + 0x40) = &DAT_80378a48;
  FUN_800f82d0((undefined4 *)(param_1 + 0x44));
  return param_1;
}



// ===== 80220f60 FUN_80220f60 =====

int FUN_80220f60(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  if ((param_1 != 0) && (0 < param_2)) {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    FUN_801b3a38(puVar1,param_1);
  }
  return param_1;
}



// ===== 80220fac FUN_80220fac =====

undefined4
FUN_80220fac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  FUN_80100188(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)&DAT_804b9d30,
               0x804c0000,param_11,param_12,param_13,param_14,param_15,param_16);
  puVar1 = (undefined4 *)FUN_800f80f8(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_800f8170(puVar1,(uint *)0x0);
    puVar1[7] = param_9;
    *puVar1 = &DAT_80378a24;
  }
  puVar2 = (undefined4 *)FUN_800f80f8(0x78);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800f8170(puVar2,(uint *)0x0);
    puVar2[7] = param_9;
    *puVar2 = &DAT_80378a00;
    FUN_801f0da4((int)(puVar2 + 9));
  }
  FUN_800f8658(param_9 + 0x44,(int)puVar1);
  uVar6 = FUN_800f8658(param_9 + 0x44,(int)puVar2);
  piVar3 = FUN_800f92e8(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x602);
  *(int **)(param_9 + 0x80) = piVar3;
  *(undefined4 *)(param_9 + 0x84) = 0;
  iVar4 = FUN_8011aff4();
  if (iVar4 != 0) {
    iVar4 = 0;
    iVar5 = 3;
    do {
      if ((DAT_8049dfa4 & 1 << iVar4) != 0) {
        *(undefined4 *)(param_9 + 0x84) = 1;
        break;
      }
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  puVar1[8] = *(undefined4 *)(param_9 + 0x84);
  puVar2[8] = *(undefined4 *)(param_9 + 0x84);
  FUN_800f8544((int *)(param_9 + 0x44),1);
  return 1;
}



// ===== 802210e4 FUN_802210e4 =====

int FUN_802210e4(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 80221124 FUN_80221124 =====

undefined4 FUN_80221124(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_800f857c((int *)(param_1 + 0x44),1);
  (**(code **)(*(int *)(param_1 + 0x40) + 0x1c))(param_1);
  return uVar1;
}



// ===== 8022117c FUN_8022117c =====

void FUN_8022117c(int param_1)

{
  FUN_800f8388((undefined4 *)(param_1 + 0x44));
  FUN_80103074(-0x7fa8edb0);
  FUN_80100404((int *)&DAT_804b9d30);
  return;
}



// ===== 802211c0 FUN_802211c0 =====

undefined4
FUN_802211c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*(int *)(param_9 + 0x20) != 0) {
    uVar1 = 0x10;
  }
  FUN_800f2370(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x22,0,uVar1,0,1);
  FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 0x44),1);
  return 1;
}



// ===== 80221224 FUN_80221224 =====

void FUN_80221224(int param_1)

{
  FUN_801f0e3c((undefined4 *)(param_1 + 0x24),*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x80));
  FUN_801f100c((int *)(param_1 + 0x24),-0x7fcc3648);
  FUN_801f10b8(param_1 + 0x24,0);
  *(undefined4 *)(param_1 + 0x74) = 0;
  return;
}



// ===== 80221280 FUN_80221280 =====

uint FUN_80221280(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  FUN_801f0fa0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x24),1,param_11,param_12,param_13,param_14,param_15,
               param_16);
  uVar2 = FUN_801f1144(param_9 + 0x24);
  uVar2 = countLeadingZeros(uVar2);
  uVar2 = uVar2 >> 5;
  if (*(int *)(param_9 + 0x20) != 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354140;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354174;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541a8;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) {
      if (DAT_803541bc == 0) {
        uVar1 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar1 = DAT_8035415c;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar1 = DAT_80354190;
      }
      else {
        uVar1 = 0;
      }
      if (DAT_803541bc == 0) {
        uVar1 = 0;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
        uVar1 = uVar1 & *DAT_80354198;
      }
      else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
        uVar1 = uVar1 & *DAT_803541a8;
      }
      else {
        uVar1 = 0;
      }
      if ((uVar1 == 0) && (puVar3 = GetPlayerInputStruct(0), (puVar3[1] & 0x800) == 0)) {
        return uVar2;
      }
    }
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 80221450 FUN_80221450 =====

int FUN_80221450(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 80221490 FUN_80221490 =====

int FUN_80221490(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_801f0de8(param_1 + 0x24,-1), 0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 802214ec FUN_802214ec =====

void FUN_802214ec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,int param_11,int param_12,int param_13)

{
  FUN_800afb38(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13);
  (&DAT_8048645c)[*(int *)(param_9 + 0x150)] = (&DAT_8048645c)[*(int *)(param_9 + 0x150)] | 4;
  return;
}



// ===== 80221538 FUN_80221538 =====

undefined4 * FUN_80221538(undefined4 *param_1,int param_2)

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



// ===== 802215e4 FUN_802215e4 =====

void FUN_802215e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,int param_11,int param_12,int param_13)

{
  FUN_800afb38(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13);
  (&DAT_8048645c)[*(int *)(param_9 + 0x150)] = (&DAT_8048645c)[*(int *)(param_9 + 0x150)] | 4;
  return;
}



// ===== 80221630 FUN_80221630 =====

undefined4 * FUN_80221630(undefined4 *param_1,int param_2)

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



// ===== 802216dc FUN_802216dc =====

undefined4 * FUN_802216dc(undefined4 *param_1,undefined4 param_2)

{
  FUN_800f8170(param_1,(uint *)0x0);
  param_1[7] = param_2;
  *param_1 = &DAT_80378e58;
  param_1[8] = 0;
  DAT_80571420 = 0;
  return param_1;
}



// ===== 80221738 FUN_80221738 =====

void FUN_80221738(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_80191350(*(int *)(param_9 + 0x1c) + 0x9c8);
  if (iVar1 != 0) {
    iVar2 = DAT_80571420 + 8;
    iVar1 = iVar2 / 9 + (iVar2 >> 0x1f);
    DAT_80571420 = iVar2 + (iVar1 - (iVar1 >> 0x1f)) * -9;
    iVar2 = DAT_80571420 + 6;
    iVar1 = iVar2 / 9 + (iVar2 >> 0x1f);
    iVar1 = (iVar2 + (iVar1 - (iVar1 >> 0x1f)) * -9) * 4;
    FUN_80191448(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x1c) + 0x9c8,*(undefined4 *)(&DAT_8033ca08 + iVar1),
                 *(undefined4 *)(&DAT_8033c9e4 + iVar1));
  }
  return;
}



// ===== 802217e4 FUN_802217e4 =====

void FUN_802217e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_80191350(*(int *)(param_9 + 0x1c) + 0x9c8);
  if (iVar1 != 0) {
    iVar2 = DAT_80571420 + 10;
    iVar1 = iVar2 / 9 + (iVar2 >> 0x1f);
    DAT_80571420 = iVar2 + (iVar1 - (iVar1 >> 0x1f)) * -9;
    iVar2 = DAT_80571420 + 0xc;
    iVar1 = iVar2 / 9 + (iVar2 >> 0x1f);
    iVar1 = (iVar2 + (iVar1 - (iVar1 >> 0x1f)) * -9) * 4;
    FUN_801913e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x1c) + 0x9c8,*(undefined4 *)(&DAT_8033ca08 + iVar1),
                 *(undefined4 *)(&DAT_8033c9e4 + iVar1));
  }
  return;
}



// ===== 80221890 FUN_80221890 =====

void FUN_80221890(undefined4 param_1,undefined4 param_2)

{
  DAT_80571424 = param_2;
  return;
}



// ===== 80221898 FUN_80221898 =====

void FUN_80221898(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  FUN_802218f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  FUN_800f8544((int *)(*(int *)(param_9 + 0x1c) + 4),0xb);
  return;
}



// ===== 802218d4 FUN_802218d4 =====

void FUN_802218d4(int param_1)

{
  FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 4),*(int *)(&DAT_8033c9c0 + DAT_80571420 * 4));
  return;
}



// ===== 802218f4 FUN_802218f4 =====

void FUN_802218f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  if (DAT_80571424 == 0) {
    FUN_80221738(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    return;
  }
  FUN_802217e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}



// ===== 80221908 FUN_80221908 =====

void FUN_80221908(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (DAT_80571424 == 0) {
    iVar2 = DAT_80571420 + 8;
    iVar1 = iVar2 / 9 + (iVar2 >> 0x1f);
    iVar2 = iVar2 + (iVar1 - (iVar1 >> 0x1f)) * -9;
  }
  else {
    iVar2 = DAT_80571420 + 10;
    iVar1 = iVar2 / 9 + (iVar2 >> 0x1f);
    iVar2 = iVar2 + (iVar1 - (iVar1 >> 0x1f)) * -9;
  }
  FUN_800fa4ec(*(int *)(param_1 + 0x1c),*(undefined4 *)(&DAT_8033c9c0 + iVar2 * 4));
  return;
}



// ===== 80221980 FUN_80221980 =====

void FUN_80221980(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = -3;
  iVar3 = 7;
  do {
    iVar2 = iVar2 + 9;
    iVar1 = iVar2 / 9 + (iVar2 >> 0x1f);
    iVar1 = iVar2 + (iVar1 - (iVar1 >> 0x1f)) * -9;
    iVar2 = iVar1 + 1;
    *param_1 = *(undefined4 *)(&DAT_8033ca08 + iVar1 * 4);
    param_1 = param_1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



// ===== 802219d4 FUN_802219d4 =====

void FUN_802219d4(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = -3;
  iVar3 = 7;
  do {
    iVar2 = iVar2 + 9;
    iVar1 = iVar2 / 9 + (iVar2 >> 0x1f);
    iVar1 = iVar2 + (iVar1 - (iVar1 >> 0x1f)) * -9;
    iVar2 = iVar1 + 1;
    *param_1 = *(undefined4 *)(&DAT_8033c9e4 + iVar1 * 4);
    param_1 = param_1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



// ===== 80221a28 FUN_80221a28 =====

int FUN_80221a28(int param_1)

{
  *(undefined **)(param_1 + 0x14) = &DAT_80378e88;
  FUN_80163efc((undefined4 *)(param_1 + 8));
  return param_1;
}



// ===== 80221a68 FUN_80221a68 =====

int FUN_80221a68(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,char *param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  if (param_9 != 0) {
    *(undefined **)(param_9 + 0x14) = &DAT_80378e88;
    FUN_80221b20(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 &DAT_80378e88,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_80163f08(param_9 + 8,-1);
    if (0 < param_10) {
      FUN_80040cd4();
    }
  }
  return param_9;
}



// ===== 80221ad4 FUN_80221ad4 =====

void FUN_80221ad4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined8 uVar2;
  
  piVar1 = FUN_800f92e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x636);
  *param_9 = (int)piVar1;
  uVar2 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,1,
                       param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_80163f48(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 2,*param_9,
               &DAT_80571250,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 80221b20 FUN_80221b20 =====

void FUN_80221b20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_80164328(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 8),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return;
}



// ===== 80221b28 FUN_80221b28 =====

void FUN_80221b28(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  if ((int *)*param_9 == (int *)0x0) {
    return;
  }
  FUN_800fec80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)*param_9,
               param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 80221b3c FUN_80221b3c =====

void FUN_80221b3c(undefined4 *param_1)

{
  FUN_800f8f10((int *)param_1[1],(int *)*param_1,1);
  return;
}



// ===== 80221b50 FUN_80221b50 =====

void FUN_80221b50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_80163f60(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int *)(param_9 + 8),
               param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 80221b58 FUN_80221b58 =====

void FUN_80221b58(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  return;
}



// ===== 80221b7c FUN_80221b7c =====

undefined4 * FUN_80221b7c(undefined4 *param_1)

{
  FUN_800d5c2c(param_1);
  param_1[0x2e] = 0;
  *param_1 = &DAT_80378eb0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  return param_1;
}



// ===== 80221bc8 FUN_80221bc8 =====

undefined4 * FUN_80221bc8(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_80378eb0;
    if ((int *)param_1[0x2e] != (int *)0x0) {
      FUN_80157e6c((int *)param_1[0x2e]);
      param_1[0x2e] = 0;
    }
    FUN_800d5c7c(param_1,0);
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



// ===== 80221ca8 FUN_80221ca8 =====

bool FUN_80221ca8(int param_1,undefined4 param_2,undefined4 *param_3,int *param_4,undefined1 param_5
                 ,undefined1 param_6)

{
  int iVar1;
  
  iVar1 = FUN_800d5d30(param_1,param_2,param_3,param_4,param_5,param_6);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 0xbc) = 0;
    *(undefined4 *)(param_1 + 0xc0) = 0;
  }
  return iVar1 != 0;
}



// ===== 80221cf4 FUN_80221cf4 =====

void FUN_80221cf4(int param_1)

{
  if (*(int **)(param_1 + 0xb8) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0xb8));
    *(undefined4 *)(param_1 + 0xb8) = 0;
  }
  FUN_800d60a4(param_1);
  return;
}



// ===== 80221d44 FUN_80221d44 =====

void FUN_80221d44(int param_1)

{
  FUN_800d6248(param_1);
  if (*(int **)(param_1 + 0xb8) != (int *)0x0) {
    FUN_80157e6c(*(int **)(param_1 + 0xb8));
    *(undefined4 *)(param_1 + 0xb8) = 0;
  }
  return;
}



// ===== 80221d88 FUN_80221d88 =====

/* WARNING: Removing unreachable block (ram,0x80221f94) */
/* WARNING: Removing unreachable block (ram,0x80221f8c) */
/* WARNING: Removing unreachable block (ram,0x80221da0) */
/* WARNING: Removing unreachable block (ram,0x80221d98) */

void FUN_80221d88(int *param_1)

{
  int iVar1;
  float *pfVar2;
  undefined4 *puVar3;
  int *piVar4;
  double dVar5;
  double dVar6;
  undefined4 local_48;
  float local_44;
  undefined4 local_40;
  undefined4 local_38;
  uint uStack_34;
  
  FUN_800d5e7c(param_1);
  iVar1 = param_1[0x2f];
  if (iVar1 == 2) {
    iVar1 = param_1[0x30];
    param_1[0x30] = iVar1 + -1;
    if (iVar1 + -1 < 0) {
      param_1[0x2f] = 0;
      param_1[0x30] = 0x3c;
    }
  }
  else if (iVar1 < 2) {
    if (((iVar1 != 0) && (-1 < iVar1)) &&
       (iVar1 = param_1[0x30], param_1[0x30] = iVar1 + -1, iVar1 + -1 < 0)) {
      param_1[0x2f] = 3;
      param_1[0x30] = 0x3c;
    }
  }
  else if (iVar1 < 4) {
    iVar1 = (**(code **)(*param_1 + 0x28))(param_1);
    dVar6 = (double)*(float *)(iVar1 + 8);
    pfVar2 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    dVar6 = (double)FUN_80089fc8((double)*pfVar2,dVar6,&DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
    local_38 = 0x43300000;
    uStack_34 = param_1[0x30] ^ 0x80000000;
    dVar5 = (double)(FLOAT_80576a38 *
                    (FLOAT_80576a3c -
                    (float)((double)CONCAT44(0x43300000,uStack_34) - DOUBLE_80576a48)));
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
    local_48 = *puVar3;
    local_44 = (float)((double)(float)puVar3[1] - dVar5);
    local_40 = puVar3[2];
    if (FLOAT_80576a40 <= (float)((double)local_44 - dVar6)) {
      (**(code **)(*param_1 + 0x1c))(param_1,&local_48);
    }
    else {
      local_44 = (float)dVar6;
      (**(code **)(*param_1 + 0x50))(param_1,&local_48);
      param_1[0x2f] = 4;
      FUN_8010a75c(-0x7fb46260,0x41a);
      local_44 = local_44 + FLOAT_80576a44;
      piVar4 = FUN_800d7768(0x5e,&local_48,&DAT_804b15c0,(float *)&DAT_804890c8);
      param_1[0x2e] = (int)piVar4;
    }
    if (param_1[0x30] != 0) {
      param_1[0x30] = param_1[0x30] + -1;
    }
  }
  return;
}



// ===== 80221fb0 FUN_80221fb0 =====

void FUN_80221fb0(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0xbc) == 0) {
    *(undefined4 *)(param_1 + 0xc0) = param_2;
    *(undefined4 *)(param_1 + 0xbc) = 2;
    return;
  }
  return;
}



// ===== 80221fcc FUN_80221fcc =====

void FUN_80221fcc(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0xbc) == 0) {
    *(undefined4 *)(param_1 + 0xc0) = param_2;
    *(undefined4 *)(param_1 + 0xbc) = 1;
    return;
  }
  return;
}



// ===== 80221fe8 FUN_80221fe8 =====

undefined4 * FUN_80221fe8(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  
  FUN_800efd28(param_1);
  fVar1 = FLOAT_80576a50;
  *param_1 = &DAT_80378f10;
  fVar2 = FLOAT_80576a54;
  pfVar3 = (float *)(param_1 + 3);
  do {
    pfVar3[2] = fVar1;
    pfVar3[1] = fVar1;
    *pfVar3 = fVar1;
    pfVar3[5] = fVar1;
    pfVar3[4] = fVar1;
    pfVar3[3] = fVar1;
    pfVar3[0xc] = fVar2;
    pfVar3[0x10] = fVar1;
    pfVar3[0x14] = fVar1;
    pfVar3[0xd] = fVar1;
    pfVar3[0x11] = fVar2;
    pfVar3[0x15] = fVar1;
    pfVar3[0xe] = fVar1;
    pfVar3[0x12] = fVar1;
    pfVar3[0x16] = fVar2;
    pfVar3[0xf] = fVar1;
    pfVar3[0x13] = fVar1;
    pfVar3[0x17] = fVar1;
    pfVar3[0x1a] = fVar1;
    pfVar3[0x19] = fVar1;
    pfVar3[0x18] = fVar1;
    pfVar3[0x1b] = 0.0;
    pfVar3[6] = 0.0;
    pfVar3[9] = 0.0;
    pfVar3[7] = 8.96831e-44;
    pfVar3[8] = 2.8026e-45;
    *(undefined2 *)(pfVar3 + 0x1c) = 0xffff;
    pfVar3[10] = fVar1;
    pfVar3 = pfVar3 + 0x1d;
  } while (pfVar3 < param_1 + 0x1d3);
  return param_1;
}



// ===== 802220c4 FUN_802220c4 =====

undefined4 FUN_802220c4(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  double dVar2;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  undefined4 local_20;
  uint uStack_1c;
  undefined4 local_18;
  uint uStack_14;
  
  local_20 = 0x43300000;
  local_18 = 0x43300000;
  if (param_2 == 0x17d) {
    FUN_8022238c(param_1);
  }
  else {
    if ((0x17c < param_2) || (param_2 < 0x17c)) {
      return 2;
    }
    iVar1 = FUN_802223f8(param_1);
    if (iVar1 != -1) {
      uStack_1c = param_3[1] ^ 0x80000000;
      uStack_14 = *param_3 ^ 0x80000000;
      local_24 = (float)((double)(CONCAT44(local_20,param_3[1]) ^ 0x80000000) - DOUBLE_80576a58);
      local_28 = FLOAT_80576a50;
      local_2c = (float)((double)(CONCAT44(local_18,*param_3) ^ 0x80000000) - DOUBLE_80576a58);
      dVar2 = (double)FUN_80089fc8((double)local_2c,(double)local_24,
                                   &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
      local_34 = (float)dVar2;
      local_38 = local_2c;
      local_30 = local_24;
      uStack_14 = param_3[3] ^ 0x80000000;
      uStack_1c = param_3[4] ^ 0x80000000;
      local_28 = local_34;
      FUN_80222218((double)(float)((double)(CONCAT44(local_20,param_3[2]) ^ 0x80000000) -
                                  DOUBLE_80576a58),
                   (double)(float)((double)(CONCAT44(local_18,param_3[3]) ^ 0x80000000) -
                                  DOUBLE_80576a58),
                   (double)(float)((double)(CONCAT44(local_20,param_3[4]) ^ 0x80000000) -
                                  DOUBLE_80576a58),param_1,iVar1,&local_38);
    }
  }
  return 0;
}



// ===== 80222218 FUN_80222218 =====

/* WARNING: Removing unreachable block (ram,0x8022230c) */
/* WARNING: Removing unreachable block (ram,0x80222304) */
/* WARNING: Removing unreachable block (ram,0x802222fc) */
/* WARNING: Removing unreachable block (ram,0x80222238) */
/* WARNING: Removing unreachable block (ram,0x80222230) */
/* WARNING: Removing unreachable block (ram,0x80222228) */

void FUN_80222218(double param_1,double param_2,double param_3,int param_4,int param_5,
                 float *param_6)

{
  int iVar1;
  float *pfVar2;
  double dVar3;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  iVar1 = FUN_802223d8(param_4,param_5);
  if (iVar1 != 0) {
    local_58 = (float)((double)FLOAT_80576a60 * param_2);
    local_50 = (float)((double)FLOAT_80576a60 * param_3);
    local_48 = -FLOAT_80570a10;
    iVar1 = param_4 + param_5 * 0x74;
    local_4c = -local_58;
    local_44 = -local_50;
    dVar3 = (double)(float)((double)FLOAT_80576a64 * param_1);
    pfVar2 = (float *)(iVar1 + 0xc);
    local_54 = FLOAT_80570a10;
    FUN_80234380(&local_4c,param_6,&local_4c);
    FUN_80234380(&local_58,param_6,&local_58);
    FUN_800ca4dc(dVar3,pfVar2,param_6,&local_4c,&local_58);
    *(undefined4 *)(iVar1 + 0x24) = 1;
    FUN_800cb55c((int)pfVar2);
  }
  return;
}



// ===== 80222330 FUN_80222330 =====

void FUN_80222330(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_802223d8(param_1,param_2);
  if ((iVar1 != 0) && (iVar1 = param_1 + param_2 * 0x74, *(int *)(iVar1 + 0x30) != 0)) {
    FUN_800cb5a8(iVar1 + 0xc);
  }
  return;
}



// ===== 8022238c FUN_8022238c =====

void FUN_8022238c(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    FUN_80222330(param_1,iVar1);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x10);
  return;
}



// ===== 802223d8 FUN_802223d8 =====

undefined4 FUN_802223d8(undefined4 param_1,int param_2)

{
  if ((param_2 < 0) || (0xf < param_2)) {
    return 0;
  }
  return 1;
}



// ===== 802223f8 FUN_802223f8 =====

int FUN_802223f8(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 2;
  while( true ) {
    if (*(int *)(param_1 + 0x30) == 0) {
      return iVar1;
    }
    if (*(int *)(param_1 + 0xa4) == 0) {
      return iVar1 + 1;
    }
    if (*(int *)(param_1 + 0x118) == 0) {
      return iVar1 + 2;
    }
    if (*(int *)(param_1 + 0x18c) == 0) {
      return iVar1 + 3;
    }
    if (*(int *)(param_1 + 0x200) == 0) {
      return iVar1 + 4;
    }
    if (*(int *)(param_1 + 0x274) == 0) {
      return iVar1 + 5;
    }
    if (*(int *)(param_1 + 0x2e8) == 0) {
      return iVar1 + 6;
    }
    if (*(int *)(param_1 + 0x35c) == 0) break;
    param_1 = param_1 + 0x3a0;
    iVar1 = iVar1 + 8;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return -1;
    }
  }
  return iVar1 + 7;
}



// ===== 802224d8 FUN_802224d8 =====

undefined4 * FUN_802224d8(undefined4 *param_1,undefined4 param_2)

{
  FUN_802216dc(param_1,param_2);
  *param_1 = &DAT_80378f30;
  return param_1;
}



// ===== 8022253c FUN_8022253c =====

undefined4
FUN_8022253c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9)

{
  uint uVar1;
  
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = DAT_80354154;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = DAT_80354188;
  }
  else {
    uVar1 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = uVar1 & *DAT_803541a4;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = uVar1 & *DAT_803541b4;
  }
  else {
    uVar1 = 0;
  }
  if (uVar1 == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354150;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354184;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_803541a4;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541b4;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 != 0) {
      *(undefined4 *)(param_9 + 0x24) = 0;
      FUN_802217e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    }
  }
  else {
    *(undefined4 *)(param_9 + 0x24) = 0;
    FUN_80221738(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = DAT_80354150;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = DAT_80354184;
  }
  else {
    uVar1 = 0;
  }
  if (DAT_803541bc == 0) {
    uVar1 = 0;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
    uVar1 = uVar1 & *DAT_8035419c;
  }
  else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    uVar1 = uVar1 & *DAT_803541ac;
  }
  else {
    uVar1 = 0;
  }
  if (uVar1 == 0) {
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = DAT_80354154;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = DAT_80354188;
    }
    else {
      uVar1 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar1 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar1 = uVar1 & *DAT_8035419c;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar1 = uVar1 & *DAT_803541ac;
    }
    else {
      uVar1 = 0;
    }
    if (uVar1 == 0) {
      *(int *)(param_9 + 0x24) = *(int *)(param_9 + 0x24) + 1;
    }
  }
  if (0xf < *(int *)(param_9 + 0x24)) {
    FUN_802218d4(param_9);
  }
  return 1;
}



// ===== 80222870 FUN_80222870 =====

int FUN_80222870(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_800f8130(param_1);
  }
  return param_1;
}



// ===== 802228b0 FUN_802228b0 =====

undefined4 * FUN_802228b0(undefined4 *param_1)

{
  FUN_800934f4(param_1);
  param_1[0x2c8] = 0;
  *param_1 = &DAT_80378f60;
  return param_1;
}



// ===== 802228f4 FUN_802228f4 =====

int FUN_802228f4(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_8009357c(param_1,0), 0 < param_2)) && (param_1 != 0)) {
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



// ===== 802229a8 FUN_802229a8 =====

undefined4
FUN_802229a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,int *param_11,int *param_12)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_80093ad4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    if ((*(char *)(param_9 + 0x204) == '\0') && (*(int *)(param_9 + 0x268) != 0)) {
      *(undefined4 *)(*(int *)(param_9 + 0x268) + 0xc) = 0;
    }
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 80222a1c FUN_80222a1c =====

void FUN_80222a1c(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1[0x2c8] != 0) && (iVar1 = (**(code **)(*param_1 + 0x94))(), iVar1 == 0)) {
    uVar2 = (**(code **)(*(int *)param_1[0x2c8] + 0x28))();
    (**(code **)(*param_1 + 0x1c))(param_1,uVar2);
    (**(code **)(*(int *)param_1[0x2c8] + 0x2c))();
    (**(code **)(*param_1 + 0x24))(param_1);
  }
  FUN_800938dc((int)param_1);
  return;
}



// ===== 80222ac4 FUN_80222ac4 =====

int * FUN_80222ac4(int *param_1)

{
  FUN_80083d34(param_1);
  *param_1 = (int)&DAT_80379028;
  return param_1;
}



// ===== 80222b00 FUN_80222b00 =====

int FUN_80222b00(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_80083d84(param_1,0), 0 < param_2)) && (param_1 != 0)) {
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



// ===== 80222bb4 FUN_80222bb4 =====

void FUN_80222bb4(int *param_1)

{
  float fVar1;
  float local_f8;
  float local_f4;
  float local_f0;
  int local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  int local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  int local_cc;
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
  int local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  int local_10;
  float local_c;
  
  local_28 = FLOAT_80576a6c;
  fVar1 = FLOAT_80576a68;
  if (param_1[0x20] < 0) {
    param_1[0x14] = (int)FLOAT_80576a6c;
    param_1[0x10] = (int)fVar1;
    param_1[0x18] = (int)local_28;
    param_1[0x11] = (int)local_28;
    param_1[0x15] = (int)fVar1;
    param_1[0x19] = (int)local_28;
    param_1[0x12] = (int)local_28;
    param_1[0x16] = (int)local_28;
    param_1[0x1a] = (int)fVar1;
    param_1[0x13] = (int)local_28;
    param_1[0x17] = (int)local_28;
    param_1[0x1b] = (int)local_28;
    local_18 = local_28;
    local_34 = local_28;
    local_14 = local_28;
    local_30 = local_28;
    local_20 = local_28;
    local_2c = local_28;
    local_1c = local_28;
    local_c = local_28;
    local_38 = (float)param_1[7];
    local_24 = param_1[8];
    local_10 = param_1[9];
    FUN_802337a0(&local_38,(float *)(param_1 + 0x10),(float *)(param_1 + 0x10));
    local_b8 = FLOAT_80576a6c;
    local_c8 = FLOAT_80576a68;
    local_a8 = FLOAT_80576a6c;
    local_c4 = FLOAT_80576a6c;
    local_b4 = FLOAT_80576a68;
    local_a4 = FLOAT_80576a6c;
    local_c0 = FLOAT_80576a6c;
    local_b0 = FLOAT_80576a6c;
    local_a0 = FLOAT_80576a68;
    local_bc = FLOAT_80576a6c;
    local_ac = FLOAT_80576a6c;
    local_9c = FLOAT_80576a6c;
    FUN_80233a2c((double)(float)param_1[4],&local_c8,'x');
    FUN_802337a0(&local_c8,(float *)(param_1 + 0x10),(float *)(param_1 + 0x10));
    local_88 = FLOAT_80576a6c;
    local_98 = FLOAT_80576a68;
    local_78 = FLOAT_80576a6c;
    local_94 = FLOAT_80576a6c;
    local_84 = FLOAT_80576a68;
    local_74 = FLOAT_80576a6c;
    local_90 = FLOAT_80576a6c;
    local_80 = FLOAT_80576a6c;
    local_70 = FLOAT_80576a68;
    local_8c = FLOAT_80576a6c;
    local_7c = FLOAT_80576a6c;
    local_6c = FLOAT_80576a6c;
    FUN_80233a2c((double)(float)param_1[5],&local_98,'y');
    FUN_802337a0(&local_98,(float *)(param_1 + 0x10),(float *)(param_1 + 0x10));
    local_58 = FLOAT_80576a6c;
    local_68 = FLOAT_80576a68;
    local_48 = FLOAT_80576a6c;
    local_64 = FLOAT_80576a6c;
    local_54 = FLOAT_80576a68;
    local_44 = FLOAT_80576a6c;
    local_60 = FLOAT_80576a6c;
    local_50 = FLOAT_80576a6c;
    local_40 = FLOAT_80576a68;
    local_5c = FLOAT_80576a6c;
    local_4c = FLOAT_80576a6c;
    local_3c = FLOAT_80576a6c;
    FUN_80233a2c((double)(float)param_1[6],&local_68,'z');
    FUN_802337a0(&local_68,(float *)(param_1 + 0x10),(float *)(param_1 + 0x10));
    local_e8 = FLOAT_80576a6c;
    local_f8 = FLOAT_80576a68;
    local_d8 = FLOAT_80576a6c;
    local_f4 = FLOAT_80576a6c;
    local_e4 = FLOAT_80576a68;
    local_d4 = FLOAT_80576a6c;
    local_f0 = FLOAT_80576a6c;
    local_e0 = FLOAT_80576a6c;
    local_d0 = FLOAT_80576a68;
    local_ec = param_1[1];
    local_dc = param_1[2];
    local_cc = param_1[3];
    FUN_802337a0(&local_f8,(float *)(param_1 + 0x10),(float *)(param_1 + 0x10));
    FUN_800315c0((float *)param_1[0x1c],(float *)(param_1 + 0x10));
    if ((int)(param_1[0x20] << 1 | (uint)param_1[0x20] >> 0x1f) < 0) {
      (**(code **)(*param_1 + 0x60))(param_1);
      FUN_80040728((double)(float)param_1[0x1d],param_1[0x1c]);
    }
  }
  return;
}



// ===== 80222e20 FUN_80222e20 =====

int FUN_80222e20(int param_1)

{
  FUN_80255624(param_1,FUN_80222e90,FUN_80222f04,0x90,2);
  FUN_80255624(param_1 + 0x130,FUN_80222e90,FUN_80222f04,0x90,4);
  return param_1;
}



// ===== 80222e90 FUN_80222e90 =====

undefined4 * FUN_80222e90(undefined4 *param_1)

{
  float fVar1;
  
  FUN_80079efc(param_1);
  fVar1 = FLOAT_80576a70;
  param_1[0x1d] = 0xffffffff;
  param_1[0x20] = fVar1;
  param_1[0x1f] = fVar1;
  param_1[0x1e] = fVar1;
  param_1[0x1e] = DAT_804890c8;
  param_1[0x1f] = DAT_804890cc;
  param_1[0x20] = DAT_804890d0;
  param_1[0x21] = fVar1;
  param_1[0x22] = fVar1;
  param_1[0x23] = fVar1;
  return param_1;
}



// ===== 80222f04 FUN_80222f04 =====

int FUN_80222f04(int param_1,int param_2)

{
  if ((param_1 != 0) && (FUN_80079f14(param_1,-1), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 80222f5c FUN_80222f5c =====

/* WARNING: Removing unreachable block (ram,0x80222f90) */

void FUN_80222f5c(void)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined8 in_f4;
  undefined8 in_f5;
  undefined8 in_f6;
  undefined8 in_f7;
  undefined8 in_f8;
  
  piVar5 = (int *)FUN_80255a00();
  fVar4 = FLOAT_80576a80;
  fVar3 = FLOAT_80576a7c;
  fVar2 = FLOAT_80576a70;
  bVar1 = *(byte *)(piVar5 + 0xdc);
  dVar6 = (double)FLOAT_80576a74;
  if (bVar1 == 1) {
    dVar7 = (double)FLOAT_80576a80;
    piVar5[0x21] = (int)FLOAT_80576a78;
    piVar5[0x22] = (int)fVar4;
    piVar5[0x1e] = (int)fVar2;
    piVar5[0x1f] = (int)(float)(dVar6 - dVar7);
  }
  else if (bVar1 == 0) {
    dVar7 = (double)FLOAT_80576a7c;
    piVar5[0x21] = (int)FLOAT_80576a78;
    piVar5[0x22] = (int)fVar3;
    piVar5[0x1e] = (int)fVar2;
    piVar5[0x1f] = (int)(float)(dVar6 - dVar7);
  }
  else if (bVar1 < 3) {
    dVar8 = (double)FLOAT_80576a7c;
    dVar9 = (double)FLOAT_80576a84;
    dVar7 = (double)FLOAT_80576a70;
    piVar5[0x21] = (int)FLOAT_80576a84;
    piVar5[0x22] = (int)fVar3;
    piVar5[0x1e] = (int)fVar2;
    piVar5[0x1f] = (int)(float)(dVar6 - dVar8);
    FUN_80224c0c(dVar7,dVar8,dVar9,in_f4,in_f5,in_f6,in_f7,in_f8);
    FUN_80224ad8((int)piVar5);
  }
  (**(code **)(*piVar5 + 0xc))(piVar5);
  piVar5[0x17] = 1;
  (**(code **)(*piVar5 + 0x1c))
            ((double)(float)piVar5[0x1e],(double)(float)piVar5[0x1f],(double)(float)piVar5[0x21],
             (double)(float)piVar5[0x22],piVar5);
  fVar2 = FLOAT_80576a88;
  piVar5[6] = -1;
  piVar5[0x18] = 1;
  *(undefined1 *)(piVar5 + 0x13) = 0x58;
  *(undefined1 *)((int)piVar5 + 0x4d) = 0x28;
  *(undefined1 *)((int)piVar5 + 0x4e) = 0xc;
  *(undefined1 *)((int)piVar5 + 0x4f) = 0xc0;
  *(undefined1 *)(piVar5 + 0x14) = 0x58;
  *(undefined1 *)((int)piVar5 + 0x51) = 0x28;
  *(undefined1 *)((int)piVar5 + 0x52) = 0xc;
  *(undefined1 *)((int)piVar5 + 0x53) = 0xc0;
  *(undefined1 *)(piVar5 + 0x15) = 0x58;
  *(undefined1 *)((int)piVar5 + 0x55) = 0x28;
  *(undefined1 *)((int)piVar5 + 0x56) = 0xc;
  *(undefined1 *)((int)piVar5 + 0x57) = 0xc0;
  *(undefined1 *)(piVar5 + 0x16) = 0x58;
  *(undefined1 *)((int)piVar5 + 0x59) = 0x28;
  *(undefined1 *)((int)piVar5 + 0x5a) = 0xc;
  *(undefined1 *)((int)piVar5 + 0x5b) = 0xc0;
  piVar5[10] = 0;
  piVar5[0x45] = (int)fVar2;
  piVar5[0x46] = piVar5[0x22];
  piVar5[0x42] = (int)((float)piVar5[0x1e] + (float)piVar5[0x21]);
  piVar5[0x43] = piVar5[0x1f];
  (**(code **)(piVar5[0x24] + 0xc))(piVar5 + 0x24);
  piVar5[0x3b] = 1;
  (**(code **)(piVar5[0x24] + 0x1c))
            ((double)(float)piVar5[0x42],(double)(float)piVar5[0x43],(double)(float)piVar5[0x45],
             (double)(float)piVar5[0x46],piVar5 + 0x24);
  fVar2 = FLOAT_80576a8c;
  piVar5[0x2a] = -1;
  piVar5[0x3c] = 1;
  *(undefined1 *)(piVar5 + 0x37) = 0x58;
  *(undefined1 *)((int)piVar5 + 0xdd) = 0x28;
  *(undefined1 *)((int)piVar5 + 0xde) = 0xc;
  *(undefined1 *)((int)piVar5 + 0xdf) = 0xc0;
  *(undefined1 *)(piVar5 + 0x38) = 0x58;
  *(undefined1 *)((int)piVar5 + 0xe1) = 0x28;
  *(undefined1 *)((int)piVar5 + 0xe2) = 0xc;
  *(undefined1 *)((int)piVar5 + 0xe3) = 0;
  *(undefined1 *)(piVar5 + 0x39) = 0x58;
  *(undefined1 *)((int)piVar5 + 0xe5) = 0x28;
  *(undefined1 *)((int)piVar5 + 0xe6) = 0xc;
  *(undefined1 *)((int)piVar5 + 0xe7) = 0xc0;
  *(undefined1 *)(piVar5 + 0x3a) = 0x58;
  *(undefined1 *)((int)piVar5 + 0xe9) = 0x28;
  *(undefined1 *)((int)piVar5 + 0xea) = 0xc;
  *(undefined1 *)((int)piVar5 + 0xeb) = 0;
  piVar5[0x2e] = 0;
  *(undefined1 *)((int)piVar5 + 0x371) = 0;
  *(undefined1 *)((int)piVar5 + 0x373) = 0;
  piVar5[0x48] = 0;
  piVar5[0x49] = 0;
  piVar5[0x4a] = 0;
  piVar5[0x4b] = 0;
  piVar5[0xde] = (int)fVar2;
  FUN_80255a4c();
  return;
}



// ===== 802231a0 FUN_802231a0 =====

void FUN_802231a0(int param_1)

{
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  FUN_80224dfc(param_1);
  *(undefined1 *)(param_1 + 0x371) = 0;
  return;
}



// ===== 802231e4 FUN_802231e4 =====

void FUN_802231e4(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0x370) = param_2;
  return;
}



// ===== 802231ec FUN_802231ec =====

void FUN_802231ec(int param_1)

{
  byte bVar1;
  int iVar2;
  
  FUN_80044da4(1);
  bVar1 = *(byte *)(param_1 + 0x371);
  if (bVar1 == 3) {
    iVar2 = FUN_80223db8();
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x371) = 0;
      FUN_802231a0(param_1);
    }
  }
  else if (bVar1 < 3) {
    if ((1 < bVar1) && (iVar2 = FUN_80223774(), iVar2 == 0)) {
      *(undefined1 *)(param_1 + 0x371) = 1;
    }
  }
  else if (bVar1 == 5) {
    iVar2 = FUN_802246b4(param_1);
    if (iVar2 == 0) {
      *(undefined1 *)(param_1 + 0x371) = 0;
      FUN_802231a0(param_1);
    }
  }
  else if ((bVar1 < 5) && (iVar2 = FUN_802242d0(param_1), iVar2 == 0)) {
    *(undefined1 *)(param_1 + 0x371) = 1;
  }
  return;
}



// ===== 802232c4 FUN_802232c4 =====

/* WARNING: Removing unreachable block (ram,0x802236b4) */
/* WARNING: Removing unreachable block (ram,0x802236ac) */
/* WARNING: Removing unreachable block (ram,0x802232dc) */
/* WARNING: Removing unreachable block (ram,0x802232d4) */
/* WARNING: Removing unreachable block (ram,0x802233b0) */

void FUN_802232c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  byte bVar1;
  wchar_t *pwVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  float fVar11;
  byte abStack_78 [72];
  
  FUN_80224848(param_9);
  if (*(char *)(param_9 + 0x373) != '\0') {
    iVar3 = 0;
    iVar4 = 0;
    do {
      uVar5 = FUN_8005250c(param_9 + iVar4);
      iVar3 = iVar3 + 1;
      *(undefined4 *)(param_9 + iVar4 + 0x28) = 1;
      iVar4 = iVar4 + 0x90;
    } while (iVar3 < 2);
    if (*(char *)(param_9 + 0x370) == '\x02') {
      iVar3 = 0;
      iVar4 = 0;
      do {
        if (*(int *)(param_9 + iVar4 + 0x158) != 0) {
          uVar5 = FUN_8005250c(param_9 + iVar4 + 0x130);
          *(undefined4 *)(param_9 + iVar4 + 0x158) = 1;
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + 0x90;
      } while (iVar3 < 4);
    }
    dVar9 = (double)FLOAT_80576a8c;
    if (*(char *)(param_9 + 0x373) == '\x02') {
      bVar1 = *(byte *)(param_9 + 0x370);
      if (bVar1 == 1) {
        dVar10 = (double)(FLOAT_80576a90 * *(float *)(param_9 + 0x378) + *(float *)(param_9 + 0x8c))
        ;
        fVar11 = FLOAT_80576a70;
        pwVar2 = FUN_801412f8(0x15,0x49,(int *)0x0);
        dVar7 = (double)FLOAT_80576a94;
        dVar6 = (double)(float)((double)*(float *)(param_9 + 0x7c) + dVar9);
        dVar8 = (double)FLOAT_80576a98;
        uVar5 = FUN_80052a08((double)(float)((double)*(float *)(param_9 + 0x78) + dVar10),dVar6,
                             dVar7,dVar8,(int)pwVar2,0);
        FUN_8025b994(uVar5,dVar6,dVar7,dVar8,param_5,param_6,param_7,param_8,(int)abStack_78,
                     &DAT_8033ca30,DAT_80499090,param_12,param_13,param_14,param_15,param_16,fVar11)
        ;
        FUN_80052904((double)(*(float *)(param_9 + 0x78) +
                             FLOAT_80576a9c * *(float *)(param_9 + 0x378) +
                             *(float *)(param_9 + 0x8c)),
                     (double)(float)((double)*(float *)(param_9 + 0x7c) + dVar9),
                     (double)FLOAT_80576a94,(double)FLOAT_80576a98,param_5,param_6,param_7,param_8,
                     abStack_78,0);
        dVar8 = (double)(float)(dVar9 + (double)FLOAT_80576a98);
        dVar10 = (double)(FLOAT_80576a90 * *(float *)(param_9 + 0x378) + *(float *)(param_9 + 0x8c))
        ;
        pwVar2 = FUN_801412f8(0x15,0x4a,(int *)0x0);
        dVar6 = (double)FLOAT_80576a94;
        dVar9 = (double)(float)((double)*(float *)(param_9 + 0x7c) + dVar8);
        dVar7 = (double)FLOAT_80576a98;
        uVar5 = FUN_80052a08((double)(float)((double)*(float *)(param_9 + 0x78) + dVar10),dVar9,
                             dVar6,dVar7,(int)pwVar2,0);
        FUN_8025b994(uVar5,dVar9,dVar6,dVar7,param_5,param_6,param_7,param_8,(int)abStack_78,
                     s__10d_8033ca38,(uint)DAT_8049908e,param_12,param_13,param_14,param_15,param_16
                     ,fVar11);
        FUN_80052904((double)(*(float *)(param_9 + 0x78) +
                             FLOAT_80576aa0 * *(float *)(param_9 + 0x378) +
                             *(float *)(param_9 + 0x8c)),
                     (double)(float)((double)*(float *)(param_9 + 0x7c) + dVar8),
                     (double)FLOAT_80576a94,(double)FLOAT_80576a98,param_5,param_6,param_7,param_8,
                     abStack_78,0);
      }
      else if (bVar1 == 0) {
        dVar10 = (double)(FLOAT_80576a90 * *(float *)(param_9 + 0x378) + *(float *)(param_9 + 0x8c))
        ;
        fVar11 = FLOAT_80576a70;
        pwVar2 = FUN_801412f8(0x15,0x49,(int *)0x0);
        dVar7 = (double)FLOAT_80576a94;
        dVar6 = (double)(float)((double)*(float *)(param_9 + 0x7c) + dVar9);
        dVar8 = (double)FLOAT_80576a98;
        uVar5 = FUN_80052a08((double)(float)((double)*(float *)(param_9 + 0x78) + dVar10),dVar6,
                             dVar7,dVar8,(int)pwVar2,0);
        FUN_8025b994(uVar5,dVar6,dVar7,dVar8,param_5,param_6,param_7,param_8,(int)abStack_78,
                     &DAT_8033ca30,DAT_80499090,param_12,param_13,param_14,param_15,param_16,fVar11)
        ;
        FUN_80052904((double)(*(float *)(param_9 + 0x78) +
                             FLOAT_80576a9c * *(float *)(param_9 + 0x378) +
                             *(float *)(param_9 + 0x8c)),
                     (double)(float)((double)*(float *)(param_9 + 0x7c) + dVar9),
                     (double)FLOAT_80576a94,(double)FLOAT_80576a98,param_5,param_6,param_7,param_8,
                     abStack_78,0);
      }
      else if (bVar1 < 3) {
        fVar11 = FLOAT_80576a70;
        FUN_8025b994(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)abStack_78,
                     &DAT_8033ca3e,*(undefined4 *)(param_9 + 0x120),param_12,param_13,param_14,
                     param_15,param_16,FLOAT_80576a70);
        dVar6 = (double)(float)((double)*(float *)(param_9 + 0x7c) + dVar9);
        dVar7 = (double)FLOAT_80576a94;
        dVar8 = (double)FLOAT_80576a98;
        uVar5 = FUN_80052904((double)(*(float *)(param_9 + 0x1a8) +
                                     FLOAT_80576aa4 * *(float *)(param_9 + 0x378) +
                                     *(float *)(param_9 + 0x1bc)),dVar6,dVar7,dVar8,param_5,param_6,
                             param_7,param_8,abStack_78,0);
        FUN_8025b994(uVar5,dVar6,dVar7,dVar8,param_5,param_6,param_7,param_8,(int)abStack_78,
                     &DAT_8033ca3e,*(undefined4 *)(param_9 + 300),param_12,param_13,param_14,
                     param_15,param_16,fVar11);
        dVar6 = (double)(float)((double)*(float *)(param_9 + 0x7c) + dVar9);
        dVar7 = (double)FLOAT_80576a94;
        dVar8 = (double)FLOAT_80576a98;
        uVar5 = FUN_80052904((double)(*(float *)(param_9 + 0x358) +
                                     FLOAT_80576aa4 * *(float *)(param_9 + 0x378) +
                                     *(float *)(param_9 + 0x36c)),dVar6,dVar7,dVar8,param_5,param_6,
                             param_7,param_8,abStack_78,0);
        FUN_8025b994(uVar5,dVar6,dVar7,dVar8,param_5,param_6,param_7,param_8,(int)abStack_78,
                     &DAT_8033ca3e,*(undefined4 *)(param_9 + 0x128),param_12,param_13,param_14,
                     param_15,param_16,fVar11);
        dVar6 = (double)(float)((double)*(float *)(param_9 + 0x7c) + dVar9);
        dVar7 = (double)FLOAT_80576a94;
        dVar8 = (double)FLOAT_80576a98;
        uVar5 = FUN_80052904((double)(*(float *)(param_9 + 0x2c8) +
                                     FLOAT_80576aa8 * *(float *)(param_9 + 0x378) +
                                     *(float *)(param_9 + 0x2dc)),dVar6,dVar7,dVar8,param_5,param_6,
                             param_7,param_8,abStack_78,0);
        FUN_8025b994(uVar5,dVar6,dVar7,dVar8,param_5,param_6,param_7,param_8,(int)abStack_78,
                     &DAT_8033ca3e,*(undefined4 *)(param_9 + 0x124),param_12,param_13,param_14,
                     param_15,param_16,fVar11);
        FUN_80052904((double)(*(float *)(param_9 + 0x238) +
                             FLOAT_80576aac * *(float *)(param_9 + 0x378) +
                             *(float *)(param_9 + 0x24c)),
                     (double)(float)((double)*(float *)(param_9 + 0x7c) + dVar9),
                     (double)FLOAT_80576a94,(double)FLOAT_80576a98,param_5,param_6,param_7,param_8,
                     abStack_78,0);
      }
    }
  }
  return;
}



// ===== 802236dc FUN_802236dc =====

void FUN_802236dc(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x371);
  if (bVar1 != 3) {
    if (bVar1 < 3) {
      if (bVar1 != 0) {
        return;
      }
    }
    else if (bVar1 != 5) {
      return;
    }
  }
  FUN_80224ad8(param_1);
  *(undefined1 *)(param_1 + 0x371) = 2;
  return;
}



// ===== 8022373c FUN_8022373c =====

/* WARNING: Removing unreachable block (ram,0x80223758) */

void FUN_8022373c(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x371);
  if (bVar1 == 3) {
    return;
  }
  if (bVar1 < 3) {
    if (bVar1 == 0) {
      return;
    }
  }
  else {
    if (bVar1 == 5) {
      return;
    }
    if (4 < bVar1) {
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x371) = 3;
  return;
}



// ===== 80223774 FUN_80223774 =====

/* WARNING: Removing unreachable block (ram,0x802237a0) */

void FUN_80223774(void)

{
  uint uVar1;
  float fVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  int iVar15;
  byte bVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  double dVar20;
  undefined8 local_20;
  
  iVar15 = FUN_80255a08();
  uVar14 = uRam80571432;
  uVar12 = uRam80571431;
  uVar10 = DAT_80571430;
  if (*(char *)(iVar15 + 0x373) == '\x01') {
    uRam80571429 = 0x28;
    uRam8057142a = 0xc;
    uVar1 = (uint)((float)((double)CONCAT44(0x43300000,(uint)bRam8057142f) - DOUBLE_80576ac8) +
                  FLOAT_80576a90);
    uRam8057142b = 0;
    DAT_80571428 = 0x58;
    uRam8057142d = 0x28;
    uVar18 = uVar1 & 0xff;
    bVar16 = (byte)uVar1;
    uRam8057142e = 0xc;
    dVar20 = DOUBLE_80576ab8 * ((double)CONCAT44(0x43300000,uVar18) - DOUBLE_80576ac8);
    DAT_8057142c = 0x58;
    bRam8057142f = bVar16;
    *(undefined1 *)(iVar15 + 0x4c) = 0x58;
    *(undefined1 *)(iVar15 + 0x4d) = 0x28;
    *(undefined1 *)(iVar15 + 0x4e) = 0xc;
    *(byte *)(iVar15 + 0x4f) = bVar16;
    uVar3 = (undefined1)(int)dVar20;
    uRam80571433 = uVar3;
    *(undefined1 *)(iVar15 + 0x50) = 0x58;
    *(undefined1 *)(iVar15 + 0x51) = 0x28;
    *(undefined1 *)(iVar15 + 0x52) = 0xc;
    *(byte *)(iVar15 + 0x53) = bVar16;
    *(undefined1 *)(iVar15 + 0x54) = 0x58;
    *(undefined1 *)(iVar15 + 0x55) = 0x28;
    *(undefined1 *)(iVar15 + 0x56) = 0xc;
    *(byte *)(iVar15 + 0x57) = bVar16;
    *(undefined1 *)(iVar15 + 0x58) = 0x58;
    *(undefined1 *)(iVar15 + 0x59) = 0x28;
    *(undefined1 *)(iVar15 + 0x5a) = 0xc;
    *(byte *)(iVar15 + 0x5b) = bVar16;
    *(undefined1 *)(iVar15 + 0xdc) = 0x58;
    *(undefined1 *)(iVar15 + 0xdd) = 0x28;
    *(undefined1 *)(iVar15 + 0xde) = 0xc;
    *(byte *)(iVar15 + 0xdf) = bVar16;
    *(undefined1 *)(iVar15 + 0xe0) = 0x58;
    *(undefined1 *)(iVar15 + 0xe1) = 0x28;
    *(undefined1 *)(iVar15 + 0xe2) = 0xc;
    *(undefined1 *)(iVar15 + 0xe3) = 0;
    *(undefined1 *)(iVar15 + 0xe4) = 0x58;
    *(undefined1 *)(iVar15 + 0xe5) = 0x28;
    *(undefined1 *)(iVar15 + 0xe6) = 0xc;
    *(byte *)(iVar15 + 0xe7) = bVar16;
    *(undefined1 *)(iVar15 + 0xe8) = 0x58;
    *(undefined1 *)(iVar15 + 0xe9) = 0x28;
    *(undefined1 *)(iVar15 + 0xea) = 0xc;
    *(undefined1 *)(iVar15 + 0xeb) = 0;
    iVar19 = 2;
    iVar17 = iVar15;
    do {
      *(undefined1 *)(iVar17 + 0x17c) = uVar10;
      *(undefined1 *)(iVar17 + 0x17d) = uVar12;
      *(undefined1 *)(iVar17 + 0x17e) = uVar14;
      *(undefined1 *)(iVar17 + 0x17f) = uVar3;
      *(undefined1 *)(iVar17 + 0x180) = uVar10;
      *(undefined1 *)(iVar17 + 0x181) = uVar12;
      *(undefined1 *)(iVar17 + 0x182) = uVar14;
      *(undefined1 *)(iVar17 + 0x183) = uVar3;
      *(undefined1 *)(iVar17 + 0x184) = uVar10;
      *(undefined1 *)(iVar17 + 0x185) = uVar12;
      *(undefined1 *)(iVar17 + 0x186) = uVar14;
      *(undefined1 *)(iVar17 + 0x187) = uVar3;
      *(undefined1 *)(iVar17 + 0x188) = uVar10;
      *(undefined1 *)(iVar17 + 0x189) = uVar12;
      *(undefined1 *)(iVar17 + 0x18a) = uVar14;
      *(undefined1 *)(iVar17 + 0x18b) = uVar3;
      *(undefined1 *)(iVar17 + 0x20c) = uVar10;
      *(undefined1 *)(iVar17 + 0x20d) = uVar12;
      *(undefined1 *)(iVar17 + 0x20e) = uVar14;
      *(undefined1 *)(iVar17 + 0x20f) = uVar3;
      *(undefined1 *)(iVar17 + 0x210) = uVar10;
      *(undefined1 *)(iVar17 + 0x211) = uVar12;
      *(undefined1 *)(iVar17 + 0x212) = uVar14;
      *(undefined1 *)(iVar17 + 0x213) = uVar3;
      *(undefined1 *)(iVar17 + 0x214) = uVar10;
      *(undefined1 *)(iVar17 + 0x215) = uVar12;
      *(undefined1 *)(iVar17 + 0x216) = uVar14;
      *(undefined1 *)(iVar17 + 0x217) = uVar3;
      *(undefined1 *)(iVar17 + 0x218) = uVar10;
      *(undefined1 *)(iVar17 + 0x219) = uVar12;
      *(undefined1 *)(iVar17 + 0x21a) = uVar14;
      *(undefined1 *)(iVar17 + 0x21b) = uVar3;
      uVar13 = uRam80571431;
      uVar11 = DAT_80571430;
      uVar9 = uRam8057142e;
      uVar8 = uRam8057142d;
      uVar7 = DAT_8057142c;
      uVar6 = uRam8057142a;
      uVar5 = uRam80571429;
      uVar4 = DAT_80571428;
      iVar17 = iVar17 + 0x120;
      iVar19 = iVar19 + -1;
    } while (iVar19 != 0);
    local_20 = (double)CONCAT44(0x43300000,uVar18);
    if (FLOAT_80576ac0 <= (float)(local_20 - DOUBLE_80576ac8)) {
      bRam8057142f = 0xc0;
      uRam8057142b = 0;
      *(undefined1 *)(iVar15 + 0x4c) = DAT_8057142c;
      uVar10 = uRam80571432;
      *(undefined1 *)(iVar15 + 0x4d) = uVar8;
      *(undefined1 *)(iVar15 + 0x4e) = uVar9;
      *(undefined1 *)(iVar15 + 0x4f) = 0xc0;
      *(undefined1 *)(iVar15 + 0x50) = uVar7;
      *(undefined1 *)(iVar15 + 0x51) = uVar8;
      *(undefined1 *)(iVar15 + 0x52) = uVar9;
      *(undefined1 *)(iVar15 + 0x53) = 0xc0;
      *(undefined1 *)(iVar15 + 0x54) = uVar7;
      *(undefined1 *)(iVar15 + 0x55) = uVar8;
      *(undefined1 *)(iVar15 + 0x56) = uVar9;
      *(undefined1 *)(iVar15 + 0x57) = 0xc0;
      *(undefined1 *)(iVar15 + 0x58) = uVar7;
      *(undefined1 *)(iVar15 + 0x59) = uVar8;
      *(undefined1 *)(iVar15 + 0x5a) = uVar9;
      *(undefined1 *)(iVar15 + 0x5b) = 0xc0;
      *(undefined1 *)(iVar15 + 0xdc) = uVar7;
      *(undefined1 *)(iVar15 + 0xdd) = uVar8;
      *(undefined1 *)(iVar15 + 0xde) = uVar9;
      *(undefined1 *)(iVar15 + 0xdf) = 0xc0;
      *(undefined1 *)(iVar15 + 0xe0) = uVar4;
      *(undefined1 *)(iVar15 + 0xe1) = uVar5;
      *(undefined1 *)(iVar15 + 0xe2) = uVar6;
      *(undefined1 *)(iVar15 + 0xe3) = 0;
      *(undefined1 *)(iVar15 + 0xe4) = uVar7;
      *(undefined1 *)(iVar15 + 0xe5) = uVar8;
      *(undefined1 *)(iVar15 + 0xe6) = uVar9;
      *(undefined1 *)(iVar15 + 0xe7) = 0xc0;
      *(undefined1 *)(iVar15 + 0xe8) = uVar4;
      *(undefined1 *)(iVar15 + 0xe9) = uVar5;
      *(undefined1 *)(iVar15 + 0xea) = uVar6;
      *(undefined1 *)(iVar15 + 0xeb) = 0;
      uRam80571433 = 0xff;
      iVar19 = 2;
      iVar17 = iVar15;
      do {
        *(undefined1 *)(iVar17 + 0x17c) = uVar11;
        *(undefined1 *)(iVar17 + 0x17d) = uVar13;
        *(undefined1 *)(iVar17 + 0x17e) = uVar10;
        *(undefined1 *)(iVar17 + 0x17f) = 0xff;
        *(undefined1 *)(iVar17 + 0x180) = uVar11;
        *(undefined1 *)(iVar17 + 0x181) = uVar13;
        *(undefined1 *)(iVar17 + 0x182) = uVar10;
        *(undefined1 *)(iVar17 + 0x183) = 0xff;
        *(undefined1 *)(iVar17 + 0x184) = uVar11;
        *(undefined1 *)(iVar17 + 0x185) = uVar13;
        *(undefined1 *)(iVar17 + 0x186) = uVar10;
        *(undefined1 *)(iVar17 + 0x187) = 0xff;
        *(undefined1 *)(iVar17 + 0x188) = uVar11;
        *(undefined1 *)(iVar17 + 0x189) = uVar13;
        *(undefined1 *)(iVar17 + 0x18a) = uVar10;
        *(undefined1 *)(iVar17 + 0x18b) = 0xff;
        *(undefined1 *)(iVar17 + 0x20c) = uVar11;
        *(undefined1 *)(iVar17 + 0x20d) = uVar13;
        *(undefined1 *)(iVar17 + 0x20e) = uVar10;
        *(undefined1 *)(iVar17 + 0x20f) = 0xff;
        *(undefined1 *)(iVar17 + 0x210) = uVar11;
        *(undefined1 *)(iVar17 + 0x211) = uVar13;
        *(undefined1 *)(iVar17 + 0x212) = uVar10;
        *(undefined1 *)(iVar17 + 0x213) = 0xff;
        *(undefined1 *)(iVar17 + 0x214) = uVar11;
        *(undefined1 *)(iVar17 + 0x215) = uVar13;
        *(undefined1 *)(iVar17 + 0x216) = uVar10;
        *(undefined1 *)(iVar17 + 0x217) = 0xff;
        *(undefined1 *)(iVar17 + 0x218) = uVar11;
        *(undefined1 *)(iVar17 + 0x219) = uVar13;
        *(undefined1 *)(iVar17 + 0x21a) = uVar10;
        *(undefined1 *)(iVar17 + 0x21b) = 0xff;
        iVar17 = iVar17 + 0x120;
        iVar19 = iVar19 + -1;
      } while (iVar19 != 0);
      *(undefined1 *)(iVar15 + 0x373) = 2;
    }
  }
  else if (*(char *)(iVar15 + 0x373) == '\0') {
    DAT_80571428 = 0x58;
    uRam8057142d = 0x28;
    uRam80571429 = 0x28;
    uRam8057142e = 0xc;
    bRam8057142f = 0;
    uRam8057142a = 0xc;
    uRam8057142b = 0;
    uRam80571432 = 0xff;
    uRam80571431 = 0xff;
    uRam80571433 = 0;
    DAT_80571430 = 0xff;
    DAT_8057142c = 0x58;
    *(undefined1 *)(iVar15 + 0x4c) = 0x58;
    *(undefined1 *)(iVar15 + 0x4d) = 0x28;
    *(undefined1 *)(iVar15 + 0x4e) = 0xc;
    *(undefined1 *)(iVar15 + 0x4f) = 0;
    *(undefined1 *)(iVar15 + 0x50) = 0x58;
    *(undefined1 *)(iVar15 + 0x51) = 0x28;
    *(undefined1 *)(iVar15 + 0x52) = 0xc;
    *(undefined1 *)(iVar15 + 0x53) = 0;
    *(undefined1 *)(iVar15 + 0x54) = 0x58;
    *(undefined1 *)(iVar15 + 0x55) = 0x28;
    *(undefined1 *)(iVar15 + 0x56) = 0xc;
    *(undefined1 *)(iVar15 + 0x57) = 0;
    *(undefined1 *)(iVar15 + 0x58) = 0x58;
    *(undefined1 *)(iVar15 + 0x59) = 0x28;
    *(undefined1 *)(iVar15 + 0x5a) = 0xc;
    *(undefined1 *)(iVar15 + 0x5b) = 0;
    *(undefined1 *)(iVar15 + 0xdc) = 0x58;
    *(undefined1 *)(iVar15 + 0xdd) = 0x28;
    *(undefined1 *)(iVar15 + 0xde) = 0xc;
    *(undefined1 *)(iVar15 + 0xdf) = 0;
    *(undefined1 *)(iVar15 + 0xe0) = 0x58;
    *(undefined1 *)(iVar15 + 0xe1) = 0x28;
    *(undefined1 *)(iVar15 + 0xe2) = 0xc;
    *(undefined1 *)(iVar15 + 0xe3) = 0;
    *(undefined1 *)(iVar15 + 0xe4) = 0x58;
    *(undefined1 *)(iVar15 + 0xe5) = 0x28;
    *(undefined1 *)(iVar15 + 0xe6) = 0xc;
    *(undefined1 *)(iVar15 + 0xe7) = 0;
    *(undefined1 *)(iVar15 + 0xe8) = 0x58;
    *(undefined1 *)(iVar15 + 0xe9) = 0x28;
    *(undefined1 *)(iVar15 + 0xea) = 0xc;
    *(undefined1 *)(iVar15 + 0xeb) = 0;
    iVar19 = 2;
    iVar17 = iVar15;
    do {
      *(undefined1 *)(iVar17 + 0x17c) = 0xff;
      *(undefined1 *)(iVar17 + 0x17d) = 0xff;
      *(undefined1 *)(iVar17 + 0x17e) = 0xff;
      *(undefined1 *)(iVar17 + 0x17f) = 0;
      *(undefined1 *)(iVar17 + 0x180) = 0xff;
      *(undefined1 *)(iVar17 + 0x181) = 0xff;
      *(undefined1 *)(iVar17 + 0x182) = 0xff;
      *(undefined1 *)(iVar17 + 0x183) = 0;
      *(undefined1 *)(iVar17 + 0x184) = 0xff;
      *(undefined1 *)(iVar17 + 0x185) = 0xff;
      *(undefined1 *)(iVar17 + 0x186) = 0xff;
      *(undefined1 *)(iVar17 + 0x187) = 0;
      *(undefined1 *)(iVar17 + 0x188) = 0xff;
      *(undefined1 *)(iVar17 + 0x189) = 0xff;
      *(undefined1 *)(iVar17 + 0x18a) = 0xff;
      *(undefined1 *)(iVar17 + 0x18b) = 0;
      *(undefined1 *)(iVar17 + 0x20c) = 0xff;
      *(undefined1 *)(iVar17 + 0x20d) = 0xff;
      *(undefined1 *)(iVar17 + 0x20e) = 0xff;
      *(undefined1 *)(iVar17 + 0x20f) = 0;
      *(undefined1 *)(iVar17 + 0x210) = 0xff;
      *(undefined1 *)(iVar17 + 0x211) = 0xff;
      *(undefined1 *)(iVar17 + 0x212) = 0xff;
      *(undefined1 *)(iVar17 + 0x213) = 0;
      *(undefined1 *)(iVar17 + 0x214) = 0xff;
      *(undefined1 *)(iVar17 + 0x215) = 0xff;
      *(undefined1 *)(iVar17 + 0x216) = 0xff;
      *(undefined1 *)(iVar17 + 0x217) = 0;
      *(undefined1 *)(iVar17 + 0x218) = 0xff;
      *(undefined1 *)(iVar17 + 0x219) = 0xff;
      *(undefined1 *)(iVar17 + 0x21a) = 0xff;
      *(undefined1 *)(iVar17 + 0x21b) = 0;
      dVar20 = DOUBLE_80576ab0;
      iVar17 = iVar17 + 0x120;
      iVar19 = iVar19 + -1;
    } while (iVar19 != 0);
    fVar2 = (float)((DOUBLE_80576ab0 - (double)*(float *)(iVar15 + 0x378)) *
                   -(double)*(float *)(iVar15 + 0x78));
    *(float *)(iVar15 + 0x8c) = fVar2;
    *(float *)(iVar15 + 4) = *(float *)(iVar15 + 0x78) + fVar2;
    *(undefined4 *)(iVar15 + 8) = *(undefined4 *)(iVar15 + 0x7c);
    fVar2 = (float)((dVar20 - (double)*(float *)(iVar15 + 0x378)) *
                   -(double)*(float *)(iVar15 + 0x108));
    *(float *)(iVar15 + 0x11c) = fVar2;
    *(float *)(iVar15 + 0x94) = *(float *)(iVar15 + 0x108) + fVar2;
    *(undefined4 *)(iVar15 + 0x98) = *(undefined4 *)(iVar15 + 0x10c);
    fVar2 = (float)((dVar20 - (double)*(float *)(iVar15 + 0x378)) *
                   -(double)*(float *)(iVar15 + 0x1a8));
    *(float *)(iVar15 + 0x1bc) = fVar2;
    *(float *)(iVar15 + 0x134) = *(float *)(iVar15 + 0x1a8) + fVar2;
    *(undefined4 *)(iVar15 + 0x138) = *(undefined4 *)(iVar15 + 0x1ac);
    fVar2 = (float)((dVar20 - (double)*(float *)(iVar15 + 0x378)) *
                   -(double)*(float *)(iVar15 + 0x238));
    *(float *)(iVar15 + 0x24c) = fVar2;
    *(float *)(iVar15 + 0x1c4) = *(float *)(iVar15 + 0x238) + fVar2;
    *(undefined4 *)(iVar15 + 0x1c8) = *(undefined4 *)(iVar15 + 0x23c);
    fVar2 = (float)((dVar20 - (double)*(float *)(iVar15 + 0x378)) *
                   -(double)*(float *)(iVar15 + 0x2c8));
    *(float *)(iVar15 + 0x2dc) = fVar2;
    *(float *)(iVar15 + 0x254) = *(float *)(iVar15 + 0x2c8) + fVar2;
    *(undefined4 *)(iVar15 + 600) = *(undefined4 *)(iVar15 + 0x2cc);
    fVar2 = (float)((dVar20 - (double)*(float *)(iVar15 + 0x378)) *
                   -(double)*(float *)(iVar15 + 0x358));
    *(float *)(iVar15 + 0x36c) = fVar2;
    *(float *)(iVar15 + 0x2e4) = *(float *)(iVar15 + 0x358) + fVar2;
    *(undefined4 *)(iVar15 + 0x2e8) = *(undefined4 *)(iVar15 + 0x35c);
    *(undefined1 *)(iVar15 + 0x373) = 1;
  }
  FUN_80255a54();
  return;
}



// ===== 80223db8 FUN_80223db8 =====

void FUN_80223db8(void)

{
  uint uVar1;
  float fVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  double dVar7;
  double dVar8;
  int iVar9;
  int iVar10;
  byte bVar11;
  int iVar12;
  
  iVar9 = FUN_80255a0c();
  dVar8 = DOUBLE_80576ac8;
  dVar7 = DOUBLE_80576ab8;
  uVar4 = DAT_8057143c;
  bVar11 = *(byte *)(iVar9 + 0x373);
  if (bVar11 == 1) {
    DAT_80571438 = 0x58;
    DAT_80571434 = 0x58;
    uRam80571439 = 0x28;
    uRam80571435 = 0x28;
    uRam8057143a = 0xc;
    uRam80571436 = 0xc;
    if ((float)((double)CONCAT44(0x43300000,(uint)bRam8057143b) - DOUBLE_80576ac8) - FLOAT_80576a90
        <= FLOAT_80576a70) {
      bRam8057143b = 0;
      uRam80571437 = 0;
      *(undefined1 *)(iVar9 + 0x4c) = 0x58;
      uVar3 = uRam8057143d;
      *(undefined1 *)(iVar9 + 0x4d) = 0x28;
      uVar5 = uRam8057143e;
      *(undefined1 *)(iVar9 + 0x4e) = 0xc;
      *(undefined1 *)(iVar9 + 0x4f) = 0;
      *(undefined1 *)(iVar9 + 0x50) = 0x58;
      *(undefined1 *)(iVar9 + 0x51) = 0x28;
      *(undefined1 *)(iVar9 + 0x52) = 0xc;
      *(undefined1 *)(iVar9 + 0x53) = 0;
      *(undefined1 *)(iVar9 + 0x54) = 0x58;
      *(undefined1 *)(iVar9 + 0x55) = 0x28;
      *(undefined1 *)(iVar9 + 0x56) = 0xc;
      *(undefined1 *)(iVar9 + 0x57) = 0;
      *(undefined1 *)(iVar9 + 0x58) = 0x58;
      *(undefined1 *)(iVar9 + 0x59) = 0x28;
      *(undefined1 *)(iVar9 + 0x5a) = 0xc;
      *(undefined1 *)(iVar9 + 0x5b) = 0;
      *(undefined1 *)(iVar9 + 0xdc) = 0x58;
      *(undefined1 *)(iVar9 + 0xdd) = 0x28;
      *(undefined1 *)(iVar9 + 0xde) = 0xc;
      *(undefined1 *)(iVar9 + 0xdf) = 0;
      *(undefined1 *)(iVar9 + 0xe0) = 0x58;
      *(undefined1 *)(iVar9 + 0xe1) = 0x28;
      *(undefined1 *)(iVar9 + 0xe2) = 0xc;
      *(undefined1 *)(iVar9 + 0xe3) = 0;
      *(undefined1 *)(iVar9 + 0xe4) = 0x58;
      *(undefined1 *)(iVar9 + 0xe5) = 0x28;
      *(undefined1 *)(iVar9 + 0xe6) = 0xc;
      *(undefined1 *)(iVar9 + 0xe7) = 0;
      *(undefined1 *)(iVar9 + 0xe8) = 0x58;
      *(undefined1 *)(iVar9 + 0xe9) = 0x28;
      *(undefined1 *)(iVar9 + 0xea) = 0xc;
      *(undefined1 *)(iVar9 + 0xeb) = 0;
      uRam8057143f = 0;
      iVar12 = 2;
      iVar10 = iVar9;
      do {
        *(undefined1 *)(iVar10 + 0x17c) = uVar4;
        *(undefined1 *)(iVar10 + 0x17d) = uVar3;
        *(undefined1 *)(iVar10 + 0x17e) = uVar5;
        *(undefined1 *)(iVar10 + 0x17f) = 0;
        *(undefined1 *)(iVar10 + 0x180) = uVar4;
        *(undefined1 *)(iVar10 + 0x181) = uVar3;
        *(undefined1 *)(iVar10 + 0x182) = uVar5;
        *(undefined1 *)(iVar10 + 0x183) = 0;
        *(undefined1 *)(iVar10 + 0x184) = uVar4;
        *(undefined1 *)(iVar10 + 0x185) = uVar3;
        *(undefined1 *)(iVar10 + 0x186) = uVar5;
        *(undefined1 *)(iVar10 + 0x187) = 0;
        *(undefined1 *)(iVar10 + 0x188) = uVar4;
        *(undefined1 *)(iVar10 + 0x189) = uVar3;
        *(undefined1 *)(iVar10 + 0x18a) = uVar5;
        *(undefined1 *)(iVar10 + 0x18b) = 0;
        *(undefined1 *)(iVar10 + 0x20c) = uVar4;
        *(undefined1 *)(iVar10 + 0x20d) = uVar3;
        *(undefined1 *)(iVar10 + 0x20e) = uVar5;
        *(undefined1 *)(iVar10 + 0x20f) = 0;
        *(undefined1 *)(iVar10 + 0x210) = uVar4;
        *(undefined1 *)(iVar10 + 0x211) = uVar3;
        *(undefined1 *)(iVar10 + 0x212) = uVar5;
        *(undefined1 *)(iVar10 + 0x213) = 0;
        *(undefined1 *)(iVar10 + 0x214) = uVar4;
        *(undefined1 *)(iVar10 + 0x215) = uVar3;
        *(undefined1 *)(iVar10 + 0x216) = uVar5;
        *(undefined1 *)(iVar10 + 0x217) = 0;
        *(undefined1 *)(iVar10 + 0x218) = uVar4;
        *(undefined1 *)(iVar10 + 0x219) = uVar3;
        *(undefined1 *)(iVar10 + 0x21a) = uVar5;
        *(undefined1 *)(iVar10 + 0x21b) = 0;
        iVar10 = iVar10 + 0x120;
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
      *(undefined1 *)(iVar9 + 0x373) = 0;
    }
    else {
      uRam80571437 = 0;
      fVar2 = (float)((double)CONCAT44(0x43300000,(uint)bRam8057143b) - DOUBLE_80576ac8) -
              FLOAT_80576a90;
      *(undefined1 *)(iVar9 + 0x4c) = 0x58;
      uVar6 = uRam8057143e;
      uVar1 = (uint)fVar2;
      *(undefined1 *)(iVar9 + 0x4d) = 0x28;
      *(undefined1 *)(iVar9 + 0x4e) = 0xc;
      *(undefined1 *)(iVar9 + 0x50) = 0x58;
      uVar5 = uRam8057143d;
      bVar11 = (byte)uVar1;
      bRam8057143b = bVar11;
      *(byte *)(iVar9 + 0x4f) = bVar11;
      *(undefined1 *)(iVar9 + 0x51) = 0x28;
      *(undefined1 *)(iVar9 + 0x52) = 0xc;
      *(byte *)(iVar9 + 0x53) = bVar11;
      *(undefined1 *)(iVar9 + 0x54) = 0x58;
      *(undefined1 *)(iVar9 + 0x55) = 0x28;
      uVar3 = (undefined1)(int)(dVar7 * ((double)CONCAT44(0x43300000,uVar1 & 0xff) - dVar8));
      *(undefined1 *)(iVar9 + 0x56) = 0xc;
      *(byte *)(iVar9 + 0x57) = bVar11;
      *(undefined1 *)(iVar9 + 0x58) = 0x58;
      *(undefined1 *)(iVar9 + 0x59) = 0x28;
      *(undefined1 *)(iVar9 + 0x5a) = 0xc;
      *(byte *)(iVar9 + 0x5b) = bVar11;
      *(undefined1 *)(iVar9 + 0xdc) = 0x58;
      *(undefined1 *)(iVar9 + 0xdd) = 0x28;
      *(undefined1 *)(iVar9 + 0xde) = 0xc;
      *(byte *)(iVar9 + 0xdf) = bVar11;
      *(undefined1 *)(iVar9 + 0xe0) = 0x58;
      *(undefined1 *)(iVar9 + 0xe1) = 0x28;
      *(undefined1 *)(iVar9 + 0xe2) = 0xc;
      *(undefined1 *)(iVar9 + 0xe3) = 0;
      *(undefined1 *)(iVar9 + 0xe4) = 0x58;
      *(undefined1 *)(iVar9 + 0xe5) = 0x28;
      *(undefined1 *)(iVar9 + 0xe6) = 0xc;
      *(byte *)(iVar9 + 0xe7) = bVar11;
      *(undefined1 *)(iVar9 + 0xe8) = 0x58;
      *(undefined1 *)(iVar9 + 0xe9) = 0x28;
      *(undefined1 *)(iVar9 + 0xea) = 0xc;
      *(undefined1 *)(iVar9 + 0xeb) = 0;
      iVar10 = 2;
      uRam8057143f = uVar3;
      do {
        *(undefined1 *)(iVar9 + 0x17c) = uVar4;
        *(undefined1 *)(iVar9 + 0x17d) = uVar5;
        *(undefined1 *)(iVar9 + 0x17e) = uVar6;
        *(undefined1 *)(iVar9 + 0x17f) = uVar3;
        *(undefined1 *)(iVar9 + 0x180) = uVar4;
        *(undefined1 *)(iVar9 + 0x181) = uVar5;
        *(undefined1 *)(iVar9 + 0x182) = uVar6;
        *(undefined1 *)(iVar9 + 0x183) = uVar3;
        *(undefined1 *)(iVar9 + 0x184) = uVar4;
        *(undefined1 *)(iVar9 + 0x185) = uVar5;
        *(undefined1 *)(iVar9 + 0x186) = uVar6;
        *(undefined1 *)(iVar9 + 0x187) = uVar3;
        *(undefined1 *)(iVar9 + 0x188) = uVar4;
        *(undefined1 *)(iVar9 + 0x189) = uVar5;
        *(undefined1 *)(iVar9 + 0x18a) = uVar6;
        *(undefined1 *)(iVar9 + 0x18b) = uVar3;
        *(undefined1 *)(iVar9 + 0x20c) = uVar4;
        *(undefined1 *)(iVar9 + 0x20d) = uVar5;
        *(undefined1 *)(iVar9 + 0x20e) = uVar6;
        *(undefined1 *)(iVar9 + 0x20f) = uVar3;
        *(undefined1 *)(iVar9 + 0x210) = uVar4;
        *(undefined1 *)(iVar9 + 0x211) = uVar5;
        *(undefined1 *)(iVar9 + 0x212) = uVar6;
        *(undefined1 *)(iVar9 + 0x213) = uVar3;
        *(undefined1 *)(iVar9 + 0x214) = uVar4;
        *(undefined1 *)(iVar9 + 0x215) = uVar5;
        *(undefined1 *)(iVar9 + 0x216) = uVar6;
        *(undefined1 *)(iVar9 + 0x217) = uVar3;
        *(undefined1 *)(iVar9 + 0x218) = uVar4;
        *(undefined1 *)(iVar9 + 0x219) = uVar5;
        *(undefined1 *)(iVar9 + 0x21a) = uVar6;
        *(undefined1 *)(iVar9 + 0x21b) = uVar3;
        iVar9 = iVar9 + 0x120;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
  }
  else if ((bVar11 != 0) && (bVar11 < 3)) {
    DAT_80571434 = 0x58;
    uRam80571439 = 0x28;
    uRam80571435 = 0x28;
    uRam8057143a = 0xc;
    uRam80571436 = 0xc;
    bRam8057143b = 0xc0;
    uRam80571437 = 0;
    DAT_80571438 = 0x58;
    uRam8057143e = 0xff;
    uRam8057143d = 0xff;
    DAT_8057143c = 0xff;
    *(undefined1 *)(iVar9 + 0x4c) = 0x58;
    *(undefined1 *)(iVar9 + 0x4d) = 0x28;
    *(undefined1 *)(iVar9 + 0x4e) = 0xc;
    *(undefined1 *)(iVar9 + 0x4f) = 0xc0;
    *(undefined1 *)(iVar9 + 0x50) = 0x58;
    *(undefined1 *)(iVar9 + 0x51) = 0x28;
    *(undefined1 *)(iVar9 + 0x52) = 0xc;
    *(undefined1 *)(iVar9 + 0x53) = 0xc0;
    *(undefined1 *)(iVar9 + 0x54) = 0x58;
    *(undefined1 *)(iVar9 + 0x55) = 0x28;
    *(undefined1 *)(iVar9 + 0x56) = 0xc;
    *(undefined1 *)(iVar9 + 0x57) = 0xc0;
    *(undefined1 *)(iVar9 + 0x58) = 0x58;
    *(undefined1 *)(iVar9 + 0x59) = 0x28;
    *(undefined1 *)(iVar9 + 0x5a) = 0xc;
    *(undefined1 *)(iVar9 + 0x5b) = 0xc0;
    *(undefined1 *)(iVar9 + 0xdc) = 0x58;
    *(undefined1 *)(iVar9 + 0xdd) = 0x28;
    *(undefined1 *)(iVar9 + 0xde) = 0xc;
    *(undefined1 *)(iVar9 + 0xdf) = 0xc0;
    *(undefined1 *)(iVar9 + 0xe0) = 0x58;
    *(undefined1 *)(iVar9 + 0xe1) = 0x28;
    *(undefined1 *)(iVar9 + 0xe2) = 0xc;
    *(undefined1 *)(iVar9 + 0xe3) = 0;
    *(undefined1 *)(iVar9 + 0xe4) = 0x58;
    *(undefined1 *)(iVar9 + 0xe5) = 0x28;
    *(undefined1 *)(iVar9 + 0xe6) = 0xc;
    *(undefined1 *)(iVar9 + 0xe7) = 0xc0;
    *(undefined1 *)(iVar9 + 0xe8) = 0x58;
    *(undefined1 *)(iVar9 + 0xe9) = 0x28;
    *(undefined1 *)(iVar9 + 0xea) = 0xc;
    *(undefined1 *)(iVar9 + 0xeb) = 0;
    *(undefined1 *)(iVar9 + 0x373) = 1;
  }
  FUN_80255a58();
  return;
}



// ===== 80224238 FUN_80224238 =====

void FUN_80224238(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x371);
  if (bVar1 != 3) {
    if (bVar1 < 3) {
      if (bVar1 != 0) {
        return;
      }
    }
    else if (bVar1 != 5) {
      return;
    }
  }
  FUN_80224ad8(param_1);
  *(undefined1 *)(param_1 + 0x371) = 4;
  return;
}



// ===== 80224298 FUN_80224298 =====

/* WARNING: Removing unreachable block (ram,0x802242b4) */

void FUN_80224298(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x371);
  if (bVar1 == 3) {
    return;
  }
  if (bVar1 < 3) {
    if (bVar1 == 0) {
      return;
    }
  }
  else {
    if (bVar1 == 5) {
      return;
    }
    if (4 < bVar1) {
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x371) = 5;
  return;
}



// ===== 802242d0 FUN_802242d0 =====

/* WARNING: Removing unreachable block (ram,0x802246a4) */
/* WARNING: Removing unreachable block (ram,0x8022469c) */
/* WARNING: Removing unreachable block (ram,0x80224694) */
/* WARNING: Removing unreachable block (ram,0x8022468c) */
/* WARNING: Removing unreachable block (ram,0x80224684) */
/* WARNING: Removing unreachable block (ram,0x8022467c) */
/* WARNING: Removing unreachable block (ram,0x80224674) */
/* WARNING: Removing unreachable block (ram,0x80224324) */
/* WARNING: Removing unreachable block (ram,0x80224308) */
/* WARNING: Removing unreachable block (ram,0x80224300) */
/* WARNING: Removing unreachable block (ram,0x802242f8) */
/* WARNING: Removing unreachable block (ram,0x802242f0) */
/* WARNING: Removing unreachable block (ram,0x802242e8) */
/* WARNING: Removing unreachable block (ram,0x802242e0) */
/* WARNING: Removing unreachable block (ram,0x802242d8) */

undefined4 FUN_802242d0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  
  dVar8 = DOUBLE_80576ab0;
  if (*(char *)(param_1 + 0x373) == '\x01') {
    dVar12 = (double)*(float *)(param_1 + 0x78);
    dVar10 = (double)*(float *)(param_1 + 0x378);
    dVar9 = DOUBLE_80576ab0 - dVar10;
    dVar11 = (double)FLOAT_80576aac;
    fVar2 = (float)(dVar11 * dVar10 + (double)*(float *)(param_1 + 0x8c));
    fVar3 = (float)(dVar11 * dVar10 + (double)*(float *)(param_1 + 0x1bc));
    fVar4 = (float)(dVar11 * dVar10 + (double)*(float *)(param_1 + 0x11c));
    fVar5 = (float)(dVar11 * dVar10 + (double)*(float *)(param_1 + 0x2dc));
    fVar6 = (float)(dVar11 * dVar10 + (double)*(float *)(param_1 + 0x24c));
    fVar1 = (float)(dVar12 + (double)fVar2);
    fVar7 = (float)(dVar11 * dVar10 + (double)*(float *)(param_1 + 0x36c));
    *(float *)(param_1 + 0x8c) = fVar2;
    *(float *)(param_1 + 4) = fVar1;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x7c);
    *(float *)(param_1 + 0x11c) = fVar4;
    *(float *)(param_1 + 0x94) = *(float *)(param_1 + 0x108) + fVar4;
    *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x10c);
    *(float *)(param_1 + 0x1bc) = fVar3;
    *(float *)(param_1 + 0x134) = *(float *)(param_1 + 0x1a8) + fVar3;
    *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_1 + 0x1ac);
    *(float *)(param_1 + 0x24c) = fVar6;
    *(float *)(param_1 + 0x1c4) = *(float *)(param_1 + 0x238) + fVar6;
    *(undefined4 *)(param_1 + 0x1c8) = *(undefined4 *)(param_1 + 0x23c);
    *(float *)(param_1 + 0x2dc) = fVar5;
    *(float *)(param_1 + 0x254) = *(float *)(param_1 + 0x2c8) + fVar5;
    *(undefined4 *)(param_1 + 600) = *(undefined4 *)(param_1 + 0x2cc);
    *(float *)(param_1 + 0x36c) = fVar7;
    *(float *)(param_1 + 0x2e4) = *(float *)(param_1 + 0x358) + fVar7;
    *(undefined4 *)(param_1 + 0x2e8) = *(undefined4 *)(param_1 + 0x35c);
    if ((float)(dVar12 + (double)(float)(-dVar12 * dVar9)) < fVar1) {
      fVar1 = (float)(dVar9 * -(double)*(float *)(param_1 + 0x78));
      *(float *)(param_1 + 0x8c) = fVar1;
      *(float *)(param_1 + 4) = *(float *)(param_1 + 0x78) + fVar1;
      *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x7c);
      fVar1 = (float)((dVar8 - (double)*(float *)(param_1 + 0x378)) *
                     -(double)*(float *)(param_1 + 0x108));
      *(float *)(param_1 + 0x11c) = fVar1;
      *(float *)(param_1 + 0x94) = *(float *)(param_1 + 0x108) + fVar1;
      *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x10c);
      fVar1 = (float)((dVar8 - (double)*(float *)(param_1 + 0x378)) *
                     -(double)*(float *)(param_1 + 0x1a8));
      *(float *)(param_1 + 0x1bc) = fVar1;
      *(float *)(param_1 + 0x134) = *(float *)(param_1 + 0x1a8) + fVar1;
      *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_1 + 0x1ac);
      fVar1 = (float)((dVar8 - (double)*(float *)(param_1 + 0x378)) *
                     -(double)*(float *)(param_1 + 0x238));
      *(float *)(param_1 + 0x24c) = fVar1;
      *(float *)(param_1 + 0x1c4) = *(float *)(param_1 + 0x238) + fVar1;
      *(undefined4 *)(param_1 + 0x1c8) = *(undefined4 *)(param_1 + 0x23c);
      fVar1 = (float)((dVar8 - (double)*(float *)(param_1 + 0x378)) *
                     -(double)*(float *)(param_1 + 0x2c8));
      *(float *)(param_1 + 0x2dc) = fVar1;
      *(float *)(param_1 + 0x254) = *(float *)(param_1 + 0x2c8) + fVar1;
      *(undefined4 *)(param_1 + 600) = *(undefined4 *)(param_1 + 0x2cc);
      fVar1 = (float)((dVar8 - (double)*(float *)(param_1 + 0x378)) *
                     -(double)*(float *)(param_1 + 0x358));
      *(float *)(param_1 + 0x36c) = fVar1;
      *(float *)(param_1 + 0x2e4) = *(float *)(param_1 + 0x358) + fVar1;
      *(undefined4 *)(param_1 + 0x2e8) = *(undefined4 *)(param_1 + 0x35c);
      *(undefined1 *)(param_1 + 0x373) = 2;
      return 0;
    }
  }
  else if (*(char *)(param_1 + 0x373) == '\0') {
    dVar9 = (double)*(float *)(param_1 + 0x378);
    fVar2 = -(float)((double)*(float *)(param_1 + 0x84) * dVar9 +
                    (double)(float)((double)*(float *)(param_1 + 0x114) * dVar9));
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x7c);
    fVar1 = *(float *)(param_1 + 0x8c) + fVar2;
    fVar2 = *(float *)(param_1 + 0x11c) + fVar2;
    *(float *)(param_1 + 0x8c) = fVar1;
    *(float *)(param_1 + 0x11c) = fVar2;
    *(float *)(param_1 + 4) = *(float *)(param_1 + 0x78) + fVar1;
    *(float *)(param_1 + 0x94) = *(float *)(param_1 + 0x108) + fVar2;
    *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x10c);
    fVar2 = (float)((dVar8 - dVar9) * -(double)*(float *)(param_1 + 0x1a8)) + fVar1;
    *(float *)(param_1 + 0x1bc) = fVar2;
    *(float *)(param_1 + 0x134) = *(float *)(param_1 + 0x1a8) + fVar2;
    *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_1 + 0x1ac);
    fVar2 = (float)((dVar8 - (double)*(float *)(param_1 + 0x378)) *
                   -(double)*(float *)(param_1 + 0x238)) + fVar1;
    *(float *)(param_1 + 0x24c) = fVar2;
    *(float *)(param_1 + 0x1c4) = *(float *)(param_1 + 0x238) + fVar2;
    *(undefined4 *)(param_1 + 0x1c8) = *(undefined4 *)(param_1 + 0x23c);
    fVar2 = (float)((dVar8 - (double)*(float *)(param_1 + 0x378)) *
                   -(double)*(float *)(param_1 + 0x2c8)) + fVar1;
    *(float *)(param_1 + 0x2dc) = fVar2;
    *(float *)(param_1 + 0x254) = *(float *)(param_1 + 0x2c8) + fVar2;
    *(undefined4 *)(param_1 + 600) = *(undefined4 *)(param_1 + 0x2cc);
    fVar1 = (float)((dVar8 - (double)*(float *)(param_1 + 0x378)) *
                   -(double)*(float *)(param_1 + 0x358)) + fVar1;
    *(float *)(param_1 + 0x36c) = fVar1;
    *(float *)(param_1 + 0x2e4) = *(float *)(param_1 + 0x358) + fVar1;
    *(undefined4 *)(param_1 + 0x2e8) = *(undefined4 *)(param_1 + 0x35c);
    *(undefined1 *)(param_1 + 0x373) = 1;
  }
  return 1;
}



// ===== 802246b4 FUN_802246b4 =====

/* WARNING: Removing unreachable block (ram,0x80224838) */
/* WARNING: Removing unreachable block (ram,0x80224830) */
/* WARNING: Removing unreachable block (ram,0x80224828) */
/* WARNING: Removing unreachable block (ram,0x80224820) */
/* WARNING: Removing unreachable block (ram,0x80224818) */
/* WARNING: Removing unreachable block (ram,0x80224810) */
/* WARNING: Removing unreachable block (ram,0x802246e4) */
/* WARNING: Removing unreachable block (ram,0x802246dc) */
/* WARNING: Removing unreachable block (ram,0x802246d4) */
/* WARNING: Removing unreachable block (ram,0x802246cc) */
/* WARNING: Removing unreachable block (ram,0x802246c4) */
/* WARNING: Removing unreachable block (ram,0x802246bc) */

undefined4 FUN_802246b4(int param_1)

{
  byte bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  bool bVar9;
  
  bVar1 = *(byte *)(param_1 + 0x373);
  if (bVar1 == 1) {
    fVar2 = *(float *)(param_1 + 0x378);
    fVar4 = -(FLOAT_80576aac * fVar2 - *(float *)(param_1 + 0x11c));
    fVar5 = -(FLOAT_80576aac * fVar2 - *(float *)(param_1 + 0x8c));
    fVar3 = *(float *)(param_1 + 0x108) + fVar4;
    fVar6 = -(FLOAT_80576aac * fVar2 - *(float *)(param_1 + 0x1bc));
    fVar7 = -(FLOAT_80576aac * fVar2 - *(float *)(param_1 + 0x24c));
    fVar8 = -(FLOAT_80576aac * fVar2 - *(float *)(param_1 + 0x2dc));
    fVar2 = -(FLOAT_80576aac * fVar2 - *(float *)(param_1 + 0x36c));
    bVar9 = *(float *)(param_1 + 0x114) + fVar3 < FLOAT_80576a70;
    *(float *)(param_1 + 0x8c) = fVar5;
    *(float *)(param_1 + 4) = *(float *)(param_1 + 0x78) + fVar5;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x7c);
    *(float *)(param_1 + 0x11c) = fVar4;
    *(float *)(param_1 + 0x94) = fVar3;
    *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x10c);
    *(float *)(param_1 + 0x1bc) = fVar6;
    *(float *)(param_1 + 0x134) = *(float *)(param_1 + 0x1a8) + fVar6;
    *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_1 + 0x1ac);
    *(float *)(param_1 + 0x24c) = fVar7;
    *(float *)(param_1 + 0x1c4) = *(float *)(param_1 + 0x238) + fVar7;
    *(undefined4 *)(param_1 + 0x1c8) = *(undefined4 *)(param_1 + 0x23c);
    *(float *)(param_1 + 0x2dc) = fVar8;
    *(float *)(param_1 + 0x254) = *(float *)(param_1 + 0x2c8) + fVar8;
    *(undefined4 *)(param_1 + 600) = *(undefined4 *)(param_1 + 0x2cc);
    *(float *)(param_1 + 0x36c) = fVar2;
    *(float *)(param_1 + 0x2e4) = *(float *)(param_1 + 0x358) + fVar2;
    *(undefined4 *)(param_1 + 0x2e8) = *(undefined4 *)(param_1 + 0x35c);
    if (bVar9) {
      *(undefined4 *)(param_1 + 0x120) = 0;
      *(undefined4 *)(param_1 + 0x124) = 0;
      *(undefined4 *)(param_1 + 0x128) = 0;
      *(undefined4 *)(param_1 + 300) = 0;
      *(undefined1 *)(param_1 + 0x373) = 0;
      return 0;
    }
  }
  else if ((bVar1 != 0) && (bVar1 < 3)) {
    *(undefined1 *)(param_1 + 0x373) = 1;
  }
  return 1;
}



// ===== 80224848 FUN_80224848 =====

void FUN_80224848(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  
  fVar3 = FLOAT_80576ad4;
  fVar2 = FLOAT_80576ad0;
  fVar1 = FLOAT_80576a8c;
  if ((FLOAT_80576a8c == *(float *)(param_1 + 0x378)) && (DAT_80571100 == 1)) {
    *(float *)(param_1 + 0x378) = FLOAT_80576ad0;
    *(float *)(param_1 + 0x14) = fVar2 * *(float *)(param_1 + 0x84);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x88);
    fVar1 = fVar3 * -*(float *)(param_1 + 0x78) + *(float *)(param_1 + 0x8c);
    *(float *)(param_1 + 0x8c) = fVar1;
    *(float *)(param_1 + 4) = *(float *)(param_1 + 0x78) + fVar1;
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x7c);
    *(float *)(param_1 + 0xa4) = fVar2 * *(float *)(param_1 + 0x114);
    *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x118);
    fVar1 = fVar3 * -*(float *)(param_1 + 0x108) + *(float *)(param_1 + 0x11c);
    *(float *)(param_1 + 0x11c) = fVar1;
    *(float *)(param_1 + 0x94) = *(float *)(param_1 + 0x108) + fVar1;
    *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x10c);
    if (*(char *)(param_1 + 0x370) != '\x02') {
      return;
    }
    iVar5 = 2;
    iVar4 = param_1;
    do {
      *(float *)(iVar4 + 0x144) = *(float *)(param_1 + 0x378) * *(float *)(iVar4 + 0x1b4);
      *(undefined4 *)(iVar4 + 0x140) = *(undefined4 *)(iVar4 + 0x1b8);
      fVar1 = fVar3 * -*(float *)(iVar4 + 0x1a8) + *(float *)(iVar4 + 0x1bc);
      *(float *)(iVar4 + 0x1bc) = fVar1;
      *(float *)(iVar4 + 0x134) = *(float *)(iVar4 + 0x1a8) + fVar1;
      *(undefined4 *)(iVar4 + 0x138) = *(undefined4 *)(iVar4 + 0x1ac);
      *(float *)(iVar4 + 0x1d4) = *(float *)(param_1 + 0x378) * *(float *)(iVar4 + 0x244);
      *(undefined4 *)(iVar4 + 0x1d0) = *(undefined4 *)(iVar4 + 0x248);
      fVar1 = fVar3 * -*(float *)(iVar4 + 0x238) + *(float *)(iVar4 + 0x24c);
      *(float *)(iVar4 + 0x24c) = fVar1;
      *(float *)(iVar4 + 0x1c4) = *(float *)(iVar4 + 0x238) + fVar1;
      *(undefined4 *)(iVar4 + 0x1c8) = *(undefined4 *)(iVar4 + 0x23c);
      iVar4 = iVar4 + 0x120;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    return;
  }
  if (FLOAT_80576ad0 != *(float *)(param_1 + 0x378)) {
    return;
  }
  if (DAT_80571100 != 0) {
    return;
  }
  *(float *)(param_1 + 0x378) = FLOAT_80576a8c;
  *(float *)(param_1 + 0x14) = fVar1 * *(float *)(param_1 + 0x84);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x88);
  fVar2 = -(fVar3 * -*(float *)(param_1 + 0x78) - *(float *)(param_1 + 0x8c));
  *(float *)(param_1 + 0x8c) = fVar2;
  *(float *)(param_1 + 4) = *(float *)(param_1 + 0x78) + fVar2;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0x7c);
  *(float *)(param_1 + 0xa4) = fVar1 * *(float *)(param_1 + 0x114);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x118);
  fVar1 = -(fVar3 * -*(float *)(param_1 + 0x108) - *(float *)(param_1 + 0x11c));
  *(float *)(param_1 + 0x11c) = fVar1;
  *(float *)(param_1 + 0x94) = *(float *)(param_1 + 0x108) + fVar1;
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x10c);
  if (*(char *)(param_1 + 0x370) != '\x02') {
    return;
  }
  iVar5 = 2;
  iVar4 = param_1;
  do {
    *(float *)(iVar4 + 0x144) = *(float *)(param_1 + 0x378) * *(float *)(iVar4 + 0x1b4);
    *(undefined4 *)(iVar4 + 0x140) = *(undefined4 *)(iVar4 + 0x1b8);
    fVar1 = -(fVar3 * -*(float *)(iVar4 + 0x1a8) - *(float *)(iVar4 + 0x1bc));
    *(float *)(iVar4 + 0x1bc) = fVar1;
    *(float *)(iVar4 + 0x134) = *(float *)(iVar4 + 0x1a8) + fVar1;
    *(undefined4 *)(iVar4 + 0x138) = *(undefined4 *)(iVar4 + 0x1ac);
    *(float *)(iVar4 + 0x1d4) = *(float *)(param_1 + 0x378) * *(float *)(iVar4 + 0x244);
    *(undefined4 *)(iVar4 + 0x1d0) = *(undefined4 *)(iVar4 + 0x248);
    fVar1 = -(fVar3 * -*(float *)(iVar4 + 0x238) - *(float *)(iVar4 + 0x24c));
    *(float *)(iVar4 + 0x24c) = fVar1;
    *(float *)(iVar4 + 0x1c4) = *(float *)(iVar4 + 0x238) + fVar1;
    *(undefined4 *)(iVar4 + 0x1c8) = *(undefined4 *)(iVar4 + 0x23c);
    iVar4 = iVar4 + 0x120;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return;
}



// ===== 80224ad8 FUN_80224ad8 =====

void FUN_80224ad8(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = 0x1e;
  do {
    uVar1 = *(ushort *)((int)&DAT_80499240 + iVar2);
    if (uVar1 != 0x2e8) {
      if (uVar1 == 0x1c2) {
        *(uint *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + (uint)(byte)(&DAT_80499242)[iVar2];
      }
      else if (uVar1 < 0x1c2) {
        if (uVar1 == 0x1c0) {
          *(uint *)(param_1 + 300) = *(int *)(param_1 + 300) + (uint)(byte)(&DAT_80499242)[iVar2];
        }
        else if (0x1bf < uVar1) {
          *(uint *)(param_1 + 0x124) =
               *(int *)(param_1 + 0x124) + (uint)(byte)(&DAT_80499242)[iVar2];
        }
      }
      else if (uVar1 < 0x1c4) {
        *(uint *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + (uint)(byte)(&DAT_80499242)[iVar2];
      }
    }
    uVar1 = *(ushort *)((int)&DAT_80499244 + iVar2);
    if (uVar1 != 0x2e8) {
      if (uVar1 == 0x1c2) {
        *(uint *)(param_1 + 0x120) = *(int *)(param_1 + 0x120) + (uint)(byte)(&DAT_80499246)[iVar2];
      }
      else if (uVar1 < 0x1c2) {
        if (uVar1 == 0x1c0) {
          *(uint *)(param_1 + 300) = *(int *)(param_1 + 300) + (uint)(byte)(&DAT_80499246)[iVar2];
        }
        else if (0x1bf < uVar1) {
          *(uint *)(param_1 + 0x124) =
               *(int *)(param_1 + 0x124) + (uint)(byte)(&DAT_80499246)[iVar2];
        }
      }
      else if (uVar1 < 0x1c4) {
        *(uint *)(param_1 + 0x128) = *(int *)(param_1 + 0x128) + (uint)(byte)(&DAT_80499246)[iVar2];
      }
    }
    iVar2 = iVar2 + 8;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}



// ===== 80224c0c FUN_80224c0c =====

void FUN_80224c0c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined8 extraout_f1;
  undefined8 uVar12;
  
  iVar8 = FUN_80255a08();
  uVar12 = extraout_f1;
  piVar9 = (int *)FUN_800545e4();
  iVar10 = FUN_80050dd4(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar9,0x572,
                        1,0,0xffffffff);
  iVar11 = FUN_80045be0(iVar10);
  iVar11 = FUN_8004bf2c(iVar11,0);
  *(int *)(iVar8 + 0x1a4) = iVar11;
  piVar9 = (int *)FUN_800545e4();
  if (piVar9[4] == 0) {
    if (piVar9[8] == 0) {
      FUN_80040e98(*piVar9,iVar10);
    }
    else {
      FUN_80094ec0((int)(piVar9 + 9),iVar10);
    }
  }
  else {
    FUN_80040e98(*piVar9,iVar10);
  }
  fVar7 = FLOAT_80576ae4;
  fVar6 = FLOAT_80576ad8;
  fVar5 = FLOAT_80576a88;
  fVar4 = FLOAT_80576a80;
  piVar9 = (int *)(iVar8 + 0x130);
  iVar11 = 0;
  fVar1 = FLOAT_80576adc + *(float *)(iVar8 + 0x78);
  fVar2 = fVar1 + FLOAT_80576ad8;
  fVar3 = FLOAT_80576ae0 * FLOAT_80576ad8;
  *(float *)(iVar8 + 0x1a8) = fVar1;
  *(float *)(iVar8 + 0x238) = fVar2;
  *(float *)(iVar8 + 0x2c8) = fVar3 + fVar1;
  *(float *)(iVar8 + 0x358) = fVar7 * fVar6 + fVar1;
  *(float *)(iVar8 + 0x244) = fVar5;
  *(float *)(iVar8 + 0x2d4) = fVar5;
  *(float *)(iVar8 + 0x364) = fVar5;
  *(float *)(iVar8 + 0x1b4) = fVar5;
  *(float *)(iVar8 + 0x1b8) = fVar5;
  *(float *)(iVar8 + 0x368) = fVar4;
  *(float *)(iVar8 + 0x2d8) = fVar4;
  *(float *)(iVar8 + 0x248) = fVar5;
  iVar10 = iVar8;
  do {
    (**(code **)(*piVar9 + 0xc))(piVar9);
    fVar1 = (*(float *)(iVar8 + 0x7c) + *(float *)(iVar8 + 0x88)) - *(float *)(iVar10 + 0x1b8);
    *(float *)(iVar10 + 0x1ac) = fVar1;
    *(undefined4 *)(iVar10 + 0x18c) = 1;
    (**(code **)(*piVar9 + 0x1c))
              ((double)*(float *)(iVar10 + 0x1a8),(double)fVar1,(double)*(float *)(iVar10 + 0x1b4),
               (double)*(float *)(iVar10 + 0x1b8),piVar9);
    iVar11 = iVar11 + 1;
    piVar9 = piVar9 + 0x24;
    *(undefined4 *)(iVar10 + 0x148) = *(undefined4 *)(iVar8 + 0x1a4);
    *(undefined1 *)(iVar10 + 0x15c) = 0xff;
    *(undefined4 *)(iVar10 + 0x158) = 1;
    fVar4 = FLOAT_80576ae8;
    fVar3 = FLOAT_80576ad4;
    fVar2 = FLOAT_80576ad0;
    fVar1 = FLOAT_80576a8c;
    iVar10 = iVar10 + 0x90;
  } while (iVar11 < 4);
  *(float *)(iVar8 + 0x16c) = FLOAT_80576a70;
  *(float *)(iVar8 + 0x170) = fVar3;
  *(float *)(iVar8 + 0x174) = fVar3;
  *(float *)(iVar8 + 0x178) = fVar4;
  *(float *)(iVar8 + 0x31c) = fVar3;
  *(float *)(iVar8 + 800) = fVar3;
  *(float *)(iVar8 + 0x324) = fVar4;
  *(float *)(iVar8 + 0x328) = fVar4;
  *(float *)(iVar8 + 0x28c) = fVar4;
  *(float *)(iVar8 + 0x290) = fVar3;
  *(float *)(iVar8 + 0x294) = fVar2;
  *(float *)(iVar8 + 0x298) = fVar4;
  *(float *)(iVar8 + 0x1fc) = fVar2;
  *(float *)(iVar8 + 0x200) = fVar3;
  *(float *)(iVar8 + 0x204) = fVar1;
  *(float *)(iVar8 + 0x208) = fVar4;
  FUN_80255a54();
  return;
}



// ===== 80224dfc FUN_80224dfc =====

void FUN_80224dfc(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_1 + 0x1a4) != -1) {
      FUN_8004bc54(*(int *)(param_1 + 0x1a4));
      *(undefined4 *)(param_1 + 0x1a4) = 0xffffffff;
    }
    iVar1 = iVar1 + 1;
    *(undefined4 *)(param_1 + 0x158) = 0;
    param_1 = param_1 + 0x90;
  } while (iVar1 < 4);
  return;
}



// ===== 80224e74 FUN_80224e74 =====

void FUN_80224e74(void)

{
  FUN_802231ec(-0x7fb20540);
  return;
}



// ===== 80224e80 FUN_80224e80 =====

void FUN_80224e80(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_802232c4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb20540,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 80224e8c FUN_80224e8c =====

undefined1 FUN_80224e8c(void)

{
  return DAT_804dfe31;
}



// ===== 80224e9c FUN_80224e9c =====

void FUN_80224e9c(undefined1 param_1,int param_2)

{
  FUN_802231e4(-0x7fb20540,param_1);
  FUN_80222f5c();
  if (param_2 == 1) {
    FUN_80224238(-0x7fb20540);
  }
  else if ((param_2 < 1) && (-1 < param_2)) {
    FUN_802236dc(-0x7fb20540);
  }
  return;
}



// ===== 80224f10 FUN_80224f10 =====

void FUN_80224f10(int param_1)

{
  if (param_1 == 1) {
    FUN_80224298(-0x7fb20540);
    return;
  }
  if (0 < param_1) {
    return;
  }
  if (param_1 < 0) {
    return;
  }
  FUN_8022373c(-0x7fb20540);
  return;
}



// ===== 80224f40 FUN_80224f40 =====

void FUN_80224f40(void)

{
  FUN_80222e20(-0x7fb20540);
  FUN_802551b8(&DAT_804dfac0,FUN_80224f88,(undefined4 *)&DAT_804dfab0);
  return;
}



// ===== 80224f88 FUN_80224f88 =====

int FUN_80224f88(int param_1,int param_2)

{
  if (param_1 != 0) {
    FUN_8025571c(param_1 + 0x130,FUN_80222f04,0x90,4);
    FUN_8025571c(param_1,FUN_80222f04,0x90,2);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 8022500c FUN_8022500c =====

void FUN_8022500c(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x2a8) = 1;
  iVar1 = FUN_800a74e4(0xffffffff,0xffffffff);
  if (iVar1 == 4) {
    *(undefined4 *)(param_1 + 0x2b0) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x2b0) = 0;
  }
  return;
}



// ===== 80225068 FUN_80225068 =====

void FUN_80225068(void)

{
  return;
}



// ===== 80225070 FUN_80225070 =====

void FUN_80225070(void)

{
  return;
}



// ===== 80225078 FUN_80225078 =====

void FUN_80225078(void)

{
  return;
}



// ===== 80225080 FUN_80225080 =====

void FUN_80225080(void)

{
  return;
}



// ===== 80225088 FUN_80225088 =====

void FUN_80225088(void)

{
  return;
}



// ===== 80225090 FUN_80225090 =====

void FUN_80225090(void)

{
  return;
}



// ===== 80225098 FUN_80225098 =====

void FUN_80225098(void)

{
  return;
}



// ===== 802250a0 FUN_802250a0 =====

void FUN_802250a0(void)

{
  syscall();
  return;
}



// ===== 802250a8 FUN_802250a8 =====

void FUN_802250a8(void)

{
  sync(0);
  do {
                    /* WARNING: Do nothing block with infinite loop */
  } while( true );
}



// ===== 802250bc FUN_802250bc =====

void FUN_802250bc(void)

{
  return;
}



// ===== 802250c4 FUN_802250c4 =====

void FUN_802250c4(void)

{
  return;
}



// ===== 802250cc FUN_802250cc =====

void FUN_802250cc(void)

{
  return;
}



// ===== 802250d4 FUN_802250d4 =====

void FUN_802250d4(void)

{
  return;
}



// ===== 802250dc FUN_802250dc =====

void FUN_802250dc(void)

{
  return;
}



// ===== 802250e4 FUN_802250e4 =====

void FUN_802250e4(void)

{
  return;
}



// ===== 802250ec FUN_802250ec =====

uint FUN_802250ec(void)

{
  byte in_fp_fx;
  byte in_fp_fex;
  byte in_fp_vx;
  byte in_fp_ox;
  byte in_fp_ux;
  byte in_fp_zx;
  byte in_fp_xx;
  byte in_fp_vxsnan;
  byte in_fp_vxisi;
  byte in_fp_vxidi;
  byte in_fp_vxzdz;
  byte in_fp_vximz;
  byte in_fp_vxvc;
  byte in_fp_fr;
  byte in_fp_fi;
  byte in_fp_c;
  byte in_fp_cc0;
  byte in_fp_cc1;
  byte in_fp_cc2;
  byte in_fp_cc3;
  byte in_fp_reserve1;
  byte in_fp_vxsoft;
  byte in_fp_vxsqrt;
  byte in_fp_vxcvi;
  byte in_fp_ve;
  byte in_fp_oe;
  byte in_fp_ue;
  byte in_fp_ze;
  byte in_fp_xe;
  byte in_fp_ni;
  byte in_fp_rn0;
  byte in_fp_rn1;
  
  return in_fp_rn1 & 1 | (uint)in_fp_fx << 0x1f | (in_fp_fex & 1) << 0x1e | (in_fp_vx & 1) << 0x1d |
         (in_fp_ox & 1) << 0x1c | (in_fp_ux & 1) << 0x1b | (in_fp_zx & 1) << 0x1a |
         (in_fp_xx & 1) << 0x19 | (in_fp_vxsnan & 1) << 0x18 | (in_fp_vxisi & 1) << 0x17 |
         (in_fp_vxidi & 1) << 0x16 | (in_fp_vxzdz & 1) << 0x15 | (in_fp_vximz & 1) << 0x14 |
         (in_fp_vxvc & 1) << 0x13 | (in_fp_fr & 1) << 0x12 | (in_fp_fi & 1) << 0x11 |
         (in_fp_c & 1) << 0x10 | (in_fp_cc0 & 1) << 0xf | (in_fp_cc1 & 1) << 0xe |
         (in_fp_cc2 & 1) << 0xd | (in_fp_cc3 & 1) << 0xc | (in_fp_reserve1 & 1) << 0xb |
         (in_fp_vxsoft & 1) << 10 | (in_fp_vxsqrt & 1) << 9 | (in_fp_vxcvi & 1) << 8 |
         (in_fp_ve & 1) << 7 | (in_fp_oe & 1) << 6 | (in_fp_ue & 1) << 5 | (in_fp_ze & 1) << 4 |
         (in_fp_xe & 1) << 3 | (in_fp_ni & 1) << 2 | (in_fp_rn0 & 1) << 1;
}



// ===== 8022510c FUN_8022510c =====

void FUN_8022510c(void)

{
  return;
}



// ===== 80225134 FUN_80225134 =====

void FUN_80225134(void)

{
  return;
}



// ===== 8022513c FUN_8022513c =====

void FUN_8022513c(void)

{
  return;
}



// ===== 80225144 FUN_80225144 =====

void FUN_80225144(void)

{
  return;
}



// ===== 8022514c FUN_8022514c =====

void FUN_8022514c(void)

{
  FUN_80225078();
  FUN_80225080();
  return;
}



// ===== 80225174 FUN_80225174 =====

void FUN_80225174(void)

{
  return;
}



// ===== 8022517c FUN_8022517c =====

void FUN_8022517c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 in_stack_fffffff8;
  
  if ((param_9 & 0x80000000) == 0) {
    FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_H4A_should_not_be_cleared_becaus_80379090,param_10,param_11,param_12,param_13,
                 param_14,param_15,param_16,in_stack_fffffff8);
  }
  return;
}



// ===== 802251cc FUN_802251cc =====

void FUN_802251cc(void)

{
  DAT_80571440 = &DAT_80000040;
  DAT_80000048 = 0x22523c;
  DAT_80571444 = 1;
  return;
}



// ===== 802251f4 FUN_802251f4 =====

void FUN_802251f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  int iVar1;
  undefined8 uVar2;
  undefined4 in_stack_fffffff8;
  
  iVar1 = iRam000000c0 + -0x80000000;
  uVar2 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_DBExceptionDestination_803790c8,iRam000000c0,param_11,param_12,param_13,
                       param_14,param_15,param_16,in_stack_fffffff8);
  FUN_80228228(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,extraout_r4,
               param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_802250a8();
  return;
}



// ===== 8022524c FUN_8022524c =====

uint FUN_8022524c(int param_1)

{
  return *(uint *)(DAT_80571440 + 4) & 1 << param_1;
}



// ===== 80225264 FUN_80225264 =====

void FUN_80225264(void)

{
  return;
}



// ===== 802252b4 FUN_802252b4 =====

/* WARNING: Removing unreachable block (ram,0x802252d4) */

double FUN_802252b4(void)

{
  return DOUBLE_80571468;
}



// ===== 802253dc FUN_802253dc =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802253dc(undefined1 *param_1)

{
  uint uVar1;
  uint uVar2;
  ushort uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar5 = _DAT_c0003144;
  uVar4 = _DAT_c0003140;
  uVar1 = _DAT_c0003144 >> 4;
  uVar2 = _DAT_c0003144 >> 0x14;
  uVar3 = (ushort)_DAT_c0003144;
  *param_1 = (char)((uint)_DAT_c0003140 >> 0x18);
  param_1[1] = (char)((uint)uVar4 >> 0x10);
  param_1[3] = (char)uVar4;
  param_1[2] = (char)((uint)uVar4 >> 8);
  param_1[5] = ((byte)(uVar5 >> 8) & 0xf) + ((byte)(uVar5 >> 0xc) & 0xf) * '\n';
  param_1[4] = ((byte)(uVar5 >> 0x10) & 0xf) + ((byte)uVar2 & 0xf) * '\n';
  *(ushort *)(param_1 + 6) = (uVar3 & 0xf) + ((ushort)uVar1 & 0xf) * 10 + 2000;
  return;
}



// ===== 80225448 FUN_80225448 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80225448(void)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar1 = _DAT_80003138;
  if ((DAT_80571480 == 0) || (*(int *)(DAT_80571480 + 0x2c) == 0)) {
    return 0x10000002;
  }
  if ((DAT_800030e6 & 0x8000) == 0) {
LAB_802255c8:
    iVar3 = FUN_8022cd2c();
    if (uVar1 == 2) {
      if (iVar3 == 0x4000000) {
        return 0x12;
      }
      return 0x10000012;
    }
    if ((int)uVar1 < 2) {
      if (uVar1 == 0) {
        if (iVar3 == 0x4000000) {
          return 0x10;
        }
        return 0x10000010;
      }
      if (-1 < (int)uVar1) {
        if (iVar3 == 0x4000000) {
          return 0x11;
        }
        return 0x10000011;
      }
    }
    else {
      if (uVar1 == 0x11) {
        if (iVar3 == 0x4000000) {
          return 0x21;
        }
        return 0x10000021;
      }
      if (((int)uVar1 < 0x11) && (0xf < (int)uVar1)) {
        if (iVar3 == 0x4000000) {
          return 0x20;
        }
        return 0x10000020;
      }
    }
    if (uVar1 < 0x12) {
      uVar4 = *(undefined4 *)(DAT_80571480 + 0x2c);
    }
    else {
      uVar4 = 0x10000021;
      if (iVar3 == 0x4000000) {
        uVar4 = 0x21;
      }
    }
    return uVar4;
  }
  uVar2 = DAT_800030e6 & 0x7fff;
  if (uVar2 != 0x203) {
    if (0x202 < uVar2) {
      if (uVar2 == 0x300) {
        return 0x100;
      }
      goto LAB_802255c8;
    }
    if (3 < uVar2) {
      if (uVar2 < 0x201) goto LAB_802255c8;
      goto LAB_8022553c;
    }
    if (uVar2 < 2) goto LAB_802255c8;
  }
  if (_DAT_80003138 == 2) {
    return 0x12;
  }
  if ((int)_DAT_80003138 < 2) {
    if (_DAT_80003138 == 0) {
      return 0x10;
    }
    if (-1 < (int)_DAT_80003138) {
      return 0x11;
    }
  }
  else {
    if (_DAT_80003138 == 0x11) {
      return 0x21;
    }
    if (((int)_DAT_80003138 < 0x11) && (0xf < (int)_DAT_80003138)) {
      return 0x20;
    }
  }
  if (0x11 < _DAT_80003138) {
    return 0x21;
  }
LAB_8022553c:
  if (_DAT_80003138 == 2) {
    return 0x10000012;
  }
  if ((int)_DAT_80003138 < 2) {
    if (_DAT_80003138 == 0) {
      return 0x10000010;
    }
    if (-1 < (int)_DAT_80003138) {
      return 0x10000011;
    }
  }
  else {
    if (_DAT_80003138 == 0x11) {
      return 0x10000021;
    }
    if (((int)_DAT_80003138 < 0x11) && (0xf < (int)_DAT_80003138)) {
      return 0x10000020;
    }
  }
  if (_DAT_80003138 < 0x12) {
    return 0x100;
  }
  return 0x10000021;
}



// ===== 802256cc FUN_802256cc =====

void FUN_802256cc(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = FUN_8022e1f4();
  if ((int)uVar1 < 0) {
    if ((DAT_804dfe4c == 0) || ((DAT_804dfe4c & 0x30000000) != 0)) {
      iVar2 = FUN_802271c0();
      iVar3 = FUN_802271d8();
      uVar5 = iVar2 - iVar3;
      uVar1 = FUN_802271d8();
      if (uVar5 < 0x40001) {
        uVar4 = uVar1;
      }
      else {
        uVar4 = uVar1 + (uVar5 - 0x40000);
      }
      FUN_802277c4(uVar1,uVar5);
      FUN_80227738(uVar4,0x40000);
    }
    else {
      uVar1 = FUN_802271d8();
      if (uVar1 < DAT_804dfe4c) {
        uVar1 = FUN_802271c0();
        if (DAT_804dfe4c < uVar1) {
          iVar2 = FUN_802271d8();
          uVar5 = DAT_804dfe4c - iVar2;
          uVar1 = FUN_802271d8();
          if (uVar5 < 0x40001) {
            uVar4 = uVar1;
          }
          else {
            uVar4 = uVar1 + (uVar5 - 0x40000);
          }
          FUN_802277c4(uVar1,uVar5);
          FUN_80227738(uVar4,0x40000);
          uVar1 = DAT_804dfe50;
          uVar5 = FUN_802271c0();
          if (uVar1 < uVar5) {
            iVar2 = FUN_802271c0();
            uVar5 = iVar2 - uVar1;
            if (uVar5 < 0x40001) {
              uVar4 = uVar1;
            }
            else {
              uVar4 = uVar1 + (uVar5 - 0x40000);
            }
            FUN_802277c4(uVar1,uVar5);
            FUN_80227738(uVar4,0x40000);
          }
        }
        else {
          iVar2 = FUN_802271c0();
          iVar3 = FUN_802271d8();
          uVar5 = iVar2 - iVar3;
          uVar1 = FUN_802271d8();
          if (uVar5 < 0x40001) {
            uVar4 = uVar1;
          }
          else {
            uVar4 = uVar1 + (uVar5 - 0x40000);
          }
          FUN_802277c4(uVar1,uVar5);
          FUN_80227738(uVar4,0x40000);
        }
      }
    }
  }
  else {
    iVar2 = FUN_802271c0();
    iVar3 = FUN_802271d8();
    uVar5 = iVar2 - iVar3;
    uVar1 = FUN_802271d8();
    if (uVar5 < 0x40001) {
      uVar4 = uVar1;
    }
    else {
      uVar4 = uVar1 + (uVar5 - 0x40000);
    }
    FUN_802277c4(uVar1,uVar5);
    FUN_80227738(uVar4,0x40000);
  }
  return;
}



// ===== 802258a8 FUN_802258a8 =====

void FUN_802258a8(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = FUN_8022e1f4();
  if ((int)uVar1 < 0) {
    if ((DAT_804dfe4c == 0) || ((DAT_804dfe4c & 0x30000000) != 0x10000000)) {
      iVar2 = FUN_802271b8();
      iVar3 = FUN_802271d0();
      uVar5 = iVar2 - iVar3;
      uVar1 = FUN_802271d0();
      if (uVar5 < 0x40001) {
        uVar4 = uVar1;
      }
      else {
        uVar4 = uVar1 + (uVar5 - 0x40000);
      }
      FUN_802277c4(uVar1,uVar5);
      FUN_80227738(uVar4,0x40000);
    }
    else {
      uVar1 = FUN_802271d0();
      if (uVar1 < DAT_804dfe4c) {
        uVar1 = FUN_802271b8();
        if (DAT_804dfe4c < uVar1) {
          iVar2 = FUN_802271d0();
          uVar5 = DAT_804dfe4c - iVar2;
          uVar1 = FUN_802271d0();
          if (uVar5 < 0x40001) {
            uVar4 = uVar1;
          }
          else {
            uVar4 = uVar1 + (uVar5 - 0x40000);
          }
          FUN_802277c4(uVar1,uVar5);
          FUN_80227738(uVar4,0x40000);
          uVar1 = DAT_804dfe50;
          uVar5 = FUN_802271b8();
          if (uVar1 < uVar5) {
            iVar2 = FUN_802271b8();
            uVar5 = iVar2 - uVar1;
            if (uVar5 < 0x40001) {
              uVar4 = uVar1;
            }
            else {
              uVar4 = uVar1 + (uVar5 - 0x40000);
            }
            FUN_802277c4(uVar1,uVar5);
            FUN_80227738(uVar4,0x40000);
          }
        }
        else {
          iVar2 = FUN_802271b8();
          iVar3 = FUN_802271d0();
          uVar5 = iVar2 - iVar3;
          uVar1 = FUN_802271d0();
          if (uVar5 < 0x40001) {
            uVar4 = uVar1;
          }
          else {
            uVar4 = uVar1 + (uVar5 - 0x40000);
          }
          FUN_802277c4(uVar1,uVar5);
          FUN_80227738(uVar4,0x40000);
        }
      }
    }
  }
  else {
    iVar2 = FUN_802271b8();
    iVar3 = FUN_802271d0();
    uVar5 = iVar2 - iVar3;
    uVar1 = FUN_802271d0();
    if (uVar5 < 0x40001) {
      uVar4 = uVar1;
    }
    else {
      uVar4 = uVar1 + (uVar5 - 0x40000);
    }
    FUN_802277c4(uVar1,uVar5);
    FUN_80227738(uVar4,0x40000);
  }
  return;
}



// ===== 80225ac8 FUN_80225ac8 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80225ac8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 extraout_r4;
  uint uVar7;
  undefined *puVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  undefined4 unaff_r30;
  undefined8 uVar12;
  
  uVar12 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        s_Revolution_OS_80379128,param_10,param_11,param_12,param_13,param_14,
                        param_15,param_16,unaff_r30);
  pcVar9 = s_01_38_43_8037915c;
  uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        s_Kernel_built____s__s_80379138,s_Jan_30_2008_80379150,s_01_38_43_8037915c,
                        param_12,param_13,param_14,param_15,param_16,unaff_r30);
  uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        s_Console_Type___80379168,extraout_r4,pcVar9,param_12,param_13,param_14,
                        param_15,param_16,unaff_r30);
  uVar2 = FUN_80225448();
  uVar7 = uVar2 & 0xf0000000;
  if (uVar7 != 0x10000000) {
    if ((int)uVar7 < 0x10000000) {
      if (uVar7 == 0) {
        if (uVar2 == 0x20) {
          uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                s_Pre_production_board_2_2_803791ac,0,pcVar9,param_12,param_13,
                                param_14,param_15,param_16,unaff_r30);
          goto LAB_80225c8c;
        }
        if ((int)uVar2 < 0x20) {
          if (uVar2 == 0x12) {
            uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  s_Pre_production_board_2_1_80379190,0,pcVar9,param_12,param_13,
                                  param_14,param_15,param_16,unaff_r30);
            goto LAB_80225c8c;
          }
          if (((int)uVar2 < 0x12) && (0x10 < (int)uVar2)) {
            uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  s_Pre_production_board_1_80379178,0,pcVar9,param_12,param_13,
                                  param_14,param_15,param_16,unaff_r30);
            goto LAB_80225c8c;
          }
        }
        else if (uVar2 == 0x100) {
          uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                &DAT_80570a1c,0,pcVar9,param_12,param_13,param_14,param_15,param_16,
                                unaff_r30);
          goto LAB_80225c8c;
        }
        uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              s_Retail__d_803791c8,uVar2,pcVar9,param_12,param_13,param_14,param_15,
                              param_16,unaff_r30);
        goto LAB_80225c8c;
      }
    }
    else if (uVar7 == 0x20000000) {
      uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_TDEV_based_emulation_HW_d_80379244,(uVar2 & 0xfffffff) - 3,pcVar9,
                            param_12,param_13,param_14,param_15,param_16,unaff_r30);
      goto LAB_80225c8c;
    }
    uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          &DAT_80570a24,uVar2,pcVar9,param_12,param_13,param_14,param_15,param_16,
                          unaff_r30);
    goto LAB_80225c8c;
  }
  uVar10 = uVar2 + 0xeffffff8;
  uVar7 = uVar10;
  if (uVar10 < 0x1a) {
    uVar7 = uVar10 * 4;
    puVar8 = (&switchD_80225bec::switchdataD_803792d0)[uVar10];
    switch(uVar10) {
    case 0:
      uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_Revolution_Emulator_80379210,puVar8,uVar7,param_12,param_13,param_14,
                            param_15,param_16,unaff_r30);
      break;
    default:
      goto switchD_80225bec_caseD_10000009;
    case 8:
      uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_NDEV_1_0_80379204,puVar8,uVar7,param_12,param_13,param_14,param_15,
                            param_16,unaff_r30);
      break;
    case 9:
      uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_NDEV_1_1_803791f8,puVar8,uVar7,param_12,param_13,param_14,param_15,
                            param_16,unaff_r30);
      break;
    case 10:
      uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_NDEV_1_2_803791ec,puVar8,uVar7,param_12,param_13,param_14,param_15,
                            param_16,unaff_r30);
      break;
    case 0x18:
      uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_NDEV_2_0_803791e0,puVar8,uVar7,param_12,param_13,param_14,param_15,
                            param_16,unaff_r30);
      break;
    case 0x19:
      uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                            s_NDEV_2_1_803791d4,puVar8,uVar7,param_12,param_13,param_14,param_15,
                            param_16,unaff_r30);
    }
  }
  else {
switchD_80225bec_caseD_10000009:
    uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                          s_Emulation_platform___08x__80379228,uVar2,uVar7,param_12,param_13,
                          param_14,param_15,param_16,unaff_r30);
  }
LAB_80225c8c:
  uVar2 = _DAT_c0003144;
  uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        s_Firmware____d__d__d_80379260,_DAT_c0003140 >> 0x10 & 0xff,
                        _DAT_c0003140 >> 8 & 0xff,_DAT_c0003140 & 0xff,param_13,param_14,param_15,
                        param_16,unaff_r30);
  uVar11 = uVar2 >> 0x10 & 0xf;
  uVar10 = uVar2 >> 8 & 0xf;
  iVar1 = (uVar2 & 0xf) + (uVar2 >> 4 & 0xf) * 10 + 2000;
  uVar7 = uVar10 + (uVar2 >> 0xc & 0xf) * 10 & 0xff;
  uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        s___d__d__d__8037927c,uVar11 + (uVar2 >> 0x14 & 0xf) * 10 & 0xff,uVar7,iVar1
                        ,uVar10,uVar11,param_15,param_16,unaff_r30);
  iVar3 = FUN_8022cd44();
  iVar4 = FUN_8022cd38();
  uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        s_Memory__d_MB_80379288,(uint)(iVar4 + iVar3) >> 0x14,uVar7,iVar1,uVar10,
                        uVar11,param_15,param_16,unaff_r30);
  uVar5 = FUN_802271b0();
  uVar6 = FUN_802271c8();
  uVar12 = FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                        s_MEM1_Arena___0x_x___0x_x_80379298,uVar6,uVar5,iVar1,uVar10,uVar11,param_15
                        ,param_16,unaff_r30);
  uVar5 = FUN_802271b8();
  uVar6 = FUN_802271d0();
  FUN_80228554(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               s_MEM2_Arena___0x_x___0x_x_803792b4,uVar6,uVar5,iVar1,uVar10,uVar11,param_15,param_16
               ,unaff_r30);
  return;
}



// ===== 80225d74 FUN_80225d74 =====

/* WARNING: Removing unreachable block (ram,0x80225ee8) */
/* WARNING: Removing unreachable block (ram,0x80225f44) */
/* WARNING: Removing unreachable block (ram,0x80225f54) */
/* WARNING: Removing unreachable block (ram,0x80225f60) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80225d74(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 extraout_r4;
  undefined4 uVar5;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined *extraout_r4_02;
  undefined *puVar6;
  char *pcVar7;
  undefined4 unaff_r30;
  undefined8 uVar8;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  undefined8 extraout_f1_04;
  undefined8 extraout_f1_05;
  longlong lVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  
  if (DAT_80571454 == 0) {
    DAT_80571454 = 1;
    lVar9 = FUN_802302bc();
    DAT_80571488 = (undefined4)((ulonglong)lVar9 >> 0x20);
    DAT_8057148c = (undefined4)lVar9;
    FUN_8022c2b0();
    FUN_80229174(&DAT_804dfe40);
    FUN_802250bc();
    FUN_802250c4();
    FUN_802250cc();
    FUN_802250d4();
    FUN_802250dc();
    uVar8 = FUN_802250e4();
    FUN_8022517c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x83900000,
                 extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_8022514c();
    FUN_80225174();
    DAT_80571480 = -0x80000000;
    DAT_8057147c = (uint *)0x0;
    if (DAT_800000f4 == (char *)0x0) {
      if (DAT_80000034 != 0) {
        DAT_80571478 = (uint)DAT_800030e8._0_1_;
        DAT_8057147c = &DAT_80571478;
        DAT_80571778 = (uint)DAT_800030e8._1_1_;
      }
    }
    else {
      DAT_8057147c = (uint *)(DAT_800000f4 + 0xc);
      DAT_80571778 = *(uint *)(DAT_800000f4 + 0x24);
      DAT_800030e8._0_1_ = (byte)*(undefined4 *)(DAT_800000f4 + 0xc);
      DAT_800030e8._1_1_ = (byte)DAT_80571778;
    }
    DAT_80570ac0 = 1;
    iVar1 = _DAT_8000310c;
    if (_DAT_8000310c == 0) {
      iVar1 = -0x7fa762c0;
      if (DAT_80000030 == 0) {
        if ((DAT_8057147c != (uint *)0x0) && (*DAT_8057147c < 2)) {
          iVar1 = -0x7fa782c0;
        }
      }
      else {
        iVar1 = DAT_80000030;
      }
    }
    pcVar7 = DAT_800000f4;
    FUN_802271f8(iVar1);
    iVar1 = _DAT_80003110;
    if ((_DAT_80003110 == 0) && (iVar1 = *(int *)(DAT_80571480 + 0x34), iVar1 == 0)) {
      iVar1 = -0x7e900000;
    }
    FUN_802271e0(iVar1);
    if (_DAT_80003124 != 0) {
      pcVar7 = (char *)0x80589d40;
      uVar2 = _DAT_80003124;
      if ((0x8fffffff < _DAT_80003124) && (_DAT_80003124 < 0x90000800)) {
        uVar2 = 0x90000800;
      }
      FUN_80227200(uVar2);
    }
    if (_DAT_80003128 != 0) {
      FUN_802271e8(_DAT_80003128);
    }
    FUN_802308f8();
    FUN_802261ec();
    FUN_8022ecec();
    FUN_802266c4();
    FUN_8022ca34();
    FUN_8022c320();
    FUN_8022850c();
    uVar8 = FUN_80227b94();
    uVar8 = FUN_80263fec(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_80265474(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)((ulonglong)uVar8 >> 0x20),(int)uVar8,pcVar7,param_12,param_13,param_14,
                 param_15,param_16);
    FUN_8022e378();
    FUN_8022ed50();
    FUN_80227464();
    FUN_80225134();
    uVar8 = FUN_8022513c();
    uVar11 = extraout_f1_00;
    if (DAT_80571448 == 0) {
      uVar8 = FUN_8022d484();
      uVar11 = extraout_f1_01;
    }
    uVar8 = FUN_80225ac8(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)((ulonglong)uVar8 >> 0x20),(int)uVar8,pcVar7,param_12,param_13,
                         param_14,param_15,param_16);
    uVar8 = FUN_80228554(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80570a2c
                         ,DAT_80570a18,pcVar7,param_12,param_13,param_14,param_15,param_16,unaff_r30
                        );
    if ((DAT_8057147c != (uint *)0x0) && (1 < *DAT_8057147c)) {
      uVar8 = FUN_8026adb4();
    }
    if ((DAT_8057144c == 0) && (DAT_805714bc == 0)) {
      FUN_802256cc();
      uVar8 = FUN_802258a8();
    }
    uVar10 = FUN_8022c2c4();
    uVar5 = (undefined4)uVar10;
    uVar3 = FUN_8026f178();
    uVar11 = CONCAT44(uVar3,uVar5);
    if ((DAT_8057144c == 0) && (uVar11 = CONCAT44(uVar3,uVar5), DAT_805714bc == 0)) {
      uVar3 = FUN_80230ae8();
      uVar8 = FUN_80273694(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar3,uVar5
                           ,pcVar7,param_12,param_13,param_14,param_15,param_16);
      uVar3 = extraout_r4_00;
      do {
        cVar4 = FUN_80273734();
      } while (cVar4 == 1);
      uVar11 = FUN_802318c8(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)cVar4
                            ,uVar3,pcVar7,param_12,param_13,param_14,param_15,param_16);
      uVar8 = extraout_f1_02;
    }
    uVar3 = (undefined4)uVar11;
    if (DAT_80571448 == 0) {
      if (DAT_8000315c == -0x7f) {
        uVar8 = FUN_80228554(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_OS_ERROR__boot_program_is_not_fo_80379338,uVar3,pcVar7,param_12,
                             param_13,param_14,param_15,param_16,unaff_r30);
        pcVar7 = s_Failed_to_run_app_80379388;
        uVar8 = FUN_802285e4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             &DAT_80570a30,0x47e,s_Failed_to_run_app_80379388,param_12,param_13,
                             param_14,param_15,param_16,unaff_r30);
        uVar3 = extraout_r4_01;
      }
      uVar11 = CONCAT44(0x80000000,uVar3);
      if (DAT_8000315d == -0x7f) {
        uVar8 = FUN_80228554(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_OS_ERROR__apploader_D__img_is_no_803793a0,uVar3,pcVar7,param_12,
                             param_13,param_14,param_15,param_16,unaff_r30);
        pcVar7 = s_Failed_to_run_app_80379388;
        uVar11 = FUN_802285e4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                              &DAT_80570a30,0x490,s_Failed_to_run_app_80379388,param_12,param_13,
                              param_14,param_15,param_16,unaff_r30);
        uVar8 = extraout_f1_03;
      }
      uVar8 = FUN_80235088(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int)((ulonglong)uVar11 >> 0x20),(int)uVar11,pcVar7,param_12,param_13,
                           param_14,param_15,param_16);
      if (DAT_80571450 == 0) {
        uVar3 = 0x80000000;
        puVar6 = extraout_r4_02;
        if (DAT_800030e6 == 0) {
          FUN_8022770c(0x804dfe60,0x20);
          puVar6 = &DAT_804dfe60;
          pcVar7 = &LAB_80225a8c;
          uVar3 = FUN_8023901c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               (undefined4 *)&DAT_804dfe80,&DAT_804dfe60,&LAB_80225a8c);
        }
      }
      else {
        puVar6 = (undefined *)0x10000;
        uVar3 = 0x80000000;
        DAT_800030e6 = -0x7000;
      }
      if (DAT_80571448 == 0) {
        uVar3 = 0x80000000;
        cVar4 = DAT_80003184;
      }
      else {
        cVar4 = '@';
      }
      uVar11 = CONCAT44(uVar3,puVar6);
      if ((cVar4 == -0x80) && (uVar11 = CONCAT44(uVar3,puVar6), DAT_805714bc == 0)) {
        iVar1 = FUN_8023a858(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        uVar11 = CONCAT44(iVar1,puVar6);
        if (iVar1 == 0) {
          uVar11 = FUN_8022dfbc(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,
                                puVar6,pcVar7,param_12,param_13,param_14,param_15,param_16);
          uVar8 = extraout_f1_04;
        }
      }
    }
    if ((DAT_80571448 == 0) && (DAT_8057144c == 0)) {
      uVar11 = FUN_80232774(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      uVar8 = extraout_f1_05;
    }
    if (((DAT_80571448 == 0) && (DAT_8057144c == 0)) && (DAT_805714bc == 0)) {
      FUN_80231480(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (int)((ulonglong)uVar11 >> 0x20),(int)uVar11,pcVar7,param_12,param_13,param_14,
                   param_15,param_16);
    }
  }
  return;
}



// ===== 802261ec FUN_802261ec =====

/* WARNING: Removing unreachable block (ram,0x80226338) */
/* WARNING: Removing unreachable block (ram,0x80226360) */

void FUN_802261ec(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  
  FUN_802559f0();
  uVar1 = DAT_80226520;
  if (DAT_80000060 == 0) {
    FUN_80225264();
    FUN_80004338(0x80000060,0x8022646c,0x24);
    FUN_80227798(0x80000060,0x24);
    sync(0);
    FUN_802277f0(0x80000060,0x24);
  }
  uVar4 = 0;
  do {
    if (((DAT_8057147c == (uint *)0x0) || (*DAT_8057147c < 2)) ||
       (uVar2 = FUN_8022524c(uVar4 & 0xff), uVar2 == 0)) {
      DAT_80226520 = uVar1 | uVar4 & 0xff;
      uVar2 = FUN_8022524c(uVar4 & 0xff);
      if (uVar2 == 0) {
        puVar3 = &DAT_80226510;
        iVar5 = 1;
        do {
          *puVar3 = 0x60000000;
          puVar3 = puVar3 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      else {
        FUN_80225264();
        FUN_80004338(0x80226510,0x80226490,4);
      }
      uVar2 = *(int *)((uVar4 & 0xff) * 4 + -0x7fc86c08) + 0x80000000;
      FUN_80004338(uVar2,0x802264b8,0x98);
      FUN_80227798(uVar2,0x98);
      sync(0);
      FUN_802277f0(uVar2,0x98);
    }
    else {
      FUN_80225264();
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0xf);
  DAT_80571458 = &DAT_80003000;
  DAT_80003000 = &DAT_80226554;
  DAT_80003004 = &DAT_80226554;
  DAT_80003008 = &DAT_80226554;
  DAT_8000300c = &DAT_80226554;
  DAT_80003010 = &DAT_80226554;
  DAT_80003014 = &DAT_80226554;
  DAT_80003018 = &DAT_80226554;
  DAT_8000301c = &DAT_80226554;
  DAT_80003020 = &DAT_80226554;
  DAT_80003024 = &DAT_80226554;
  DAT_80003028 = &DAT_80226554;
  DAT_8000302c = &DAT_80226554;
  DAT_80003030 = &DAT_80226554;
  DAT_80003034 = &DAT_80226554;
  DAT_80003038 = &DAT_80226554;
  DAT_80226520 = uVar1;
  FUN_80225264();
  FUN_80255a3c();
  return;
}



// ===== 80226494 FUN_80226494 =====

undefined4 FUN_80226494(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (param_1 & 0xff) * 4;
  uVar2 = *(undefined4 *)(DAT_80571458 + iVar1);
  *(undefined4 *)(DAT_80571458 + iVar1) = param_2;
  return uVar2;
}



// ===== 802264a8 FUN_802264a8 =====

undefined4 FUN_802264a8(uint param_1)

{
  return *(undefined4 *)(DAT_80571458 + (param_1 & 0xff) * 4);
}



// ===== 802265ac FUN_802265ac =====

undefined4 FUN_802265ac(void)

{
  FUN_80225134();
  FUN_8022513c();
  FUN_80227824();
  sync(0);
  return 0;
}



// ===== 80226600 FUN_80226600 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_80226600(void)

{
  return _DAT_cd006024 & 0xff;
}



// ===== 80226610 FUN_80226610 =====

void FUN_80226610(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                 undefined4 param_17)

{
  FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80570a2c,param_9
               ,param_11,param_12,param_13,param_14,param_15,param_16,param_17);
  return;
}



// ===== 80226620 FUN_80226620 =====

int FUN_80226620(void)

{
  undefined1 *puVar1;
  
  puVar1 = &DAT_80003194;
  if (DAT_80571448 == 0) {
    if ((DAT_80003194 < '0') ||
       ((('9' < DAT_80003194 && (DAT_80003194 < 'A')) || ('Z' < DAT_80003194)))) {
      puVar1 = &DAT_80003180;
    }
  }
  else {
    puVar1 = DAT_80570a40;
  }
  DAT_80571470 = *puVar1;
  uRam80571471 = puVar1[1];
  uRam80571472 = puVar1[2];
  uRam80571473 = puVar1[3];
  uRam80571474 = 0;
  return -0x7fa8eb90;
}



// ===== 802266a4 FUN_802266a4 =====

undefined1 FUN_802266a4(void)

{
  if (DAT_80571448 == 0) {
    return DAT_80003184;
  }
  return 0x40;
}



// ===== 802266c4 FUN_802266c4 =====

void FUN_802266c4(void)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)FUN_802264a8(8);
  if (puVar1 != &LAB_80226db4) {
    uRam80571494 = 0;
    DAT_80571490 = 0;
    FUN_80226494(8,&LAB_80226db4);
    FUN_8022d8b8(-0x7fc86b30);
  }
  return;
}



// ===== 8022671c FUN_8022671c =====

void FUN_8022671c(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  return;
}



