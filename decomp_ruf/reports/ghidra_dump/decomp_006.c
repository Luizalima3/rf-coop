// ===== 800da79c FUN_800da79c =====

void FUN_800da79c(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x118);
  if (piVar1 != (int *)0x0) {
    if (-1 < (int)(piVar1[0x1d] << 1 | (uint)piVar1[0x1d] >> 0x1f)) {
      (**(code **)(*piVar1 + 0x7c))(piVar1,param_1,2);
    }
    *(undefined4 *)(param_1 + 0x118) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x11c);
  if (piVar1 != (int *)0x0) {
    if (-1 < (int)(piVar1[0x1d] << 1 | (uint)piVar1[0x1d] >> 0x1f)) {
      (**(code **)(*piVar1 + 0x7c))(piVar1,param_1,4);
    }
    *(undefined4 *)(param_1 + 0x11c) = 0;
  }
  return;
}



// ===== 800da840 FUN_800da840 =====

void FUN_800da840(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = DAT_8046adec;
  do {
    if (puVar3 == (undefined4 *)0x0) {
      return;
    }
    puVar2 = (undefined4 *)*puVar3;
    piVar1 = (int *)puVar3[2];
    puVar3 = puVar2;
  } while ((((DAT_805706e8 != piVar1[0x1f]) ||
            ((int)(piVar1[0x1d] << 1 | (uint)piVar1[0x1d] >> 0x1f) < 0)) || (piVar1[0x3e] == 2)) ||
          (param_2 != piVar1[0x3d]));
                    /* WARNING: Could not recover jumptable at 0x800da8a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x7c))(piVar1,param_1,3);
  return;
}



// ===== 800da8b8 FUN_800da8b8 =====

undefined4 FUN_800da8b8(undefined4 param_1,int param_2,uint param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_3 == 0) {
    uVar2 = 0;
  }
  else {
    if (((*(int *)(param_2 + 0x38) == 2) && ((param_3 & 0x10) != 0)) &&
       (*(int *)(param_2 + 0xe0) == 4)) {
      return 1;
    }
    uVar6 = *(uint *)(param_2 + 0x30);
    if ((uVar6 & 0x80000) == 0) {
      if ((((param_3 & 0xf00000) != 0) && ((uVar6 & 0xf00000) != 0)) &&
         ((uVar6 & 0xf00000 & param_3) != 0)) {
        return 1;
      }
      if ((param_3 & 0xfff00) == 0) {
        uVar2 = 0;
      }
      else {
        piVar3 = *(int **)(param_2 + 0x2c);
        uVar5 = 0;
        if ((piVar3 != (int *)0x0) && (piVar3[0x2e] == 0)) {
          iVar4 = piVar3[0x170];
          bVar1 = false;
          if ((0x1f7 < iVar4) && (iVar4 < 0x20e)) {
            bVar1 = true;
          }
          if (bVar1) {
            uVar5 = 0x400;
          }
          else {
            bVar1 = false;
            if ((0x20d < iVar4) && (iVar4 < 0x224)) {
              bVar1 = true;
            }
            if (bVar1) {
              uVar5 = 0x200;
            }
            else {
              bVar1 = false;
              if ((0x223 < iVar4) && (iVar4 < 0x23a)) {
                bVar1 = true;
              }
              if (bVar1) {
                uVar5 = 0x100;
              }
              else {
                bVar1 = false;
                if ((0x239 < iVar4) && (iVar4 < 0x250)) {
                  bVar1 = true;
                }
                if (bVar1) {
                  uVar5 = 0x2000;
                }
                else {
                  bVar1 = false;
                  if ((0x24f < iVar4) && (iVar4 < 0x266)) {
                    bVar1 = true;
                  }
                  if (bVar1) {
                    uVar5 = 0x4000;
                  }
                  else {
                    bVar1 = false;
                    if ((0x265 < iVar4) && (iVar4 < 0x271)) {
                      bVar1 = true;
                    }
                    if (bVar1) {
                      uVar5 = 0x80000;
                    }
                    else {
                      bVar1 = false;
                      if ((0x270 < iVar4) && (iVar4 < 0x276)) {
                        bVar1 = true;
                      }
                      if (bVar1) {
                        uVar5 = 0x8000;
                      }
                      else {
                        bVar1 = false;
                        if ((0x275 < iVar4) && (iVar4 < 0x27b)) {
                          bVar1 = true;
                        }
                        if (bVar1) {
                          uVar5 = 0x1000;
                        }
                        else {
                          bVar1 = false;
                          if ((0x27a < iVar4) && (iVar4 < 0x280)) {
                            bVar1 = true;
                          }
                          if (bVar1) {
                            uVar5 = 0x10000;
                          }
                          else {
                            bVar1 = false;
                            if ((0x27f < iVar4) && (iVar4 < 0x285)) {
                              bVar1 = true;
                            }
                            if (bVar1) {
                              uVar5 = 0x800;
                            }
                            else if (iVar4 == 0x285) {
                              uVar5 = 0x20000;
                            }
                            else if (iVar4 == 0x286) {
                              uVar5 = 0x40000;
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
        }
        if (((piVar3 != (int *)0x0) && (piVar3[0x2e] == 2)) &&
           (iVar4 = (**(code **)(*piVar3 + 0x140))(), iVar4 != 0)) {
          uVar5 = 0x400;
        }
        if ((uVar5 & param_3) == 0) {
          uVar2 = 0;
        }
        else if (((param_3 & 0x10000000) == 0) || ((uVar6 & 0x200) != 0)) {
          uVar2 = 1;
        }
        else {
          uVar2 = 0;
        }
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}



// ===== 800dab98 FUN_800dab98 =====

void FUN_800dab98(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined8 uVar5;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  
  uVar5 = FUN_80255a0c();
  piVar4 = (int *)((ulonglong)uVar5 >> 0x20);
  if (param_4 != 0) {
    iVar1 = FUN_8007f0c4((int)uVar5,0);
    iVar2 = FUN_8007f03c((int)uVar5,0);
    puVar3 = (undefined4 *)(**(code **)(*piVar4 + 0x28))(piVar4);
    local_28 = *puVar3;
    local_24 = puVar3[1];
    local_20 = puVar3[2];
    if (param_3 != (undefined4 *)0x0) {
      local_28 = *param_3;
      local_24 = param_3[1];
      local_20 = param_3[2];
    }
    if ((&DAT_8035616c)[iVar1] == 0) {
      piVar4 = FUN_800d783c(iVar1,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
    }
    else {
      piVar4 = FUN_800d7768(iVar1,&local_28,&DAT_804b15c0,(float *)&DAT_804890c8);
    }
    if (param_5 == 0) {
      iVar2 = -1;
    }
    if (piVar4 != (int *)0x0) {
      iVar1 = FUN_8010b43c(&DAT_804b9da0,-1);
      piVar4[8] = iVar1;
      piVar4[9] = 0;
      if (iVar2 != -1) {
        iVar1 = FUN_8010b43c(&DAT_804b9da0,iVar2);
        piVar4[8] = iVar1;
        piVar4[9] = 0;
      }
    }
  }
  FUN_80255a58();
  return;
}



// ===== 800dacf8 FUN_800dacf8 =====

undefined4 FUN_800dacf8(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = FUN_8014d8ac(param_2);
    uVar1 = 0xffffffff;
    if (iVar2 != 0) {
      uVar1 = 1;
    }
  }
  return uVar1;
}



// ===== 800dad3c FUN_800dad3c =====

void FUN_800dad3c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  FUN_800a6dcc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,0x38,
               *(int *)(param_9 + 0xf4),param_12,param_13,param_14,param_15,param_16);
  return;
}



// ===== 800dad50 FUN_800dad50 =====

undefined4 FUN_800dad50(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = *(int **)(param_2 + 0x2c);
  if (((piVar1 == (int *)0x0) || (piVar1[0x2e] != 2)) ||
     (iVar2 = (**(code **)(*piVar1 + 0x140))(), iVar2 != 0)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}



// ===== 800dae1c FUN_800dae1c =====

void FUN_800dae1c(int param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_80573a10;
  *(float *)(param_1 + 0x14) = FLOAT_80573a10;
  *(float *)(param_1 + 0x10) = fVar1;
  *(float *)(param_1 + 0xc) = fVar1;
  *(float *)(param_1 + 0x20) = fVar1;
  *(float *)(param_1 + 0x1c) = fVar1;
  *(float *)(param_1 + 0x18) = fVar1;
  return;
}



// ===== 800dae3c FUN_800dae3c =====

int FUN_800dae3c(int param_1,int param_2)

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



// ===== 800daed8 FUN_800daed8 =====

void FUN_800daed8(undefined4 *param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_80573a14;
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  fVar1 = (float)param_2[9];
  if (fVar1 <= fVar2) {
    if (fVar1 <= FLOAT_80573a1c) {
      fVar1 = FLOAT_80573a18 + fVar1;
    }
  }
  else {
    fVar1 = fVar1 - FLOAT_80573a18;
  }
  param_1[9] = fVar1;
  fVar1 = (float)param_2[10];
  if (fVar1 <= FLOAT_80573a14) {
    if (fVar1 <= FLOAT_80573a1c) {
      fVar1 = FLOAT_80573a18 + fVar1;
    }
  }
  else {
    fVar1 = fVar1 - FLOAT_80573a18;
  }
  param_1[10] = fVar1;
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  return;
}



// ===== 800dafa4 FUN_800dafa4 =====

/* WARNING: Removing unreachable block (ram,0x800db3a8) */
/* WARNING: Removing unreachable block (ram,0x800dafb4) */

bool FUN_800dafa4(double param_1,int *param_2,float *param_3,float *param_4,int param_5)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  int iStack_2c;
  
  iVar2 = FUN_800590b4(-0x7fb95e00,param_5,*param_2);
  if (iVar2 == 0) {
    bVar3 = true;
  }
  else {
    iStack_2c = param_2[0xc];
    local_30 = 0x43300000;
    dVar4 = (double)((float)((double)CONCAT44(0x43300000,iStack_2c) - DOUBLE_80573a28) *
                    *(float *)(iVar2 + 0x18));
    bVar3 = dVar4 < param_1;
    dVar5 = (double)(float)(param_1 / dVar4);
    dVar4 = (double)FLOAT_80573a20;
    if (dVar5 <= dVar4) {
      dVar4 = dVar5;
    }
    local_48 = (float)param_2[6];
    local_44 = (float)param_2[7];
    local_40 = (float)param_2[8];
    FUN_802343a4(&local_48,(float *)(param_2 + 3),&local_48);
    local_3c = local_48;
    local_38 = local_44;
    local_34 = local_40;
    FUN_802343c8(dVar4,&local_3c,&local_3c);
    *param_3 = local_3c;
    param_3[1] = local_38;
    param_3[2] = local_34;
    FUN_80234380(param_3,(float *)(param_2 + 3),param_3);
    fVar1 = (float)param_2[10];
    if (fVar1 <= FLOAT_80573a14) {
      if (fVar1 <= FLOAT_80573a1c) {
        fVar1 = FLOAT_80573a18 + fVar1;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_80573a18;
    }
    dVar5 = (double)(fVar1 - (float)param_2[9]);
    if (dVar5 <= (double)FLOAT_80573a14) {
      if (dVar5 < (double)FLOAT_80573a1c) {
        dVar5 = (double)(float)(dVar5 + (double)FLOAT_80573a18);
      }
    }
    else {
      dVar5 = (double)(float)(dVar5 - (double)FLOAT_80573a18);
    }
    dVar6 = (double)(float)param_2[9];
    dVar7 = (double)FLOAT_80573a14;
    if ((double)(float)(dVar4 * dVar5 + dVar6) <= dVar7) {
      dVar5 = (double)(float)param_2[10];
      if (dVar5 <= dVar7) {
        if (dVar5 <= (double)FLOAT_80573a1c) {
          dVar5 = (double)(float)((double)FLOAT_80573a18 + dVar5);
        }
      }
      else {
        dVar5 = (double)(float)(dVar5 - (double)FLOAT_80573a18);
      }
      dVar5 = (double)(float)(dVar5 - dVar6);
      if (dVar5 <= (double)FLOAT_80573a14) {
        if (dVar5 < (double)FLOAT_80573a1c) {
          dVar5 = (double)(float)(dVar5 + (double)FLOAT_80573a18);
        }
      }
      else {
        dVar5 = (double)(float)(dVar5 - (double)FLOAT_80573a18);
      }
      dVar6 = (double)(float)param_2[9];
      dVar7 = (double)FLOAT_80573a1c;
      if (dVar7 < (double)(float)(dVar4 * dVar5 + dVar6)) {
        dVar5 = (double)(float)param_2[10];
        if (dVar5 <= (double)FLOAT_80573a14) {
          if (dVar5 <= dVar7) {
            dVar5 = (double)(float)((double)FLOAT_80573a18 + dVar5);
          }
        }
        else {
          dVar5 = (double)(float)(dVar5 - (double)FLOAT_80573a18);
        }
        dVar5 = (double)(float)(dVar5 - dVar6);
        if (dVar5 <= (double)FLOAT_80573a14) {
          if (dVar5 < (double)FLOAT_80573a1c) {
            dVar5 = (double)(float)(dVar5 + (double)FLOAT_80573a18);
          }
        }
        else {
          dVar5 = (double)(float)(dVar5 - (double)FLOAT_80573a18);
        }
        fVar1 = (float)(dVar4 * dVar5 + (double)(float)param_2[9]);
      }
      else {
        dVar5 = (double)(float)param_2[10];
        if (dVar5 <= (double)FLOAT_80573a14) {
          if (dVar5 <= dVar7) {
            dVar5 = (double)(float)((double)FLOAT_80573a18 + dVar5);
          }
        }
        else {
          dVar5 = (double)(float)(dVar5 - (double)FLOAT_80573a18);
        }
        dVar5 = (double)(float)(dVar5 - dVar6);
        if (dVar5 <= (double)FLOAT_80573a14) {
          if (dVar5 < (double)FLOAT_80573a1c) {
            dVar5 = (double)(float)(dVar5 + (double)FLOAT_80573a18);
          }
        }
        else {
          dVar5 = (double)(float)(dVar5 - (double)FLOAT_80573a18);
        }
        fVar1 = FLOAT_80573a18 + (float)(dVar4 * dVar5 + (double)(float)param_2[9]);
      }
    }
    else {
      dVar5 = (double)(float)param_2[10];
      if (dVar5 <= dVar7) {
        if (dVar5 <= (double)FLOAT_80573a1c) {
          dVar5 = (double)(float)((double)FLOAT_80573a18 + dVar5);
        }
      }
      else {
        dVar5 = (double)(float)(dVar5 - (double)FLOAT_80573a18);
      }
      dVar5 = (double)(float)(dVar5 - dVar6);
      if (dVar5 <= (double)FLOAT_80573a14) {
        if (dVar5 < (double)FLOAT_80573a1c) {
          dVar5 = (double)(float)(dVar5 + (double)FLOAT_80573a18);
        }
      }
      else {
        dVar5 = (double)(float)(dVar5 - (double)FLOAT_80573a18);
      }
      fVar1 = (float)(dVar4 * dVar5 + (double)(float)param_2[9]) - FLOAT_80573a18;
    }
    if (fVar1 <= FLOAT_80573a14) {
      if (fVar1 <= FLOAT_80573a1c) {
        fVar1 = FLOAT_80573a18 + fVar1;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_80573a18;
    }
    fVar1 = fVar1 - *param_4;
    if (fVar1 <= FLOAT_80573a14) {
      if (fVar1 < FLOAT_80573a1c) {
        fVar1 = fVar1 + FLOAT_80573a18;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_80573a18;
    }
    fVar1 = *param_4 + fVar1;
    if (fVar1 <= FLOAT_80573a14) {
      if (fVar1 <= FLOAT_80573a1c) {
        fVar1 = FLOAT_80573a18 + fVar1;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_80573a18;
    }
    *param_4 = fVar1;
  }
  return bVar3;
}



// ===== 800db3d0 FUN_800db3d0 =====

/* WARNING: Removing unreachable block (ram,0x800db78c) */
/* WARNING: Removing unreachable block (ram,0x800db784) */
/* WARNING: Removing unreachable block (ram,0x800db77c) */
/* WARNING: Removing unreachable block (ram,0x800db3f0) */
/* WARNING: Removing unreachable block (ram,0x800db3e8) */
/* WARNING: Removing unreachable block (ram,0x800db3e0) */

void FUN_800db3d0(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  double dVar5;
  double dVar6;
  double extraout_f1;
  double dVar7;
  double dVar8;
  double in_f29;
  double in_f30;
  double in_f31;
  double dVar9;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar10;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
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
  uVar10 = FUN_80255a0c();
  iVar3 = (int)((ulonglong)uVar10 >> 0x20);
  pfVar4 = (float *)uVar10;
  local_60 = *(float *)(iVar3 + 0x18);
  local_5c = *(float *)(iVar3 + 0x1c);
  local_58 = *(float *)(iVar3 + 0x20);
  dVar9 = extraout_f1;
  FUN_802343a4(&local_60,param_4,&local_60);
  local_5c = FLOAT_80573a10;
  dVar7 = FUN_80234440(&local_60);
  if ((double)FLOAT_80573a30 <= dVar7) {
    if ((double)FLOAT_80573a10 != dVar7) {
      FUN_802343c8((double)(float)((double)FLOAT_80573a20 / dVar7),&local_60,&local_60);
    }
    dVar5 = thunk_FUN_8025f2dc((double)local_60,(double)local_58);
    if ((float)dVar5 <= FLOAT_80573a14) {
      dVar5 = thunk_FUN_8025f2dc((double)local_60,(double)local_58);
      if (FLOAT_80573a1c < (float)dVar5) {
        dVar5 = thunk_FUN_8025f2dc((double)local_60,(double)local_58);
        dVar5 = (double)(float)dVar5;
      }
      else {
        dVar5 = thunk_FUN_8025f2dc((double)local_60,(double)local_58);
        dVar5 = (double)(FLOAT_80573a18 + (float)dVar5);
      }
    }
    else {
      dVar5 = thunk_FUN_8025f2dc((double)local_60,(double)local_58);
      dVar5 = (double)((float)dVar5 - FLOAT_80573a18);
    }
    if (dVar5 <= (double)FLOAT_80573a14) {
      if ((double)FLOAT_80573a1c < dVar5) {
        dVar8 = dVar5;
      }
      else {
        dVar8 = (double)(float)((double)FLOAT_80573a18 + dVar5);
      }
    }
    else {
      dVar8 = (double)(float)(dVar5 - (double)FLOAT_80573a18);
    }
    dVar8 = (double)(float)(dVar8 - dVar9);
    if (dVar8 <= (double)FLOAT_80573a14) {
      if (dVar8 < (double)FLOAT_80573a1c) {
        dVar8 = (double)(float)(dVar8 + (double)FLOAT_80573a18);
      }
    }
    else {
      dVar8 = (double)(float)(dVar8 - (double)FLOAT_80573a18);
    }
    dVar6 = (double)FLOAT_80573a34;
    if (dVar6 < (double)(float)ABS(dVar8)) {
      if (dVar8 <= dVar6) {
        if (dVar8 < (double)FLOAT_80573a38) {
          dVar8 = (double)FLOAT_80573a38;
        }
      }
      else {
        dVar8 = dVar6;
      }
      fVar1 = (float)(dVar9 + dVar8);
      if (fVar1 <= FLOAT_80573a14) {
        if (fVar1 <= FLOAT_80573a1c) {
          fVar1 = FLOAT_80573a18 + fVar1;
        }
      }
      else {
        fVar1 = fVar1 - FLOAT_80573a18;
      }
      *param_3 = fVar1;
      fVar1 = param_4[1];
      fVar2 = param_4[2];
      *pfVar4 = *param_4;
      pfVar4[1] = fVar1;
      pfVar4[2] = fVar2;
    }
    else {
      if ((double)*(float *)(iVar3 + 0x2c) <= dVar7) {
        local_78 = local_60;
        local_74 = local_5c;
        local_70 = local_58;
        FUN_802343c8((double)*(float *)(iVar3 + 0x2c),&local_78,&local_78);
        local_6c = *param_4;
        local_68 = param_4[1];
        local_64 = param_4[2];
        FUN_80234380(&local_6c,&local_78,&local_6c);
        *pfVar4 = local_6c;
        pfVar4[1] = local_68;
        pfVar4[2] = local_64;
      }
      else {
        *pfVar4 = *(float *)(iVar3 + 0x18);
        pfVar4[1] = *(float *)(iVar3 + 0x1c);
        pfVar4[2] = *(float *)(iVar3 + 0x20);
      }
      *param_3 = (float)dVar5;
    }
  }
  else {
    dVar7 = (double)*(float *)(iVar3 + 0x28);
    if (dVar7 <= (double)FLOAT_80573a14) {
      if (dVar7 <= (double)FLOAT_80573a1c) {
        dVar7 = (double)(float)((double)FLOAT_80573a18 + dVar7);
      }
    }
    else {
      dVar7 = (double)(float)(dVar7 - (double)FLOAT_80573a18);
    }
    dVar7 = (double)(float)(dVar7 - dVar9);
    if (dVar7 <= (double)FLOAT_80573a14) {
      if (dVar7 < (double)FLOAT_80573a1c) {
        dVar7 = (double)(float)(dVar7 + (double)FLOAT_80573a18);
      }
    }
    else {
      dVar7 = (double)(float)(dVar7 - (double)FLOAT_80573a18);
    }
    dVar5 = (double)FLOAT_80573a34;
    if (dVar5 <= (double)(float)ABS(dVar7)) {
      if (dVar7 <= dVar5) {
        if (dVar7 < (double)FLOAT_80573a38) {
          dVar7 = (double)FLOAT_80573a38;
        }
      }
      else {
        dVar7 = dVar5;
      }
    }
    fVar1 = (float)(dVar9 + dVar7);
    if (fVar1 <= FLOAT_80573a14) {
      if (fVar1 <= FLOAT_80573a1c) {
        fVar1 = FLOAT_80573a18 + fVar1;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_80573a18;
    }
    *param_3 = fVar1;
    fVar1 = param_4[1];
    fVar2 = param_4[2];
    *pfVar4 = *param_4;
    pfVar4[1] = fVar1;
    pfVar4[2] = fVar2;
  }
  FUN_80255a58();
  return;
}



// ===== 800db7ac FUN_800db7ac =====

undefined4 FUN_800db7ac(double param_1,int param_2,float *param_3)

{
  float fVar1;
  double dVar2;
  double dVar3;
  
  dVar3 = (double)(float)((double)*(float *)(param_2 + 0x28) - param_1);
  if (dVar3 <= (double)FLOAT_80573a14) {
    if (dVar3 <= (double)FLOAT_80573a1c) {
      dVar3 = (double)(float)((double)FLOAT_80573a18 + dVar3);
    }
  }
  else {
    dVar3 = (double)(float)(dVar3 - (double)FLOAT_80573a18);
  }
  dVar2 = (double)FLOAT_80573a34;
  if ((double)(float)ABS(dVar3) <= dVar2) {
    *param_3 = (float)(dVar3 + param_1);
    return 1;
  }
  if (dVar3 <= dVar2) {
    if (dVar3 < (double)FLOAT_80573a38) {
      *param_3 = (float)((double)FLOAT_80573a38 + param_1);
    }
  }
  else {
    *param_3 = (float)(dVar2 + param_1);
  }
  fVar1 = *param_3;
  if (fVar1 <= FLOAT_80573a14) {
    if (fVar1 <= FLOAT_80573a1c) {
      fVar1 = FLOAT_80573a18 + fVar1;
    }
  }
  else {
    fVar1 = fVar1 - FLOAT_80573a18;
  }
  *param_3 = fVar1;
  return 0;
}



// ===== 800db874 FUN_800db874 =====

/* WARNING: Removing unreachable block (ram,0x800dba58) */
/* WARNING: Removing unreachable block (ram,0x800db884) */

void FUN_800db874(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  double dVar5;
  double extraout_f1;
  double dVar6;
  double in_f31;
  double dVar7;
  double in_ps31_1;
  undefined8 uVar8;
  float local_58;
  float local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar8 = FUN_80255a0c();
  iVar3 = (int)((ulonglong)uVar8 >> 0x20);
  pfVar4 = (float *)uVar8;
  local_40 = *(float *)(iVar3 + 0x18);
  local_3c = *(float *)(iVar3 + 0x1c);
  local_38 = *(undefined4 *)(iVar3 + 0x20);
  dVar7 = extraout_f1;
  FUN_802343a4(&local_40,param_4,&local_40);
  local_3c = FLOAT_80573a10;
  dVar6 = FUN_80234440(&local_40);
  if ((double)FLOAT_80573a30 <= dVar6) {
    if ((double)FLOAT_80573a10 != dVar6) {
      FUN_802343c8((double)(float)((double)FLOAT_80573a20 / dVar6),&local_40,&local_40);
    }
    local_58 = local_40;
    local_54 = local_3c;
    local_50 = local_38;
    FUN_802343c8((double)*(float *)(iVar3 + 0x2c),&local_58,&local_58);
    local_4c = *param_4;
    local_48 = param_4[1];
    local_44 = param_4[2];
    FUN_80234380(&local_4c,&local_58,&local_4c);
    *pfVar4 = local_4c;
    pfVar4[1] = local_48;
    pfVar4[2] = local_44;
  }
  else {
    fVar1 = param_4[1];
    fVar2 = param_4[2];
    *pfVar4 = *param_4;
    pfVar4[1] = fVar1;
    pfVar4[2] = fVar2;
  }
  dVar6 = (double)(float)((double)*(float *)(iVar3 + 0x28) - dVar7);
  if (dVar6 <= (double)FLOAT_80573a14) {
    if (dVar6 <= (double)FLOAT_80573a1c) {
      dVar6 = (double)(float)((double)FLOAT_80573a18 + dVar6);
    }
  }
  else {
    dVar6 = (double)(float)(dVar6 - (double)FLOAT_80573a18);
  }
  dVar5 = (double)FLOAT_80573a34;
  if (dVar5 < (double)(float)ABS(dVar6)) {
    if (dVar6 <= dVar5) {
      if (dVar6 < (double)FLOAT_80573a38) {
        *param_3 = (float)((double)FLOAT_80573a38 + dVar7);
      }
    }
    else {
      *param_3 = (float)(dVar5 + dVar7);
    }
    fVar1 = *param_3;
    if (fVar1 <= FLOAT_80573a14) {
      if (fVar1 <= FLOAT_80573a1c) {
        fVar1 = FLOAT_80573a18 + fVar1;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_80573a18;
    }
    *param_3 = fVar1;
  }
  else {
    *param_3 = (float)(dVar6 + dVar7);
  }
  FUN_80255a58();
  return;
}



// ===== 800dba78 FUN_800dba78 =====

/* WARNING: Removing unreachable block (ram,0x800dbb00) */
/* WARNING: Removing unreachable block (ram,0x800dba88) */

undefined4 FUN_800dba78(double param_1,int *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_800590b4(-0x7fb95e00,param_3,*param_2);
  if (iVar1 == 0) {
    uVar2 = 1;
  }
  else if ((double)((float)((double)CONCAT44(0x43300000,param_2[0xc]) - DOUBLE_80573a28) *
                    *(float *)(iVar1 + 0x18) - FLOAT_80573a20) <= param_1) {
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 800dbb20 FUN_800dbb20 =====

undefined4 * FUN_800dbb20(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  
  FUN_80255624((int)(param_1 + 3),FUN_800dbbb4,FUN_800dbbe4,0x1c,2);
  uVar1 = 0;
  iVar2 = 0;
  *param_1 = FLOAT_80573a10;
  do {
    FUN_8007ae84((undefined4 *)((int)param_1 + iVar2 + 0xc));
    uVar1 = uVar1 + 1;
    iVar2 = iVar2 + 0x1c;
  } while (uVar1 < 2);
  param_1[1] = 0;
  param_1[2] = 0;
  return param_1;
}



// ===== 800dbbb4 FUN_800dbbb4 =====

undefined4 * FUN_800dbbb4(undefined4 *param_1)

{
  FUN_8007ae0c(param_1);
  return param_1;
}



// ===== 800dbbe4 FUN_800dbbe4 =====

undefined4 * FUN_800dbbe4(undefined4 *param_1,int param_2)

{
  if ((param_1 != (undefined4 *)0x0) && (FUN_8007ae30(param_1,0), 0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 800dbc40 FUN_800dbc40 =====

int FUN_800dbc40(int param_1,int param_2)

{
  if (param_1 != 0) {
    FUN_800dbcac(param_1);
    FUN_8025571c(param_1 + 0xc,FUN_800dbbe4,0x1c,2);
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}



// ===== 800dbcac FUN_800dbcac =====

void FUN_800dbcac(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  piVar3 = (int *)(param_1 + 0xc);
  uVar2 = 0;
  do {
    while (*(int *)(param_1 + 0x14) != 0) {
      iVar1 = FUN_8007b09c(piVar3);
      FUN_800dae3c(iVar1,1);
    }
    uVar2 = uVar2 + 1;
    param_1 = param_1 + 0x1c;
    piVar3 = piVar3 + 7;
  } while (uVar2 < 2);
  return;
}



// ===== 800dbd20 FUN_800dbd20 =====

void FUN_800dbd20(undefined4 *param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1 + 3;
  uVar1 = 0;
  *param_1 = FLOAT_80573a10;
  do {
    FUN_8007ae84(puVar2);
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 7;
  } while (uVar1 < 2);
  param_1[2] = 0;
  return;
}



// ===== 800dbd88 FUN_800dbd88 =====

/* WARNING: Removing unreachable block (ram,0x800dc488) */
/* WARNING: Removing unreachable block (ram,0x800dc480) */
/* WARNING: Removing unreachable block (ram,0x800dbda0) */
/* WARNING: Removing unreachable block (ram,0x800dbd98) */

void FUN_800dbd88(void)

{
  float fVar1;
  uint uVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int *piVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  bool bVar12;
  double in_f30;
  double dVar13;
  double in_f31;
  double dVar14;
  double in_ps30_1;
  double in_ps31_1;
  undefined8 uVar15;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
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
  uVar15 = FUN_80255a0c();
  pfVar3 = (float *)((ulonglong)uVar15 >> 0x20);
  piVar8 = (int *)uVar15;
  if (pfVar3[(int)pfVar3[2] * 7 + 5] == 0.0) {
    *pfVar3 = FLOAT_80573a10;
    goto LAB_800dc480;
  }
  if (pfVar3[1] != 0.0) goto LAB_800dc480;
  puVar10 = *(uint **)((int)pfVar3[(int)pfVar3[2] * 7 + 3] + 8);
  if ((FLOAT_80573a10 == *pfVar3) && (puVar10[2] == 1)) {
    dVar14 = (double)(float)puVar10[4];
    dVar13 = (double)(float)puVar10[7];
    pfVar4 = (float *)(**(code **)(*piVar8 + 0x28))(piVar8);
    FUN_80234380((float *)(puVar10 + 3),pfVar4,(float *)(puVar10 + 3));
    pfVar4 = (float *)(**(code **)(*piVar8 + 0x28))(piVar8);
    FUN_80234380((float *)(puVar10 + 6),pfVar4,(float *)(puVar10 + 6));
    puVar10[4] = (uint)(float)dVar14;
    puVar10[7] = (uint)(float)dVar13;
    dVar13 = (double)(**(code **)(*piVar8 + 0x2c))(piVar8);
    bVar12 = (float)((double)(float)puVar10[9] + dVar13) <= FLOAT_80573a14;
    puVar10[9] = (uint)(float)((double)(float)puVar10[9] + dVar13);
    if (bVar12) {
      fVar1 = (float)puVar10[9];
      if (fVar1 <= FLOAT_80573a1c) {
        fVar1 = FLOAT_80573a18 + fVar1;
      }
    }
    else {
      fVar1 = (float)puVar10[9] - FLOAT_80573a18;
    }
    puVar10[9] = (uint)fVar1;
    dVar13 = (double)(**(code **)(*piVar8 + 0x2c))(piVar8);
    bVar12 = (float)((double)(float)puVar10[10] + dVar13) <= FLOAT_80573a14;
    puVar10[10] = (uint)(float)((double)(float)puVar10[10] + dVar13);
    if (bVar12) {
      fVar1 = (float)puVar10[10];
      if (fVar1 <= FLOAT_80573a1c) {
        fVar1 = FLOAT_80573a18 + fVar1;
      }
    }
    else {
      fVar1 = (float)puVar10[10] - FLOAT_80573a18;
    }
    puVar10[10] = (uint)fVar1;
  }
  uVar9 = 0;
  uVar11 = *puVar10;
  if (((puVar10[1] != 4) && (uVar11 != 0xffffffff)) && (uVar11 != piVar8[0x40])) {
    if ((puVar10[1] == 0) && (puVar10[0xc] == 1)) {
      (**(code **)(*piVar8 + 0x54))((double)FLOAT_80573a3c,piVar8,uVar11,0,0);
    }
    else {
      (**(code **)(*piVar8 + 0x54))((double)FLOAT_80573a3c,piVar8,uVar11,1,0);
    }
    if (puVar10[1] == 1) {
      iVar5 = FUN_8007dad4(piVar8[0x2b]);
      piVar6 = (int *)FUN_800f2a0c(*(int *)(iVar5 + 0xc));
      if ((piVar6 != (int *)0x0) && (*puVar10 < (uint)piVar6[1])) {
        fVar1 = *(float *)(*piVar6 + *puVar10 * 0x24 + 0x20);
        if (fVar1 < FLOAT_80573a40) {
          fVar1 = FLOAT_80573a20;
        }
        dVar13 = (double)((float)puVar10[0xb] / fVar1);
        if ((double)FLOAT_80573a44 < (double)((float)puVar10[0xb] / fVar1)) {
          dVar13 = (double)FLOAT_80573a44;
        }
        (**(code **)(*piVar8 + 0x50))(dVar13,piVar8);
      }
    }
  }
  uVar2 = puVar10[1];
  if (uVar2 == 3) {
    puVar7 = (undefined4 *)(**(code **)(*piVar8 + 0x28))(piVar8);
    local_68 = *puVar7;
    local_64 = puVar7[1];
    local_60 = puVar7[2];
    dVar13 = (double)(**(code **)(*piVar8 + 0x2c))(piVar8);
    local_78 = (float)dVar13;
    (**(code **)(*piVar8 + 0x2c))(piVar8);
    pfVar4 = (float *)(**(code **)(*piVar8 + 0x28))(piVar8);
    uVar9 = FUN_800db874(puVar10,&local_68,&local_78,pfVar4);
    (**(code **)(*piVar8 + 0x1c))(piVar8,&local_68);
    (**(code **)(*piVar8 + 0x24))((double)local_78,piVar8);
  }
  else if ((int)uVar2 < 3) {
    if (uVar2 == 1) goto LAB_800dc0fc;
    if ((int)uVar2 < 1) {
      if (-1 < (int)uVar2) {
        pfVar4 = (float *)(**(code **)(*piVar8 + 0x28))(piVar8);
        local_50 = *pfVar4;
        local_4c = pfVar4[1];
        local_48 = pfVar4[2];
        dVar13 = (double)(**(code **)(*piVar8 + 0x2c))(piVar8);
        local_6c = (float)dVar13;
        bVar12 = FUN_800dafa4((double)*pfVar3,(int *)puVar10,&local_50,&local_6c,piVar8[0x3f]);
        uVar9 = (uint)bVar12;
        (**(code **)(*piVar8 + 0x1c))(piVar8,&local_50);
        (**(code **)(*piVar8 + 0x24))((double)local_6c,piVar8);
      }
    }
    else {
      dVar13 = (double)(**(code **)(*piVar8 + 0x2c))(piVar8);
      local_74 = (float)dVar13;
      dVar13 = (double)(**(code **)(*piVar8 + 0x2c))(piVar8);
      uVar9 = FUN_800db7ac(dVar13,(int)puVar10,&local_74);
      (**(code **)(*piVar8 + 0x24))((double)local_74,piVar8);
    }
  }
  else if (uVar2 == 5) {
LAB_800dc0fc:
    puVar7 = (undefined4 *)(**(code **)(*piVar8 + 0x28))(piVar8);
    local_5c = *puVar7;
    local_58 = puVar7[1];
    local_54 = puVar7[2];
    dVar13 = (double)(**(code **)(*piVar8 + 0x2c))(piVar8);
    local_70 = (float)dVar13;
    (**(code **)(*piVar8 + 0x2c))(piVar8);
    pfVar4 = (float *)(**(code **)(*piVar8 + 0x28))(piVar8);
    uVar9 = FUN_800db3d0(puVar10,&local_5c,&local_70,pfVar4);
    (**(code **)(*piVar8 + 0x1c))(piVar8,&local_5c);
    (**(code **)(*piVar8 + 0x24))((double)local_70,piVar8);
    if ((uVar9 != 0) && (pfVar3[(int)pfVar3[2] * 7 + 5] == 1.4013e-45)) {
      (**(code **)(*piVar8 + 0x54))((double)FLOAT_80573a3c,piVar8,0,1,0);
    }
  }
  else if ((int)uVar2 < 5) {
    if ((uVar11 == 0xffffffff) ||
       ((uVar11 == piVar8[0x40] && (FLOAT_80573a40 <= (float)piVar8[0x43])))) {
      if (puVar10[0xc] == 0xffffffff) {
        uVar9 = 1;
      }
      else {
        uVar9 = FUN_800dba78((double)*pfVar3,(int *)puVar10,piVar8[0x3f]);
      }
    }
    else {
      dVar13 = (double)(float)puVar10[0xb];
      if ((double)FLOAT_80573a40 <= dVar13) {
        fVar1 = FLOAT_80573a3c;
      }
      else {
        fVar1 = FLOAT_80573a10;
      }
      if (puVar10[0xc] == 0xffffffff) {
        (**(code **)(*piVar8 + 0x54))(piVar8,uVar11,1,0);
      }
      else {
        (**(code **)(*piVar8 + 0x54))((double)fVar1,piVar8,uVar11,0,0);
      }
      if ((double)FLOAT_80573a10 < (double)(float)puVar10[9]) {
        FUN_80064b48((double)(float)puVar10[9],(int)piVar8);
      }
      (**(code **)(*piVar8 + 0x50))(dVar13,piVar8);
      if (dVar13 < (double)FLOAT_80573a40) {
        uVar9 = 1;
      }
    }
  }
  if (uVar9 == 0) {
    *pfVar3 = *pfVar3 + FLOAT_80573a20;
  }
  else {
    *pfVar3 = FLOAT_80573a10;
    iVar5 = FUN_8007b09c((int *)(pfVar3 + (int)pfVar3[2] * 7 + 3));
    FUN_800dae3c(iVar5,1);
  }
LAB_800dc480:
  FUN_80255a58();
  return;
}



// ===== 800dc4a8 FUN_800dc4a8 =====

void FUN_800dc4a8(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  
  if (param_3 != 0) {
    FUN_800dc5ac((int)param_1);
  }
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      puVar2 = (undefined4 *)FUN_80040cd8(*piVar1,0x34,piVar1[3],piVar1 + 6);
    }
    else {
      puVar2 = (undefined4 *)FUN_80094e80((int)(piVar1 + 9),0x20,0x34);
    }
  }
  else {
    puVar2 = (undefined4 *)FUN_80040db8(*piVar1,0x34,piVar1[3],piVar1 + 6);
  }
  if (puVar2 != (undefined4 *)0x0) {
    FUN_800dae1c((int)puVar2);
  }
  FUN_800daed8(puVar2,param_2);
  if (param_1[param_1[2] * 7 + 5] == 0) {
    *param_1 = FLOAT_80573a10;
  }
  FUN_8007b03c(param_1 + param_1[2] * 7 + 3,puVar2);
  return;
}



// ===== 800dc5ac FUN_800dc5ac =====

void FUN_800dc5ac(int param_1)

{
  int iVar1;
  
  while (iVar1 = *(int *)(param_1 + 8) * 0x1c, *(int *)(param_1 + iVar1 + 0x14) != 0) {
    iVar1 = FUN_8007b09c((int *)(param_1 + iVar1 + 0xc));
    FUN_800dae3c(iVar1,1);
  }
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}



// ===== 800dc60c FUN_800dc60c =====

int FUN_800dc60c(int param_1,int param_2)

{
  if ((param_1 != 0) && (0 < param_2)) {
    FUN_80040cd4();
  }
  return param_1;
}



// ===== 800dc64c FUN_800dc64c =====

void FUN_800dc64c(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)FUN_8014d88c(0x10,param_1 + 0x82c);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[3] = &DAT_803569c4;
    *puVar1 = 0;
    uVar2 = (**(code **)(*(int *)(param_2 + 4) + 0xc))(param_2,param_1 + 0x82c);
    puVar1[1] = uVar2;
    uVar2 = (**(code **)(*(int *)(param_3 + 4) + 0xc))(param_3,param_1 + 0x82c);
    puVar1[2] = uVar2;
  }
  puVar3 = *(undefined4 **)(param_1 + 0x28);
  if (*(undefined4 **)(param_1 + 0x28) == (undefined4 *)0x0) {
    *(undefined4 **)(param_1 + 0x28) = puVar1;
  }
  else {
    while ((undefined4 *)*puVar3 != (undefined4 *)0x0) {
      puVar3 = (undefined4 *)*puVar3;
    }
    *puVar3 = puVar1;
  }
  return;
}



// ===== 800dc730 FUN_800dc730 =====

void FUN_800dc730(int param_1,int param_2)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar2 = (int *)FUN_8014d88c(0x38,param_1 + 0x82c);
  fVar1 = FLOAT_80573a48;
  if (piVar2 != (int *)0x0) {
    piVar2[0xd] = (int)&DAT_80356a60;
    *piVar2 = param_1 + 0x82c;
    piVar2[0xb] = (int)fVar1;
    piVar2[0xc] = (int)fVar1;
    piVar4 = piVar2;
    for (iVar3 = 0; iVar3 < 10; iVar3 = iVar3 + 5) {
      piVar4[1] = 0;
      piVar4[2] = 0;
      piVar4[3] = 0;
      piVar4[4] = 0;
      piVar4 = piVar4 + 5;
      *piVar4 = 0;
    }
  }
  *(int **)(param_1 + param_2 * 4) = piVar2;
  return;
}



// ===== 800dc7e8 FUN_800dc7e8 =====

void FUN_800dc7e8(undefined4 *param_1,int param_2,int param_3,int param_4)

{
  FUN_800dc878(param_1,param_2 + 0x82c,param_3,param_4);
  return;
}



// ===== 800dc7f0 FUN_800dc7f0 =====

int FUN_800dc7f0(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    *(undefined **)(param_1 + 0xc) = &DAT_803569c4;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 4) + 8))(iVar1,1);
    }
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 4) + 8))(iVar1,1);
    }
  }
  return param_1;
}



// ===== 800dc878 FUN_800dc878 =====

undefined4 * FUN_800dc878(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  *param_1 = 0;
  param_1[1] = &DAT_803569d0;
  param_1[2] = 0;
  iVar1 = (**(code **)(*(int *)(param_3 + 4) + 0xc))(param_3);
  FUN_800dca48((int)param_1,iVar1);
  iVar1 = (**(code **)(*(int *)(param_4 + 4) + 0xc))(param_4,param_2);
  FUN_800dca48((int)param_1,iVar1);
  return param_1;
}



// ===== 800dc918 FUN_800dc918 =====

void FUN_800dc918(void)

{
  return;
}



// ===== 800dc91c FUN_800dc91c =====

/* WARNING: Removing unreachable block (ram,0x800dc984) */
/* WARNING: Removing unreachable block (ram,0x800dc92c) */

double FUN_800dc91c(int param_1)

{
  undefined4 *puVar1;
  double dVar2;
  double dVar3;
  
  dVar3 = (double)FLOAT_80571220;
  for (puVar1 = *(undefined4 **)(param_1 + 8); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    dVar2 = (double)(**(code **)(puVar1[1] + 0x10))(puVar1);
    if (dVar2 < dVar3) {
      dVar3 = (double)(**(code **)(puVar1[1] + 0x10))(puVar1);
    }
  }
  return dVar3;
}



// ===== 800dc9a0 FUN_800dc9a0 =====

void FUN_800dc9a0(undefined8 param_1,int param_2)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(param_2 + 8); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    (**(code **)(puVar1[1] + 0x18))(param_1,puVar1);
  }
  return;
}



// ===== 800dc9fc FUN_800dc9fc =====

void FUN_800dc9fc(int param_1)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(param_1 + 8); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    (**(code **)(puVar1[1] + 0x14))(puVar1);
  }
  return;
}



// ===== 800dca48 FUN_800dca48 =====

void FUN_800dca48(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 == (int *)0x0) {
    *(int *)(param_1 + 8) = param_2;
    return;
  }
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return;
    }
    if ((int *)*piVar1 == (int *)0x0) break;
    piVar1 = (int *)*piVar1;
  }
  *piVar1 = param_2;
  return;
}



// ===== 800dca84 FUN_800dca84 =====

void FUN_800dca84(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)FUN_8014d88c(0xc,param_2);
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = *param_1;
    puVar2[1] = &DAT_803569ec;
    uVar1 = param_1[2];
    *puVar2 = uVar3;
    puVar2[1] = &DAT_803569d0;
    puVar2[2] = uVar1;
  }
  return;
}



// ===== 800dce18 FUN_800dce18 =====

/* WARNING: Removing unreachable block (ram,0x800dcef0) */
/* WARNING: Removing unreachable block (ram,0x800dcee8) */
/* WARNING: Removing unreachable block (ram,0x800dcee0) */
/* WARNING: Removing unreachable block (ram,0x800dce38) */
/* WARNING: Removing unreachable block (ram,0x800dce30) */
/* WARNING: Removing unreachable block (ram,0x800dce28) */

void FUN_800dce18(undefined8 param_1,double param_2,double param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  undefined4 *puVar1;
  float *pfVar2;
  int *piVar3;
  double extraout_f1;
  double dVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_80255a0c();
  puVar1 = (undefined4 *)((ulonglong)uVar5 >> 0x20);
  piVar3 = (int *)uVar5;
  dVar4 = extraout_f1;
  pfVar2 = (float *)FUN_8014d88c(0x18,*piVar3);
  if (pfVar2 != (float *)0x0) {
    *pfVar2 = FLOAT_80573a80;
    pfVar2[1] = (float)param_2;
    pfVar2[2] = (float)&DAT_80356a2c;
    pfVar2[3] = (float)param_2;
    pfVar2[4] = (float)(param_2 - dVar4);
    pfVar2[5] = (float)(param_3 - param_2);
  }
  piVar3[param_6 + 1] = (int)pfVar2;
  FUN_800dd2cc(dVar4,param_3,(int)piVar3);
  *puVar1 = 0;
  puVar1[1] = &DAT_80356a38;
  puVar1[2] = pfVar2;
  FUN_80255a58();
  return;
}



// ===== 800dcf14 FUN_800dcf14 =====

void FUN_800dcf14(undefined4 param_1,undefined4 param_2,int param_3,float *param_4)

{
  FUN_800dce18((double)*param_4,(double)param_4[1],(double)param_4[2],param_1,param_2,param_3);
  return;
}



// ===== 800dcf24 FUN_800dcf24 =====

/* WARNING: Removing unreachable block (ram,0x800dd018) */
/* WARNING: Removing unreachable block (ram,0x800dd010) */
/* WARNING: Removing unreachable block (ram,0x800dd008) */
/* WARNING: Removing unreachable block (ram,0x800dcf44) */
/* WARNING: Removing unreachable block (ram,0x800dcf3c) */
/* WARNING: Removing unreachable block (ram,0x800dcf34) */

void FUN_800dcf24(undefined8 param_1,double param_2,double param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  float fVar1;
  undefined4 *puVar2;
  float *pfVar3;
  int *piVar4;
  double extraout_f1;
  double dVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a0c();
  puVar2 = (undefined4 *)((ulonglong)uVar6 >> 0x20);
  piVar4 = (int *)uVar6;
  dVar5 = extraout_f1;
  pfVar3 = (float *)FUN_8014d88c(0x18,*piVar4);
  fVar1 = FLOAT_80573a84;
  if (pfVar3 != (float *)0x0) {
    pfVar3[2] = (float)&DAT_80356a54;
    *pfVar3 = FLOAT_80573a80;
    pfVar3[1] = (float)(param_2 + (double)(float)(param_2 - (double)(float)(param_2 - dVar5))) *
                fVar1;
    pfVar3[2] = (float)&DAT_80356a20;
    pfVar3[3] = (float)param_2;
    pfVar3[4] = (float)(param_3 - param_2);
    pfVar3[5] = (float)(param_2 - dVar5);
  }
  piVar4[param_6 + 1] = (int)pfVar3;
  FUN_800dd2cc(dVar5,param_3,(int)piVar4);
  *puVar2 = 0;
  puVar2[1] = &DAT_80356a38;
  puVar2[2] = pfVar3;
  FUN_80255a58();
  return;
}



// ===== 800dd03c FUN_800dd03c =====

void FUN_800dd03c(undefined4 param_1,undefined4 param_2,int param_3,float *param_4)

{
  FUN_800dcf24((double)*param_4,(double)param_4[1],(double)param_4[2],param_1,param_2,param_3);
  return;
}



// ===== 800dd04c FUN_800dd04c =====

/* WARNING: Removing unreachable block (ram,0x800dd140) */
/* WARNING: Removing unreachable block (ram,0x800dd138) */
/* WARNING: Removing unreachable block (ram,0x800dd130) */
/* WARNING: Removing unreachable block (ram,0x800dd06c) */
/* WARNING: Removing unreachable block (ram,0x800dd064) */
/* WARNING: Removing unreachable block (ram,0x800dd05c) */

void FUN_800dd04c(undefined8 param_1,double param_2,double param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  float fVar1;
  undefined4 *puVar2;
  float *pfVar3;
  int *piVar4;
  double extraout_f1;
  double dVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a0c();
  puVar2 = (undefined4 *)((ulonglong)uVar6 >> 0x20);
  piVar4 = (int *)uVar6;
  dVar5 = extraout_f1;
  pfVar3 = (float *)FUN_8014d88c(0x18,*piVar4);
  fVar1 = FLOAT_80573a84;
  if (pfVar3 != (float *)0x0) {
    pfVar3[2] = (float)&DAT_80356a54;
    *pfVar3 = FLOAT_80573a80;
    pfVar3[1] = (float)(param_2 + (double)(float)(param_2 + (double)(float)(param_3 - param_2))) *
                fVar1;
    pfVar3[2] = (float)&DAT_80356a14;
    pfVar3[3] = (float)param_2;
    pfVar3[4] = (float)(param_3 - param_2);
    pfVar3[5] = (float)(param_2 - dVar5);
  }
  piVar4[param_6 + 1] = (int)pfVar3;
  FUN_800dd2cc(dVar5,param_3,(int)piVar4);
  *puVar2 = 0;
  puVar2[1] = &DAT_80356a38;
  puVar2[2] = pfVar3;
  FUN_80255a58();
  return;
}



// ===== 800dd164 FUN_800dd164 =====

void FUN_800dd164(undefined4 param_1,undefined4 param_2,int param_3,float *param_4)

{
  FUN_800dd04c((double)*param_4,(double)param_4[1],(double)param_4[2],param_1,param_2,param_3);
  return;
}



// ===== 800dd174 FUN_800dd174 =====

void FUN_800dd174(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  
  uVar1 = param_3 ^ 0x80000000;
  FUN_800dd1d0((double)(float)((double)CONCAT44(0x43300000,uVar1) - DOUBLE_80573a88),
               (double)(float)((double)CONCAT44(0x43300000,uVar1) - DOUBLE_80573a88),
               (double)(float)((double)CONCAT44(0x43300000,uVar1) - DOUBLE_80573a88),param_1,param_2
               ,param_3);
  return;
}



// ===== 800dd1d0 FUN_800dd1d0 =====

/* WARNING: Removing unreachable block (ram,0x800dd2a8) */
/* WARNING: Removing unreachable block (ram,0x800dd2a0) */
/* WARNING: Removing unreachable block (ram,0x800dd298) */
/* WARNING: Removing unreachable block (ram,0x800dd1f0) */
/* WARNING: Removing unreachable block (ram,0x800dd1e8) */
/* WARNING: Removing unreachable block (ram,0x800dd1e0) */

void FUN_800dd1d0(undefined8 param_1,double param_2,double param_3,undefined4 param_4,
                 undefined4 param_5,int param_6)

{
  undefined4 *puVar1;
  float *pfVar2;
  int *piVar3;
  double extraout_f1;
  double dVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_80255a0c();
  puVar1 = (undefined4 *)((ulonglong)uVar5 >> 0x20);
  piVar3 = (int *)uVar5;
  dVar4 = extraout_f1;
  pfVar2 = (float *)FUN_8014d88c(0x18,*piVar3);
  if (pfVar2 != (float *)0x0) {
    *pfVar2 = FLOAT_80573a80;
    pfVar2[1] = (float)param_2;
    pfVar2[2] = (float)&DAT_80356a08;
    pfVar2[3] = (float)param_2;
    pfVar2[4] = (float)(param_2 - dVar4);
    pfVar2[5] = (float)(param_3 - param_2);
  }
  piVar3[param_6 + 1] = (int)pfVar2;
  FUN_800dd2cc(dVar4,param_3,(int)piVar3);
  *puVar1 = 0;
  puVar1[1] = &DAT_80356a38;
  puVar1[2] = pfVar2;
  FUN_80255a58();
  return;
}



// ===== 800dd2cc FUN_800dd2cc =====

void FUN_800dd2cc(double param_1,double param_2,int param_3)

{
  if (param_1 < (double)*(float *)(param_3 + 0x2c)) {
    *(float *)(param_3 + 0x2c) = (float)param_1;
  }
  if (param_2 <= (double)*(float *)(param_3 + 0x30)) {
    return;
  }
  *(float *)(param_3 + 0x30) = (float)param_2;
  return;
}



// ===== 800dd2f0 FUN_800dd2f0 =====

void FUN_800dd2f0(undefined8 param_1,int param_2)

{
  int iVar1;
  double dVar2;
  
  iVar1 = 0;
  do {
    if (*(int *)(param_2 + 4) != 0) {
      dVar2 = (double)(**(code **)(*(int *)(*(int *)(param_2 + 4) + 8) + 8))(param_1);
      **(float **)(param_2 + 4) = (float)dVar2;
    }
    iVar1 = iVar1 + 1;
    param_2 = param_2 + 4;
  } while (iVar1 < 10);
  return;
}



// ===== 800dd368 FUN_800dd368 =====

double FUN_800dd368(int param_1)

{
  float *pfVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  
  dVar3 = (double)FLOAT_80573a80;
  iVar2 = 2;
  dVar4 = dVar3;
  do {
    pfVar1 = *(float **)(param_1 + 4);
    if (pfVar1 != (float *)0x0) {
      dVar3 = (double)(float)(dVar3 + (double)*pfVar1);
      dVar4 = (double)(float)((double)pfVar1[1] * (double)*pfVar1 + dVar4);
    }
    pfVar1 = *(float **)(param_1 + 8);
    if (pfVar1 != (float *)0x0) {
      dVar3 = (double)(float)(dVar3 + (double)*pfVar1);
      dVar4 = (double)(float)((double)pfVar1[1] * (double)*pfVar1 + dVar4);
    }
    pfVar1 = *(float **)(param_1 + 0xc);
    if (pfVar1 != (float *)0x0) {
      dVar3 = (double)(float)(dVar3 + (double)*pfVar1);
      dVar4 = (double)(float)((double)pfVar1[1] * (double)*pfVar1 + dVar4);
    }
    pfVar1 = *(float **)(param_1 + 0x10);
    if (pfVar1 != (float *)0x0) {
      dVar3 = (double)(float)(dVar3 + (double)*pfVar1);
      dVar4 = (double)(float)((double)pfVar1[1] * (double)*pfVar1 + dVar4);
    }
    pfVar1 = *(float **)(param_1 + 0x14);
    if (pfVar1 != (float *)0x0) {
      dVar3 = (double)(float)(dVar3 + (double)*pfVar1);
      dVar4 = (double)(float)((double)pfVar1[1] * (double)*pfVar1 + dVar4);
    }
    param_1 = param_1 + 0x14;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if ((double)ABS((float)((double)FLOAT_80573a80 - dVar3)) < DOUBLE_80573a90) {
    return (double)FLOAT_80573a80;
  }
  return (double)(float)(dVar4 / dVar3);
}



// ===== 800dd46c FUN_800dd46c =====

void FUN_800dd46c(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)FUN_8014d88c(0xc,param_2);
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = *param_1;
    puVar2[1] = &DAT_803569ec;
    uVar1 = param_1[2];
    *puVar2 = uVar3;
    puVar2[1] = &DAT_80356a38;
    puVar2[2] = uVar1;
  }
  return;
}



// ===== 800dd4e4 FUN_800dd4e4 =====

undefined4 FUN_800dd4e4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  switch(param_2) {
  case 0:
  case 2:
  case 0xd:
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x19:
    return 1;
  case 1:
  case 0x18:
    break;
  case 3:
  case 0x17:
    if (DAT_80492833 == '\0') {
      return 0;
    }
    return uVar1;
  case 4:
    if (DAT_80492831 == '\x02') {
      return uVar1;
    }
    return 0;
  case 5:
  case 0x1e:
    if (DAT_80492831 == '\x03') {
      return uVar1;
    }
    return 0;
  case 6:
  case 0x1d:
    if (DAT_80492831 == '\x04') {
      return uVar1;
    }
    return 0;
  case 7:
  case 0x1c:
    if (DAT_80492830 == '\x02') {
      return uVar1;
    }
    return 0;
  case 8:
  case 0x1b:
    if (DAT_80492830 == '\x03') {
      return uVar1;
    }
    return 0;
  case 9:
  case 0x1a:
    if (DAT_80492830 == '\x04') {
      return uVar1;
    }
    return 0;
  case 10:
    if (DAT_80492833 == '\x01') {
      return uVar1;
    }
    return 0;
  case 0xb:
  case 0x16:
    if (DAT_80492833 == '\x02') {
      return uVar1;
    }
    return 0;
  case 0xc:
  case 0x15:
    if (DAT_80492833 == '\x03') {
      return uVar1;
    }
    return 0;
  case 0xe:
  case 0x1f:
    if (DAT_80492832 == '\x02') {
      return uVar1;
    }
    return 0;
  case 0xf:
  case 0x14:
    if (DAT_80492832 == '\x03') {
      return uVar1;
    }
    return 0;
  case 0x10:
  case 0x20:
    if (DAT_80492832 == '\x04') {
      return uVar1;
    }
    return 0;
  default:
    return uVar1;
  }
  if (DAT_80492834 == '\0') {
    return 0;
  }
  return uVar1;
}



// ===== 800dd6a4 FUN_800dd6a4 =====

void FUN_800dd6a4(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = 0;
  do {
    uVar2 = 0;
    iVar3 = 0;
    do {
      if ((iVar1 == 0) && (uVar2 < 0xd)) {
                    /* WARNING: Could not recover jumptable at 0x800dd6e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)((int)&PTR_LAB_80356af4 + iVar3))();
        return;
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 4;
    } while ((int)uVar2 < 0x14);
    iVar1 = iVar1 + 1;
    if (1 < iVar1) {
      return;
    }
  } while( true );
}



// ===== 800dd89c FUN_800dd89c =====

void FUN_800dd89c(int param_1)

{
  *(undefined4 *)(param_1 + 0x28) = 1;
  if (DAT_80492833 == '\0') {
    *(undefined4 *)(param_1 + 0x30) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x30) = 1;
  return;
}



// ===== 800dd8cc FUN_800dd8cc =====

void FUN_800dd8cc(int param_1)

{
  *(undefined4 *)(param_1 + 0x168) = 1;
  if (DAT_80492833 == '\0') {
    *(undefined4 *)(param_1 + 0x170) = 0;
    return;
  }
  *(undefined4 *)(param_1 + 0x170) = 1;
  return;
}



// ===== 800dd8fc FUN_800dd8fc =====

undefined4 FUN_800dd8fc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  switch(param_2) {
  case 0:
  case 0x44:
  case 0x4e:
  case 0x58:
    return 1;
  case 1:
    if (DAT_80492831 == '\0') {
      return uVar1;
    }
    return 0;
  case 2:
    if (DAT_80492831 == '\x01') {
      return uVar1;
    }
    return 0;
  case 3:
    if (DAT_80492831 == '\x02') {
      return uVar1;
    }
    return 0;
  case 4:
    if (DAT_80492831 == '\x03') {
      return uVar1;
    }
    return 0;
  case 5:
    if (DAT_80492831 == '\x04') {
      return uVar1;
    }
    return 0;
  case 6:
    if (DAT_80492832 == '\0') {
      return uVar1;
    }
    return 0;
  case 7:
    if (DAT_80492832 == '\x01') {
      return uVar1;
    }
    return 0;
  case 8:
    if (DAT_80492832 == '\x02') {
      return uVar1;
    }
    return 0;
  case 9:
    if (DAT_80492832 == '\x03') {
      return uVar1;
    }
    return 0;
  case 10:
    if (DAT_80492832 == '\x04') {
      return uVar1;
    }
    return 0;
  case 0xb:
    if (DAT_80492830 == '\0') {
      return uVar1;
    }
    return 0;
  case 0xc:
    if (DAT_80492830 == '\x01') {
      return uVar1;
    }
    return 0;
  case 0xd:
    if (DAT_80492830 == '\x02') {
      return uVar1;
    }
    return 0;
  case 0xe:
    if (DAT_80492830 == '\x03') {
      return uVar1;
    }
    return 0;
  case 0xf:
    if (DAT_80492830 == '\x04') {
      return uVar1;
    }
    return 0;
  case 0x10:
    if (DAT_80492834 == '\0') {
      return 0;
    }
    return uVar1;
  case 0x11:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
  case 0x1c:
  case 0x1d:
  case 0x1e:
  case 0x1f:
  case 0x20:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x2b:
  case 0x2c:
  case 0x2d:
  case 0x2e:
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
    return 1;
  case 0x45:
  case 0x4f:
  case 0x59:
    break;
  case 0x46:
  case 0x50:
  case 0x5a:
    if (DAT_80492832 == '\x02') {
      return uVar1;
    }
    return 0;
  case 0x47:
  case 0x51:
  case 0x5b:
    if (DAT_80492832 == '\x03') {
      return uVar1;
    }
    return 0;
  case 0x48:
  case 0x52:
  case 0x5c:
    if (DAT_80492832 == '\x04') {
      return uVar1;
    }
    return 0;
  case 0x49:
  case 0x53:
  case 0x5d:
    if (DAT_80492830 == '\x01') {
      return uVar1;
    }
    if (DAT_80492830 == '\0') {
      return uVar1;
    }
    return 0;
  case 0x4a:
  case 0x54:
  case 0x5e:
    if (DAT_80492830 == '\x02') {
      return uVar1;
    }
    return 0;
  case 0x4b:
  case 0x55:
  case 0x5f:
    if (DAT_80492830 == '\x03') {
      return uVar1;
    }
    return 0;
  case 0x4c:
  case 0x56:
  case 0x60:
    if (DAT_80492830 == '\x04') {
      return uVar1;
    }
    return 0;
  case 0x4d:
  case 0x57:
  case 99:
    if (DAT_80492831 == '\x03') {
      return uVar1;
    }
    return 0;
  case 0x61:
    if (DAT_80492831 == '\x01') {
      return uVar1;
    }
    if (DAT_80492831 == '\0') {
      return uVar1;
    }
    return 0;
  case 0x62:
    if (DAT_80492831 == '\x02') {
      return uVar1;
    }
    return 0;
  case 100:
    if (DAT_80492831 == '\x04') {
      return uVar1;
    }
    return 0;
  default:
    return uVar1;
  }
  if (DAT_80492832 == '\x01') {
    return uVar1;
  }
  if (DAT_80492832 == '\0') {
    return uVar1;
  }
  return 0;
}



// ===== 800ddc64 FUN_800ddc64 =====

void FUN_800ddc64(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = 0;
  iVar3 = 0;
  do {
    uVar2 = 0;
    iVar4 = 0;
    iVar5 = 0;
    do {
      if (iVar1 == 0) {
        if (uVar2 < 0x11) {
                    /* WARNING: Could not recover jumptable at 0x800ddcb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)((int)&PTR_LAB_80356cbc + iVar5))();
          return;
        }
      }
      else if ((DAT_80492834 == '\0') || (uVar2 != 0)) {
        *(undefined4 *)(param_1 + iVar3 + iVar4 + 0x2a8) = 0;
      }
      else {
        *(undefined4 *)(param_1 + iVar3 + iVar4 + 0x2a8) = 1;
      }
      uVar2 = uVar2 + 1;
      iVar5 = iVar5 + 4;
      iVar4 = iVar4 + 8;
    } while ((int)uVar2 < 0x14);
    iVar1 = iVar1 + 1;
    iVar3 = iVar3 + 0xa0;
  } while (iVar1 < 2);
  return;
}



// ===== 800ddf68 FUN_800ddf68 =====

void FUN_800ddf68(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = 0;
  iVar3 = 0;
  do {
    uVar2 = 0;
    iVar4 = 0;
    iVar5 = 0;
    do {
      if (iVar1 == 0) {
        if (uVar2 < 0x10) {
                    /* WARNING: Could not recover jumptable at 0x800ddfb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)((int)&PTR_LAB_80356d00 + iVar5))();
          return;
        }
      }
      else if ((DAT_80492834 == '\0') || (uVar2 != 0)) {
        *(undefined4 *)(param_1 + iVar3 + iVar4 + 0x28) = 0;
      }
      else {
        *(undefined4 *)(param_1 + iVar3 + iVar4 + 0x28) = 1;
      }
      uVar2 = uVar2 + 1;
      iVar5 = iVar5 + 4;
      iVar4 = iVar4 + 8;
    } while ((int)uVar2 < 0x14);
    iVar1 = iVar1 + 1;
    iVar3 = iVar3 + 0xa0;
  } while (iVar1 < 2);
  return;
}



// ===== 800de218 FUN_800de218 =====

void FUN_800de218(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = 0;
  iVar3 = 0;
  do {
    uVar2 = 0;
    iVar4 = 0;
    iVar5 = 0;
    do {
      if (iVar1 == 0) {
        if (uVar2 < 0x10) {
                    /* WARNING: Could not recover jumptable at 0x800de268. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)((int)&PTR_LAB_80356d40 + iVar5))();
          return;
        }
      }
      else if ((DAT_80492834 == '\0') || (uVar2 != 0)) {
        *(undefined4 *)(param_1 + iVar3 + iVar4 + 0x168) = 0;
      }
      else {
        *(undefined4 *)(param_1 + iVar3 + iVar4 + 0x168) = 1;
      }
      uVar2 = uVar2 + 1;
      iVar5 = iVar5 + 4;
      iVar4 = iVar4 + 8;
    } while ((int)uVar2 < 0x14);
    iVar1 = iVar1 + 1;
    iVar3 = iVar3 + 0xa0;
  } while (iVar1 < 2);
  return;
}



// ===== 800de4c8 FUN_800de4c8 =====

void FUN_800de4c8(void)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  iVar2 = 0;
  do {
    if (uVar1 < 0x10) {
                    /* WARNING: Could not recover jumptable at 0x800de4f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)&PTR_LAB_80356d80 + iVar2))();
      return;
    }
    uVar1 = uVar1 + 1;
    iVar2 = iVar2 + 4;
  } while ((int)uVar1 < 0x14);
  return;
}



// ===== 800de6b4 FUN_800de6b4 =====

undefined4 FUN_800de6b4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  switch(param_2) {
  case 2:
  case 0xe:
  case 0xf:
    iVar1 = FUN_8014d9a4(0x2a);
    if (iVar1 != 1) {
      uVar2 = 0;
    }
    break;
  case 4:
  case 0xb:
  case 0xc:
    iVar1 = FUN_8014d9a4(0x2b);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    break;
  case 7:
    iVar1 = FUN_8014d9a4(0x2b);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    break;
  case 8:
    iVar1 = FUN_8014d9a4(0x2b);
    if (iVar1 != 0) {
      uVar2 = 0;
    }
    break;
  case 0xd:
    iVar1 = FUN_8014d9a4(0x2a);
    if (iVar1 != 0) {
      uVar2 = 0;
    }
  }
  return uVar2;
}



// ===== 800de774 FUN_800de774 =====

void FUN_800de774(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x2a8) = 0;
  *(undefined4 *)(param_1 + 0x2b0) = 0;
  *(undefined4 *)(param_1 + 0x2b8) = 0;
  iVar1 = FUN_8014d9a4(0x2a);
  if (iVar1 == 1) {
    *(undefined4 *)(param_1 + 0x2b8) = 1;
  }
  else {
    iVar1 = FUN_8014d9a4(0x2b);
    if (iVar1 == 1) {
      *(undefined4 *)(param_1 + 0x2a8) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x2b0) = 1;
    }
  }
  return;
}



// ===== 800de7ec FUN_800de7ec =====

void FUN_800de7ec(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  iVar1 = FUN_8014d9a4(0x2a);
  if (iVar1 == 1) {
    *(undefined4 *)(param_1 + 0x38) = 1;
  }
  else {
    iVar1 = FUN_8014d9a4(0x2b);
    if (iVar1 == 1) {
      *(undefined4 *)(param_1 + 0x28) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x30) = 1;
    }
  }
  return;
}



// ===== 800de864 FUN_800de864 =====

void FUN_800de864(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  *(undefined4 *)(param_1 + 0x178) = 0;
  iVar1 = FUN_8014d9a4(0x2a);
  if (iVar1 == 1) {
    *(undefined4 *)(param_1 + 0x178) = 1;
  }
  else {
    iVar1 = FUN_8014d9a4(0x2b);
    if (iVar1 == 1) {
      *(undefined4 *)(param_1 + 0x168) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x170) = 1;
    }
  }
  return;
}



// ===== 800de8dc FUN_800de8dc =====

undefined4 FUN_800de8dc(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_2 == 1) {
    iVar1 = FUN_8014d9a4(0x2b);
    if ((iVar1 == 0) && (iVar1 = FUN_8014d9a4(0x2a), iVar1 == 0)) {
      uVar2 = 1;
    }
  }
  else if (param_2 < 1) {
    if ((-1 < param_2) && (iVar1 = FUN_8014d9a4(0x2b), iVar1 == 1)) {
      uVar2 = 1;
    }
  }
  else if ((param_2 < 3) && (iVar1 = FUN_8014d9a4(0x2a), iVar1 == 1)) {
    uVar2 = 1;
  }
  return uVar2;
}



// ===== 800de980 FUN_800de980 =====

void FUN_800de980(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_8014d9a4(0x2b);
  if (iVar1 == 1) {
    iVar1 = FUN_8014d9a4(0x2a);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x3f0) = 1;
      *(undefined4 *)(param_1 + 1000) = 0;
      *(undefined4 *)(param_1 + 0x3f8) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x3f8) = 1;
      *(undefined4 *)(param_1 + 1000) = 0;
      *(undefined4 *)(param_1 + 0x3f0) = 0;
    }
  }
  else {
    iVar1 = FUN_8014d9a4(0x2b);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 1000) = 1;
      *(undefined4 *)(param_1 + 0x3f0) = 0;
      *(undefined4 *)(param_1 + 0x3f8) = 0;
    }
  }
  return;
}



// ===== 800dea1c FUN_800dea1c =====

undefined4 FUN_800dea1c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  switch(param_2) {
  case 0:
  case 1:
  case 0xb:
    break;
  case 2:
  case 3:
  case 0xc:
    if (DAT_80492833 == '\x02') {
      return uVar1;
    }
    return 0;
  case 4:
  case 5:
  case 0xd:
    if (DAT_80492833 == '\x03') {
      return uVar1;
    }
    uVar1 = 0;
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
    return uVar1;
  default:
    return uVar1;
  }
  if (DAT_80492833 == '\x01') {
    return uVar1;
  }
  return 0;
}



// ===== 800dea94 FUN_800dea94 =====

void FUN_800dea94(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = 0;
  iVar1 = 0;
  do {
    iVar5 = 0;
    iVar2 = 0;
    iVar6 = 0x14;
    do {
      if (iVar4 == 0) {
        uVar3 = 0;
        if (iVar5 == 2) {
          uVar3 = countLeadingZeros(DAT_80492833 - 3);
          uVar3 = uVar3 >> 5;
        }
        else if (iVar5 < 2) {
          if (iVar5 == 0) {
            uVar3 = countLeadingZeros(DAT_80492833 - 1);
            uVar3 = uVar3 >> 5;
          }
          else if (-1 < iVar5) {
            uVar3 = countLeadingZeros(DAT_80492833 - 2);
            uVar3 = uVar3 >> 5;
          }
        }
        else if (iVar5 < 4) {
          uVar3 = 1;
        }
        if (uVar3 == 0) {
          *(undefined4 *)(param_1 + iVar1 + iVar2 + 0x2a8) = 0;
        }
        else {
          *(undefined4 *)(param_1 + iVar1 + iVar2 + 0x2a8) = 1;
        }
      }
      iVar5 = iVar5 + 1;
      iVar2 = iVar2 + 8;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    iVar4 = iVar4 + 1;
    iVar1 = iVar1 + 0xa0;
  } while (iVar4 < 2);
  return;
}



// ===== 800deb74 FUN_800deb74 =====

void FUN_800deb74(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = 0;
  iVar1 = 0;
  do {
    iVar5 = 0;
    iVar2 = 0;
    iVar6 = 0x14;
    do {
      uVar3 = 0;
      if (iVar4 == 0) {
        if (iVar5 == 2) {
          uVar3 = countLeadingZeros(DAT_80492833 - 3);
          uVar3 = uVar3 >> 5;
        }
        else if (iVar5 < 2) {
          if (iVar5 == 0) {
            uVar3 = countLeadingZeros(DAT_80492833 - 1);
            uVar3 = uVar3 >> 5;
          }
          else if (-1 < iVar5) {
            uVar3 = countLeadingZeros(DAT_80492833 - 2);
            uVar3 = uVar3 >> 5;
          }
        }
        else if (iVar5 < 4) {
          uVar3 = 1;
        }
        if (uVar3 == 0) {
          *(undefined4 *)(param_1 + iVar1 + iVar2 + 0x28) = 0;
        }
        else {
          *(undefined4 *)(param_1 + iVar1 + iVar2 + 0x28) = 1;
        }
      }
      iVar5 = iVar5 + 1;
      iVar2 = iVar2 + 8;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    iVar4 = iVar4 + 1;
    iVar1 = iVar1 + 0xa0;
  } while (iVar4 < 2);
  return;
}



// ===== 800dec54 FUN_800dec54 =====

void FUN_800dec54(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = 0;
  iVar1 = 0;
  do {
    iVar5 = 0;
    iVar2 = 0;
    iVar6 = 0x14;
    do {
      uVar3 = 0;
      if (iVar4 == 0) {
        if (iVar5 == 2) {
          uVar3 = countLeadingZeros(DAT_80492833 - 3);
          uVar3 = uVar3 >> 5;
        }
        else if (iVar5 < 2) {
          if (iVar5 == 0) {
            uVar3 = countLeadingZeros(DAT_80492833 - 1);
            uVar3 = uVar3 >> 5;
          }
          else if (-1 < iVar5) {
            uVar3 = countLeadingZeros(DAT_80492833 - 2);
            uVar3 = uVar3 >> 5;
          }
        }
        else if (iVar5 < 4) {
          uVar3 = 1;
        }
        if (uVar3 == 0) {
          *(undefined4 *)(param_1 + iVar1 + iVar2 + 0x168) = 0;
        }
        else {
          *(undefined4 *)(param_1 + iVar1 + iVar2 + 0x168) = 1;
        }
      }
      iVar5 = iVar5 + 1;
      iVar2 = iVar2 + 8;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    iVar4 = iVar4 + 1;
    iVar1 = iVar1 + 0xa0;
  } while (iVar4 < 2);
  return;
}



// ===== 800ded34 FUN_800ded34 =====

uint FUN_800ded34(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 2) {
    uVar1 = countLeadingZeros(DAT_80492833 - 3);
    return uVar1 >> 5;
  }
  if (1 < param_2) {
    if (param_2 < 4) {
      return 1;
    }
    return 0;
  }
  if (param_2 == 0) {
    uVar1 = countLeadingZeros(DAT_80492833 - 1);
    return uVar1 >> 5;
  }
  if (param_2 < 0) {
    return 0;
  }
  uVar1 = countLeadingZeros(DAT_80492833 - 2);
  return uVar1 >> 5;
}



// ===== 800dedbc FUN_800dedbc =====

undefined4 FUN_800dedbc(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  if (param_2 < 3) {
    if ((-1 < param_2) && (iVar1 = FUN_8014d9a4(0x2f), iVar1 != 0)) {
      uVar2 = 0;
    }
  }
  else if ((param_2 < 6) && (iVar1 = FUN_8014d9a4(0x2f), iVar1 != 1)) {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 800dee34 FUN_800dee34 =====

void FUN_800dee34(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  do {
    iVar2 = 0;
    iVar4 = param_1;
    do {
      if (iVar3 == 0) {
        if (iVar2 == 1) {
          iVar1 = FUN_8014d9a4(0x2f);
          if (iVar1 == 0) {
            *(undefined4 *)(iVar4 + 0x2a8) = 0;
          }
          else {
            *(undefined4 *)(iVar4 + 0x2a8) = 1;
          }
        }
        else if ((iVar2 < 1) && (-1 < iVar2)) {
          iVar1 = FUN_8014d9a4(0x2f);
          if (iVar1 == 0) {
            *(undefined4 *)(iVar4 + 0x2a8) = 1;
          }
          else {
            *(undefined4 *)(iVar4 + 0x2a8) = 0;
          }
        }
      }
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + 8;
    } while (iVar2 < 0x14);
    iVar3 = iVar3 + 1;
    param_1 = param_1 + 0xa0;
  } while (iVar3 < 2);
  return;
}



// ===== 800deeec FUN_800deeec =====

void FUN_800deeec(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  do {
    iVar2 = 0;
    iVar4 = param_1;
    do {
      if (iVar3 == 0) {
        if (iVar2 == 1) {
          iVar1 = FUN_8014d9a4(0x2f);
          if (iVar1 == 0) {
            *(undefined4 *)(iVar4 + 0x28) = 0;
          }
          else {
            *(undefined4 *)(iVar4 + 0x28) = 1;
          }
        }
        else if ((iVar2 < 1) && (-1 < iVar2)) {
          iVar1 = FUN_8014d9a4(0x2f);
          if (iVar1 == 0) {
            *(undefined4 *)(iVar4 + 0x28) = 1;
          }
          else {
            *(undefined4 *)(iVar4 + 0x28) = 0;
          }
        }
      }
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + 8;
    } while (iVar2 < 0x14);
    iVar3 = iVar3 + 1;
    param_1 = param_1 + 0xa0;
  } while (iVar3 < 2);
  return;
}



// ===== 800defa4 FUN_800defa4 =====

void FUN_800defa4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  do {
    iVar2 = 0;
    iVar4 = param_1;
    do {
      if (iVar3 == 0) {
        if (iVar2 == 1) {
          iVar1 = FUN_8014d9a4(0x2f);
          if (iVar1 == 0) {
            *(undefined4 *)(iVar4 + 0x168) = 0;
          }
          else {
            *(undefined4 *)(iVar4 + 0x168) = 1;
          }
        }
        else if ((iVar2 < 1) && (-1 < iVar2)) {
          iVar1 = FUN_8014d9a4(0x2f);
          if (iVar1 == 0) {
            *(undefined4 *)(iVar4 + 0x168) = 1;
          }
          else {
            *(undefined4 *)(iVar4 + 0x168) = 0;
          }
        }
      }
      iVar2 = iVar2 + 1;
      iVar4 = iVar4 + 8;
    } while (iVar2 < 0x14);
    iVar3 = iVar3 + 1;
    param_1 = param_1 + 0xa0;
  } while (iVar3 < 2);
  return;
}



// ===== 800df05c FUN_800df05c =====

void FUN_800df05c(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_8014d9a4(0x2f);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 1000) = 1;
    *(undefined4 *)(param_1 + 0x3f0) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x3f0) = 1;
    *(undefined4 *)(param_1 + 1000) = 0;
  }
  return;
}



// ===== 800df0b8 caseD_0 =====

undefined4 switchD_800eb440::caseD_0(void)

{
  return 0x55;
}



// ===== 800df3d0 FUN_800df3d0 =====

undefined4
FUN_800df3d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x55,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x55,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800df4a4 FUN_800df4a4 =====

undefined4
FUN_800df4a4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x56,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x56,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800df578 FUN_800df578 =====

undefined4
FUN_800df578(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x57,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x57,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800df64c FUN_800df64c =====

undefined4
FUN_800df64c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x58,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x58,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800df720 FUN_800df720 =====

undefined4
FUN_800df720(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x59,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x59,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800df7f4 FUN_800df7f4 =====

undefined4
FUN_800df7f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x5a,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x5a,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800df8c8 FUN_800df8c8 =====

undefined4
FUN_800df8c8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x5b,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x5b,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800df99c FUN_800df99c =====

undefined4
FUN_800df99c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x5c,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x5c,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800dfa70 FUN_800dfa70 =====

undefined4
FUN_800dfa70(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x5d,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x5d,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800dfb44 FUN_800dfb44 =====

undefined4
FUN_800dfb44(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x5e,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x5e,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800dfc18 FUN_800dfc18 =====

undefined4
FUN_800dfc18(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x5f,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x5f,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800dfcec FUN_800dfcec =====

undefined4
FUN_800dfcec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x60,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x60,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800dfdc0 FUN_800dfdc0 =====

undefined4
FUN_800dfdc0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x61,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x61,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800dfe94 FUN_800dfe94 =====

undefined4
FUN_800dfe94(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x62,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x62,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800dff68 FUN_800dff68 =====

undefined4
FUN_800dff68(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,99,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,99,1);
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e003c FUN_800e003c =====

undefined4
FUN_800e003c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,100,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,100,1);
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e0110 FUN_800e0110 =====

undefined4
FUN_800e0110(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x65,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x65,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e01e4 FUN_800e01e4 =====

undefined4
FUN_800e01e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x66,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x66,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e02b8 FUN_800e02b8 =====

undefined4
FUN_800e02b8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x67,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x67,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e038c FUN_800e038c =====

undefined4
FUN_800e038c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x68,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x68,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e0460 FUN_800e0460 =====

undefined4
FUN_800e0460(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x69,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x69,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e0534 FUN_800e0534 =====

undefined4
FUN_800e0534(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x6a,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x6a,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e0608 FUN_800e0608 =====

undefined4
FUN_800e0608(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x6b,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x6b,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e06dc FUN_800e06dc =====

undefined4
FUN_800e06dc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x6c,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x6c,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e07b0 FUN_800e07b0 =====

undefined4
FUN_800e07b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x6d,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x6d,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e0884 FUN_800e0884 =====

undefined4
FUN_800e0884(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x6e,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x6e,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e0958 FUN_800e0958 =====

undefined4
FUN_800e0958(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x6f,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x6f,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e0a2c FUN_800e0a2c =====

undefined4
FUN_800e0a2c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x70,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x70,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e0b00 FUN_800e0b00 =====

undefined4
FUN_800e0b00(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x71,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x71,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e0bd4 FUN_800e0bd4 =====

undefined4
FUN_800e0bd4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x72,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x72,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e0ca8 FUN_800e0ca8 =====

undefined4
FUN_800e0ca8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x73,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x73,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e0d7c FUN_800e0d7c =====

undefined4
FUN_800e0d7c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x74,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x74,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e0e50 FUN_800e0e50 =====

undefined4
FUN_800e0e50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x75,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x75,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e0f24 FUN_800e0f24 =====

undefined4
FUN_800e0f24(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x76,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x76,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e0ff8 FUN_800e0ff8 =====

undefined4
FUN_800e0ff8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x77,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x77,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e10cc FUN_800e10cc =====

undefined4
FUN_800e10cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x78,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x78,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e11a0 FUN_800e11a0 =====

undefined4
FUN_800e11a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x79,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x79,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e1274 FUN_800e1274 =====

undefined4
FUN_800e1274(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x7a,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x7a,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e1348 FUN_800e1348 =====

undefined4
FUN_800e1348(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x7b,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x7b,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e141c FUN_800e141c =====

undefined4
FUN_800e141c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x7c,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x7c,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e14f0 FUN_800e14f0 =====

undefined4
FUN_800e14f0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x7d,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x7d,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e15c4 FUN_800e15c4 =====

undefined4
FUN_800e15c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x7e,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x7e,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e1698 FUN_800e1698 =====

undefined4
FUN_800e1698(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x7f,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x7f,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e176c FUN_800e176c =====

undefined4
FUN_800e176c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x80,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x80,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e1840 FUN_800e1840 =====

undefined4
FUN_800e1840(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x81,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x81,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e1914 FUN_800e1914 =====

undefined4
FUN_800e1914(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x82,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x82,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e19e8 FUN_800e19e8 =====

undefined4
FUN_800e19e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x83,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x83,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e1abc FUN_800e1abc =====

undefined4
FUN_800e1abc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x84,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x84,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e1b90 FUN_800e1b90 =====

undefined4
FUN_800e1b90(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x85,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x85,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e1c64 FUN_800e1c64 =====

undefined4
FUN_800e1c64(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x86,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x86,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e1d38 FUN_800e1d38 =====

undefined4
FUN_800e1d38(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x87,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x87,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e1e0c FUN_800e1e0c =====

undefined4
FUN_800e1e0c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x88,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x88,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e1ee0 FUN_800e1ee0 =====

undefined4
FUN_800e1ee0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x89,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x89,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e1fb4 FUN_800e1fb4 =====

undefined4
FUN_800e1fb4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x8a,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x8a,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e2088 FUN_800e2088 =====

undefined4
FUN_800e2088(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x8b,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x8b,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e215c FUN_800e215c =====

undefined4
FUN_800e215c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x8c,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x8c,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e2230 FUN_800e2230 =====

undefined4
FUN_800e2230(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x8d,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x8d,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e2304 FUN_800e2304 =====

undefined4
FUN_800e2304(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x8e,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x8e,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e23d8 FUN_800e23d8 =====

undefined4
FUN_800e23d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x8f,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x8f,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e24ac FUN_800e24ac =====

undefined4
FUN_800e24ac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x90,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x90,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e2580 FUN_800e2580 =====

undefined4
FUN_800e2580(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x91,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x91,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e2654 FUN_800e2654 =====

undefined4
FUN_800e2654(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x92,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x92,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e2728 FUN_800e2728 =====

undefined4
FUN_800e2728(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x93,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x93,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e27fc FUN_800e27fc =====

undefined4
FUN_800e27fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x94,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x94,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e28d0 FUN_800e28d0 =====

undefined4
FUN_800e28d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x95,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x95,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e29a4 FUN_800e29a4 =====

undefined4
FUN_800e29a4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x96,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x96,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e2a78 FUN_800e2a78 =====

undefined4
FUN_800e2a78(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x97,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x97,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e2b4c FUN_800e2b4c =====

undefined4
FUN_800e2b4c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x99,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x99,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e2c20 FUN_800e2c20 =====

undefined4
FUN_800e2c20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x9a,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x9a,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e2cf4 FUN_800e2cf4 =====

undefined4
FUN_800e2cf4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x9b,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x9b,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e2dc8 FUN_800e2dc8 =====

undefined4
FUN_800e2dc8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x9c,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x9c,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e2e9c FUN_800e2e9c =====

undefined4
FUN_800e2e9c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x9d,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x9d,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e2f70 FUN_800e2f70 =====

undefined4
FUN_800e2f70(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x9e,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x9e,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e3044 FUN_800e3044 =====

undefined4
FUN_800e3044(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x9f,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x9f,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e3118 FUN_800e3118 =====

undefined4
FUN_800e3118(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0xa0,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0xa0,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e31ec FUN_800e31ec =====

undefined4
FUN_800e31ec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0xa1,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0xa1,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e32c0 FUN_800e32c0 =====

undefined4
FUN_800e32c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0xa2,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0xa2,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e3394 FUN_800e3394 =====

undefined4
FUN_800e3394(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0xa3,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0xa3,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e3468 FUN_800e3468 =====

undefined4
FUN_800e3468(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0xa4,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0xa4,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e353c FUN_800e353c =====

undefined4
FUN_800e353c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0xa6,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0xa6,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e3610 FUN_800e3610 =====

undefined4
FUN_800e3610(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0xae,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0xae,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e36e4 FUN_800e36e4 =====

undefined4
FUN_800e36e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0xaf,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0xaf,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e37b8 FUN_800e37b8 =====

undefined4
FUN_800e37b8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0xb0,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0xb0,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e388c FUN_800e388c =====

undefined4
FUN_800e388c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0xb1,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0xb1,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e3960 FUN_800e3960 =====

undefined4
FUN_800e3960(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0xb2,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0xb2,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e3a34 FUN_800e3a34 =====

undefined4
FUN_800e3a34(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0xb3,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0xb3,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e3b08 FUN_800e3b08 =====

undefined4
FUN_800e3b08(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0xb4,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0xb4,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e3bdc FUN_800e3bdc =====

undefined4
FUN_800e3bdc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0xb5,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0xb5,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e3cb0 FUN_800e3cb0 =====

undefined4
FUN_800e3cb0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0xb6,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0xb6,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e3d84 FUN_800e3d84 =====

undefined4
FUN_800e3d84(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x9c,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x9c,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e3e58 FUN_800e3e58 =====

undefined4
FUN_800e3e58(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            uint param_10)

{
  uint uVar1;
  int local_18 [4];
  
  if ((param_10 & 1) != 0) {
    FUN_800586f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int *)&DAT_80469958,0x9d,1);
  }
  if ((param_10 & 2) != 0) {
    FUN_80058cd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb95e00,0x9d,1)
    ;
  }
  if ((param_10 & 4) != 0) {
    local_18[0] = param_9;
    uVar1 = FUN_801496f0(local_18);
    if ((uVar1 != 0xffffffff) && (((0x37 < uVar1 && (uVar1 < 100)) || (uVar1 == 100)))) {
      if ((param_10 & 8) == 0) {
        if ((param_10 & 0x10) == 0) {
          FUN_8010a5c0(-0x7fb46260,uVar1);
        }
      }
      else {
        FUN_8010a570(-0x7fb46260,uVar1);
      }
    }
  }
  return 1;
}



// ===== 800e3f2c caseD_0 =====

int * switchD_800eb514::caseD_0
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x16a8,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x16a8);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x16a8,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_8014fb80(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x55,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e4034 FUN_800e4034 =====

void FUN_800e4034(int param_1)

{
  int *piVar1;
  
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
  return;
}



// ===== 800e40b8 caseD_1 =====

int * switchD_800eb514::caseD_1
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x16a8,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x16a8);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x16a8,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_8014fb80(piVar1);
    *piVar1 = (int)&DAT_8035b878;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x56,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e41cc FUN_800e41cc =====

undefined4 * FUN_800e41cc(undefined4 *param_1,int param_2)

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



// ===== 800e4278 caseD_2 =====

int * switchD_800eb514::caseD_2
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1690);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80165c20(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x57,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e4380 caseD_3 =====

int * switchD_800eb514::caseD_3
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1690);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80165c20(piVar1);
    *piVar1 = (int)&DAT_8035b680;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x58,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e4494 FUN_800e4494 =====

undefined4 * FUN_800e4494(undefined4 *param_1,int param_2)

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



// ===== 800e4540 caseD_4 =====

int * switchD_800eb514::caseD_4
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x16a0,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x16a0);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x16a0,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80165dd4(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x59,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e4648 caseD_5 =====

int * switchD_800eb514::caseD_5
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x16a4,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x16a4);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x16a4,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80166384(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x5a,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e4750 caseD_6 =====

int * switchD_800eb514::caseD_6
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x16a0,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x16a0);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x16a0,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80165dd4(piVar1);
    *piVar1 = (int)&DAT_8035b280;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x5b,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e4864 caseD_7 =====

int * switchD_800eb514::caseD_7
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1698,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1698);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1698,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_8016983c(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x5c,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e496c caseD_8 =====

int * switchD_800eb514::caseD_8
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1690);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80150144(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x5d,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e4a74 caseD_9 =====

int * switchD_800eb514::caseD_9
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1690);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80150244(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x5e,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e4b7c caseD_a =====

int * switchD_800eb514::caseD_a
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1690);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_8018b560(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x5f,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e4c84 caseD_b =====

int * switchD_800eb514::caseD_b
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x16a4,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x16a4);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x16a4,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_801694ec(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x60,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e4d8c caseD_c =====

int * switchD_800eb514::caseD_c
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x16a4,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x16a4);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x16a4,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_801694ec(piVar1);
    *piVar1 = (int)&DAT_8035b088;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x61,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e4ea0 FUN_800e4ea0 =====

undefined4 * FUN_800e4ea0(undefined4 *param_1,int param_2)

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



// ===== 800e4f4c caseD_d =====

int * switchD_800eb514::caseD_d
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1690);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80150340(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x62,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e5054 caseD_e =====

int * switchD_800eb514::caseD_e
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1690);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80150340(piVar1);
    *piVar1 = (int)&DAT_8035ae90;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,99,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e5168 FUN_800e5168 =====

undefined4 * FUN_800e5168(undefined4 *param_1,int param_2)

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



// ===== 800e5214 caseD_f =====

int * switchD_800eb514::caseD_f
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1698,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1698);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1698,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80150388(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,100,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e531c caseD_10 =====

int * switchD_800eb514::caseD_10
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1698,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1698);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1698,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80150388(piVar1);
    *piVar1 = (int)&DAT_8035ac98;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x65,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e5430 FUN_800e5430 =====

undefined4 * FUN_800e5430(undefined4 *param_1,int param_2)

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



// ===== 800e54dc caseD_11 =====

int * switchD_800eb514::caseD_11
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x16a0,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x16a0);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x16a0,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80169194(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x66,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e55e4 caseD_12 =====

int * switchD_800eb514::caseD_12
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1698,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1698);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1698,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80169034(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x67,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e56ec caseD_13 =====

int * switchD_800eb514::caseD_13
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x16bc,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x16bc);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x16bc,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_801504bc(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x68,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e57f4 caseD_14 =====

int * switchD_800eb514::caseD_14
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x16bc,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x16bc);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x16bc,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_801504bc(piVar1);
    *piVar1 = (int)&DAT_8035aaa0;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x69,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e5908 FUN_800e5908 =====

undefined4 * FUN_800e5908(undefined4 *param_1,int param_2)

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



// ===== 800e59b4 caseD_15 =====

int * switchD_800eb514::caseD_15
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x16ac,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x16ac);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x16ac,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80168aac(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x6a,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e5abc caseD_16 =====

int * switchD_800eb514::caseD_16
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x16ac,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x16ac);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x16ac,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80168aac(piVar1);
    *piVar1 = (int)&DAT_8035a8a0;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x6b,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e5bd0 FUN_800e5bd0 =====

undefined4 * FUN_800e5bd0(undefined4 *param_1,int param_2)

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



// ===== 800e5c7c caseD_17 =====

int * switchD_800eb514::caseD_17
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x16ac,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x16ac);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x16ac,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80150a4c(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x6c,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e5d84 caseD_18 =====

int * switchD_800eb514::caseD_18
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x16ac,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x16ac);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x16ac,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80150a4c(piVar1);
    *piVar1 = (int)&DAT_8035a6a0;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x6d,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e5e98 FUN_800e5e98 =====

undefined4 * FUN_800e5e98(undefined4 *param_1,int param_2)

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



// ===== 800e5f48 caseD_19 =====

int * switchD_800eb514::caseD_19
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1698,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1698);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1698,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80150acc(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x6e,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e6050 caseD_1a =====

int * switchD_800eb514::caseD_1a
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1698,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1698);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1698,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80150acc(piVar1);
    *piVar1 = (int)&DAT_8035a4a8;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x6f,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e6164 FUN_800e6164 =====

undefined4 * FUN_800e6164(undefined4 *param_1,int param_2)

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



// ===== 800e6210 caseD_1b =====

int * switchD_800eb514::caseD_1b
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1690);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80168a60(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x70,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e6318 caseD_1c =====

int * switchD_800eb514::caseD_1c
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1690);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80168a60(piVar1);
    *piVar1 = (int)&DAT_8035a2b0;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x71,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e642c FUN_800e642c =====

undefined4 * FUN_800e642c(undefined4 *param_1,int param_2)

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



// ===== 800e64d8 caseD_1d =====

int * switchD_800eb514::caseD_1d
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x16a4,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x16a4);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x16a4,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_801686f8(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x72,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e65e0 caseD_1e =====

int * switchD_800eb514::caseD_1e
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x16a4,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x16a4);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x16a4,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_801686f8(piVar1);
    *piVar1 = (int)&DAT_8035a0b8;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x73,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e66f4 FUN_800e66f4 =====

undefined4 * FUN_800e66f4(undefined4 *param_1,int param_2)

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



// ===== 800e67a0 caseD_1f =====

int * switchD_800eb514::caseD_1f
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1690);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80150c38(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x74,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e68a8 caseD_20 =====

int * switchD_800eb514::caseD_20
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1690);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80150c38(piVar1);
    *piVar1 = (int)&DAT_80359ec0;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x75,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e69bc FUN_800e69bc =====

undefined4 * FUN_800e69bc(undefined4 *param_1,int param_2)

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



// ===== 800e6a68 caseD_21 =====

int * switchD_800eb514::caseD_21
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1690);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80150c38(piVar1);
    *piVar1 = (int)&DAT_80359cc8;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x76,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e6b7c caseD_22 =====

int * switchD_800eb514::caseD_22
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1698,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1698);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1698,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80150c84(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x77,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e6c84 caseD_23 =====

int * switchD_800eb514::caseD_23
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1698,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1698);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1698,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80150c84(piVar1);
    *piVar1 = (int)&DAT_80359ad0;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x78,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e6d98 FUN_800e6d98 =====

undefined4 * FUN_800e6d98(undefined4 *param_1,int param_2)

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



// ===== 800e6e44 caseD_24 =====

int * switchD_800eb514::caseD_24
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1690);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80150de4(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x79,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e6f4c caseD_25 =====

int * switchD_800eb514::caseD_25
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1690);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80150de4(piVar1);
    *piVar1 = (int)&DAT_803598dc;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x7a,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e7060 FUN_800e7060 =====

undefined4 * FUN_800e7060(undefined4 *param_1,int param_2)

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



// ===== 800e710c caseD_26 =====

int * switchD_800eb514::caseD_26
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1690);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80150e2c(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x7b,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e7214 caseD_27 =====

int * switchD_800eb514::caseD_27
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1690);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80150e2c(piVar1);
    *piVar1 = (int)&DAT_803596e8;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x7c,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e7328 FUN_800e7328 =====

undefined4 * FUN_800e7328(undefined4 *param_1,int param_2)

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



// ===== 800e73d4 caseD_28 =====

int * switchD_800eb514::caseD_28
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x16f4,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x16f4);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x16f4,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80167a34(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x7d,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e74dc caseD_29 =====

int * switchD_800eb514::caseD_29
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x16f4,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x16f4);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x16f4,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80167a34(piVar1);
    *piVar1 = (int)&DAT_803594f0;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x7e,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e75f0 FUN_800e75f0 =====

undefined4 * FUN_800e75f0(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    FUN_801673ec(param_1 + 0x5b4,-1);
    FUN_800af8a0(param_1,0);
    if (0 < param_2) {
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
  }
  return param_1;
}



// ===== 800e76ac caseD_2a =====

int * switchD_800eb514::caseD_2a
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x16b8,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x16b8);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x16b8,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80166cd0(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x7f,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e77b4 caseD_2b =====

int * switchD_800eb514::caseD_2b
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x16b8,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x16b8);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x16b8,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80166cd0(piVar1);
    *piVar1 = (int)&DAT_803592f8;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x80,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e78c8 FUN_800e78c8 =====

undefined4 * FUN_800e78c8(undefined4 *param_1,int param_2)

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



// ===== 800e7974 caseD_2c =====

int * switchD_800eb514::caseD_2c
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1698,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1698);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1698,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80169acc(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x81,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e7a7c caseD_2d =====

int * switchD_800eb514::caseD_2d
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1698,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1698);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1698,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80169acc(piVar1);
    *piVar1 = (int)&DAT_80359100;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x82,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e7b90 FUN_800e7b90 =====

undefined4 * FUN_800e7b90(undefined4 *param_1,int param_2)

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



// ===== 800e7c3c caseD_2e =====

int * switchD_800eb514::caseD_2e
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1690);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80150e74(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x83,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e7d44 caseD_2f =====

int * switchD_800eb514::caseD_2f
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1690);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80150f70(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x84,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e7e4c caseD_30 =====

int * switchD_800eb514::caseD_30
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1690);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80151070(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x85,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e7f54 caseD_31 =====

int * switchD_800eb514::caseD_31
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x16a0,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x16a0);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x16a0,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80166984(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x86,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e805c caseD_32 =====

int * switchD_800eb514::caseD_32
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x16a0,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x16a0);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x16a0,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80166984(piVar1);
    *piVar1 = (int)&DAT_80358f08;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x87,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e8170 FUN_800e8170 =====

undefined4 * FUN_800e8170(undefined4 *param_1,int param_2)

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



// ===== 800e821c caseD_33 =====

int * switchD_800eb514::caseD_33
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1690);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80151170(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x88,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e8324 caseD_34 =====

int * switchD_800eb514::caseD_34
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1690);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80151170(piVar1);
    *piVar1 = (int)&DAT_80358d10;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x89,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e8438 FUN_800e8438 =====

undefined4 * FUN_800e8438(undefined4 *param_1,int param_2)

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



// ===== 800e84e4 caseD_35 =====

int * switchD_800eb514::caseD_35
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1690);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80151170(piVar1);
    *piVar1 = (int)&DAT_80358b18;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x8a,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e85f8 caseD_36 =====

int * switchD_800eb514::caseD_36
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x169c,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x169c);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x169c,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_801511b8(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x8b,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e8700 caseD_37 =====

int * switchD_800eb514::caseD_37
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x169c,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x169c);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x169c,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_801511b8(piVar1);
    *piVar1 = (int)&DAT_80358920;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x8c,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e8814 FUN_800e8814 =====

undefined4 * FUN_800e8814(undefined4 *param_1,int param_2)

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



// ===== 800e88c0 caseD_38 =====

int * switchD_800eb514::caseD_38
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1690);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80166928(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x8d,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e89c8 caseD_39 =====

int * switchD_800eb514::caseD_39
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1690);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80166928(piVar1);
    *piVar1 = (int)&DAT_80358728;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x8e,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e8adc FUN_800e8adc =====

undefined4 * FUN_800e8adc(undefined4 *param_1,int param_2)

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



// ===== 800e8b88 caseD_3a =====

int * switchD_800eb514::caseD_3a
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x16b8,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x16b8);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x16b8,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80151428(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x8f,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e8c90 caseD_3b =====

int * switchD_800eb514::caseD_3b
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x16b8,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x16b8);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x16b8,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80151428(piVar1);
    *piVar1 = (int)&DAT_80358530;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x90,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e8da4 FUN_800e8da4 =====

undefined4 * FUN_800e8da4(undefined4 *param_1,int param_2)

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



// ===== 800e8e50 caseD_3c =====

int * switchD_800eb514::caseD_3c
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1a84,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1a84);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1a84,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80151f70(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x91,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e8f58 caseD_3d =====

int * switchD_800eb514::caseD_3d
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1690);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_8015348c(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x92,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e9060 caseD_3e =====

int * switchD_800eb514::caseD_3e
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1690);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_8015348c(piVar1);
    *piVar1 = (int)&DAT_80358338;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x93,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e9174 FUN_800e9174 =====

undefined4 * FUN_800e9174(undefined4 *param_1,int param_2)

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



// ===== 800e9220 caseD_3f =====

int * switchD_800eb514::caseD_3f
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x16a8,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x16a8);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x16a8,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80166518(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x94,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e9328 caseD_40 =====

int * switchD_800eb514::caseD_40
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x16a8,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x16a8);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x16a8,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80166518(piVar1);
    *piVar1 = (int)&DAT_80358140;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x95,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e943c FUN_800e943c =====

undefined4 * FUN_800e943c(undefined4 *param_1,int param_2)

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



// ===== 800e94e8 caseD_41 =====

int * switchD_800eb514::caseD_41
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1690);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_801664d0(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x96,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e95f0 caseD_42 =====

int * switchD_800eb514::caseD_42
                (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1690);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_801664d0(piVar1);
    *piVar1 = (int)&DAT_80357f48;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x97,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e9704 FUN_800e9704 =====

undefined4 * FUN_800e9704(undefined4 *param_1,int param_2)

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



// ===== 800e97b0 FUN_800e97b0 =====

int * FUN_800e97b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0xf6c,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0xf6c);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0xf6c,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_801a10fc(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x99,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e98b8 FUN_800e98b8 =====

int * FUN_800e98b8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12)

{
  int *piVar1;
  int iVar2;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0xd00,piVar1[3],piVar1 + 6);
      param_1 = extraout_f1_00;
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0xd00);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0xd00,piVar1[3],piVar1 + 6);
    param_1 = extraout_f1;
  }
  if (piVar1 != (int *)0x0) {
    FUN_801c83e0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_9,0x9a,param_10,param_11,param_12);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e99c0 FUN_800e99c0 =====

int * FUN_800e99c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0xdfc,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0xdfc);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0xdfc,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_801d738c(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x9b,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e9ac8 FUN_800e9ac8 =====

int * FUN_800e9ac8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x3ea0,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x3ea0);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x3ea0,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_801aa478(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x9c,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e9bd0 FUN_800e9bd0 =====

int * FUN_800e9bd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x13f8,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x13f8);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x13f8,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_801ac4d4(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x9d,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e9cd8 FUN_800e9cd8 =====

int * FUN_800e9cd8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1690);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_800af074();
    *piVar1 = (int)&DAT_80357d50;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x9e,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e9dec FUN_800e9dec =====

int * FUN_800e9dec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x16a0,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x16a0);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x16a0,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80165dd4(piVar1);
    *piVar1 = (int)&DAT_80375a68;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x9f,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800e9f00 FUN_800e9f00 =====

int * FUN_800e9f00(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x16a0,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x16a0);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x16a0,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80165dd4(piVar1);
    *piVar1 = (int)&DAT_8035b480;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0xa0,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800ea014 FUN_800ea014 =====

int * FUN_800ea014(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1a84,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1a84);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1a84,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80151f70(piVar1);
    *piVar1 = (int)&DAT_80375c68;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0xa1,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800ea128 FUN_800ea128 =====

undefined4 * FUN_800ea128(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    FUN_8025571c((int)(param_1 + 0x5a8),FUN_801528f8,0x1f0,2);
    FUN_800af8a0(param_1,0);
    if (0 < param_2) {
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
  }
  return param_1;
}



// ===== 800ea1f0 FUN_800ea1f0 =====

int * FUN_800ea1f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x137c,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x137c);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x137c,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_801d3840(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0xa2,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800ea2f8 FUN_800ea2f8 =====

void FUN_800ea2f8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  
  uVar4 = FUN_80255a0c();
  piVar2 = (int *)FUN_800545e4();
  if (piVar2[4] == 0) {
    if (piVar2[8] == 0) {
      piVar2 = (int *)FUN_80040cd8(*piVar2,0xd68,piVar2[3],piVar2 + 6);
    }
    else {
      piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0xd68);
    }
  }
  else {
    piVar2 = (int *)FUN_80040db8(*piVar2,0xd68,piVar2[3],piVar2 + 6);
  }
  if (piVar2 != (int *)0x0) {
    FUN_801e6f24(piVar2);
    fVar1 = FLOAT_80573a98;
    *piVar2 = (int)&DAT_80375568;
    piVar2[0x34b] = (int)fVar1;
    piVar2[0x34a] = (int)fVar1;
    piVar2[0x349] = (int)fVar1;
    piVar2[0x34e] = (int)fVar1;
    piVar2[0x34d] = (int)fVar1;
    piVar2[0x34c] = (int)fVar1;
    piVar2[0x351] = (int)fVar1;
    piVar2[0x350] = (int)fVar1;
    piVar2[0x34f] = (int)fVar1;
    piVar2[0x354] = (int)fVar1;
    piVar2[0x353] = (int)fVar1;
    piVar2[0x352] = (int)fVar1;
  }
  iVar3 = (**(code **)(*piVar2 + 0xc4))
                    (piVar2,(int)((ulonglong)uVar4 >> 0x20),0xa3,(int)uVar4,param_3,param_4);
  if ((iVar3 == 0) && (piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 8))(piVar2,1);
  }
  FUN_80255a58();
  return;
}



// ===== 800ea448 FUN_800ea448 =====

int * FUN_800ea448(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x16e4,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x16e4);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x16e4,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_801a6bb4(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0xa4,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800ea550 FUN_800ea550 =====

int * FUN_800ea550(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1698,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1698);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1698,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_8016983c(piVar1);
    *piVar1 = (int)&DAT_8036bbd0;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0xa6,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800ea664 FUN_800ea664 =====

undefined4 * FUN_800ea664(undefined4 *param_1,int param_2)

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



// ===== 800ea710 FUN_800ea710 =====

int * FUN_800ea710(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1690);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80206ec0(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0xae,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800ea818 FUN_800ea818 =====

int * FUN_800ea818(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1698,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1698);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1698,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80169034(piVar1);
    *piVar1 = (int)&DAT_80357b58;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0xaf,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800ea92c FUN_800ea92c =====

undefined4 * FUN_800ea92c(undefined4 *param_1,int param_2)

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



// ===== 800ea9d8 FUN_800ea9d8 =====

int * FUN_800ea9d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1698,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1698);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1698,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80150c84(piVar1);
    *piVar1 = (int)&DAT_80357960;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0xb0,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800eaaec FUN_800eaaec =====

int * FUN_800eaaec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x16b8,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x16b8);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x16b8,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80207074(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0xb1,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800eabf4 FUN_800eabf4 =====

int * FUN_800eabf4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x16f4,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x16f4);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x16f4,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_80207234(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0xb2,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800eacfc FUN_800eacfc =====

int * FUN_800eacfc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x16d0,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x16d0);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x16d0,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_802073f8(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0xb3,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800eae04 FUN_800eae04 =====

int * FUN_800eae04(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1690);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_8015348c(piVar1);
    *piVar1 = (int)&DAT_80357768;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0xb4,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800eaf18 FUN_800eaf18 =====

int * FUN_800eaf18(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1690);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_8020a6f0(piVar1);
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0xb5,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800eb020 FUN_800eb020 =====

int * FUN_800eb020(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1690);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_8020a6f0(piVar1);
    *piVar1 = (int)&DAT_80357570;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0xb6,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800eb134 FUN_800eb134 =====

undefined4 * FUN_800eb134(undefined4 *param_1,int param_2)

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



// ===== 800eb1e0 FUN_800eb1e0 =====

int * FUN_800eb1e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1690);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_800af074();
    *piVar1 = (int)&DAT_80378c60;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x9c,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800eb2f4 FUN_800eb2f4 =====

int * FUN_800eb2f4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_800545e4();
  if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      piVar1 = (int *)FUN_80040cd8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
    }
    else {
      piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x1690);
    }
  }
  else {
    piVar1 = (int *)FUN_80040db8(*piVar1,0x1690,piVar1[3],piVar1 + 6);
  }
  if (piVar1 != (int *)0x0) {
    FUN_800af074();
    *piVar1 = (int)&DAT_80378a68;
  }
  iVar2 = (**(code **)(*piVar1 + 0xc4))(piVar1,param_1,0x9d,param_2,param_3,param_4);
  if (iVar2 == 0) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    piVar1 = (int *)0x0;
  }
  return piVar1;
}



// ===== 800eb408 FUN_800eb408 =====

void FUN_800eb408(void)

{
  FUN_8000443c(-0x7fb47908,0,0x268);
  return;
}



// ===== 800eb41c FUN_800eb41c =====

undefined4 FUN_800eb41c(uint param_1)

{
  if ((0x99 < param_1) || ((&switchD_800eb440::switchdataD_80356e38)[param_1] == (undefined *)0x0))
  {
    return 0xffffffff;
  }
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(param_1) {
  case 0:
    return 0x55;
  case 1:
    return 0x56;
  case 2:
    return 0x57;
  case 3:
    return 0x58;
  case 4:
    return 0x59;
  case 5:
    return 0x5a;
  case 6:
    return 0x5b;
  case 7:
    return 0x5c;
  case 8:
    return 0x5d;
  case 9:
    return 0x5e;
  case 10:
    return 0x5f;
  case 0xb:
    return 0x60;
  case 0xc:
    return 0x61;
  case 0xd:
    return 0x62;
  case 0xe:
    return 99;
  case 0xf:
    return 100;
  case 0x10:
    return 0x65;
  case 0x11:
    return 0x66;
  case 0x12:
    return 0x67;
  case 0x13:
  case 0x95:
  case 0x96:
    return 0x68;
  case 0x14:
    return 0x69;
  case 0x15:
    return 0x6a;
  case 0x16:
    return 0x6b;
  case 0x17:
    return 0x6c;
  case 0x18:
    return 0x6d;
  case 0x19:
  case 0x50:
    return 0x6e;
  case 0x1a:
    return 0x6f;
  case 0x1b:
    return 0x70;
  case 0x1c:
    return 0x71;
  case 0x1d:
    return 0x72;
  case 0x1e:
    return 0x73;
  case 0x1f:
    return 0x74;
  case 0x20:
    return 0x75;
  case 0x21:
    return 0x76;
  case 0x22:
    return 0x77;
  case 0x23:
    return 0x78;
  case 0x24:
    return 0x79;
  case 0x25:
    return 0x7a;
  case 0x26:
    return 0x7b;
  case 0x27:
    return 0x7c;
  case 0x28:
    return 0x7d;
  case 0x29:
    return 0x7e;
  case 0x2a:
    return 0x7f;
  case 0x2b:
    return 0x80;
  case 0x2c:
    return 0x81;
  case 0x2d:
    return 0x82;
  case 0x2e:
    return 0x83;
  case 0x2f:
    return 0x84;
  case 0x30:
    return 0x85;
  case 0x31:
    return 0x86;
  case 0x32:
    return 0x87;
  case 0x33:
    return 0x88;
  case 0x34:
    return 0x89;
  case 0x35:
    return 0x8a;
  case 0x36:
    return 0x8b;
  case 0x37:
    return 0x8c;
  case 0x38:
    return 0x8d;
  case 0x39:
    return 0x8e;
  case 0x3a:
    return 0x8f;
  case 0x3b:
    return 0x90;
  case 0x3c:
    return 0x91;
  case 0x3d:
    return 0x92;
  case 0x3e:
    return 0x93;
  case 0x3f:
    return 0x94;
  default:
    return 0x95;
  case 0x41:
    return 0x96;
  case 0x42:
    return 0x97;
  case 0x43:
  case 99:
  case 0x67:
    return 0x98;
  case 0x44:
  case 0x6b:
  case 0x6e:
    return 0x99;
  case 0x45:
  case 0x71:
  case 0x76:
    return 0x9a;
  case 0x46:
  case 0x7b:
  case 0x7c:
    return 0x9b;
  case 0x47:
  case 0x7d:
  case 0x7e:
    return 0x9c;
  case 0x48:
  case 0x7f:
  case 0x81:
    return 0x9d;
  case 0x49:
    return 0x9e;
  case 0x4a:
  case 0x83:
  case 0x85:
    return 0x9f;
  case 0x4b:
  case 0x84:
  case 0x86:
    return 0xa0;
  case 0x4c:
  case 0x87:
  case 0x88:
    return 0xa1;
  case 0x4d:
  case 0x89:
  case 0x8a:
    return 0xa2;
  case 0x4e:
  case 0x8b:
  case 0x90:
    return 0xa3;
  case 0x4f:
  case 0x6c:
  case 0x6f:
    return 0xa4;
  case 0x51:
  case 0x6d:
  case 0x70:
    return 0xa6;
  case 0x52:
  case 100:
  case 0x68:
    return 0xa7;
  case 0x53:
  case 0x65:
  case 0x69:
    return 0xa8;
  case 0x54:
  case 0x66:
  case 0x6a:
    return 0xa9;
  case 0x55:
  case 0x8c:
  case 0x91:
    return 0xaa;
  case 0x56:
  case 0x8d:
  case 0x92:
    return 0xab;
  case 0x57:
  case 0x8e:
  case 0x93:
    return 0xac;
  case 0x58:
  case 0x8f:
  case 0x94:
    return 0xad;
  case 0x59:
  case 0x72:
  case 0x77:
    return 0xae;
  case 0x5a:
    return 0xaf;
  case 0x5b:
    return 0xb0;
  case 0x5c:
  case 0x73:
  case 0x78:
    return 0xb1;
  case 0x5d:
  case 0x74:
  case 0x79:
    return 0xb2;
  case 0x5e:
  case 0x75:
  case 0x7a:
    return 0xb3;
  case 0x5f:
    return 0xb4;
  case 0x60:
    return 0xb5;
  case 0x61:
    return 0xb6;
  case 0x97:
    return 0x9c;
  case 0x98:
    return 0x9d;
  }
}



// ===== 800eb44c FUN_800eb44c =====

void FUN_800eb44c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,uint param_10)

{
  int iVar1;
  
  if ((param_9 < 0x9a) && ((code *)(&PTR_FUN_803570a0)[param_9] != (code *)0x0)) {
    iVar1 = (*(code *)(&PTR_FUN_803570a0)[param_9])();
  }
  else if ((param_9 == 0x43) || ((param_9 == 99 || (param_9 == 0x67)))) {
    iVar1 = FUN_801d3318(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10);
  }
  else {
    iVar1 = FUN_800a7ed4();
  }
  if (iVar1 != 0) {
    (&DAT_8048645c)[param_9] = (&DAT_8048645c)[param_9] | 1;
  }
  return;
}



// ===== 800eb4f0 FUN_800eb4f0 =====

int * FUN_800eb4f0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  if ((param_1 < 0x9a) && ((&switchD_800eb514::switchdataD_80357308)[param_1] != (undefined *)0x0))
  {
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch(param_1) {
    case 0:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16a8,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16a8);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16a8,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_8014fb80(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x55,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 1:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16a8,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16a8);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16a8,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_8014fb80(piVar2);
        *piVar2 = (int)&DAT_8035b878;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x56,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 2:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80165c20(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x57,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 3:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80165c20(piVar2);
        *piVar2 = (int)&DAT_8035b680;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x58,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 4:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16a0,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16a0);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16a0,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80165dd4(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x59,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 6:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16a0,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16a0);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16a0,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80165dd4(piVar2);
        *piVar2 = (int)&DAT_8035b280;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x5b,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 7:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1698);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_8016983c(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x5c,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 8:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150144(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x5d,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 9:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150244(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x5e,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 10:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_8018b560(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x5f,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0xb:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16a4,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16a4);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16a4,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_801694ec(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x60,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0xc:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16a4,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16a4);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16a4,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_801694ec(piVar2);
        *piVar2 = (int)&DAT_8035b088;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x61,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0xd:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150340(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x62,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0xe:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150340(piVar2);
        *piVar2 = (int)&DAT_8035ae90;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,99,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0xf:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1698);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150388(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,100,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x10:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1698);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150388(piVar2);
        *piVar2 = (int)&DAT_8035ac98;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x65,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x11:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16a0,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16a0);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16a0,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80169194(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x66,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x12:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1698);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80169034(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x67,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x13:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16bc,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16bc);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16bc,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_801504bc(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x68,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x14:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16bc,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16bc);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16bc,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_801504bc(piVar2);
        *piVar2 = (int)&DAT_8035aaa0;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x69,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x15:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16ac,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16ac);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16ac,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80168aac(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x6a,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x16:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16ac,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16ac);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16ac,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80168aac(piVar2);
        *piVar2 = (int)&DAT_8035a8a0;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x6b,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x17:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16ac,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16ac);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16ac,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150a4c(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x6c,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x18:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16ac,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16ac);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16ac,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150a4c(piVar2);
        *piVar2 = (int)&DAT_8035a6a0;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x6d,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x19:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1698);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150acc(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x6e,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x1a:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1698);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150acc(piVar2);
        *piVar2 = (int)&DAT_8035a4a8;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x6f,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x1b:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80168a60(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x70,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x1c:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80168a60(piVar2);
        *piVar2 = (int)&DAT_8035a2b0;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x71,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x1d:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16a4,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16a4);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16a4,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_801686f8(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x72,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x1e:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16a4,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16a4);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16a4,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_801686f8(piVar2);
        *piVar2 = (int)&DAT_8035a0b8;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x73,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x1f:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150c38(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x74,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x20:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150c38(piVar2);
        *piVar2 = (int)&DAT_80359ec0;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x75,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x21:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150c38(piVar2);
        *piVar2 = (int)&DAT_80359cc8;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x76,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x22:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1698);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150c84(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x77,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x23:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1698);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150c84(piVar2);
        *piVar2 = (int)&DAT_80359ad0;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x78,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x24:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150de4(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x79,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x25:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150de4(piVar2);
        *piVar2 = (int)&DAT_803598dc;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x7a,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x26:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150e2c(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x7b,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x27:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150e2c(piVar2);
        *piVar2 = (int)&DAT_803596e8;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x7c,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x28:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16f4,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16f4);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16f4,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80167a34(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x7d,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x29:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16f4,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16f4);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16f4,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80167a34(piVar2);
        *piVar2 = (int)&DAT_803594f0;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x7e,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x2a:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16b8,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16b8);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16b8,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80166cd0(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x7f,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x2b:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16b8,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16b8);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16b8,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80166cd0(piVar2);
        *piVar2 = (int)&DAT_803592f8;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x80,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x2c:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1698);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80169acc(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x81,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x2d:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1698);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80169acc(piVar2);
        *piVar2 = (int)&DAT_80359100;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x82,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x2e:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150e74(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x83,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x2f:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150f70(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x84,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x30:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80151070(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x85,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x31:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16a0,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16a0);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16a0,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80166984(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x86,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x32:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16a0,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16a0);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16a0,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80166984(piVar2);
        *piVar2 = (int)&DAT_80358f08;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x87,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x33:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80151170(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x88,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x34:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80151170(piVar2);
        *piVar2 = (int)&DAT_80358d10;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x89,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x35:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80151170(piVar2);
        *piVar2 = (int)&DAT_80358b18;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x8a,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x36:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x169c,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x169c);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x169c,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_801511b8(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x8b,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x37:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x169c,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x169c);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x169c,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_801511b8(piVar2);
        *piVar2 = (int)&DAT_80358920;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x8c,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x38:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80166928(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x8d,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x39:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80166928(piVar2);
        *piVar2 = (int)&DAT_80358728;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x8e,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x3a:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16b8,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16b8);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16b8,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80151428(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x8f,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x3b:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16b8,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16b8);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16b8,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80151428(piVar2);
        *piVar2 = (int)&DAT_80358530;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x90,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x3c:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1a84,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1a84);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1a84,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80151f70(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x91,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x3d:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_8015348c(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x92,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x3e:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_8015348c(piVar2);
        *piVar2 = (int)&DAT_80358338;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x93,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x3f:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16a8,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16a8);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16a8,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80166518(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x94,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x40:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16a8,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16a8);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16a8,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80166518(piVar2);
        *piVar2 = (int)&DAT_80358140;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x95,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x41:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_801664d0(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x96,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x42:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_801664d0(piVar2);
        *piVar2 = (int)&DAT_80357f48;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x97,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    }
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        piVar2 = (int *)FUN_80040cd8(*piVar2,0x16a4,piVar2[3],piVar2 + 6);
      }
      else {
        piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16a4);
      }
    }
    else {
      piVar2 = (int *)FUN_80040db8(*piVar2,0x16a4,piVar2[3],piVar2 + 6);
    }
    if (piVar2 != (int *)0x0) {
      FUN_80166384(piVar2);
    }
    iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x5a,param_2,param_3,param_4);
    if (iVar1 == 0) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2,1);
      }
      piVar2 = (int *)0x0;
    }
    return piVar2;
  }
  if (((param_1 == 0x43) || (param_1 == 99)) || (param_1 == 0x67)) {
    piVar2 = (int *)FUN_801d2e68(param_1,param_2,param_3,param_4);
    return piVar2;
  }
  piVar2 = (int *)FUN_800a7ecc();
  return piVar2;
}



// ===== 800eb5a0 FUN_800eb5a0 =====

bool FUN_800eb5a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,int param_11,int param_12,int param_13)

{
  int iVar1;
  
  iVar1 = FUN_800afb38(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12,param_13);
  if (iVar1 != 0) {
    (&DAT_8048645c)[*(int *)(param_9 + 0x150)] = (&DAT_8048645c)[*(int *)(param_9 + 0x150)] | 8;
    *(uint *)(param_9 + 0x148) = *(uint *)(param_9 + 0x148) | 0x200000;
  }
  return iVar1 != 0;
}



// ===== 800eb614 FUN_800eb614 =====

bool FUN_800eb614(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,int param_11,int param_12,int param_13)

{
  int iVar1;
  
  iVar1 = FUN_800afb38(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12,param_13);
  if (iVar1 != 0) {
    (&DAT_8048645c)[*(int *)(param_9 + 0x150)] = (&DAT_8048645c)[*(int *)(param_9 + 0x150)] | 8;
    *(uint *)(param_9 + 0x148) = *(uint *)(param_9 + 0x148) | 0x200000;
  }
  return iVar1 != 0;
}



// ===== 800eb688 FUN_800eb688 =====

bool FUN_800eb688(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,int param_11,int param_12,int param_13)

{
  int iVar1;
  
  iVar1 = FUN_800afb38(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12,param_13);
  if (iVar1 != 0) {
    (&DAT_8048645c)[*(int *)(param_9 + 0x150)] = (&DAT_8048645c)[*(int *)(param_9 + 0x150)] | 8;
    *(uint *)(param_9 + 0x148) = *(uint *)(param_9 + 0x148) | 0x200000;
  }
  return iVar1 != 0;
}



// ===== 800eb900 FUN_800eb900 =====

undefined4 * FUN_800eb900(undefined4 *param_1,int param_2)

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



// ===== 800eb9b0 FUN_800eb9b0 =====

undefined4 * FUN_800eb9b0(undefined4 *param_1,int param_2)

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



// ===== 800eba60 FUN_800eba60 =====

undefined4 * FUN_800eba60(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (FUN_80165e74(param_1,0), 0 < param_2)) {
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



// ===== 800ebb0c FUN_800ebb0c =====

undefined4 * FUN_800ebb0c(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if ((param_1 != (undefined4 *)0x0) && (FUN_80165e74(param_1,0), 0 < param_2)) {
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



// ===== 800ebbb8 FUN_800ebbb8 =====

undefined4 * FUN_800ebbb8(undefined4 *param_1,int param_2)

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



// ===== 800ebc68 FUN_800ebc68 =====

undefined4 * FUN_800ebc68(undefined4 *param_1,int param_2)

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



// ===== 800ebd18 FUN_800ebd18 =====

undefined4 * FUN_800ebd18(undefined4 *param_1,int param_2)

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



// ===== 800ebdc8 FUN_800ebdc8 =====

undefined4 * FUN_800ebdc8(undefined4 *param_1,int param_2)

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



// ===== 800ebe78 FUN_800ebe78 =====

undefined4 * FUN_800ebe78(undefined4 *param_1,int param_2)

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



// ===== 800ebf28 FUN_800ebf28 =====

undefined4 * FUN_800ebf28(undefined4 *param_1,int param_2)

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



// ===== 800ebfdc FUN_800ebfdc =====

undefined4 * FUN_800ebfdc(undefined4 *param_1,int param_2)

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



// ===== 800ec08c FUN_800ec08c =====

undefined4 * FUN_800ec08c(undefined4 *param_1,int param_2)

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



// ===== 800ec13c FUN_800ec13c =====

undefined4 * FUN_800ec13c(undefined4 *param_1,int param_2)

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



// ===== 800ec1ec FUN_800ec1ec =====

undefined4 * FUN_800ec1ec(undefined4 *param_1,int param_2)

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



// ===== 800ec29c FUN_800ec29c =====

undefined4 * FUN_800ec29c(undefined4 *param_1,int param_2)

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



// ===== 800ec34c FUN_800ec34c =====

undefined4 * FUN_800ec34c(undefined4 *param_1,int param_2)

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



// ===== 800ec3fc FUN_800ec3fc =====

undefined4 * FUN_800ec3fc(undefined4 *param_1,int param_2)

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



// ===== 800ec4ac FUN_800ec4ac =====

undefined4 * FUN_800ec4ac(undefined4 *param_1,int param_2)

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



// ===== 800ec55c FUN_800ec55c =====

undefined4 * FUN_800ec55c(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    FUN_801673ec(param_1 + 0x5b4,-1);
    FUN_800af8a0(param_1,0);
    if (0 < param_2) {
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
  }
  return param_1;
}



// ===== 800ec61c FUN_800ec61c =====

undefined4 * FUN_800ec61c(undefined4 *param_1,int param_2)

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



// ===== 800ec6cc FUN_800ec6cc =====

undefined4 * FUN_800ec6cc(undefined4 *param_1,int param_2)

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



// ===== 800ec77c FUN_800ec77c =====

undefined4 * FUN_800ec77c(undefined4 *param_1,int param_2)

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



// ===== 800ec82c FUN_800ec82c =====

undefined4 * FUN_800ec82c(undefined4 *param_1,int param_2)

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



// ===== 800ec8dc FUN_800ec8dc =====

undefined4 * FUN_800ec8dc(undefined4 *param_1,int param_2)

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



// ===== 800ec98c FUN_800ec98c =====

undefined4 * FUN_800ec98c(undefined4 *param_1,int param_2)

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



// ===== 800eca3c FUN_800eca3c =====

undefined4 * FUN_800eca3c(undefined4 *param_1,int param_2)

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



// ===== 800ecaec FUN_800ecaec =====

undefined4 * FUN_800ecaec(undefined4 *param_1,int param_2)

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



// ===== 800ecb9c FUN_800ecb9c =====

undefined4 * FUN_800ecb9c(undefined4 *param_1,int param_2)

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



// ===== 800ecc4c FUN_800ecc4c =====

undefined4 * FUN_800ecc4c(undefined4 *param_1,int param_2)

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



// ===== 800eccfc FUN_800eccfc =====

undefined4 * FUN_800eccfc(undefined4 *param_1,int param_2)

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



// ===== 800ecdac FUN_800ecdac =====

undefined4 * FUN_800ecdac(undefined4 *param_1,int param_2)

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



// ===== 800ece58 FUN_800ece58 =====

undefined4 * FUN_800ece58(undefined4 *param_1,int param_2)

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



// ===== 800ecf08 FUN_800ecf08 =====

undefined4 * FUN_800ecf08(undefined4 *param_1,int param_2)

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



// ===== 800ecfb8 FUN_800ecfb8 =====

undefined4 * FUN_800ecfb8(undefined4 *param_1,int param_2)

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



// ===== 800ed068 FUN_800ed068 =====

undefined4 * FUN_800ed068(undefined4 *param_1,int param_2)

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



// ===== 800ed118 FUN_800ed118 =====

double FUN_800ed118(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_8007dad4(param_1);
  piVar2 = (int *)FUN_800f2a0c(*(int *)(iVar1 + 0xc));
  return (double)*(float *)(*piVar2 + param_2 * 0x24 + 0x20);
}



// ===== 800ed15c FUN_800ed15c =====

/* WARNING: Removing unreachable block (ram,0x800ed168) */

int FUN_800ed15c(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  if (DAT_80471a18 * 0x4150 == 0x7fb92738) {
    return 0;
  }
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



// ===== 800ed1c0 FUN_800ed1c0 =====

undefined4 * FUN_800ed1c0(undefined4 *param_1)

{
  float fVar1;
  
  FUN_800efd28(param_1);
  fVar1 = FLOAT_80573aa0;
  *param_1 = &DAT_8035ba80;
  param_1[6] = fVar1;
  param_1[5] = fVar1;
  param_1[4] = fVar1;
  FUN_800f7080();
  FUN_800eef48(param_1 + 8);
  param_1[3] = 0;
  return param_1;
}



// ===== 800ed224 FUN_800ed224 =====

undefined4 * FUN_800ed224(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_8035ba80;
    FUN_800ed2f4((int)param_1);
    FUN_800efd7c(param_1,0);
    if (0 < param_2) {
      FUN_800efa58((int)param_1);
    }
  }
  return param_1;
}



// ===== 800ed290 FUN_800ed290 =====

void FUN_800ed290(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)FUN_80097e5c();
  uVar2 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x398,
                       1,0,0xffffffff);
  *(uint *)(param_9 + 0xc) = uVar2;
  if (uVar2 != 0) {
    FUN_800510bc(uVar2,(undefined4 *)0x0);
  }
  piVar1 = (int *)FUN_80097e5c();
  FUN_800f7084((int *)(param_9 + 0x1c),piVar1);
  return;
}



// ===== 800ed2f4 FUN_800ed2f4 =====

void FUN_800ed2f4(int param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_800f7294((undefined4 *)(param_1 + 0x1c));
  iVar2 = *(int *)(param_1 + 0xc);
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
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



// ===== 800ed39c FUN_800ed39c =====

char FUN_800ed39c(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 *puVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    return '\0';
  }
  if ((int)param_3 < 0) {
    param_3 = 0xd7;
  }
  iVar8 = *(int *)(param_1 + 0xc);
  cVar6 = *(char *)(param_2 * 0x2dc + param_3 + iVar8);
  if (((param_2 == 7) || (param_2 == 0x1e)) || (param_2 == 0x1f)) {
    cVar6 = *(char *)(((uint)(byte)(&DAT_8049b035)[param_2 * 0x38] + param_2 * 3) * 0xf4 +
                     param_3 + iVar8);
  }
  else if ((param_2 == 9) || (param_2 == 0xb)) {
    if (param_2 == 9) {
      uVar7 = 0x13d6;
    }
    else {
      uVar7 = 0x13d7;
    }
    uVar2 = FUN_800a7b68(param_2);
    if (uVar2 == 0) {
      puVar3 = (undefined4 *)FUN_80097da4();
      uVar7 = FUN_800a3168(*puVar3,uVar7);
      if ((int)uVar7 < 1) goto LAB_800ed4f4;
    }
    if (param_2 == 9) {
      puVar5 = &DAT_80338c00;
      iVar1 = 5;
    }
    else {
      puVar5 = (undefined2 *)0x80338c18;
      iVar1 = 6;
    }
    iVar4 = 0;
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      if (param_3 == *(ushort *)((int)puVar5 + iVar4)) {
        param_3 = (uint)*(ushort *)((int)puVar5 + iVar4 + 2);
        break;
      }
      iVar4 = iVar4 + 4;
    }
    cVar6 = *(char *)(param_2 * 0x2dc + param_3 + iVar8);
  }
LAB_800ed4f4:
  if (cVar6 == -1) {
    cVar6 = '\0';
  }
  return cVar6;
}



// ===== 800ed518 FUN_800ed518 =====

uint FUN_800ed518(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 == 0) {
    return 0;
  }
  uVar4 = 0;
  if (((param_2 == 7) || (param_2 == 0x1e)) || (param_2 == 0x1f)) {
    uVar4 = (uint)(byte)(&DAT_8049b035)[param_2 * 0x38];
  }
  uVar2 = 0;
  iVar1 = (uVar4 + param_2 * 3) * 0xf4;
  iVar5 = 0x3d;
  while( true ) {
    if (*(byte *)(iVar1 + uVar2 + iVar3) == param_3) {
      return uVar2 & 0xff;
    }
    if (*(byte *)(iVar1 + uVar2 + 1 + iVar3) == param_3) {
      return uVar2 + 1 & 0xff;
    }
    if (*(byte *)(iVar1 + uVar2 + 2 + iVar3) == param_3) {
      return uVar2 + 2 & 0xff;
    }
    if (*(byte *)(iVar1 + uVar2 + 3 + iVar3) == param_3) break;
    uVar2 = uVar2 + 4;
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      return 0;
    }
  }
  return uVar2 + 3 & 0xff;
}



// ===== 800ed5f4 FUN_800ed5f4 =====

void FUN_800ed5f4(int param_1,undefined4 *param_2)

{
  char cVar1;
  bool bVar2;
  
  bVar2 = false;
  cVar1 = (&DAT_8049b036)[param_1 * 0x38];
  if ((cVar1 == '\x01') || (cVar1 == '\x02')) {
    bVar2 = true;
    (&DAT_8049b036)[param_1 * 0x38] = 0;
  }
  FUN_800a4340(param_1,param_2);
  if (bVar2) {
    (&DAT_8049b036)[param_1 * 0x38] = cVar1;
  }
  return;
}



// ===== 800ed694 FUN_800ed694 =====

/* WARNING: Removing unreachable block (ram,0x800eeea0) */
/* WARNING: Removing unreachable block (ram,0x800ed6a4) */

void FUN_800ed694(undefined4 param_1,undefined4 param_2,uint *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  ulonglong uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char cVar14;
  float *pfVar10;
  byte bVar15;
  undefined4 *puVar11;
  int *piVar12;
  float *pfVar13;
  double dVar16;
  double dVar17;
  double in_f31;
  double in_ps31_1;
  undefined8 uVar18;
  float local_278;
  undefined4 local_274;
  float local_270;
  float local_26c;
  float local_268;
  float local_264;
  float local_260;
  float local_25c;
  float local_258;
  float local_254;
  float local_250;
  float local_24c;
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
  float local_20c;
  float local_208;
  float local_204;
  float local_200;
  float local_1fc;
  float local_1f8;
  float local_1f4 [2];
  float local_1ec;
  float local_1e8;
  float local_1e4;
  float local_1e0;
  float local_1dc;
  undefined4 local_1d8;
  undefined4 local_1d4;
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
  float local_ec;
  int local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  float local_c4;
  float local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  uint local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  float local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  int local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c;
  undefined4 local_58;
  float local_54;
  undefined4 local_50;
  undefined4 local_48;
  uint uStack_44;
  undefined4 local_40;
  uint uStack_3c;
  longlong local_38;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  uVar18 = FUN_80255a00();
  dVar16 = DOUBLE_80573ac8;
  iVar8 = (int)((ulonglong)uVar18 >> 0x20);
  iVar7 = (int)uVar18;
  local_48 = 0x43300000;
  local_40 = 0x43300000;
  if (iVar7 == 0x45) {
    local_260 = (float)((double)CONCAT44(0x43300000,*param_3 ^ 0x80000000) - DOUBLE_80573ac8);
    uStack_44 = param_3[1] ^ 0x80000000;
    local_25c = (float)((double)CONCAT44(0x43300000,uStack_44) - DOUBLE_80573ac8);
    uStack_3c = param_3[2] ^ 0x80000000;
    local_258 = (float)((double)CONCAT44(0x43300000,uStack_3c) - DOUBLE_80573ac8);
    FUN_800f7374((int *)(iVar8 + 0x1c),&local_260);
    goto LAB_800eeea0;
  }
  if (iVar7 < 0x45) {
    if (iVar7 == 0x35) {
      FUN_800f732c((int *)(iVar8 + 0x1c),1);
      goto LAB_800eeea0;
    }
    if (0x34 < iVar7) {
      if (iVar7 == 0x3c) {
        iVar7 = DAT_805710e0 * 0x6d0;
        fVar1 = *(float *)(&DAT_803d19fc + iVar7);
        *(float *)(iVar8 + 0x10) = fVar1;
        fVar2 = *(float *)(&DAT_803d1a00 + iVar7);
        *(float *)(iVar8 + 0x14) = fVar2;
        fVar3 = *(float *)(&DAT_803d1a04 + iVar7);
        *(float *)(iVar8 + 0x18) = fVar3;
        *(float *)(iVar8 + 0x10) =
             fVar1 + (float)((double)CONCAT44(0x43300000,*param_3 ^ 0x80000000) - dVar16);
        uStack_44 = param_3[1] ^ 0x80000000;
        *(float *)(iVar8 + 0x14) = fVar2 + (float)((double)CONCAT44(0x43300000,uStack_44) - dVar16);
        uStack_3c = param_3[2] ^ 0x80000000;
        *(float *)(iVar8 + 0x18) = fVar3 + (float)((double)CONCAT44(0x43300000,uStack_3c) - dVar16);
      }
      else if (iVar7 < 0x3c) {
        if (iVar7 == 0x39) {
          uStack_44 = *param_3 ^ 0x80000000;
          uStack_3c = param_3[1] ^ 0x80000000;
          iVar8 = DAT_805710e0 * 0x6d0;
          local_21c = (float)((double)CONCAT44(0x43300000,param_3[2] ^ 0x80000000) - DOUBLE_80573ac8
                             );
          local_224 = (float)((double)CONCAT44(0x43300000,uStack_44) - DOUBLE_80573ac8);
          local_220 = (float)((double)CONCAT44(0x43300000,uStack_3c) - DOUBLE_80573ac8);
          *(float *)(&DAT_803d1a08 + iVar8) = local_224;
          *(float *)(&DAT_803d1a0c + iVar8) = local_220;
          *(float *)(&DAT_803d1a10 + iVar8) = local_21c;
        }
        else if (iVar7 < 0x39) {
          if (iVar7 == 0x37) {
            uStack_3c = *param_3 ^ 0x80000000;
            uStack_44 = param_3[1] ^ 0x80000000;
            iVar8 = DAT_805710e0 * 0x6d0;
            local_210 = (float)((double)CONCAT44(0x43300000,param_3[2] ^ 0x80000000) -
                               DOUBLE_80573ac8);
            local_218 = (float)((double)CONCAT44(0x43300000,uStack_3c) - DOUBLE_80573ac8);
            local_214 = (float)((double)CONCAT44(0x43300000,uStack_44) - DOUBLE_80573ac8);
            *(float *)(&DAT_803d19fc + iVar8) = local_218;
            *(float *)(&DAT_803d1a00 + iVar8) = local_214;
            *(float *)(&DAT_803d1a04 + iVar8) = local_210;
          }
          else if (iVar7 < 0x37) {
            FUN_800f7334((int *)(iVar8 + 0x1c));
          }
          else {
            iVar7 = DAT_805710e0 * 0x6d0;
            *(undefined4 *)(&DAT_803d19fc + iVar7) = *(undefined4 *)(iVar8 + 0x10);
            *(undefined4 *)(&DAT_803d1a00 + iVar7) = *(undefined4 *)(iVar8 + 0x14);
            *(undefined4 *)(&DAT_803d1a04 + iVar7) = *(undefined4 *)(iVar8 + 0x18);
          }
        }
        else if (iVar7 < 0x3b) {
          piVar6 = (int *)FUN_800a4500(*param_3);
          if (piVar6 != (int *)0x0) {
            pfVar10 = (float *)(**(code **)(*piVar6 + 0x28))();
            local_230 = *pfVar10;
            local_22c = pfVar10[1];
            local_228 = pfVar10[2];
            local_23c = FLOAT_80573aa0;
            local_238 = FLOAT_80573aa4;
            local_234 = FLOAT_80573aa0;
            FUN_802343c8((double)(FLOAT_80573ac4 * (float)piVar6[0x2d]),&local_23c,&local_23c);
            FUN_80234380(&local_230,&local_23c,&local_230);
            iVar8 = DAT_805710e0 * 0x6d0;
            *(float *)(&DAT_803d1a08 + iVar8) = local_230;
            *(float *)(&DAT_803d1a0c + iVar8) = local_22c;
            *(float *)(&DAT_803d1a10 + iVar8) = local_228;
          }
        }
        else {
          iVar7 = DAT_805710e0 * 0x6d0;
          *(undefined4 *)(&DAT_803d1a08 + iVar7) = *(undefined4 *)(iVar8 + 0x10);
          *(undefined4 *)(&DAT_803d1a0c + iVar7) = *(undefined4 *)(iVar8 + 0x14);
          *(undefined4 *)(&DAT_803d1a10 + iVar7) = *(undefined4 *)(iVar8 + 0x18);
        }
      }
      else if (iVar7 == 0x42) {
        FUN_800f734c((int *)(iVar8 + 0x1c),*param_3);
      }
      else if (iVar7 < 0x42) {
        if (iVar7 < 0x40) {
          if (iVar7 < 0x3e) {
            iVar7 = DAT_805710e0 * 0x6d0;
            fVar1 = *(float *)(&DAT_803d1a08 + iVar7);
            *(float *)(iVar8 + 0x10) = fVar1;
            fVar2 = *(float *)(&DAT_803d1a0c + iVar7);
            *(float *)(iVar8 + 0x14) = fVar2;
            fVar3 = *(float *)(&DAT_803d1a10 + iVar7);
            *(float *)(iVar8 + 0x18) = fVar3;
            *(float *)(iVar8 + 0x10) =
                 fVar1 + (float)((double)CONCAT44(0x43300000,*param_3 ^ 0x80000000) - dVar16);
            uStack_3c = param_3[1] ^ 0x80000000;
            *(float *)(iVar8 + 0x14) =
                 fVar2 + (float)((double)CONCAT44(0x43300000,uStack_3c) - dVar16);
            uStack_44 = param_3[2] ^ 0x80000000;
            *(float *)(iVar8 + 0x18) =
                 fVar3 + (float)((double)CONCAT44(0x43300000,uStack_44) - dVar16);
          }
          else if (iVar7 == 0x3f) {
            FUN_800f733c((int *)(iVar8 + 0x1c),(float *)(iVar8 + 0x10),*param_3,param_3[1]);
          }
          else {
            local_248 = (float)((double)CONCAT44(0x43300000,*param_3 ^ 0x80000000) - DOUBLE_80573ac8
                               );
            uStack_44 = param_3[1] ^ 0x80000000;
            local_244 = (float)((double)CONCAT44(0x43300000,uStack_44) - DOUBLE_80573ac8);
            uStack_3c = param_3[2] ^ 0x80000000;
            local_240 = (float)((double)CONCAT44(0x43300000,uStack_3c) - DOUBLE_80573ac8);
            FUN_800f733c((int *)(iVar8 + 0x1c),&local_248,param_3[3],param_3[4]);
          }
        }
        else if (iVar7 == 0x41) {
          FUN_800f7344((int *)(iVar8 + 0x1c),(float *)(iVar8 + 0x10),*param_3,param_3[1]);
        }
        else {
          local_254 = (float)((double)CONCAT44(0x43300000,*param_3 ^ 0x80000000) - DOUBLE_80573ac8);
          uStack_3c = param_3[1] ^ 0x80000000;
          local_250 = (float)((double)CONCAT44(0x43300000,uStack_3c) - DOUBLE_80573ac8);
          uStack_44 = param_3[2] ^ 0x80000000;
          local_24c = (float)((double)CONCAT44(0x43300000,uStack_44) - DOUBLE_80573ac8);
          FUN_800f7344((int *)(iVar8 + 0x1c),&local_254,param_3[3],param_3[4]);
        }
      }
      else if (iVar7 < 0x44) {
        FUN_800f735c((int *)(iVar8 + 0x1c));
      }
      else {
        uStack_3c = param_3[1] ^ 0x80000000;
        uStack_44 = param_3[2] ^ 0x80000000;
        FUN_800f736c((double)(float)((double)CONCAT44(0x43300000,uStack_3c) - DOUBLE_80573ac8),
                     (double)(float)((double)CONCAT44(0x43300000,uStack_44) - DOUBLE_80573ac8),
                     (int *)(iVar8 + 0x1c),*param_3);
      }
      goto LAB_800eeea0;
    }
    if (0x18 < iVar7) {
      if (iVar7 == 0x22) {
        piVar6 = (int *)FUN_800a4500(*param_3);
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 0x68))(piVar6,param_3[1]);
        }
        goto LAB_800eeea0;
      }
      if (0x21 < iVar7) {
        if (iVar7 == 0x33) {
          FUN_800f7324((int *)(iVar8 + 0x1c));
        }
        else if (0x32 < iVar7) {
          FUN_800f732c((int *)(iVar8 + 0x1c),0);
        }
        goto LAB_800eeea0;
      }
      if (iVar7 < 0x21) {
        if (iVar7 < 0x1b) {
          iVar9 = FUN_800a4500(*param_3);
          if (iVar9 != 0) {
            if (iVar7 == 0x19) {
              uStack_44 = param_3[1];
              local_19c = FLOAT_80573aa0;
              uStack_3c = param_3[2];
              uVar4 = CONCAT44(local_40,uStack_3c);
              uVar5 = uStack_44;
            }
            else {
              uVar5 = param_3[1];
              uStack_3c = param_3[2];
              local_19c = (float)((double)(CONCAT44(local_40,uStack_3c) ^ 0x80000000) -
                                 DOUBLE_80573ac8);
              uStack_44 = param_3[3];
              uVar4 = CONCAT44(local_48,uStack_44);
            }
            uStack_3c = uStack_3c ^ 0x80000000;
            uStack_44 = uStack_44 ^ 0x80000000;
            local_198 = (float)((double)(uVar4 ^ 0x80000000) - DOUBLE_80573ac8);
            local_1a0 = (float)((double)(CONCAT44(local_48,uVar5) ^ 0x80000000) - DOUBLE_80573ac8);
            FUN_8023411c((float *)(iVar9 + 0x40),&local_1a0,(float *)(iVar8 + 0x10));
          }
        }
        else {
          piVar6 = (int *)FUN_800a4500(*param_3);
          if (piVar6 != (int *)0x0) {
            cVar14 = FUN_800ed39c(iVar8,*param_3,0xd7);
            local_e8 = (int)cVar14;
            local_e4 = DAT_80338c9c;
            local_e0 = DAT_80338ca0;
            local_dc = DAT_80338ca4;
            local_d8 = DAT_80338ca8;
            local_d4 = DAT_80338cac;
            local_d0 = DAT_80338cb0;
            local_cc = DAT_80338cb4;
            local_c8 = DAT_80338cb8;
            local_c4 = (float)DAT_80338cbc;
            local_c0 = (float)DAT_80338cc0;
            local_bc = DAT_80338cc4;
            local_b8 = DAT_80338cc8;
            puVar11 = (undefined4 *)(**(code **)(*piVar6 + 0x28))(piVar6);
            local_dc = *puVar11;
            iVar9 = (**(code **)(*piVar6 + 0x28))(piVar6);
            local_d8 = *(undefined4 *)(iVar9 + 4);
            iVar9 = (**(code **)(*piVar6 + 0x28))(piVar6);
            local_d4 = *(undefined4 *)(iVar9 + 8);
            puVar11 = (undefined4 *)(**(code **)(*piVar6 + 0x28))(piVar6);
            local_d0 = *puVar11;
            iVar9 = (**(code **)(*piVar6 + 0x28))(piVar6);
            local_cc = *(undefined4 *)(iVar9 + 4);
            iVar9 = (**(code **)(*piVar6 + 0x28))(piVar6);
            local_c8 = *(undefined4 *)(iVar9 + 8);
            dVar16 = (double)(**(code **)(*piVar6 + 0x2c))(piVar6);
            local_c4 = (float)dVar16;
            dVar16 = (double)(**(code **)(*piVar6 + 0x2c))(piVar6);
            local_c0 = (float)dVar16;
            if (iVar7 == 0x1d) {
              piVar12 = (int *)FUN_800a4500(param_3[1]);
              if ((piVar12 == (int *)0x0) || (piVar6 == piVar12)) goto LAB_800eeea0;
              local_1f8 = FLOAT_80573aa0;
              local_1fc = FLOAT_80573aa0;
              local_200 = FLOAT_80573aa0;
              pfVar10 = (float *)(**(code **)(*piVar6 + 0x28))(piVar6);
              pfVar13 = (float *)(**(code **)(*piVar12 + 0x28))(piVar12);
              local_26c = *pfVar13;
              local_268 = pfVar13[1];
              local_264 = pfVar13[2];
              FUN_802343a4(&local_26c,pfVar10,&local_26c);
              local_200 = local_26c;
              local_1fc = local_268;
              local_1f8 = local_264;
              dVar16 = thunk_FUN_8025f2dc((double)local_26c,(double)local_264);
              local_c0 = (float)dVar16;
            }
            else if (iVar7 == 0x1e) {
              local_204 = FLOAT_80573aa0;
              local_208 = FLOAT_80573aa0;
              local_20c = FLOAT_80573aa0;
              pfVar10 = (float *)(**(code **)(*piVar6 + 0x28))(piVar6);
              local_278 = *(float *)(iVar8 + 0x10);
              local_274 = *(undefined4 *)(iVar8 + 0x14);
              local_270 = *(float *)(iVar8 + 0x18);
              FUN_802343a4(&local_278,pfVar10,&local_278);
              local_20c = local_278;
              local_208 = (float)local_274;
              local_204 = local_270;
              dVar16 = thunk_FUN_8025f2dc((double)local_278,(double)local_270);
              local_c0 = (float)dVar16;
            }
            else {
              uStack_3c = param_3[1] ^ 0x80000000;
              local_c0 = (FLOAT_80573ab8 *
                         (float)((double)(CONCAT44(local_40,param_3[1]) ^ 0x80000000) -
                                DOUBLE_80573ac8)) / FLOAT_80573abc;
              if (iVar7 - 0x1fU < 2) {
                local_108 = FLOAT_80573aa0;
                local_118 = FLOAT_80573aa4;
                local_f8 = FLOAT_80573aa0;
                local_114 = FLOAT_80573aa0;
                local_104 = FLOAT_80573aa4;
                local_f4 = FLOAT_80573aa0;
                local_110 = FLOAT_80573aa0;
                local_100 = FLOAT_80573aa0;
                local_f0 = FLOAT_80573aa4;
                local_10c = FLOAT_80573aa0;
                local_fc = FLOAT_80573aa0;
                local_ec = FLOAT_80573aa0;
                local_178 = FLOAT_80573aa4;
                local_168 = FLOAT_80573aa0;
                local_158 = FLOAT_80573aa0;
                local_174 = FLOAT_80573aa0;
                local_164 = FLOAT_80573aa4;
                local_154 = FLOAT_80573aa0;
                local_170 = FLOAT_80573aa0;
                local_160 = FLOAT_80573aa0;
                local_150 = FLOAT_80573aa4;
                local_16c = FLOAT_80573aa0;
                local_15c = FLOAT_80573aa0;
                local_14c = FLOAT_80573aa0;
                FUN_80233a2c((double)local_c0,&local_178,'y');
                FUN_802337a0(&local_178,&local_118,&local_118);
                local_138 = FLOAT_80573aa0;
                local_148 = FLOAT_80573aa4;
                local_128 = FLOAT_80573aa0;
                local_144 = FLOAT_80573aa0;
                local_134 = FLOAT_80573aa4;
                local_124 = FLOAT_80573aa0;
                local_140 = FLOAT_80573aa0;
                local_130 = FLOAT_80573aa0;
                local_120 = FLOAT_80573aa4;
                local_13c = FLOAT_80573aa0;
                local_12c = FLOAT_80573aa0;
                local_11c = FLOAT_80573aa0;
                FUN_802337a0(&local_118,(float *)(piVar6 + 0x10),&local_148);
                local_110 = local_140;
                local_f0 = local_120;
                local_118 = local_148;
                local_114 = local_144;
                local_10c = local_13c;
                local_108 = local_138;
                local_104 = local_134;
                local_100 = local_130;
                local_fc = local_12c;
                local_f8 = local_128;
                local_f4 = local_124;
                local_ec = local_11c;
                dVar16 = thunk_FUN_8025f2dc((double)local_140,(double)local_120);
                local_c0 = (float)dVar16;
              }
            }
            if ((iVar7 == 0x1b) || (iVar7 == 0x1f)) {
              (**(code **)(*piVar6 + 0x24))((double)local_c0,piVar6);
            }
            else {
              if (((*param_3 == 0) && (*(int *)(DAT_804863d8 + 0xe0) != 0)) &&
                 (*(int *)(DAT_804863d8 + 0xe0) == DAT_80571140)) {
                FUN_800c4f20(DAT_804863d8);
              }
              (**(code **)(*piVar6 + 0x9c))(piVar6,&local_e8,0);
            }
          }
        }
        goto LAB_800eeea0;
      }
      goto LAB_800edab4;
    }
    if (iVar7 == 0xb) {
      uStack_3c = param_3[1] ^ 0x80000000;
      uStack_44 = param_3[2] ^ 0x80000000;
      local_180 = (float)((double)CONCAT44(0x43300000,uStack_44) - DOUBLE_80573ac8);
      local_184 = FLOAT_80573aa0;
      local_188 = (float)((double)CONCAT44(0x43300000,uStack_3c) - DOUBLE_80573ac8);
      dVar16 = (double)FUN_80089fc8((double)local_188,(double)local_180,
                                    &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
      local_184 = (float)dVar16;
      iVar8 = FUN_800ed5f4(*param_3,&local_188);
      if (iVar8 != 0) {
        iVar8 = FUN_80097da4();
        FUN_80213504(*(int *)(iVar8 + 0x60),*param_3,0);
      }
      goto LAB_800eeea0;
    }
    if (iVar7 < 0xb) {
      if (iVar7 == 9) {
        iVar8 = FUN_80097da4();
        iVar8 = FUN_800abc3c(*(int *)(iVar8 + 0x4c));
        if (iVar8 != 0) {
          if ((int)*param_3 < 0) {
            iVar8 = 0;
            do {
              piVar6 = (int *)FUN_800a4500(iVar8);
              if ((piVar6 != (int *)0x0) && (iVar7 = (**(code **)(*piVar6 + 0x94))(), iVar7 != 0))
              goto LAB_800eeea0;
              iVar8 = iVar8 + 1;
            } while (iVar8 < 0x21);
          }
          else {
            piVar6 = (int *)FUN_800a4500(*param_3);
            if ((piVar6 != (int *)0x0) && (iVar8 = (**(code **)(*piVar6 + 0x94))(), iVar8 != 0))
            goto LAB_800eeea0;
          }
          iVar8 = FUN_80097da4();
          FUN_800abca8(*(int *)(iVar8 + 0x4c));
        }
      }
      else if (8 < iVar7) {
        FUN_800a4580(*param_3);
        iVar8 = FUN_80097da4();
        FUN_80213504(*(int *)(iVar8 + 0x60),*param_3,1);
      }
      goto LAB_800eeea0;
    }
    if (0x16 < iVar7) {
      if (iVar7 == 0x17) {
        uStack_3c = *param_3 ^ 0x80000000;
        *(float *)(iVar8 + 0x14) = FLOAT_80573aa0;
        *(float *)(iVar8 + 0x10) = (float)((double)CONCAT44(0x43300000,uStack_3c) - dVar16);
        uStack_44 = param_3[1] ^ 0x80000000;
        *(float *)(iVar8 + 0x18) = (float)((double)CONCAT44(0x43300000,uStack_44) - dVar16);
      }
      else {
        *(float *)(iVar8 + 0x10) =
             (float)((double)CONCAT44(0x43300000,*param_3 ^ 0x80000000) - DOUBLE_80573ac8);
        uStack_44 = param_3[1] ^ 0x80000000;
        *(float *)(iVar8 + 0x14) = (float)((double)CONCAT44(0x43300000,uStack_44) - dVar16);
        uStack_3c = param_3[2] ^ 0x80000000;
        *(float *)(iVar8 + 0x18) = (float)((double)CONCAT44(0x43300000,uStack_3c) - dVar16);
      }
      goto LAB_800eeea0;
    }
    if (iVar7 < 0xd) {
      uStack_3c = param_3[2] ^ 0x80000000;
      uStack_44 = param_3[1] ^ 0x80000000;
      local_18c = (float)((double)CONCAT44(0x43300000,param_3[3] ^ 0x80000000) - DOUBLE_80573ac8);
      local_190 = (float)((double)CONCAT44(0x43300000,uStack_3c) - DOUBLE_80573ac8);
      local_194 = (float)((double)CONCAT44(0x43300000,uStack_44) - DOUBLE_80573ac8);
      iVar8 = FUN_800ed5f4(*param_3,&local_194);
      if (iVar8 != 0) {
        iVar8 = FUN_80097da4();
        FUN_80213504(*(int *)(iVar8 + 0x60),*param_3,0);
      }
      goto LAB_800eeea0;
    }
  }
  else {
    if (iVar7 == 0x12a) {
LAB_800edab4:
      piVar6 = (int *)FUN_800a4500(*param_3);
      if (piVar6 != (int *)0x0) {
        iVar9 = FUN_80097da4();
        iVar9 = FUN_800ae1d0(*(int *)(iVar9 + 8));
        if (iVar9 == 0) {
          iVar9 = FUN_8007dad4(piVar6[0x2b]);
          piVar12 = (int *)FUN_800f2a0c(*(int *)(iVar9 + 0xc));
          cVar14 = *(char *)(*piVar12 + piVar6[0x40] * 0x24 + 2);
          if ((cVar14 == '\x01') || (cVar14 == '\x03')) goto LAB_800eeea0;
        }
        cVar14 = FUN_800ed39c(iVar8,*param_3,param_3[1]);
        local_80 = (int)cVar14;
        local_7c = DAT_80338c34;
        local_78 = DAT_80338c38;
        local_74 = DAT_80338c3c;
        local_70 = DAT_80338c40;
        local_6c = DAT_80338c44;
        local_68 = DAT_80338c48;
        local_64 = DAT_80338c4c;
        local_60 = DAT_80338c50;
        local_5c = DAT_80338c54;
        local_58 = DAT_80338c58;
        local_54 = DAT_80338c5c;
        local_50 = DAT_80338c60;
        if (param_3[2] == 1) {
          local_50 = 0xffffffff;
        }
        if (iVar7 == 0x12a) {
          uStack_3c = param_3[3] ^ 0x80000000;
          local_5c = (float)((double)(CONCAT44(local_40,param_3[3]) ^ 0x80000000) - DOUBLE_80573ac8)
          ;
          uStack_44 = param_3[4] ^ 0x80000000;
          local_54 = (float)((double)(CONCAT44(local_48,param_3[4]) ^ 0x80000000) - DOUBLE_80573ac8)
          ;
        }
        (**(code **)(*piVar6 + 0x9c))(piVar6,&local_80,0);
      }
      goto LAB_800eeea0;
    }
    if (iVar7 < 0x12a) {
      if (iVar7 == 0xe8) {
        uStack_3c = param_3[1] ^ 0x80000000;
        uStack_44 = *param_3 ^ 0x80000000;
        uVar5 = (uint)((double)CONCAT44(0x43300000,uStack_3c) - DOUBLE_80573ac8);
        local_38 = (longlong)(int)uVar5;
        FUN_800f7364((double)(float)((double)CONCAT44(0x43300000,uStack_44) - DOUBLE_80573ac8),
                     (int *)(iVar8 + 0x1c),uVar5);
        goto LAB_800eeea0;
      }
      if (0xe7 < iVar7) {
        if (iVar7 == 0x107) {
          iVar7 = FUN_800a4500(*param_3);
          if (iVar7 != 0) {
            uVar5 = FUN_800ed518(iVar8,*param_3,*(uint *)(iVar7 + 0x100));
            piVar6 = (int *)FUN_80097da4();
            FUN_800a3220(*piVar6,(int)(char)uVar5,0);
          }
        }
        else if (iVar7 < 0x107) {
          if (0x105 < iVar7) {
            FUN_800f7354((int *)(iVar8 + 0x1c),*param_3);
          }
        }
        else if ((iVar7 == 0x11c) && (iVar8 = FUN_800a4500(*param_3), iVar8 != 0)) {
          if (param_3[1] == 0) {
            *(uint *)(iVar8 + 0x9c) = *(uint *)(iVar8 + 0x9c) | 0x2000000;
          }
          else {
            *(uint *)(iVar8 + 0x9c) = *(uint *)(iVar8 + 0x9c) & 0xfdffffff;
          }
        }
        goto LAB_800eeea0;
      }
      if (iVar7 == 200) {
        iVar8 = FUN_800a4500(*param_3);
        if ((iVar8 != 0) && (*(int *)(iVar8 + 0xb8) == 1)) {
          FUN_80094938(iVar8,param_3[1]);
        }
        goto LAB_800eeea0;
      }
      if (iVar7 < 200) {
        if (iVar7 < 199) {
          if (iVar7 < 0x47) {
            FUN_800f7374((int *)(iVar8 + 0x1c),(undefined4 *)(iVar8 + 0x10));
          }
        }
        else {
          iVar8 = FUN_800a4500(*param_3);
          if ((iVar8 != 0) && (*(int *)(iVar8 + 0xb8) == 1)) {
            uVar5 = param_3[1];
            iVar7 = FUN_800ef65c(uVar5,*(uint *)(iVar8 + 0x25c));
            if (iVar7 != 0) {
              FUN_80094864(iVar8,uVar5,1,1);
            }
          }
        }
        goto LAB_800eeea0;
      }
      if ((0xde < iVar7) || (iVar7 < 0xd5)) goto LAB_800eeea0;
    }
    else {
      if (iVar7 == 0x16a) {
        piVar6 = (int *)FUN_800ed15c(*param_3);
        if (piVar6 != (int *)0x0) {
          local_1ac = (float)((double)(CONCAT44(local_40,param_3[1]) ^ 0x80000000) - DOUBLE_80573ac8
                             );
          uStack_44 = param_3[2] ^ 0x80000000;
          local_1a8 = (float)((double)(CONCAT44(local_48,param_3[2]) ^ 0x80000000) - DOUBLE_80573ac8
                             );
          uStack_3c = param_3[3] ^ 0x80000000;
          local_1a4 = (float)((double)(CONCAT44(local_40,param_3[3]) ^ 0x80000000) - DOUBLE_80573ac8
                             );
          FUN_8023411c((float *)(piVar6 + 0x10),&local_1ac,&local_1ac);
          pfVar10 = (float *)(**(code **)(*piVar6 + 0x28))(piVar6);
          local_1b8 = *pfVar10;
          local_1b4 = pfVar10[1];
          local_1b0 = pfVar10[2];
          FUN_80234380(&local_1b8,&local_1ac,(float *)(iVar8 + 0x10));
        }
        goto LAB_800eeea0;
      }
      if (0x169 < iVar7) {
        if (iVar7 == 0x217) {
          iVar8 = FUN_80097da4();
          iVar8 = FUN_800abc3c(*(int *)(iVar8 + 0x4c));
          if ((iVar8 != 0) &&
             ((iVar8 = FUN_800a4500(*param_3), iVar8 == 0 || (*(int *)(iVar8 + 0x110) != 0)))) {
            iVar8 = FUN_80097da4();
            FUN_800abca8(*(int *)(iVar8 + 0x4c));
          }
        }
        else if (iVar7 < 0x217) {
          if (iVar7 == 0x188) {
            uStack_44 = *param_3 ^ 0x80000000;
            iVar8 = DAT_805710e0 * 0x6d0;
            dVar16 = (double)CONCAT44(0x43300000,uStack_44) - DOUBLE_80573ac8;
            *(float *)(&DAT_803d19a8 + iVar8) = FLOAT_80573ac0;
            *(float *)(&DAT_803d19ac + iVar8) = (float)dVar16;
          }
        }
        else if ((iVar7 < 0x219) && (piVar6 = (int *)FUN_800a4500(*param_3), piVar6 != (int *)0x0))
        {
          (**(code **)(*piVar6 + 0x98))();
          cVar14 = FUN_800ed39c(iVar8,*param_3,param_3[1]);
          (**(code **)(*piVar6 + 0x54))((double)FLOAT_80573aa0,piVar6,(int)cVar14,param_3[2],1);
          uStack_3c = param_3[3] ^ 0x80000000;
          FUN_80064b48((double)(float)((double)(CONCAT44(local_40,param_3[3]) ^ 0x80000000) -
                                      DOUBLE_80573ac8),(int)piVar6);
          uStack_44 = param_3[4] ^ 0x80000000;
          (**(code **)(*piVar6 + 0x50))
                    ((double)(float)((double)(CONCAT44(local_48,param_3[4]) ^ 0x80000000) -
                                    DOUBLE_80573ac8),piVar6);
        }
        goto LAB_800eeea0;
      }
      if ((iVar7 != 0x161) && ((0x160 < iVar7 || (iVar7 != 0x144)))) goto LAB_800eeea0;
    }
  }
  piVar6 = (int *)FUN_800a4500(*param_3);
  if (piVar6 != (int *)0x0) {
    iVar9 = FUN_80097da4();
    FUN_800ac62c(*(int *)(iVar9 + 0x4c));
    if (((iVar7 < 0xd5) || (0xde < iVar7)) && (iVar7 != 0x161)) {
      cVar14 = FUN_800ed39c(iVar8,*param_3,0xe7);
    }
    else {
      cVar14 = FUN_800ed39c(iVar8,*param_3,param_3[param_4 + -1]);
    }
    dVar16 = FUN_800ed118(piVar6[0x2b],(int)cVar14);
    if (dVar16 < (double)FLOAT_80573aa8) {
      dVar16 = (double)FLOAT_80573aa4;
    }
    local_b0 = DAT_80338c68;
    local_ac = DAT_80338c6c;
    local_a8 = (float)DAT_80338c70;
    local_a4 = DAT_80338c74;
    local_a0 = DAT_80338c78;
    local_9c = (float)DAT_80338c7c;
    local_98 = (float)DAT_80338c80;
    local_94 = (float)DAT_80338c84;
    local_90 = (float)DAT_80338c88;
    local_8c = (float)DAT_80338c8c;
    local_88 = (float)DAT_80338c90;
    local_84 = DAT_80338c94;
    local_b4 = (int)cVar14;
    pfVar10 = (float *)(**(code **)(*piVar6 + 0x28))(piVar6);
    local_a8 = *pfVar10;
    iVar9 = (**(code **)(*piVar6 + 0x28))(piVar6);
    local_a4 = *(undefined4 *)(iVar9 + 4);
    iVar9 = (**(code **)(*piVar6 + 0x28))(piVar6);
    local_a0 = *(undefined4 *)(iVar9 + 8);
    dVar17 = (double)(**(code **)(*piVar6 + 0x2c))(piVar6);
    local_90 = (float)dVar17;
    dVar17 = (double)(**(code **)(*piVar6 + 0x2c))(piVar6);
    local_8c = (float)dVar17;
    local_88 = (float)dVar16;
    if (((iVar7 == 0x11) || (iVar7 == 0x12)) || (iVar7 - 0xd9U < 2)) {
      local_9c = *(float *)(iVar8 + 0x10);
      local_98 = *(float *)(iVar8 + 0x14);
      local_94 = *(float *)(iVar8 + 0x18);
      if ((iVar7 == 0x12) || (iVar7 == 0xda)) {
        uStack_44 = param_3[1] ^ 0x80000000;
        local_88 = local_88 *
                   ((float)((double)(CONCAT44(local_48,param_3[1]) ^ 0x80000000) - DOUBLE_80573ac8)
                   / FLOAT_80573aac);
      }
    }
    else if ((((((iVar7 == 0xd) || (iVar7 == 0xe)) || (iVar7 == 0x13)) ||
              ((iVar7 == 0x14 || (iVar7 == 0xd5)))) || (iVar7 == 0xd6)) ||
            (((iVar7 == 0xdb || (iVar7 == 0xdc)) || ((iVar7 == 0x144 || (iVar7 == 0x161)))))) {
      uStack_3c = param_3[1] ^ 0x80000000;
      local_98 = FLOAT_80573aa0;
      local_9c = (float)((double)(CONCAT44(local_40,param_3[1]) ^ 0x80000000) - DOUBLE_80573ac8);
      uStack_44 = param_3[2] ^ 0x80000000;
      local_94 = (float)((double)(CONCAT44(local_48,param_3[2]) ^ 0x80000000) - DOUBLE_80573ac8);
      if ((((iVar7 == 0xe) || (iVar7 == 0x14)) || (iVar7 == 0xd6)) || (iVar7 == 0xdc)) {
        uStack_3c = param_3[3] ^ 0x80000000;
        local_88 = local_88 *
                   ((float)((double)(CONCAT44(local_40,param_3[3]) ^ 0x80000000) - DOUBLE_80573ac8)
                   / FLOAT_80573aac);
      }
      else if ((iVar7 == 0x144) || (iVar7 == 0x161)) {
        uStack_44 = param_3[3] ^ 0x80000000;
        local_88 = (float)((double)(CONCAT44(local_48,param_3[3]) ^ 0x80000000) - DOUBLE_80573ac8) /
                   FLOAT_80573ab0;
      }
    }
    else {
      local_9c = (float)((double)(CONCAT44(local_40,param_3[1]) ^ 0x80000000) - DOUBLE_80573ac8);
      uStack_44 = param_3[2] ^ 0x80000000;
      local_98 = (float)((double)(CONCAT44(local_48,param_3[2]) ^ 0x80000000) - DOUBLE_80573ac8);
      uStack_3c = param_3[3] ^ 0x80000000;
      local_94 = (float)((double)(CONCAT44(local_40,param_3[3]) ^ 0x80000000) - DOUBLE_80573ac8);
      if (((iVar7 == 0x10) || (iVar7 == 0x16)) || ((iVar7 == 0xd8 || (iVar7 == 0xde)))) {
        uStack_44 = param_3[4] ^ 0x80000000;
        local_88 = local_88 *
                   ((float)((double)(CONCAT44(local_48,param_3[4]) ^ 0x80000000) - DOUBLE_80573ac8)
                   / FLOAT_80573aac);
      }
    }
    if (((0x12 < iVar7) && (iVar7 < 0x17)) || ((0xda < iVar7 && (iVar7 < 0xdf)))) {
      local_1c4 = local_9c;
      local_1c0 = local_98;
      local_1bc = local_94;
      FUN_8023411c((float *)(piVar6 + 0x10),&local_1c4,&local_1d0);
      local_9c = local_1d0;
      local_98 = local_1cc;
      local_94 = local_1c8;
    }
    local_1dc = local_a8;
    local_1d8 = local_a4;
    local_1d4 = local_a0;
    local_1e8 = local_9c;
    local_1e4 = local_98;
    local_1e0 = local_94;
    FUN_802343a4(&local_1e8,&local_1dc,local_1f4);
    dVar16 = thunk_FUN_8025f2dc((double)local_1f4[0],(double)local_1ec);
    iVar9 = DAT_804863d8;
    local_8c = (float)dVar16;
    if (*param_3 == 0) {
      if (((iVar7 < 0xd5) || (0xde < iVar7)) && (FLOAT_80573ab4 <= local_88)) {
        bVar15 = FUN_800ed39c(iVar8,0,0xa3);
        local_b4 = (uint)bVar15;
      }
      iVar8 = *(int *)(iVar9 + 0xe0);
      if ((iVar8 != 0) && (iVar8 == DAT_80571140)) {
        FUN_800c4f20(iVar9);
      }
    }
    (**(code **)(*piVar6 + 0x9c))(piVar6,&local_b4,0);
  }
LAB_800eeea0:
  FUN_80255a4c();
  return;
}



// ===== 800eeec0 FUN_800eeec0 =====

void FUN_800eeec0(int param_1)

{
  int iVar1;
  
  FUN_800f737c((int *)(param_1 + 0x1c));
  iVar1 = (**(code **)(*(int *)(param_1 + 0x20) + 8))(param_1 + 0x20);
  if (iVar1 != 0) {
    (**(code **)(*(int *)(param_1 + 0x20) + 0x10))(param_1 + 0x20);
  }
  return;
}



// ===== 800eef20 FUN_800eef20 =====

void FUN_800eef20(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x24) = param_2;
  *(undefined4 *)(param_1 + 0x28) = param_3;
                    /* WARNING: Could not recover jumptable at 0x800eef34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x20) + 0xc))();
  return;
}



// ===== 800eef38 FUN_800eef38 =====

void FUN_800eef38(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x800eef44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x20) + 8))();
  return;
}



// ===== 800eef48 FUN_800eef48 =====

void FUN_800eef48(undefined4 *param_1)

{
  *param_1 = &DAT_8035baa0;
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  param_1[6] = 0;
  return;
}



// ===== 800eef94 FUN_800eef94 =====

void FUN_800eef94(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  byte bVar6;
  int iVar5;
  uint local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  piVar1 = DAT_804863d8;
  piVar2 = (int *)FUN_800a4500(*(int *)(param_1 + 4));
  local_58 = DAT_80338ccc;
  local_54 = DAT_80338cd0;
  local_50 = DAT_80338cd4;
  local_4c = DAT_80338cd8;
  local_48 = DAT_80338cdc;
  local_44 = DAT_80338ce0;
  local_40 = DAT_80338ce4;
  local_3c = DAT_80338ce8;
  local_38 = DAT_80338cec;
  local_34 = DAT_80338cf0;
  local_30 = DAT_80338cf4;
  local_2c = DAT_80338cf8;
  local_28 = DAT_80338cfc;
  iVar3 = FUN_8007dad4(piVar2[0x2b]);
  piVar4 = (int *)FUN_800f2a0c(*(int *)(iVar3 + 0xc));
  if (*(char *)(*piVar4 + piVar2[0x40] * 0x24 + 2) == '\x02') {
    local_28 = 1;
    iVar3 = FUN_80097da4();
    bVar6 = FUN_800ed39c(*(int *)(iVar3 + 0xc),*(int *)(param_1 + 4),0x59);
    local_58 = (uint)bVar6;
    (**(code **)(*piVar2 + 0x9c))(piVar2,&local_58,0);
    iVar3 = FUN_80097da4();
    bVar6 = FUN_800ed39c(*(int *)(iVar3 + 0xc),*(int *)(param_1 + 4),0x96);
    local_58 = (uint)bVar6;
    (**(code **)(*piVar2 + 0x9c))(piVar2,&local_58,0);
    local_28 = 0xffffffff;
    iVar3 = FUN_80097da4();
    bVar6 = FUN_800ed39c(*(int *)(iVar3 + 0xc),*(int *)(param_1 + 4),0xd7);
    local_58 = (uint)bVar6;
    (**(code **)(*piVar2 + 0x9c))(piVar2,&local_58,0);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = 1;
  }
  *(undefined4 *)(param_1 + 0x10) = 1;
  iVar3 = DAT_804863d8[0x292];
  *(int *)(param_1 + 0x14) = iVar3;
  if (iVar3 != 0) {
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(iVar3 + 0x74);
    *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)(iVar3 + 0x78);
    *(undefined1 *)(param_1 + 0x21) = 1;
    iVar5 = *(byte *)(iVar3 + 0x79) - 1;
    if (iVar5 < 1) {
      iVar5 = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    *(char *)(iVar3 + 0x79) = (char)iVar5;
  }
  local_28 = 1;
  iVar3 = FUN_80097da4();
  bVar6 = FUN_800ed39c(*(int *)(iVar3 + 0xc),0,0x5a);
  local_58 = (uint)bVar6;
  (**(code **)(*piVar1 + 0x9c))(piVar1,&local_58,0);
  local_28 = 0xffffffff;
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar3 = FUN_80097da4();
    bVar6 = FUN_800ed39c(*(int *)(iVar3 + 0xc),0,0xd7);
  }
  else {
    iVar3 = FUN_80097da4();
    bVar6 = FUN_800ed39c(*(int *)(iVar3 + 0xc),0,0x65);
  }
  local_58 = (uint)bVar6;
  (**(code **)(*piVar1 + 0x9c))(piVar1,&local_58,0);
  if ((DAT_804863d8 != (int *)0x0) && (DAT_804863d8 != (int *)0xfffffab4)) {
    DAT_804863d8[0x174] = 0;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}



// ===== 800ef294 FUN_800ef294 =====

void FUN_800ef294(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  byte bVar6;
  int *piVar7;
  uint uVar8;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  
  piVar2 = (int *)FUN_80255a0c();
  piVar3 = (int *)FUN_800a4500(piVar2[1]);
  piVar4 = DAT_804863d8;
  if (piVar3 != (int *)0x0) {
    iVar1 = piVar2[6];
    if (iVar1 == 2) {
      iVar1 = (**(code **)(*piVar3 + 0x94))();
      if (iVar1 == 0) {
        FUN_800ef5c4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar2
                     ,(int)piVar3,param_11,param_12,param_13,param_14,param_15,param_16);
        (**(code **)(*piVar2 + 0x14))(piVar2);
      }
    }
    else if (iVar1 < 2) {
      if (iVar1 == 0) {
        iVar1 = FUN_80097da4();
        uVar8 = piVar4[0x40];
        bVar6 = FUN_800ed39c(*(int *)(iVar1 + 0xc),0,0x5a);
        if ((uVar8 == bVar6) && (FLOAT_80573ad0 <= *(float *)(piVar4[0x1c] + 0x54))) {
          FUN_8010a75c(-0x7fb46260,0x446);
          piVar7 = (int *)piVar2[5];
          if (piVar2[3] == 0) {
            if (piVar2[4] == 0) {
              FUN_800c4a78((int)piVar4);
            }
            else {
              piVar4 = (int *)FUN_8006bb94();
              if (piVar4[4] == 0) {
                if (piVar4[8] == 0) {
                  piVar4 = (int *)FUN_80040cd8(*piVar4,0xb8,piVar4[3],piVar4 + 6);
                }
                else {
                  piVar4 = (int *)FUN_80094e80((int)(piVar4 + 9),0x20,0xb8);
                }
              }
              else {
                piVar4 = (int *)FUN_80040db8(*piVar4,0xb8,piVar4[3],piVar4 + 6);
              }
              if (piVar4 != (int *)0x0) {
                FUN_800d5c2c(piVar4);
              }
              iVar1 = piVar7[0x1d];
              uVar5 = (**(code **)(*piVar7 + 0x28))(piVar7);
              (**(code **)(*piVar4 + 0x48))
                        (piVar4,iVar1,uVar5,&DAT_804890c8,*(undefined1 *)(piVar7 + 0x1e),1);
              piVar4[0x1f] = 1;
              piVar2[5] = (int)piVar4;
            }
            FUN_800d612c(piVar2[5],piVar3,0x15);
            piVar2[6] = piVar2[6] + 1;
          }
          else {
            if (piVar2[4] == 0) {
              FUN_800c4a78((int)piVar4);
              FUN_800ef568((int)piVar2);
            }
            piVar2[6] = 3;
          }
        }
      }
      else if (-1 < iVar1) {
        iVar1 = FUN_80097da4();
        uVar8 = piVar3[0x40];
        bVar6 = FUN_800ed39c(*(int *)(iVar1 + 0xc),piVar2[1],0x96);
        if ((uVar8 == bVar6) && (FLOAT_80573ac0 <= *(float *)(piVar3[0x1c] + 0x54))) {
          FUN_800ef568((int)piVar2);
          piVar2[6] = piVar2[6] + 1;
        }
      }
    }
    else if ((iVar1 < 4) && (iVar1 = (**(code **)(*DAT_804863d8 + 0x94))(), iVar1 == 0)) {
      FUN_800ef5c4(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (int)piVar2,(int)piVar3,param_11,param_12,param_13,param_14,param_15,param_16);
      (**(code **)(*piVar2 + 0x14))(piVar2);
    }
  }
  FUN_80255a58();
  return;
}



// ===== 800ef568 FUN_800ef568 =====

void FUN_800ef568(int param_1)

{
  int *piVar1;
  
  (**(code **)(**(int **)(param_1 + 0x14) + 0x18))();
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1,1);
  }
  return;
}



// ===== 800ef5c4 FUN_800ef5c4 =====

void FUN_800ef5c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  uint uVar2;
  
  FUN_800975d0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc2d608,
               *(uint *)(param_9 + 4),*(uint *)(param_9 + 8),param_12,param_13,param_14,param_15,
               param_16);
  if (*(int *)(param_10 + 0xb8) == 1) {
    uVar2 = *(uint *)(param_10 + 0x25c);
    iVar1 = FUN_800ef65c(*(int *)(param_9 + 0x1c),uVar2);
    if (iVar1 != 0) {
      FUN_800ef88c(*(int *)(param_9 + 0x1c),uVar2,1);
      FUN_80094864(param_10,*(int *)(param_9 + 0x1c),(uint)*(byte *)(param_9 + 0x20),
                   (uint)*(byte *)(param_9 + 0x21));
    }
  }
  return;
}



// ===== 800ef65c FUN_800ef65c =====

undefined4 FUN_800ef65c(int param_1,uint param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  ushort local_a8 [4];
  undefined2 local_a0;
  undefined2 local_9e;
  undefined2 local_9c;
  undefined2 local_9a;
  undefined2 local_98;
  undefined2 local_96;
  undefined2 local_94;
  undefined2 local_92;
  undefined2 local_90;
  undefined2 local_8e;
  undefined2 local_8c;
  undefined2 local_8a;
  undefined2 local_88;
  undefined2 local_86;
  undefined2 local_84;
  undefined2 local_82;
  undefined2 local_80;
  ushort local_7e;
  ushort local_7c;
  ushort local_7a;
  ushort local_78;
  ushort local_76;
  ushort local_74;
  ushort local_72;
  ushort local_70;
  undefined2 local_6e;
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  
  bVar1 = false;
  if ((0x286 < param_1) && (param_1 < 0x2e8)) {
    bVar1 = true;
  }
  if (bVar1) {
    if (*(ushort *)(&DAT_8049f1b4 + (param_1 + -0x287) * 0x10) == 0) {
      uVar2 = 0;
    }
    else {
      uVar5 = 0;
      iVar4 = 0;
      iVar3 = 0;
      local_50 = (uint)DAT_80338d2a;
      local_82 = DAT_80338d26;
      local_6c = (uint)DAT_80338d2c;
      local_7e = DAT_80338d2a;
      local_68 = (uint)DAT_80338d2e;
      local_7c = DAT_80338d2c;
      local_64 = (uint)DAT_80338d30;
      local_7a = DAT_80338d2e;
      local_60 = (uint)DAT_80338d32;
      local_78 = DAT_80338d30;
      local_5c = (uint)DAT_80338d34;
      local_76 = DAT_80338d32;
      local_58 = (uint)DAT_80338d36;
      local_74 = DAT_80338d34;
      local_54 = (uint)DAT_80338d38;
      local_72 = DAT_80338d36;
      local_70 = DAT_80338d38;
      local_a8[0] = DAT_80338d00;
      local_a8[1] = DAT_80338d02;
      local_a8[2] = DAT_80338d04;
      local_a8[3] = DAT_80338d06;
      local_a0 = DAT_80338d08;
      local_9e = DAT_80338d0a;
      local_9c = DAT_80338d0c;
      local_9a = DAT_80338d0e;
      local_98 = DAT_80338d10;
      local_96 = DAT_80338d12;
      local_94 = DAT_80338d14;
      local_92 = DAT_80338d16;
      local_90 = DAT_80338d18;
      local_8e = DAT_80338d1a;
      local_8c = DAT_80338d1c;
      local_8a = DAT_80338d1e;
      local_88 = DAT_80338d20;
      local_86 = DAT_80338d22;
      local_84 = DAT_80338d24;
      local_80 = DAT_80338d28;
      local_6e = DAT_80338d3a;
      iVar6 = 0xf;
      do {
        if (param_2 == *(ushort *)((int)local_a8 + iVar3)) {
          uVar5 = local_a8[iVar4 + 1];
          break;
        }
        iVar4 = iVar4 + 2;
        iVar3 = iVar3 + 4;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      if (uVar5 == 0) {
        uVar2 = 0;
      }
      else if ((*(ushort *)(&DAT_8049f1b4 + (param_1 + -0x287) * 0x10) & uVar5) == 0) {
        uVar2 = 0;
      }
      else if (((param_2 == 0x1e) || (param_2 == 0x1f)) &&
              ((byte)(&DAT_8049b035)[param_2 * 0x38] < 2)) {
        uVar2 = 0;
      }
      else {
        uVar2 = 1;
      }
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 800ef88c FUN_800ef88c =====

void FUN_800ef88c(int param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  wchar_t *pwVar5;
  ushort local_18;
  undefined1 local_16;
  undefined1 local_15;
  
  if ((param_2 == 0x1e) || (param_2 == 0x1f)) {
    if (*(int *)(&DAT_8049b004 +
                param_2 * 0x38 + (uint)(byte)(&DAT_8049f1b6)[(param_1 + -0x287) * 0x10] * 4) !=
        0x2e8) {
      local_18 = (ushort)*(int *)(&DAT_8049b004 +
                                 param_2 * 0x38 +
                                 (uint)(byte)(&DAT_8049f1b6)[(param_1 + -0x287) * 0x10] * 4);
      local_16 = 1;
      if ((param_2 == 0x1e) || (param_2 == 0x1f)) {
        local_15 = (&DAT_80499218)[(byte)(&DAT_8049f1b6)[(param_1 + -0x287) * 0x10]];
      }
      else {
        local_15 = (&DAT_8049b034)[param_2 * 0x38];
      }
      bVar1 = false;
      puVar2 = (undefined4 *)FUN_80097da4();
      uVar3 = FUN_800a3168(*puVar2,0x1e);
      if (uVar3 == 0) {
        bVar1 = true;
      }
      else {
        iVar4 = FUN_800824c0(&local_18);
        if (iVar4 == 0) {
          bVar1 = true;
        }
      }
      if ((param_3 != 0) && (bVar1)) {
        pwVar5 = FUN_801412f8(0xb,0x17,(int *)0x0);
        FUN_80052ea0((int)pwVar5,2,0xffffffff,0,0x80,0,3);
      }
    }
  }
  return;
}



// ===== 800ef9c0 FUN_800ef9c0 =====

int FUN_800ef9c0(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_80097e5c();
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      iVar2 = FUN_80040cd8(*piVar1,param_1,piVar1[3],piVar1 + 6);
    }
    else {
      iVar2 = FUN_80094e80((int)(piVar1 + 9),0x20,param_1);
    }
  }
  else {
    iVar2 = FUN_80040db8(*piVar1,param_1,piVar1[3],piVar1 + 6);
  }
  return iVar2;
}



// ===== 800efa58 FUN_800efa58 =====

void FUN_800efa58(int param_1)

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



// ===== 800efadc FUN_800efadc =====

undefined4 FUN_800efadc(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    iVar1 = FUN_802de9f0((undefined4 *)&DAT_804b8960,iVar1);
    if (iVar1 == 0) {
      return 0;
    }
  } while (iVar1 != param_1);
  return 1;
}



// ===== 800efb40 FUN_800efb40 =====

void FUN_800efb40(void)

{
  FUN_802de7dc((undefined4 *)&DAT_804b8960,4);
  return;
}



// ===== 800efb50 FUN_800efb50 =====

int FUN_800efb50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  do {
    piVar2 = (int *)FUN_802de9f0((undefined4 *)&DAT_804b8960,(int)piVar2);
    if (piVar2 == (int *)0x0) {
      return 2;
    }
    iVar1 = (**(code **)(*piVar2 + 8))(piVar2,param_1,param_2,param_3);
  } while (iVar1 == 2);
  return iVar1;
}



// ===== 800efbd4 FUN_800efbd4 =====

void FUN_800efbd4(void)

{
  int *piVar1;
  
  piVar1 = (int *)0x0;
  while (piVar1 = (int *)FUN_802de9f0((undefined4 *)&DAT_804b8960,(int)piVar1), piVar1 != (int *)0x0
        ) {
    (**(code **)(*piVar1 + 0xc))(piVar1);
  }
  return;
}



// ===== 800efc3c FUN_800efc3c =====

void FUN_800efc3c(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = (int *)0x0;
  while (piVar1 = (int *)FUN_802de9f0((undefined4 *)&DAT_804b8960,(int)piVar1), piVar1 != (int *)0x0
        ) {
    (**(code **)(*piVar1 + 0x10))(piVar1,param_1);
  }
  return;
}



// ===== 800efcb0 FUN_800efcb0 =====

undefined4 FUN_800efcb0(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  do {
    piVar2 = (int *)FUN_802de9f0((undefined4 *)&DAT_804b8960,(int)piVar2);
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    iVar1 = (**(code **)(*piVar2 + 0x14))(piVar2);
  } while (iVar1 == 0);
  return 1;
}



// ===== 800efd28 FUN_800efd28 =====

undefined4 * FUN_800efd28(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &DAT_8035bab8;
  iVar1 = FUN_800efadc((int)param_1);
  if (iVar1 == 0) {
    FUN_802de7f4((int *)&DAT_804b8960,(int)param_1);
  }
  return param_1;
}



// ===== 800efd7c FUN_800efd7c =====

undefined4 * FUN_800efd7c(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_8035bab8;
    iVar1 = FUN_800efadc((int)param_1);
    if (iVar1 != 0) {
      FUN_802de984((undefined4 *)&DAT_804b8960,(int)param_1);
    }
    if (0 < param_2) {
      FUN_800efa58((int)param_1);
    }
  }
  return param_1;
}



// ===== 800efdf4 FUN_800efdf4 =====

/* WARNING: Removing unreachable block (ram,0x800efef0) */
/* WARNING: Removing unreachable block (ram,0x800efe04) */

undefined4 * FUN_800efdf4(undefined4 *param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  fVar4 = FLOAT_80573ae4;
  fVar3 = FLOAT_80573ae0;
  fVar2 = FLOAT_80573adc;
  fVar1 = FLOAT_80573ad8;
  param_1[2] = FLOAT_80573ad8;
  param_1[1] = fVar1;
  *param_1 = fVar1;
  param_1[5] = fVar1;
  param_1[4] = fVar1;
  param_1[3] = fVar1;
  param_1[6] = param_2;
  param_1[7] = 0;
  param_1[10] = fVar1;
  param_1[0xb] = fVar1;
  param_1[0xc] = fVar1;
  param_1[0xd] = fVar2;
  param_1[0xe] = fVar3;
  param_1[0xf] = fVar4;
  param_1[0x14] = fVar1;
  param_1[0x13] = fVar1;
  param_1[0x12] = fVar1;
  param_1[0x17] = fVar1;
  param_1[0x16] = fVar1;
  param_1[0x15] = fVar1;
  *(undefined2 *)((int)param_1 + 0x6a) = 0;
  *(undefined2 *)(param_1 + 0x1b) = 0;
  param_1[0x1c] = fVar1;
  param_1[0x1d] = fVar1;
  dVar5 = FUN_80040a00();
  dVar6 = (double)(float)((double)FLOAT_80573ae8 * dVar5);
  dVar5 = FUN_80262704(dVar6);
  dVar7 = (double)((float)param_1[0xe] * (float)dVar5);
  dVar5 = FUN_80262704(dVar6);
  param_1[0xb] = FLOAT_80573ad8;
  param_1[0xc] = (float)dVar7;
  param_1[10] = (float)param_1[0xe] * (float)dVar5;
  return param_1;
}



// ===== 800eff0c FUN_800eff0c =====

void FUN_800eff0c(float *param_1,float *param_2)

{
  float fVar1;
  float local_28;
  float local_24;
  float local_20;
  
  *param_2 = DAT_804890c8;
  param_2[1] = DAT_804890cc;
  param_2[2] = DAT_804890d0;
  FUN_800f00b0(&local_28,param_2);
  *param_2 = local_28;
  param_2[1] = local_24;
  param_2[2] = local_20;
  fVar1 = DAT_804890cc;
  if (((uint)param_2[7] & 0x10000) == 0x10000) {
    *param_1 = DAT_804890c8;
    param_1[1] = fVar1;
    param_1[2] = DAT_804890d0;
  }
  else {
    if (((uint)param_2[7] & 0x20000) == 0x20000) {
      if (0 < (int)param_2[9]) {
        param_2[9] = (float)((int)param_2[9] + -1);
      }
      fVar1 = DAT_804890cc;
      if ((param_2[9] == -NAN) || (0 < (int)param_2[9])) {
        *param_1 = DAT_804890c8;
        param_1[1] = fVar1;
        param_1[2] = DAT_804890d0;
        return;
      }
      param_2[7] = (float)((uint)param_2[7] ^ (uint)param_2[7] & 0x20000);
    }
    fVar1 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = fVar1;
    param_1[2] = param_2[2];
  }
  return;
}



// ===== 800f003c FUN_800f003c =====

/* WARNING: Removing unreachable block (ram,0x800f0094) */
/* WARNING: Removing unreachable block (ram,0x800f004c) */

double FUN_800f003c(int param_1)

{
  double dVar1;
  double dVar2;
  
  dVar2 = (double)FLOAT_80573ad8;
  if ((*(uint *)(param_1 + 0x1c) & 0x2000) == 0x2000) {
    dVar1 = FUN_800f1730(param_1);
    dVar2 = (double)(float)(dVar2 + dVar1);
  }
  if ((*(uint *)(param_1 + 0x1c) & 0x8000) == 0x8000) {
    dVar1 = FUN_800f07e8(param_1);
    dVar2 = (double)(float)(dVar2 + dVar1);
  }
  return dVar2;
}



// ===== 800f00b0 FUN_800f00b0 =====

void FUN_800f00b0(float *param_1,float *param_2)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float local_118;
  undefined4 local_114;
  undefined4 local_110;
  float local_10c;
  undefined4 local_108;
  undefined4 local_104;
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
  
  local_14 = FLOAT_80573ad8;
  local_18 = FLOAT_80573ad8;
  local_1c = FLOAT_80573ad8;
  if (((uint)param_2[7] & 0x40) == 0x40) {
    FUN_800f1804((int)param_2);
  }
  fVar3 = param_2[7];
  if (((uint)fVar3 & 0x80) == 0x80) {
    FUN_800f197c(&local_28);
    *param_1 = local_28;
    param_1[1] = local_24;
    param_1[2] = local_20;
  }
  else if (((uint)fVar3 & 0x100) == 0x100) {
    FUN_800f1874(&local_34,(int)param_2);
    *param_1 = local_34;
    param_1[1] = local_30;
    param_1[2] = local_2c;
  }
  else if (((uint)fVar3 & 0x40000) == 0x40000) {
    FUN_800f0860(&local_40,(int)param_2);
    *param_1 = local_40;
    param_1[1] = local_3c;
    param_1[2] = local_38;
  }
  else {
    if (((uint)fVar3 & 0x4000) == 0x4000) {
      FUN_800f09e0(&local_4c,(int)param_2);
      local_1c = local_4c;
      local_18 = local_48;
      local_14 = local_44;
      local_58 = local_4c;
      local_54 = local_48;
      local_50 = local_44;
      iVar1 = FUN_800f06b4((int)param_2,param_2,&local_58);
      if (iVar1 == 0) {
        fVar3 = param_2[1];
        *param_1 = *param_2;
        param_1[1] = fVar3;
        param_1[2] = param_2[2];
        return;
      }
    }
    if (((uint)param_2[7] & 0x1000) == 0x1000) {
      FUN_800f1990(&local_64,(int)param_2);
      local_1c = local_64;
      local_18 = local_60;
      local_14 = local_5c;
      local_70 = local_64;
      local_6c = local_60;
      local_68 = local_5c;
      iVar1 = FUN_800f06b4((int)param_2,param_2,&local_70);
      if (iVar1 == 0) {
        fVar3 = param_2[1];
        *param_1 = *param_2;
        param_1[1] = fVar3;
        param_1[2] = param_2[2];
        return;
      }
    }
    if (((uint)param_2[7] & 2) == 2) {
      pfVar2 = (float *)FUN_800b3344((int)param_2[6]);
      FUN_800f0bfc(&local_7c,(int)param_2,pfVar2);
      local_1c = local_7c;
      local_18 = local_78;
      local_14 = local_74;
      local_88 = local_7c;
      local_84 = local_78;
      local_80 = local_74;
      iVar1 = FUN_800f06b4((int)param_2,param_2,&local_88);
      if (iVar1 == 0) {
        fVar3 = param_2[1];
        *param_1 = *param_2;
        param_1[1] = fVar3;
        param_1[2] = param_2[2];
        return;
      }
    }
    if (((uint)param_2[7] & 1) == 1) {
      pfVar2 = (float *)FUN_800b3344((int)param_2[6]);
      FUN_800f0ac0(&local_94,(int)param_2,pfVar2);
      local_1c = local_94;
      local_18 = local_90;
      local_14 = local_8c;
      local_a0 = local_94;
      local_9c = local_90;
      local_98 = local_8c;
      iVar1 = FUN_800f06b4((int)param_2,param_2,&local_a0);
      if (iVar1 == 0) {
        fVar3 = param_2[1];
        *param_1 = *param_2;
        param_1[1] = fVar3;
        param_1[2] = param_2[2];
        return;
      }
    }
    if (((uint)param_2[7] & 4) == 4) {
      pfVar2 = (float *)FUN_800b3344((int)param_2[6]);
      FUN_800f0d38(&local_ac,(int)param_2,pfVar2);
      local_1c = local_ac;
      local_18 = local_a8;
      local_14 = local_a4;
      local_b8 = local_ac;
      local_b4 = local_a8;
      local_b0 = local_a4;
      iVar1 = FUN_800f06b4((int)param_2,param_2,&local_b8);
      if (iVar1 == 0) {
        fVar3 = param_2[1];
        *param_1 = *param_2;
        param_1[1] = fVar3;
        param_1[2] = param_2[2];
        return;
      }
    }
    if (((uint)param_2[7] & 8) == 8) {
      FUN_800f0f20(&local_c4,(int)param_2);
      local_1c = local_c4;
      local_18 = local_c0;
      local_14 = local_bc;
      local_d0 = local_c4;
      local_cc = local_c0;
      local_c8 = local_bc;
      iVar1 = FUN_800f06b4((int)param_2,param_2,&local_d0);
      if (iVar1 == 0) {
        fVar3 = param_2[1];
        *param_1 = *param_2;
        param_1[1] = fVar3;
        param_1[2] = param_2[2];
        return;
      }
    }
    if (((uint)param_2[7] & 0x10) == 0x10) {
      FUN_800f11ec(&local_dc,(int)param_2);
      local_1c = local_dc;
      local_18 = local_d8;
      local_14 = local_d4;
      local_e8 = local_dc;
      local_e4 = local_d8;
      local_e0 = local_d4;
      iVar1 = FUN_800f06b4((int)param_2,param_2,&local_e8);
      if (iVar1 == 0) {
        fVar3 = param_2[1];
        *param_1 = *param_2;
        param_1[1] = fVar3;
        param_1[2] = param_2[2];
        return;
      }
    }
    if (((uint)param_2[7] & 0x800) == 0x800) {
      pfVar2 = (float *)FUN_800b3344((int)param_2[6]);
      FUN_800f1b58(&local_f4,(int)param_2,pfVar2);
      local_1c = local_f4;
      local_18 = local_f0;
      local_14 = local_ec;
      local_100 = local_f4;
      local_fc = local_f0;
      local_f8 = local_ec;
      iVar1 = FUN_800f06b4((int)param_2,param_2,&local_100);
      if (iVar1 == 0) {
        fVar3 = param_2[1];
        *param_1 = *param_2;
        param_1[1] = fVar3;
        param_1[2] = param_2[2];
        return;
      }
    }
    if (((uint)param_2[7] & 0x400) == 0x400) {
      FUN_800f14a8(&local_10c,(int)param_2);
      local_1c = local_10c;
      local_18 = (float)local_108;
      local_14 = (float)local_104;
      local_118 = local_10c;
      local_114 = local_108;
      local_110 = local_104;
      FUN_800f06b4((int)param_2,param_2,&local_118);
      fVar3 = param_2[1];
      *param_1 = *param_2;
      param_1[1] = fVar3;
      param_1[2] = param_2[2];
    }
    else {
      fVar3 = param_2[1];
      *param_1 = *param_2;
      param_1[1] = fVar3;
      param_1[2] = param_2[2];
    }
  }
  return;
}



// ===== 800f06b4 FUN_800f06b4 =====

/* WARNING: Removing unreachable block (ram,0x800f07c4) */
/* WARNING: Removing unreachable block (ram,0x800f06c4) */

undefined4 FUN_800f06b4(int param_1,float *param_2,float *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  double dVar3;
  double dVar4;
  float local_38;
  float local_34;
  float local_30;
  
  dVar3 = FUN_80234440(param_2);
  dVar3 = (double)(float)((double)*(float *)(*(int *)(param_1 + 0x18) + 0xd54) - dVar3);
  if ((double)FLOAT_80573aec < dVar3) {
    dVar4 = FUN_80234440(param_3);
    if (dVar3 <= dVar4) {
      dVar4 = FUN_80234440(param_3);
      if ((double)FLOAT_80573aec < dVar4) {
        bVar1 = false;
        if (((FLOAT_80573ad8 == *param_3) && (FLOAT_80573ad8 == param_3[1])) &&
           (FLOAT_80573ad8 == param_3[2])) {
          bVar1 = true;
        }
        if (!bVar1) {
          FUN_802343e4(param_3,param_3);
        }
        local_38 = *param_3;
        local_34 = param_3[1];
        local_30 = param_3[2];
        FUN_802343c8(dVar3,&local_38,&local_38);
        FUN_80234380(param_2,&local_38,param_2);
      }
    }
    else {
      FUN_80234380(param_2,param_3,param_2);
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



// ===== 800f07e8 FUN_800f07e8 =====

double FUN_800f07e8(int param_1)

{
  float fVar1;
  int iVar2;
  double dVar3;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if (((*(byte *)(iVar2 + 0x358) >> 5 & 1) != 0) &&
     (fVar1 = *(float *)(iVar2 + 0xcf8), dVar3 = FUN_800b42e4(iVar2,(float *)(iVar2 + 0xcf4)),
     dVar3 < (double)fVar1)) {
    return -(double)*(float *)(param_1 + 0x7c);
  }
  return (double)FLOAT_80573ad8;
}



// ===== 800f0860 FUN_800f0860 =====

void FUN_800f0860(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  double dVar6;
  float local_38;
  float local_34;
  float local_30;
  float local_20;
  float local_1c;
  float local_18;
  
  iVar5 = *(int *)(param_2 + 0x18);
  pfVar4 = (float *)FUN_800b3344(iVar5);
  local_20 = *pfVar4;
  local_1c = pfVar4[1];
  local_18 = pfVar4[2];
  FUN_802343a4(&local_20,(float *)(iVar5 + 0xcf4),&local_20);
  dVar6 = FUN_80234440(&local_20);
  if ((double)FLOAT_80573aec < dVar6) {
    local_30 = FLOAT_80573ad8;
    local_34 = FLOAT_80573ad8;
    local_38 = FLOAT_80573ad8;
    FUN_802343e4(&local_20,&local_38);
    dVar6 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
    if ((float)dVar6 <= FLOAT_80573af0) {
      dVar6 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
      if (FLOAT_80573af4 < (float)dVar6) {
        dVar6 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
        dVar6 = (double)(float)dVar6;
      }
      else {
        dVar6 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
        dVar6 = (double)(FLOAT_80573ae8 + (float)dVar6);
      }
    }
    else {
      dVar6 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
      dVar6 = (double)((float)dVar6 - FLOAT_80573ae8);
    }
    (**(code **)(**(int **)(param_2 + 0x18) + 0x24))(dVar6);
    uVar2 = DAT_804890d0;
    uVar1 = DAT_804890cc;
    iVar5 = *(int *)(param_2 + 0x18);
    *(undefined4 *)(iVar5 + 0xd18) = DAT_804890c8;
    *(undefined4 *)(iVar5 + 0xd1c) = uVar1;
    *(undefined4 *)(iVar5 + 0xd20) = uVar2;
  }
  fVar3 = FLOAT_80573ad8;
  *param_1 = FLOAT_80573ad8;
  param_1[1] = fVar3;
  param_1[2] = fVar3;
  return;
}



// ===== 800f09e0 FUN_800f09e0 =====

/* WARNING: Removing unreachable block (ram,0x800f0aa0) */
/* WARNING: Removing unreachable block (ram,0x800f0a98) */
/* WARNING: Removing unreachable block (ram,0x800f09f8) */
/* WARNING: Removing unreachable block (ram,0x800f09f0) */

void FUN_800f09e0(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  
  fVar2 = FLOAT_80573af8;
  fVar1 = FLOAT_80573ad8;
  *param_1 = FLOAT_80573ad8;
  param_1[1] = fVar1;
  param_1[2] = fVar2;
  dVar3 = (double)(**(code **)(**(int **)(param_2 + 0x18) + 0x2c))();
  fVar2 = *param_1;
  fVar1 = param_1[2];
  dVar4 = FUN_80262704(dVar3);
  dVar4 = (double)(float)dVar4;
  dVar3 = FUN_80262b10(dVar3);
  *param_1 = (float)((double)fVar2 * dVar4 + (double)(float)((double)fVar1 * (double)(float)dVar3));
  param_1[2] = (float)((double)fVar2 * -(double)(float)dVar3 +
                      (double)(float)((double)fVar1 * dVar4));
  FUN_802343c8((double)*(float *)(param_2 + 0x20),param_1,param_1);
  return;
}



// ===== 800f0ac0 FUN_800f0ac0 =====

void FUN_800f0ac0(float *param_1,int param_2,float *param_3)

{
  float fVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  double dVar5;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_1c = *param_3;
  local_18 = param_3[1];
  local_14 = param_3[2];
  FUN_802343a4(&local_1c,(float *)(*(int *)(param_2 + 0x18) + 0xcf4),&local_1c);
  dVar5 = FUN_80234440(&local_1c);
  if ((double)FLOAT_80573aec < dVar5) {
    bVar2 = false;
    if (((FLOAT_80573ad8 == local_1c) && (FLOAT_80573ad8 == local_18)) &&
       (FLOAT_80573ad8 == local_14)) {
      bVar2 = true;
    }
    if (!bVar2) {
      FUN_802343e4(&local_1c,&local_1c);
    }
    iVar4 = *(int *)(param_2 + 0x18);
    uVar3 = FUN_800b1048(iVar4,1);
    if (uVar3 == 0) {
      fVar1 = *(float *)(iVar4 + 0xd50);
    }
    else {
      fVar1 = *(float *)(iVar4 + 0xd50) * FLOAT_80573afc;
    }
    FUN_802343c8((double)fVar1,&local_1c,&local_1c);
  }
  iVar4 = *(int *)(param_2 + 0x18);
  local_28 = *(float *)(iVar4 + 0xd18);
  local_24 = *(undefined4 *)(iVar4 + 0xd1c);
  local_20 = *(undefined4 *)(iVar4 + 0xd20);
  *param_1 = local_1c;
  param_1[1] = local_18;
  param_1[2] = local_14;
  FUN_802343a4(param_1,&local_28,param_1);
  return;
}



// ===== 800f0bfc FUN_800f0bfc =====

void FUN_800f0bfc(float *param_1,int param_2,float *param_3)

{
  float fVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  double dVar5;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar4 = *(int *)(param_2 + 0x18);
  local_1c = *(float *)(iVar4 + 0xcf4);
  local_18 = *(float *)(iVar4 + 0xcf8);
  local_14 = *(float *)(iVar4 + 0xcfc);
  FUN_802343a4(&local_1c,param_3,&local_1c);
  dVar5 = FUN_80234440(&local_1c);
  if ((double)FLOAT_80573aec < dVar5) {
    bVar2 = false;
    if (((FLOAT_80573ad8 == local_1c) && (FLOAT_80573ad8 == local_18)) &&
       (FLOAT_80573ad8 == local_14)) {
      bVar2 = true;
    }
    if (!bVar2) {
      FUN_802343e4(&local_1c,&local_1c);
    }
    iVar4 = *(int *)(param_2 + 0x18);
    uVar3 = FUN_800b1048(iVar4,1);
    if (uVar3 == 0) {
      fVar1 = *(float *)(iVar4 + 0xd50);
    }
    else {
      fVar1 = *(float *)(iVar4 + 0xd50) * FLOAT_80573afc;
    }
    FUN_802343c8((double)fVar1,&local_1c,&local_1c);
  }
  iVar4 = *(int *)(param_2 + 0x18);
  local_28 = *(float *)(iVar4 + 0xd18);
  local_24 = *(undefined4 *)(iVar4 + 0xd1c);
  local_20 = *(undefined4 *)(iVar4 + 0xd20);
  *param_1 = local_1c;
  param_1[1] = local_18;
  param_1[2] = local_14;
  FUN_802343a4(param_1,&local_28,param_1);
  return;
}



// ===== 800f0d38 FUN_800f0d38 =====

/* WARNING: Removing unreachable block (ram,0x800f0efc) */
/* WARNING: Removing unreachable block (ram,0x800f0ef4) */
/* WARNING: Removing unreachable block (ram,0x800f0d50) */
/* WARNING: Removing unreachable block (ram,0x800f0d48) */

void FUN_800f0d38(float *param_1,int param_2,float *param_3)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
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
  
  local_48 = *param_3;
  local_44 = param_3[1];
  local_40 = param_3[2];
  FUN_802343a4(&local_48,(float *)(*(int *)(param_2 + 0x18) + 0xcf4),&local_48);
  dVar4 = FUN_80234440(&local_48);
  fVar1 = FLOAT_80573ad8;
  if (dVar4 <= (double)FLOAT_80573ad8) {
    *param_1 = FLOAT_80573ad8;
    param_1[1] = fVar1;
    param_1[2] = fVar1;
  }
  else {
    iVar3 = *(int *)(param_2 + 0x18);
    dVar5 = (double)(float)(dVar4 / (double)FLOAT_80573b00);
    uVar2 = FUN_800b1048(iVar3,1);
    if (uVar2 == 0) {
      fVar1 = *(float *)(iVar3 + 0xd50);
    }
    else {
      fVar1 = *(float *)(iVar3 + 0xd50) * FLOAT_80573afc;
    }
    if ((double)fVar1 <= dVar5) {
      iVar3 = *(int *)(param_2 + 0x18);
      uVar2 = FUN_800b1048(iVar3,1);
      if (uVar2 == 0) {
        dVar5 = (double)*(float *)(iVar3 + 0xd50);
      }
      else {
        dVar5 = (double)(*(float *)(iVar3 + 0xd50) * FLOAT_80573afc);
      }
    }
    local_60 = local_48;
    local_5c = local_44;
    local_58 = local_40;
    FUN_802343c8(dVar5,&local_60,&local_60);
    local_78 = local_60;
    local_74 = local_5c;
    local_70 = local_58;
    if ((double)FLOAT_80573ad8 == dVar4) {
      local_54 = local_60;
      local_50 = local_5c;
      local_4c = local_58;
    }
    else {
      FUN_802343c8((double)(float)((double)FLOAT_80573af8 / dVar4),&local_78,&local_78);
      local_54 = local_78;
      local_50 = local_74;
      local_4c = local_70;
    }
    iVar3 = *(int *)(param_2 + 0x18);
    local_6c = *(float *)(iVar3 + 0xd18);
    local_68 = *(undefined4 *)(iVar3 + 0xd1c);
    local_64 = *(undefined4 *)(iVar3 + 0xd20);
    *param_1 = local_54;
    param_1[1] = local_50;
    param_1[2] = local_4c;
    local_78 = local_54;
    local_74 = local_50;
    local_70 = local_4c;
    FUN_802343a4(param_1,&local_6c,param_1);
  }
  return;
}



// ===== 800f0f20 FUN_800f0f20 =====

/* WARNING: Removing unreachable block (ram,0x800f11c8) */
/* WARNING: Removing unreachable block (ram,0x800f11c0) */
/* WARNING: Removing unreachable block (ram,0x800f0f38) */
/* WARNING: Removing unreachable block (ram,0x800f0f30) */

void FUN_800f0f20(float *param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  float local_118;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  float local_100;
  undefined4 local_fc;
  undefined4 local_f8;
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
  undefined4 local_cc;
  undefined4 local_c8;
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
  undefined4 local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  float local_6c;
  undefined4 local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34;
  
  dVar3 = FUN_80040a00();
  dVar4 = FUN_80040a00();
  dVar5 = (double)(*(float *)(param_2 + 0x34) * (float)(dVar4 - dVar3));
  dVar3 = FUN_80040a00();
  dVar4 = FUN_80040a00();
  local_e0 = (float)dVar5;
  local_e8 = *(float *)(param_2 + 0x34) * (float)(dVar4 - dVar3);
  local_e4 = FLOAT_80573ad8;
  FUN_80234380((float *)(param_2 + 0x28),&local_e8,(float *)(param_2 + 0x28));
  dVar3 = FUN_80234440((float *)(param_2 + 0x28));
  if ((double)FLOAT_80573aec < dVar3) {
    bVar1 = false;
    if (((FLOAT_80573ad8 == *(float *)(param_2 + 0x28)) &&
        (FLOAT_80573ad8 == *(float *)(param_2 + 0x2c))) &&
       (FLOAT_80573ad8 == *(float *)(param_2 + 0x30))) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_802343e4((float *)(param_2 + 0x28),(float *)(param_2 + 0x28));
    }
  }
  FUN_802343c8((double)*(float *)(param_2 + 0x38),(float *)(param_2 + 0x28),
               (float *)(param_2 + 0x28));
  local_f4 = *(float *)(param_2 + 0x3c);
  local_f0 = FLOAT_80573ad8;
  local_ec = FLOAT_80573ad8;
  local_d0 = *(float *)(param_2 + 0x28);
  local_cc = *(undefined4 *)(param_2 + 0x2c);
  local_c8 = *(undefined4 *)(param_2 + 0x30);
  FUN_80234380(&local_d0,&local_f4,&local_d0);
  iVar2 = *(int *)(param_2 + 0x18);
  local_10c = *(undefined4 *)(iVar2 + 0xd70);
  local_104 = *(undefined4 *)(iVar2 + 0xd78);
  local_100 = *(float *)(iVar2 + 0xd64);
  local_f8 = *(undefined4 *)(iVar2 + 0xd6c);
  local_108 = *(undefined4 *)(iVar2 + 0xd74);
  local_fc = *(undefined4 *)(iVar2 + 0xd68);
  local_118 = local_d0;
  local_114 = local_cc;
  local_110 = local_c8;
  local_d4 = FLOAT_80573ad8;
  local_d8 = FLOAT_80573ad8;
  local_dc = FLOAT_80573ad8;
  local_c0 = FLOAT_80573af8;
  local_b0 = FLOAT_80573ad8;
  local_a0 = FLOAT_80573ad8;
  local_bc = FLOAT_80573ad8;
  local_ac = FLOAT_80573af8;
  local_9c = FLOAT_80573ad8;
  local_b8 = FLOAT_80573ad8;
  local_a8 = FLOAT_80573ad8;
  local_98 = FLOAT_80573af8;
  local_b4 = FLOAT_80573ad8;
  local_a4 = FLOAT_80573ad8;
  local_94 = FLOAT_80573ad8;
  local_8c = FLOAT_80573ad8;
  local_84 = FLOAT_80573ad8;
  local_80 = FLOAT_80573ad8;
  local_7c = FLOAT_80573af8;
  local_78 = FLOAT_80573ad8;
  local_74 = FLOAT_80573ad8;
  local_6c = FLOAT_80573ad8;
  local_64 = FLOAT_80573ad8;
  local_90 = local_100;
  local_88 = local_10c;
  local_70 = local_f8;
  local_68 = local_104;
  FUN_802337a0(&local_90,&local_c0,&local_c0);
  local_50 = FLOAT_80573ad8;
  local_60 = FLOAT_80573af8;
  local_40 = FLOAT_80573ad8;
  local_5c = FLOAT_80573ad8;
  local_4c = FLOAT_80573af8;
  local_3c = FLOAT_80573ad8;
  local_58 = FLOAT_80573ad8;
  local_48 = FLOAT_80573ad8;
  local_38 = FLOAT_80573af8;
  local_54 = *(undefined4 *)(iVar2 + 0xcf4);
  local_44 = *(undefined4 *)(iVar2 + 0xcf8);
  local_34 = *(undefined4 *)(iVar2 + 0xcfc);
  FUN_802337a0(&local_60,&local_c0,&local_c0);
  FUN_80042474(&local_dc,&local_c0,&local_118);
  iVar2 = *(int *)(param_2 + 0x18);
  *param_1 = local_dc;
  param_1[1] = local_d8;
  param_1[2] = local_d4;
  FUN_802343a4(param_1,(float *)(iVar2 + 0xcf4),param_1);
  return;
}



// ===== 800f11ec FUN_800f11ec =====

void FUN_800f11ec(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  short sVar7;
  int iVar8;
  float local_f8;
  float local_f4;
  float local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  float local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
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
  undefined4 local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  undefined4 local_68;
  float local_64;
  undefined4 local_60;
  float local_5c;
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
  undefined4 local_2c;
  longlong local_28;
  undefined4 local_20;
  uint uStack_1c;
  
  dVar6 = DOUBLE_80573b20;
  fVar5 = FLOAT_80573b10;
  fVar4 = FLOAT_80573b0c;
  fVar3 = FLOAT_80573b08;
  fVar2 = FLOAT_80573af8;
  fVar1 = FLOAT_80573af0;
  local_20 = 0x43300000;
  iVar8 = (int)(FLOAT_80573b04 * *(float *)(param_2 + 0x44));
  local_28 = (longlong)iVar8;
  sVar7 = *(short *)(param_2 + 0x40) + (short)iVar8;
  *(short *)(param_2 + 0x40) = sVar7;
  uStack_1c = (int)sVar7 ^ 0x80000000;
  local_f0 = fVar3 * (float)((double)CONCAT44(0x43300000,uStack_1c) - dVar6) + fVar1;
  if (fVar1 < local_f0) {
    if (FLOAT_80573b18 <= local_f0) {
      fVar1 = FLOAT_80573b14 - (local_f0 - FLOAT_80573b18);
      local_f0 = -(((fVar4 * fVar1 * fVar1 - fVar5) * fVar1 * fVar1 + fVar2) * fVar1);
    }
    else {
      local_f0 = local_f0 - fVar1;
      local_f0 = -(((fVar4 * local_f0 * local_f0 - fVar5) * local_f0 * local_f0 + fVar2) * local_f0)
      ;
    }
  }
  else if (FLOAT_80573b14 < local_f0) {
    local_f0 = FLOAT_80573b14 - (local_f0 - FLOAT_80573b14);
    local_f0 = ((fVar4 * local_f0 * local_f0 - fVar5) * local_f0 * local_f0 + fVar2) * local_f0;
  }
  else {
    local_f0 = ((fVar4 * local_f0 * local_f0 - fVar5) * local_f0 * local_f0 + fVar2) * local_f0;
  }
  iVar8 = *(int *)(param_2 + 0x18);
  local_f0 = -local_f0;
  local_ec = *(undefined4 *)(iVar8 + 0xd70);
  local_c8 = FLOAT_80573afc;
  local_e4 = *(undefined4 *)(iVar8 + 0xd78);
  local_e0 = *(float *)(iVar8 + 0xd64);
  local_d8 = *(undefined4 *)(iVar8 + 0xd6c);
  local_c4 = FLOAT_80573ad8;
  local_e8 = *(undefined4 *)(iVar8 + 0xd74);
  local_dc = *(undefined4 *)(iVar8 + 0xd68);
  local_f8 = FLOAT_80573afc;
  local_f4 = FLOAT_80573ad8;
  local_cc = FLOAT_80573ad8;
  local_d0 = FLOAT_80573ad8;
  local_d4 = FLOAT_80573ad8;
  local_b8 = FLOAT_80573af8;
  local_a8 = FLOAT_80573ad8;
  local_98 = FLOAT_80573ad8;
  local_b4 = FLOAT_80573ad8;
  local_a4 = FLOAT_80573af8;
  local_94 = FLOAT_80573ad8;
  local_b0 = FLOAT_80573ad8;
  local_a0 = FLOAT_80573ad8;
  local_90 = FLOAT_80573af8;
  local_ac = FLOAT_80573ad8;
  local_9c = FLOAT_80573ad8;
  local_8c = FLOAT_80573ad8;
  local_84 = FLOAT_80573ad8;
  local_7c = FLOAT_80573ad8;
  local_78 = FLOAT_80573ad8;
  local_74 = FLOAT_80573af8;
  local_70 = FLOAT_80573ad8;
  local_6c = FLOAT_80573ad8;
  local_64 = FLOAT_80573ad8;
  local_5c = FLOAT_80573ad8;
  local_c0 = local_f0;
  local_88 = local_e0;
  local_80 = local_ec;
  local_68 = local_d8;
  local_60 = local_e4;
  FUN_802337a0(&local_88,&local_b8,&local_b8);
  local_48 = FLOAT_80573ad8;
  local_58 = FLOAT_80573af8;
  local_38 = FLOAT_80573ad8;
  local_54 = FLOAT_80573ad8;
  local_44 = FLOAT_80573af8;
  local_34 = FLOAT_80573ad8;
  local_50 = FLOAT_80573ad8;
  local_40 = FLOAT_80573ad8;
  local_30 = FLOAT_80573af8;
  local_4c = *(undefined4 *)(iVar8 + 0xcf4);
  local_3c = *(undefined4 *)(iVar8 + 0xcf8);
  local_2c = *(undefined4 *)(iVar8 + 0xcfc);
  FUN_802337a0(&local_58,&local_b8,&local_b8);
  FUN_80042474(&local_d4,&local_b8,&local_f8);
  iVar8 = *(int *)(param_2 + 0x18);
  *param_1 = local_d4;
  param_1[1] = local_d0;
  param_1[2] = local_cc;
  FUN_802343a4(param_1,(float *)(iVar8 + 0xcf4),param_1);
  return;
}



// ===== 800f14a8 FUN_800f14a8 =====

/* WARNING: Removing unreachable block (ram,0x800f16c0) */
/* WARNING: Removing unreachable block (ram,0x800f14b8) */

void FUN_800f14a8(float *param_1,int param_2)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  short sVar7;
  int iVar8;
  double dVar9;
  float local_58;
  undefined4 local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  float local_2c;
  undefined4 local_28;
  uint uStack_24;
  
  local_48 = FLOAT_80573b28;
  fVar6 = FLOAT_80573b10;
  fVar5 = FLOAT_80573b0c;
  fVar1 = FLOAT_80573b08;
  fVar4 = FLOAT_80573af8;
  fVar3 = FLOAT_80573af0;
  iVar8 = *(int *)(param_2 + 0x18);
  local_28 = 0x43300000;
  local_4c = *(float *)(iVar8 + 0xcf4);
  local_30 = *(undefined4 *)(iVar8 + 0xcf8);
  local_44 = *(float *)(iVar8 + 0xcfc);
  sVar7 = *(short *)(param_2 + 0x68) + 0x16c;
  uStack_24 = (int)sVar7 ^ 0x80000000;
  dVar9 = (double)CONCAT44(0x43300000,uStack_24) - DOUBLE_80573b20;
  *(short *)(param_2 + 0x68) = sVar7;
  fVar1 = fVar1 * (float)dVar9 + fVar3;
  if (fVar3 < fVar1) {
    if (FLOAT_80573b18 <= fVar1) {
      fVar1 = FLOAT_80573b14 - (fVar1 - FLOAT_80573b18);
      fVar1 = -(((fVar5 * fVar1 * fVar1 - fVar6) * fVar1 * fVar1 + fVar4) * fVar1);
    }
    else {
      fVar1 = fVar1 - fVar3;
      fVar1 = -(((fVar5 * fVar1 * fVar1 - fVar6) * fVar1 * fVar1 + fVar4) * fVar1);
    }
  }
  else if (FLOAT_80573b14 < fVar1) {
    fVar1 = FLOAT_80573b14 - (fVar1 - FLOAT_80573b14);
    fVar1 = ((fVar5 * fVar1 * fVar1 - fVar6) * fVar1 * fVar1 + fVar4) * fVar1;
  }
  else {
    fVar1 = ((fVar5 * fVar1 * fVar1 - fVar6) * fVar1 * fVar1 + fVar4) * fVar1;
  }
  local_48 = FLOAT_80573b2c * -fVar1 + local_48;
  local_40 = local_4c;
  local_3c = local_48;
  local_38 = local_44;
  local_34 = local_4c;
  local_2c = local_44;
  FUN_802343a4(&local_4c,&local_34,&local_4c);
  dVar9 = FUN_80234440(&local_4c);
  if ((double)FLOAT_80573aec < dVar9) {
    bVar2 = false;
    if (((FLOAT_80573ad8 == local_4c) && (FLOAT_80573ad8 == local_48)) &&
       (FLOAT_80573ad8 == local_44)) {
      bVar2 = true;
    }
    if (!bVar2) {
      FUN_802343e4(&local_4c,&local_4c);
    }
    FUN_802343c8(dVar9,&local_4c,&local_4c);
  }
  iVar8 = *(int *)(param_2 + 0x18);
  local_58 = *(float *)(iVar8 + 0xd18);
  local_54 = *(undefined4 *)(iVar8 + 0xd1c);
  local_50 = *(undefined4 *)(iVar8 + 0xd20);
  *param_1 = local_4c;
  param_1[1] = local_48;
  param_1[2] = local_44;
  FUN_802343a4(param_1,&local_58,param_1);
  return;
}



// ===== 800f16e0 FUN_800f16e0 =====

void FUN_800f16e0(double param_1,int param_2)

{
  *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) | *(uint *)(param_2 + 0x1c) ^ 0x2000;
  *(byte *)(*(int *)(param_2 + 0x18) + 0x358) = *(byte *)(*(int *)(param_2 + 0x18) + 0x358) | 0x20;
  *(float *)(param_2 + 0x78) = (float)param_1;
  return;
}



// ===== 800f1708 FUN_800f1708 =====

void FUN_800f1708(double param_1,int param_2)

{
  *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) | *(uint *)(param_2 + 0x1c) ^ 0x8000;
  *(byte *)(*(int *)(param_2 + 0x18) + 0x358) = *(byte *)(*(int *)(param_2 + 0x18) + 0x358) | 0x20;
  *(float *)(param_2 + 0x7c) = (float)param_1;
  return;
}



// ===== 800f1730 FUN_800f1730 =====

double FUN_800f1730(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  double dVar4;
  
  iVar3 = *(int *)(param_1 + 0x18);
  fVar2 = *(float *)(iVar3 + 0xcf8);
  dVar4 = FUN_800b42e4(iVar3,(float *)(iVar3 + 0xcf4));
  fVar1 = (float)((double)*(float *)(param_1 + 0x78) + dVar4);
  if (fVar1 - FLOAT_80573b2c <= fVar2) {
    if (fVar2 <= fVar1 + FLOAT_80573b2c) {
      dVar4 = (double)FLOAT_80573ad8;
    }
    else {
      dVar4 = (double)FLOAT_80573b34;
    }
  }
  else {
    dVar4 = (double)FLOAT_80573b30;
  }
  return dVar4;
}



// ===== 800f17bc FUN_800f17bc =====

void FUN_800f17bc(int param_1)

{
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) ^ *(uint *)(param_1 + 0x1c) & 0x2000;
  *(byte *)(*(int *)(param_1 + 0x18) + 0x358) = *(byte *)(*(int *)(param_1 + 0x18) + 0x358) & 0xdf;
  return;
}



// ===== 800f17e0 FUN_800f17e0 =====

void FUN_800f17e0(int param_1)

{
  *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) ^ *(uint *)(param_1 + 0x1c) & 0x8000;
  *(byte *)(*(int *)(param_1 + 0x18) + 0x358) = *(byte *)(*(int *)(param_1 + 0x18) + 0x358) & 0xdf;
  return;
}



// ===== 800f1804 FUN_800f1804 =====

void FUN_800f1804(int param_1)

{
  float fVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x18);
  uVar2 = FUN_800b1048(iVar3,1);
  if (uVar2 == 0) {
    fVar1 = *(float *)(iVar3 + 0xd50);
  }
  else {
    fVar1 = *(float *)(iVar3 + 0xd50) * FLOAT_80573afc;
  }
  *(float *)(*(int *)(param_1 + 0x18) + 0xd50) = (float)(DOUBLE_80573b38 * (double)fVar1);
  return;
}



// ===== 800f1874 FUN_800f1874 =====

/* WARNING: Removing unreachable block (ram,0x800f1960) */
/* WARNING: Removing unreachable block (ram,0x800f1884) */

void FUN_800f1874(float *param_1,int param_2)

{
  bool bVar1;
  float fVar2;
  int iVar3;
  double dVar4;
  float local_28;
  float local_24;
  float local_20;
  
  iVar3 = *(int *)(param_2 + 0x18);
  local_28 = *(float *)(iVar3 + 0xd18);
  local_24 = *(float *)(iVar3 + 0xd1c);
  local_20 = *(float *)(iVar3 + 0xd20);
  dVar4 = FUN_80234440(&local_28);
  fVar2 = FLOAT_80573ad8;
  if (dVar4 <= (double)FLOAT_80573aec) {
    *param_1 = FLOAT_80573ad8;
    param_1[1] = fVar2;
    param_1[2] = fVar2;
  }
  else {
    bVar1 = false;
    if (((FLOAT_80573ad8 == local_28) && (FLOAT_80573ad8 == local_24)) &&
       (FLOAT_80573ad8 == local_20)) {
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_802343e4(&local_28,&local_28);
    }
    if (dVar4 <= (double)FLOAT_80573b40) {
      FUN_802343c8(-dVar4,&local_28,&local_28);
    }
    else {
      FUN_802343c8((double)FLOAT_80573b40,&local_28,&local_28);
    }
    *param_1 = local_28;
    param_1[1] = local_24;
    param_1[2] = local_20;
  }
  return;
}



// ===== 800f197c FUN_800f197c =====

void FUN_800f197c(undefined4 *param_1)

{
  float fVar1;
  
  fVar1 = FLOAT_80573ad8;
  *param_1 = FLOAT_80573ad8;
  param_1[1] = fVar1;
  param_1[2] = fVar1;
  return;
}



// ===== 800f1990 FUN_800f1990 =====

void FUN_800f1990(float *param_1,int param_2)

{
  int iVar1;
  float local_e8;
  float local_e4;
  float local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  float local_d0;
  undefined4 local_cc;
  undefined4 local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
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
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined4 local_58;
  float local_54;
  undefined4 local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  undefined4 local_3c;
  float local_38;
  float local_34;
  float local_30;
  undefined4 local_2c;
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  
  iVar1 = *(int *)(param_2 + 0x18);
  local_b8 = FLOAT_80573ad8;
  local_dc = *(undefined4 *)(iVar1 + 0xd70);
  local_d4 = *(undefined4 *)(iVar1 + 0xd78);
  local_d0 = *(float *)(iVar1 + 0xd64);
  local_c8 = *(undefined4 *)(iVar1 + 0xd6c);
  local_b4 = FLOAT_80573ad8;
  local_d8 = *(undefined4 *)(iVar1 + 0xd74);
  local_cc = *(undefined4 *)(iVar1 + 0xd68);
  local_b0 = FLOAT_80573ae0;
  local_e8 = FLOAT_80573ad8;
  local_e4 = FLOAT_80573ad8;
  local_e0 = FLOAT_80573ae0;
  local_bc = FLOAT_80573ad8;
  local_c0 = FLOAT_80573ad8;
  local_c4 = FLOAT_80573ad8;
  local_a8 = FLOAT_80573af8;
  local_98 = FLOAT_80573ad8;
  local_88 = FLOAT_80573ad8;
  local_a4 = FLOAT_80573ad8;
  local_94 = FLOAT_80573af8;
  local_84 = FLOAT_80573ad8;
  local_a0 = FLOAT_80573ad8;
  local_90 = FLOAT_80573ad8;
  local_80 = FLOAT_80573af8;
  local_9c = FLOAT_80573ad8;
  local_8c = FLOAT_80573ad8;
  local_7c = FLOAT_80573ad8;
  local_74 = FLOAT_80573ad8;
  local_6c = FLOAT_80573ad8;
  local_68 = FLOAT_80573ad8;
  local_64 = FLOAT_80573af8;
  local_60 = FLOAT_80573ad8;
  local_5c = FLOAT_80573ad8;
  local_54 = FLOAT_80573ad8;
  local_4c = FLOAT_80573ad8;
  local_78 = local_d0;
  local_70 = local_dc;
  local_58 = local_c8;
  local_50 = local_d4;
  FUN_802337a0(&local_78,&local_a8,&local_a8);
  local_38 = FLOAT_80573ad8;
  local_48 = FLOAT_80573af8;
  local_28 = FLOAT_80573ad8;
  local_44 = FLOAT_80573ad8;
  local_34 = FLOAT_80573af8;
  local_24 = FLOAT_80573ad8;
  local_40 = FLOAT_80573ad8;
  local_30 = FLOAT_80573ad8;
  local_20 = FLOAT_80573af8;
  local_3c = *(undefined4 *)(iVar1 + 0xcf4);
  local_2c = *(undefined4 *)(iVar1 + 0xcf8);
  local_1c = *(undefined4 *)(iVar1 + 0xcfc);
  FUN_802337a0(&local_48,&local_a8,&local_a8);
  FUN_80042474(&local_c4,&local_a8,&local_e8);
  iVar1 = *(int *)(param_2 + 0x18);
  *param_1 = local_c4;
  param_1[1] = local_c0;
  param_1[2] = local_bc;
  FUN_802343a4(param_1,(float *)(iVar1 + 0xcf4),param_1);
  return;
}



// ===== 800f1b58 FUN_800f1b58 =====

/* WARNING: Removing unreachable block (ram,0x800f1ebc) */
/* WARNING: Removing unreachable block (ram,0x800f1b68) */

void FUN_800f1b58(float *param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  short sVar7;
  uint uVar8;
  int iVar9;
  double dVar10;
  float local_68;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_40;
  uint uStack_3c;
  longlong local_38;
  undefined4 local_30;
  uint uStack_2c;
  
  fVar6 = FLOAT_80573b48;
  fVar5 = FLOAT_80573b44;
  dVar10 = DOUBLE_80573b20;
  fVar1 = FLOAT_80573b08;
  fVar2 = FLOAT_80573af8;
  fVar4 = FLOAT_80573af0;
  local_40 = 0x43300000;
  uStack_3c = (int)*(short *)(param_2 + 0x6c) ^ 0x80000000;
  iVar9 = (int)(FLOAT_80573b04 * (float)((double)CONCAT44(0x43300000,uStack_3c) - DOUBLE_80573b20));
  local_38 = (longlong)iVar9;
  sVar7 = *(short *)(param_2 + 0x6a) + (short)iVar9;
  *(short *)(param_2 + 0x6a) = sVar7;
  fVar1 = fVar1 * (float)((double)CONCAT44(0x43300000,(int)sVar7 ^ 0x80000000) - dVar10) + fVar4;
  if (fVar4 < fVar1) {
    if (FLOAT_80573b18 <= fVar1) {
      fVar1 = FLOAT_80573b14 - (fVar1 - FLOAT_80573b18);
      fVar1 = fVar1 * fVar1;
      fVar2 = (fVar5 * fVar1 - fVar6) * fVar1 + fVar2;
    }
    else {
      fVar1 = (fVar1 - fVar4) * (fVar1 - fVar4);
      fVar2 = -((fVar5 * fVar1 - fVar6) * fVar1 + fVar2);
    }
  }
  else if (FLOAT_80573b14 < fVar1) {
    fVar1 = FLOAT_80573b14 - (fVar1 - FLOAT_80573b14);
    fVar1 = fVar1 * fVar1;
    fVar2 = -((fVar5 * fVar1 - fVar6) * fVar1 + fVar2);
  }
  else {
    fVar2 = (fVar5 * fVar1 * fVar1 - fVar6) * fVar1 * fVar1 + fVar2;
  }
  uStack_2c = (int)sVar7 ^ 0x80000000;
  local_30 = 0x43300000;
  fVar1 = FLOAT_80573b08 * (float)((double)CONCAT44(0x43300000,uStack_2c) - DOUBLE_80573b20) +
          FLOAT_80573af0;
  if (FLOAT_80573af0 < fVar1) {
    if (FLOAT_80573b18 <= fVar1) {
      fVar1 = FLOAT_80573b14 - (fVar1 - FLOAT_80573b18);
      fVar1 = -(((FLOAT_80573b0c * fVar1 * fVar1 - FLOAT_80573b10) * fVar1 * fVar1 + FLOAT_80573af8)
               * fVar1);
    }
    else {
      fVar1 = fVar1 - FLOAT_80573af0;
      fVar1 = -(((FLOAT_80573b0c * fVar1 * fVar1 - FLOAT_80573b10) * fVar1 * fVar1 + FLOAT_80573af8)
               * fVar1);
    }
  }
  else if (FLOAT_80573b14 < fVar1) {
    fVar1 = FLOAT_80573b14 - (fVar1 - FLOAT_80573b14);
    fVar1 = ((FLOAT_80573b0c * fVar1 * fVar1 - FLOAT_80573b10) * fVar1 * fVar1 + FLOAT_80573af8) *
            fVar1;
  }
  else {
    fVar1 = ((FLOAT_80573b0c * fVar1 * fVar1 - FLOAT_80573b10) * fVar1 * fVar1 + FLOAT_80573af8) *
            fVar1;
  }
  local_5c = *(float *)(param_2 + 0x38) * -fVar1 + *param_3;
  local_58 = param_3[1];
  local_54 = *(float *)(param_2 + 0x38) * -fVar2 + param_3[2];
  local_50 = local_5c;
  local_4c = local_58;
  local_48 = local_54;
  FUN_802343a4(&local_5c,(float *)(*(int *)(param_2 + 0x18) + 0xcf4),&local_5c);
  local_58 = FLOAT_80573ad8;
  dVar10 = FUN_80234440(&local_5c);
  if ((double)FLOAT_80573aec < dVar10) {
    bVar3 = false;
    if (((FLOAT_80573ad8 == local_5c) && (FLOAT_80573ad8 == local_58)) &&
       (FLOAT_80573ad8 == local_54)) {
      bVar3 = true;
    }
    if (!bVar3) {
      FUN_802343e4(&local_5c,&local_5c);
    }
    iVar9 = *(int *)(param_2 + 0x18);
    uVar8 = FUN_800b1048(iVar9,1);
    if (uVar8 == 0) {
      fVar1 = *(float *)(iVar9 + 0xd50);
    }
    else {
      fVar1 = *(float *)(iVar9 + 0xd50) * FLOAT_80573afc;
    }
    if (dVar10 <= (double)fVar1) {
      FUN_802343c8(dVar10,&local_5c,&local_5c);
    }
    else {
      iVar9 = *(int *)(param_2 + 0x18);
      uVar8 = FUN_800b1048(iVar9,1);
      if (uVar8 == 0) {
        fVar1 = *(float *)(iVar9 + 0xd50);
      }
      else {
        fVar1 = *(float *)(iVar9 + 0xd50) * FLOAT_80573afc;
      }
      FUN_802343c8((double)fVar1,&local_5c,&local_5c);
    }
  }
  iVar9 = *(int *)(param_2 + 0x18);
  local_68 = *(float *)(iVar9 + 0xd18);
  local_64 = *(undefined4 *)(iVar9 + 0xd1c);
  local_60 = *(undefined4 *)(iVar9 + 0xd20);
  *param_1 = local_5c;
  param_1[1] = local_58;
  param_1[2] = local_54;
  FUN_802343a4(param_1,&local_68,param_1);
  return;
}



// ===== 800f1ee0 FUN_800f1ee0 =====

int * FUN_800f1ee0(int *param_1)

{
  float fVar1;
  
  FUN_80083d34(param_1);
  fVar1 = FLOAT_80573b50;
  *param_1 = (int)&DAT_8035bad8;
  param_1[0x2c] = 0;
  param_1[0x2d] = (int)fVar1;
  param_1[0x2e] = (int)fVar1;
  param_1[0x2b] = 4;
  return param_1;
}



// ===== 800f1f38 FUN_800f1f38 =====

int FUN_800f1f38(int param_1,int param_2)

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



// ===== 800f2008 FUN_800f2008 =====

void FUN_800f2008(void)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  iVar4 = FUN_80255a0c();
  if (*(int *)(iVar4 + 0x80) < 0) {
    uVar7 = (uint)DAT_80492824;
    uVar9 = (uint)(byte)(&DAT_8034fd7b)[(uint)DAT_80492821 * 5];
    uVar6 = (uint)DAT_80492825 + uVar7 * 0x3c;
    uVar8 = (uint)(byte)(&DAT_8034fd7c)[(uint)DAT_80492821 * 5];
    puVar5 = FUN_8007d150(DAT_805706e8);
    fVar2 = FLOAT_80573b54;
    fVar1 = FLOAT_80573b50;
    if (*(int *)(puVar5 + 4) == 1) {
      if ((uVar7 < uVar9) && (uVar8 <= uVar7)) {
        *(undefined4 *)(iVar4 + 0xb0) = 0;
        *(float *)(iVar4 + 0xb4) = fVar1;
      }
      else {
        *(undefined4 *)(iVar4 + 0xb0) = 2;
        *(float *)(iVar4 + 0xb4) = fVar2;
      }
    }
    else {
      iVar3 = *(int *)(iVar4 + 0xb0);
      if (iVar3 == 2) {
        if ((uVar7 < uVar9) && (uVar8 <= uVar7)) {
          *(undefined4 *)(iVar4 + 0xb0) = 3;
        }
      }
      else if (iVar3 < 2) {
        if (iVar3 == 0) {
          if ((uVar6 < uVar9 * 0x3c) || (uVar9 * 0x3c + 3 <= uVar6)) {
            if ((uVar6 < uVar9 * 0x3c + 3) && (uVar8 * 0x3c - 3 <= uVar6)) {
              if (uVar6 < uVar8 * 0x3c) {
                *(undefined4 *)(iVar4 + 0xb0) = 3;
                *(float *)(iVar4 + 0xb4) = fVar2;
              }
            }
            else {
              *(undefined4 *)(iVar4 + 0xb0) = 2;
              *(float *)(iVar4 + 0xb4) = fVar2;
            }
          }
          else {
            *(undefined4 *)(iVar4 + 0xb0) = 1;
          }
        }
        else if ((-1 < iVar3) &&
                (fVar1 = *(float *)(iVar4 + 0xb4) + FLOAT_80573b58, *(float *)(iVar4 + 0xb4) = fVar1
                , fVar2 <= fVar1)) {
          *(float *)(iVar4 + 0xb4) = fVar2;
          *(undefined4 *)(iVar4 + 0xb0) = 2;
        }
      }
      else if ((iVar3 < 4) &&
              (fVar2 = *(float *)(iVar4 + 0xb4) - FLOAT_80573b58, *(float *)(iVar4 + 0xb4) = fVar2,
              fVar2 <= fVar1)) {
        *(float *)(iVar4 + 0xb4) = fVar1;
        *(undefined4 *)(iVar4 + 0xb0) = 0;
      }
    }
  }
  FUN_80255a58();
  return;
}



// ===== 800f21e4 FUN_800f21e4 =====

/* WARNING: Removing unreachable block (ram,0x800f2294) */
/* WARNING: Removing unreachable block (ram,0x800f21f4) */

void FUN_800f21e4(int param_1,uint param_2)

{
  int iVar1;
  double dVar2;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  
  if (*(int *)(param_1 + 0x80) < 0) {
    iVar1 = *(int *)(param_1 + 0xb0);
    if ((((iVar1 != 0) && (-1 < iVar1)) && (iVar1 < 4)) &&
       (FLOAT_80573b50 < *(float *)(param_1 + 0xb4))) {
      dVar2 = (double)DAT_803d27ac;
      local_28 = DAT_803d27a0;
      local_24 = DAT_803d27a4;
      local_20 = DAT_803d27a8;
      local_1c = *(float *)(param_1 + 0xb4);
      FUN_8004a4fc(&local_28);
      FUN_800318a8(*(int *)(param_1 + 0x70),param_2);
      local_1c = (float)dVar2;
      FUN_8004a4fc(&local_28);
    }
  }
  return;
}



// ===== 800f22b8 FUN_800f22b8 =====

void FUN_800f22b8(void)

{
  return;
}



// ===== 800f22bc FUN_800f22bc =====

int FUN_800f22bc(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 4) != 0) {
    if (*(int *)(param_1 + 0x10) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0x10);
    }
    *(int *)(param_1 + 0x10) = iVar1;
    for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0xc); uVar2 = uVar2 + 1) {
      FUN_800f22b8();
    }
    if (*(int *)(param_1 + 0x24) == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = param_1 + *(int *)(param_1 + 0x24);
    }
    *(int *)(param_1 + 0x24) = iVar1;
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return param_1;
}



// ===== 800f2370 FUN_800f2370 =====

void FUN_800f2370(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined4 param_10,uint param_11,int param_12,undefined1 param_13)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  FUN_80234d6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  puVar1 = FUN_800f2918(param_9);
  FUN_800f23fc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar1,param_10,
               param_11,param_12,param_13);
  FUN_80083570(-0x7fb6d800,param_9);
  uVar2 = FUN_800c94d0(-0x7fb62080,param_9);
  FUN_80234d6c(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return;
}



// ===== 800f23fc FUN_800f23fc =====

void FUN_800f23fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,int param_12,
                 undefined1 param_13)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint extraout_r4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  uint local_68 [4];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  uVar17 = FUN_802559f8();
  uVar13 = 0;
  local_68[0] = DAT_80338d40;
  local_68[1] = DAT_80338d44;
  local_68[2] = DAT_80338d48;
  local_68[3] = DAT_80338d4c;
  local_58 = DAT_80338d50;
  local_54 = DAT_80338d54;
  local_50 = DAT_80338d58;
  local_4c = DAT_80338d5c;
  local_48 = DAT_80338d60;
  local_44 = DAT_80338d64;
  local_40 = DAT_80338d68;
  local_3c = DAT_80338d6c;
  local_38 = DAT_80338d70;
  uVar8 = DAT_80338d5c;
  uVar9 = DAT_80338d58;
  uVar10 = DAT_80338d54;
  uVar11 = DAT_80338d50;
  uVar16 = FUN_800411d4((double)DAT_804b9e60);
  FUN_800f2710(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (uint *)((ulonglong)uVar17 >> 0x20),(int)uVar17,param_12,param_13,uVar8,uVar9,uVar10,
               uVar11);
  uVar1 = DAT_80571124;
  uVar8 = 0x40;
  uVar10 = 0xc;
  uVar9 = 0x1fff;
  FUN_8003c20c();
  DAT_80571124 = 0;
  FUN_80035b6c(0);
  uVar6 = (uint)bRam80571232;
  piVar7 = (int *)(uint)bRam80571233;
  uVar16 = FUN_80041210(DAT_80571230,uRam80571231,bRam80571232,bRam80571233);
  do {
    FUN_8003cdc0(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1);
    uVar16 = RefreshPlayerInputPointers();
    uVar5 = extraout_r4;
    uVar2 = thunk_FUN_802391bc();
    if (uVar2 < 3) {
      uVar13 = thunk_FUN_800412e8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  uVar2,uVar5,uVar6,piVar7,uVar8,uVar9,uVar10,uVar11);
      uVar13 = countLeadingZeros(uVar13);
      puVar15 = &DAT_80354130;
      uVar13 = uVar13 >> 5;
      puVar14 = local_68;
      iVar12 = 0;
      do {
        if ((param_11 & 0x1fff & 1 << iVar12) != 0) {
          if (DAT_803541bc == 0) {
            uVar5 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar5 = *puVar15;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar5 = puVar15[0xd];
          }
          else {
            uVar5 = 0;
          }
          if (DAT_803541bc == 0) {
            uVar2 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar2 = uVar5 & *DAT_80354198;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar2 = uVar5 & *DAT_803541a8;
          }
          else {
            uVar2 = 0;
          }
          uVar6 = DAT_803541bc;
          if (uVar2 == 0) {
            puVar3 = GetPlayerInputStruct(0);
            if ((*puVar14 & puVar3[1]) == 0) goto LAB_800f2678;
          }
          uVar13 = 1;
        }
LAB_800f2678:
        iVar12 = iVar12 + 1;
        puVar14 = puVar14 + 1;
        puVar15 = puVar15 + 1;
      } while (iVar12 < 0x20);
    }
    uVar4 = FUN_8010b258(-0x7fb46260);
    uVar16 = FUN_8003ce24(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar4,uVar5
                          ,uVar6,piVar7,uVar8,uVar9,uVar10,uVar11);
    if (uVar13 != 0) {
      FUN_800411a4(0);
      uVar16 = FUN_800411b4(1);
      FUN_800f2834(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      uVar13 = FUN_8003c20c();
      DAT_80571124 = uVar1 & (int)(-uVar13 | uVar13) >> 0x1f;
      FUN_80035b6c((-DAT_80571124 | DAT_80571124) >> 0x1f);
      FUN_80080590();
      bRam80571233 = 0;
      bRam80571232 = 0;
      uRam80571231 = 0;
      DAT_80571230 = 0;
      FUN_80255a44();
      return;
    }
  } while( true );
}



// ===== 800f2710 FUN_800f2710 =====

undefined4
FUN_800f2710(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            uint *param_9,undefined4 param_10,int param_11,undefined1 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar6;
  
  iVar5 = param_11;
  puVar1 = FUN_800545e4();
  if (*(int *)(puVar1 + 0x10) == 0) {
    iVar2 = FUN_80094e44((int)(puVar1 + 0x24));
    iVar2 = iVar2 << 4;
  }
  else {
    iVar2 = *(int *)(puVar1 + 4) - *(int *)(puVar1 + 8);
  }
  iVar2 = iVar2 + -0x100000;
  DAT_8057122c = iVar2;
  piVar3 = (int *)FUN_800545e4();
  if (iVar2 == 0) {
    DAT_80571228 = 0;
  }
  else if (piVar3[4] == 0) {
    if (piVar3[8] == 0) {
      iVar5 = piVar3[3];
      iVar4 = *piVar3;
      piVar3 = piVar3 + 6;
      DAT_80571228 = FUN_80040cd8(iVar4,iVar2,iVar5,piVar3);
      param_1 = extraout_f1_00;
    }
    else {
      DAT_80571228 = FUN_80094e80((int)(piVar3 + 9),0x20,iVar2);
      iVar5 = iVar2;
    }
  }
  else {
    iVar5 = piVar3[3];
    iVar4 = *piVar3;
    piVar3 = piVar3 + 6;
    DAT_80571228 = FUN_80040db8(iVar4,iVar2,iVar5,piVar3);
    param_1 = extraout_f1;
  }
  uVar6 = FUN_80041274(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80571228,
                       DAT_8057122c,iVar5,piVar3,param_13,param_14,param_15,param_16);
  FUN_8004122c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_800411a4(param_11);
  FUN_800411b4(param_12);
  uVar6 = FUN_800411c4((1U - DAT_80571100 | DAT_80571100 - 1U) >> 0x1f);
  FUN_80041024(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,iVar5,
               piVar3,param_13,param_14,param_15,param_16);
  return 1;
}



// ===== 800f2830 thunk_FUN_800412e8 =====

uint thunk_FUN_800412e8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                       undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                       undefined4 param_9,undefined4 param_10,undefined4 param_11,
                       undefined4 param_12,undefined4 param_13,undefined4 param_14,
                       undefined4 param_15,undefined4 param_16)

{
  char cVar1;
  undefined4 extraout_r4;
  undefined8 uVar2;
  undefined4 in_stack_fffffff8;
  
  DAT_8034f7f4 = FUN_8003c9d0();
  cVar1 = FUN_80047138();
  if (cVar1 == '\x06') {
    uVar2 = FUN_8004197c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    uVar2 = FUN_80228554(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80335c20
                         ,extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16,
                         in_stack_fffffff8);
    FUN_802285e4(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_nsMovie_cpp_80335be8,0x127,s_Error_happen_80335c37,param_12,param_13,param_14,
                 param_15,param_16,in_stack_fffffff8);
  }
  (*(code *)(&PTR_LAB_8034f7c0)[DAT_8034f808])();
  FUN_8003abc0();
  return (-DAT_8034f808 | DAT_8034f808) >> 0x1f;
}



// ===== 800f2834 FUN_800f2834 =====

undefined4
FUN_800f2834(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int *piVar2;
  
  FUN_800f28dc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_8004190c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_80041250();
  iVar1 = DAT_80571228;
  if (DAT_80571228 != 0) {
    piVar2 = (int *)FUN_800545e4();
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
    DAT_8057122c = 0;
    DAT_80571228 = 0;
  }
  return 1;
}



// ===== 800f28dc FUN_800f28dc =====

undefined4
FUN_800f28dc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  FUN_800410ac(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return 1;
}



// ===== 800f2900 FUN_800f2900 =====

void FUN_800f2900(undefined1 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  DAT_80571230 = param_1;
  uRam80571231 = param_2;
  uRam80571232 = param_3;
  uRam80571233 = param_4;
  return;
}



// ===== 800f2918 FUN_800f2918 =====

undefined * FUN_800f2918(int param_1)

{
  return (&PTR_s_opening_a_thp_8035bb40)[param_1];
}



// ===== 800f292c FUN_800f292c =====

void FUN_800f292c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)FUN_800545e4();
  uVar2 = FUN_80050dd4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,0x37d,
                       -1,0,0xffffffff);
  FUN_800510bc(uVar2,(undefined4 *)0x0);
  DAT_80571238 = uVar2;
  return;
}



// ===== 800f2978 FUN_800f2978 =====

void FUN_800f2978(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = DAT_80571238;
  if (DAT_80571238 != 0) {
    piVar2 = (int *)FUN_800545e4();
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
    DAT_80571238 = 0;
  }
  return;
}



// ===== 800f2a0c FUN_800f2a0c =====

int FUN_800f2a0c(int param_1)

{
  return DAT_80571238 + param_1 * 8;
}



// ===== 800f2a1c FUN_800f2a1c =====

undefined4 * FUN_800f2a1c(undefined4 *param_1)

{
  float fVar1;
  
  FUN_80061ff8(param_1);
  *param_1 = &DAT_8035bd28;
  FUN_8007021c(param_1 + 0x52);
  fVar1 = FLOAT_80573b60;
  param_1[0x80] = FLOAT_80573b60;
  param_1[0x7f] = fVar1;
  param_1[0x7e] = fVar1;
  FUN_800dbb20(param_1 + 0x84);
  param_1[0x82] = 0;
  param_1[0x7d] = 0;
  *(undefined1 *)(param_1 + 0x81) = 0;
  *(undefined1 *)((int)param_1 + 0x205) = 0;
  return param_1;
}



// ===== 800f2a8c FUN_800f2a8c =====

int FUN_800f2a8c(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    FUN_800dbc40(param_1 + 0x210,-1);
    FUN_80070278((undefined4 *)(param_1 + 0x148),-1);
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



// ===== 800f2b5c FUN_800f2b5c =====

undefined4
FUN_800f2b5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10,int *param_11,int *param_12)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined8 extraout_f1;
  
  iVar1 = FUN_800622f8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_800dbd20((undefined4 *)(param_9 + 0x210));
    if ((*(int *)(param_9 + 0x208) == 0) && (*(int *)(&DAT_8035bbd0 + param_10 * 4) != -1)) {
      piVar3 = (int *)FUN_800545e4();
      iVar1 = FUN_80050dd4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           piVar3,*(int *)(&DAT_8035bbd0 + param_10 * 4),1,0,0xffffffff);
      *(int *)(param_9 + 0x208) = iVar1;
      iVar1 = FUN_800f22bc(iVar1);
      *(int *)(param_9 + 0x208) = iVar1;
    }
    *(undefined4 *)(param_9 + 0x20c) = 0xffffffff;
    iVar1 = FUN_8007dad4(param_10);
    *(undefined1 *)(param_9 + 0x204) = (&DAT_8049b035)[*(int *)(iVar1 + 4) * 0x38];
    iVar1 = FUN_8007dad4(param_10);
    uVar2 = 1;
    *(undefined *)(param_9 + 0x205) = (&DAT_8049b036)[*(int *)(iVar1 + 4) * 0x38];
  }
  return uVar2;
}



// ===== 800f2c58 FUN_800f2c58 =====

void FUN_800f2c58(int *param_1)

{
  float *pfVar1;
  
  if (param_1[0x83] != -1) {
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
    FUN_80120914((int *)&DAT_804b9e80,param_1[0x83],pfVar1);
  }
  FUN_800625b8(param_1);
  return;
}



// ===== 800f2cbc FUN_800f2cbc =====

/* WARNING: Removing unreachable block (ram,0x800f2d6c) */
/* WARNING: Removing unreachable block (ram,0x800f2ccc) */

void FUN_800f2cbc(int param_1,uint param_2)

{
  double in_f31;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  
  if (*(int *)(param_1 + 0x1b8) != 0) {
    if (*(int *)(param_1 + 0xcc) != 0) {
      in_f31 = (double)DAT_803d27ac;
      local_28 = DAT_803d27a0;
      local_24 = DAT_803d27a4;
      local_20 = DAT_803d27a8;
      local_1c = *(float *)(param_1 + 0xd0);
      FUN_8004a4fc(&local_28);
    }
    (**(code **)(*(int *)(param_1 + 0x148) + 0x14))(param_1 + 0x148,param_2);
    if (*(int *)(param_1 + 0xcc) != 0) {
      local_1c = (float)in_f31;
      FUN_8004a4fc(&local_28);
    }
  }
  FUN_80064b98(param_1,param_2);
  return;
}



// ===== 800f2d8c FUN_800f2d8c =====

void FUN_800f2d8c(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x20c) != -1) {
    FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0x20c));
    *(undefined4 *)(param_1 + 0x20c) = 0xffffffff;
  }
  iVar2 = *(int *)(param_1 + 0x208);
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
    *(undefined4 *)(param_1 + 0x208) = 0;
  }
  *(undefined4 *)(param_1 + 500) = 0;
  (**(code **)(*(int *)(param_1 + 0x148) + 0x18))(param_1 + 0x148);
  FUN_800dbcac(param_1 + 0x210);
  FUN_80062284(param_1);
  return;
}



// ===== 800f2e7c FUN_800f2e7c =====

/* WARNING: Removing unreachable block (ram,0x800f2fe8) */
/* WARNING: Removing unreachable block (ram,0x800f2fe4) */
/* WARNING: Removing unreachable block (ram,0x800f2fe0) */
/* WARNING: Removing unreachable block (ram,0x800f2fdc) */
/* WARNING: Removing unreachable block (ram,0x800f2fd8) */
/* WARNING: Removing unreachable block (ram,0x800f2fd4) */
/* WARNING: Removing unreachable block (ram,0x800f2fd0) */
/* WARNING: Removing unreachable block (ram,0x800f2fcc) */

void FUN_800f2e7c(undefined4 param_1,undefined4 param_2,float *param_3,int *param_4,float *param_5,
                 uint *param_6)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  
  uVar13 = FUN_802559f8();
  iVar6 = (int)((ulonglong)uVar13 >> 0x20);
  iVar5 = (int)uVar13;
  if (*(int *)(iVar6 + 0x208) != 0) {
    iVar12 = *(int *)(iVar5 + 0x34);
    for (iVar11 = 0; iVar11 < iVar12; iVar11 = iVar11 + 1) {
      iVar9 = *(int *)(iVar5 + 0x38) + *(int *)(iVar5 + 0x3c) * iVar11;
      pcVar7 = *(char **)(iVar9 + 0x3c);
      if (*(short *)(pcVar7 + 0x68) == -1) {
        FUN_80042618((char *)&local_48,pcVar7);
        piVar8 = *(int **)(*(int *)(iVar6 + 0x208) + 0x10);
        for (iVar4 = *(int *)(*(int *)(iVar6 + 0x208) + 0xc); piVar10 = (int *)0x0, iVar4 != 0;
            iVar4 = iVar4 + -1) {
          if (piVar8[4] == local_38) {
            bVar3 = false;
            if ((((*piVar8 == local_48) && (piVar8[1] == local_44)) && (piVar8[2] == local_40)) &&
               (piVar8[3] == local_3c)) {
              bVar3 = true;
            }
          }
          else {
            bVar3 = false;
          }
          if (bVar3) {
            piVar10 = piVar8;
            break;
          }
          piVar8 = piVar8 + 0x19;
        }
        if (piVar10 != (int *)0x0) {
          iVar5 = FUN_80031be0(*(int *)(iVar6 + 0x70),(char *)(piVar10 + 5));
          if ((iVar5 != 0) && (*(int *)(iVar9 + 0x48) != 0)) {
            iVar6 = FUN_80031be0(*(int *)(iVar6 + 0x70),(char *)(piVar10 + 5));
            *param_6 = (uint)*(ushort *)(*(int *)(iVar6 + 0x3c) + 0x5e);
            fVar2 = (float)piVar10[0xc];
            fVar1 = (float)piVar10[0xd];
            *param_3 = (float)piVar10[0xb];
            param_3[1] = fVar2;
            param_3[2] = fVar1;
            fVar2 = (float)piVar10[0x13];
            fVar1 = (float)piVar10[0x14];
            *param_5 = (float)piVar10[0x12];
            param_5[1] = fVar2;
            param_5[2] = fVar1;
            *param_4 = piVar10[0xe];
            param_4[1] = piVar10[0xf];
            param_4[2] = piVar10[0x10];
            param_4[3] = piVar10[0x11];
          }
          break;
        }
      }
    }
  }
  FUN_80255a44();
  return;
}



// ===== 800f3044 FUN_800f3044 =====

uint FUN_800f3044(int param_1,int param_2,undefined4 *param_3,int *param_4,uint *param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  
  if (*(int *)(param_1 + 0x208) == 0) {
    uVar3 = 0;
  }
  else {
    iVar9 = *(int *)(param_2 + 0x34);
    iVar7 = 0;
    for (iVar6 = 0; iVar6 < iVar9; iVar6 = iVar6 + 1) {
      iVar8 = *(int *)(param_2 + 0x38) + *(int *)(param_2 + 0x3c) * iVar6;
      if (*(short *)(*(char **)(iVar8 + 0x3c) + 0x68) == -1) {
        FUN_80042618((char *)&local_48,*(char **)(iVar8 + 0x3c));
        piVar4 = *(int **)(*(int *)(param_1 + 0x208) + 0x10);
        for (iVar2 = *(int *)(*(int *)(param_1 + 0x208) + 0xc); piVar5 = (int *)0x0, iVar2 != 0;
            iVar2 = iVar2 + -1) {
          if (piVar4[4] == local_38) {
            bVar1 = false;
            if ((((*piVar4 == local_48) && (piVar4[1] == local_44)) && (piVar4[2] == local_40)) &&
               (piVar4[3] == local_3c)) {
              bVar1 = true;
            }
          }
          else {
            bVar1 = false;
          }
          if (bVar1) {
            piVar5 = piVar4;
            break;
          }
          piVar4 = piVar4 + 0x19;
        }
        if (((piVar5 != (int *)0x0) &&
            (iVar2 = FUN_80031be0(*(int *)(param_1 + 0x70),(char *)(piVar5 + 5)), iVar2 != 0)) &&
           (*(int *)(iVar8 + 0x48) != 0)) {
          iVar2 = FUN_80031be0(*(int *)(param_1 + 0x70),(char *)(piVar5 + 5));
          iVar7 = iVar7 + 1;
          *param_5 = (uint)*(ushort *)(*(int *)(iVar2 + 0x3c) + 0x5e);
          *param_3 = piVar5;
          param_3 = param_3 + 1;
          *param_4 = iVar8;
          param_4 = param_4 + 1;
          if (1 < iVar7) {
            return 1;
          }
        }
      }
    }
    uVar3 = countLeadingZeros(iVar7 + -1);
    uVar3 = uVar3 >> 5;
  }
  return uVar3;
}



// ===== 800f31d8 FUN_800f31d8 =====

void FUN_800f31d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  uint local_48 [2];
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  uVar5 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  piVar4 = (int *)uVar5;
  if (piVar4[0x1c] != 0) {
    (**(code **)(*piVar4 + 0x18))(piVar4);
  }
  (**(code **)(*piVar4 + 0x48))(piVar4,param_3,&DAT_804890c8,&DAT_804890c8,param_4,param_5);
  if (*(int *)(iVar1 + 0x144) == 0) {
    if (piVar4[0x1c] != 0) {
      local_48[0] = 0;
      local_1c = FLOAT_80573b60;
      local_20 = FLOAT_80573b60;
      local_24 = FLOAT_80573b60;
      local_28 = FLOAT_80573b60;
      local_2c = FLOAT_80573b60;
      local_30 = FLOAT_80573b60;
      piVar4[0x28] = 0;
      piVar4[0x27] = 0;
      uVar2 = FUN_800f3044(iVar1,piVar4[0x1c],piVar4 + 0x27,piVar4 + 0x29,local_48);
      if (uVar2 == 0) {
        iVar3 = FUN_800f2e7c(iVar1,piVar4[0x1c],&local_24,&local_40,&local_30,local_48);
        if (iVar3 == 0) {
          piVar4[0x26] = 0;
          piVar4[0x28] = 0;
          piVar4[0x27] = 0;
          piVar4[0x2a] = 0;
          piVar4[0x29] = 0;
        }
        else {
          piVar4[0x26] = 1;
          piVar4[0x22] = local_40;
          piVar4[0x23] = local_3c;
          piVar4[0x24] = local_38;
          piVar4[0x25] = local_34;
          (**(code **)(*piVar4 + 0x1c))(piVar4,&local_24);
          piVar4[7] = (int)local_30;
          piVar4[8] = (int)local_2c;
          piVar4[9] = (int)local_28;
          piVar4[0x28] = 0;
          piVar4[0x27] = 0;
          piVar4[0x2a] = 0;
          piVar4[0x29] = 0;
        }
      }
      FUN_80070380((int)piVar4,iVar1,local_48[0]);
    }
  }
  else {
    FUN_80070380((int)piVar4,iVar1,0);
  }
  FUN_80255a58();
  return;
}



// ===== 800f33a0 FUN_800f33a0 =====

void FUN_800f33a0(undefined4 param_1,int *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x800f33b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x18))(param_2);
  return;
}



// ===== 800f33b4 FUN_800f33b4 =====

uint FUN_800f33b4(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = FUN_800f31d8(param_1,param_1 + 0x148,param_2,1,1);
  return (-uVar1 | uVar1) >> 0x1f;
}



// ===== 800f33f0 FUN_800f33f0 =====

void FUN_800f33f0(int param_1)

{
  FUN_800f33a0(param_1,(int *)(param_1 + 0x148));
  return;
}



// ===== 800f33f8 FUN_800f33f8 =====

void FUN_800f33f8(int *param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_8007dad4(param_1[0x2b]);
  piVar2 = (int *)FUN_800f2a0c(*(int *)(iVar1 + 0xc));
  if ((uint)piVar2[1] <= param_2) {
    param_2 = 0;
  }
  param_1[0x4e] = (uint)*(byte *)(*piVar2 + param_2 * 0x24);
  if ((param_2 != param_1[0x40]) && (param_1[0x83] != -1)) {
    FUN_801206f4(-0x7fb46180,param_1[0x83]);
    param_1[0x83] = -1;
  }
  FUN_80064c6c(param_1,param_2,param_3,param_4);
  return;
}



// ===== 800f34c8 FUN_800f34c8 =====

void FUN_800f34c8(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  
  piVar1 = (int *)FUN_80255a08();
  if ((DAT_8057118c & 0x80) != 0) {
    iVar2 = FUN_802558e4((double)*(float *)(piVar1[0x1c] + 0x54));
    iVar8 = piVar1[0x40];
    iVar3 = FUN_8007dad4(piVar1[0x2b]);
    piVar4 = (int *)FUN_800f2a0c(*(int *)(iVar3 + 0xc));
    iVar8 = iVar8 * 0x24;
    uVar7 = 0;
    iVar3 = 0;
    do {
      iVar5 = *piVar4 + iVar3 + iVar8;
      if ((*(short *)(iVar5 + 4) != -1) && (iVar2 == *(short *)(iVar5 + 6))) {
        uVar6 = (**(code **)(*piVar1 + 0x28))(piVar1);
        (**(code **)(*piVar1 + 0xbc))(piVar1,(int)*(short *)(*piVar4 + iVar3 + iVar8 + 4),uVar6);
      }
      uVar7 = uVar7 + 1;
      iVar3 = iVar3 + 4;
    } while (uVar7 < 6);
    iVar8 = *piVar4 + iVar8;
    if ((*(short *)(iVar8 + 0x1c) != -1) && (iVar2 == *(short *)(iVar8 + 6))) {
      FUN_800f3674(piVar1,(int)*(short *)(iVar8 + 4));
    }
  }
  FUN_80255a54();
  return;
}



// ===== 800f35d4 FUN_800f35d4 =====

void FUN_800f35d4(int param_1)

{
  FUN_8006454c(param_1);
  if (*(int *)(param_1 + 0x1b8) != 0) {
    (**(code **)(*(int *)(param_1 + 0x148) + 0x10))(param_1 + 0x148);
  }
  return;
}



// ===== 800f3620 FUN_800f3620 =====

void FUN_800f3620(int *param_1,undefined4 param_2,float *param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0xc4))();
  if (iVar1 != -1) {
    FUN_8010a794(-0x7fb46260,iVar1,param_3);
  }
  return;
}



// ===== 800f3674 FUN_800f3674 =====

void FUN_800f3674(int *param_1,int param_2)

{
  float *pfVar1;
  int iVar2;
  
  if (param_1[0x83] == -1) {
    pfVar1 = (float *)(**(code **)(*param_1 + 0x28))();
    iVar2 = FUN_8010a794(-0x7fb46260,param_2,pfVar1);
    param_1[0x83] = iVar2;
  }
  return;
}



// ===== 800f36dc FUN_800f36dc =====

void FUN_800f36dc(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x28))();
  (**(code **)(*param_1 + 0xbc))(param_1,param_2,uVar1);
  return;
}



// ===== 800f3794 FUN_800f3794 =====

int FUN_800f3794(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *(char *)(param_1 + 0x142);
  iVar2 = -1;
  if ((cVar1 == '\x01') || (cVar1 == '\x03')) {
    iVar2 = 0x400;
  }
  else if (cVar1 == '\x02') {
    iVar2 = 0x404;
  }
  else if (cVar1 == '\x04') {
    iVar2 = 1000;
  }
  else if (cVar1 == '\v') {
    iVar2 = 0x3ec;
  }
  else if (cVar1 == '\a') {
    if ((*(ushort *)(param_1 + 0x140) & 1) == 0) {
      iVar2 = 0x3f0;
    }
    else {
      iVar2 = 0x3f4;
    }
  }
  else if (cVar1 == '\n') {
    iVar2 = 0x3fc;
  }
  else if (cVar1 == '\x06') {
    iVar2 = 0x408;
  }
  else if (cVar1 == '\x05') {
    iVar2 = 0x40c;
  }
  else if (cVar1 == '\f') {
    iVar2 = 0x433;
  }
  else if ((cVar1 == '\b') || (cVar1 == '\t')) {
    iVar2 = 0x3f8;
  }
  if (iVar2 != -1) {
    if (param_3 == 0) {
      iVar2 = iVar2 + 2;
    }
    if (param_2 == 0) {
      iVar2 = iVar2 + 1;
    }
  }
  return iVar2;
}



// ===== 800f3888 FUN_800f3888 =====

bool FUN_800f3888(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,int param_11)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_80064d84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11);
  if (iVar1 != 0) {
    iVar2 = FUN_8007dad4(param_10);
    *(undefined1 *)(param_9 + 0x204) = (&DAT_8049b035)[*(int *)(iVar2 + 4) * 0x38];
    iVar2 = FUN_8007dad4(param_10);
    *(undefined *)(param_9 + 0x205) = (&DAT_8049b036)[*(int *)(iVar2 + 4) * 0x38];
  }
  return iVar1 != 0;
}



// ===== 800f391c FUN_800f391c =====

int * FUN_800f391c(int *param_1)

{
  FUN_800f3d44(param_1);
  *param_1 = (int)&DAT_8035bdf0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 1;
  return param_1;
}



// ===== 800f3968 FUN_800f3968 =====

int FUN_800f3968(int param_1,int param_2)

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



// ===== 800f3a34 FUN_800f3a34 =====

void FUN_800f3a34(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x80) < 0) {
    iVar1 = *(int *)(param_1 + 0x128);
    if (iVar1 != 2) {
      if (iVar1 < 2) {
        if ((iVar1 != 0) && (-1 < iVar1)) {
          if (*(int *)(param_1 + 0x124) == 0) {
            uVar2 = FUN_800355ac(*(int *)(param_1 + 0x70),0);
            *(undefined4 *)(param_1 + 0x124) = uVar2;
          }
          else {
            *(undefined4 *)(param_1 + 0x128) = 0;
            FUN_800355ac(*(int *)(param_1 + 0x70),0);
            *(undefined4 *)(param_1 + 0x124) = 0;
          }
        }
      }
      else if (iVar1 < 4) {
        if (*(int *)(param_1 + 0x124) == 0) {
          uVar2 = FUN_800355ac(*(int *)(param_1 + 0x70),0);
          *(undefined4 *)(param_1 + 0x124) = uVar2;
        }
        else {
          *(undefined4 *)(param_1 + 0x128) = 2;
          FUN_800355ac(*(int *)(param_1 + 0x70),0);
          *(undefined4 *)(param_1 + 0x124) = 0;
        }
      }
    }
  }
  return;
}



// ===== 800f3b14 FUN_800f3b14 =====

void FUN_800f3b14(int *param_1,int param_2)

{
  int iVar1;
  float *pfVar2;
  
  iVar1 = param_1[0x24];
  if (iVar1 == 0x20) {
    if (param_2 != 0) {
      pfVar2 = (float *)(**(code **)(*param_1 + 0x28))();
      FUN_8010a794(-0x7fb46260,0x2723,pfVar2);
    }
  }
  else if (iVar1 < 0x20) {
    if ((iVar1 == 0x10) && (param_2 != 0)) {
      pfVar2 = (float *)(**(code **)(*param_1 + 0x28))();
      FUN_8010a794(-0x7fb46260,0x2722,pfVar2);
    }
  }
  else if (iVar1 == 0x40) {
    if (param_2 == 0) {
      pfVar2 = (float *)(**(code **)(*param_1 + 0x28))();
      FUN_8010a794(-0x7fb46260,0x2726,pfVar2);
    }
    else {
      pfVar2 = (float *)(**(code **)(*param_1 + 0x28))();
      FUN_8010a794(-0x7fb46260,0x2725,pfVar2);
    }
  }
  if (param_2 == 0) {
    *(float *)(param_1[0x1c] + 0x58) = FLOAT_80573b6c;
    *(undefined4 *)(param_1[0x1c] + 0x54) = *(undefined4 *)(*(int *)(param_1[0x1c] + 0x48) + 0x18);
  }
  else {
    *(float *)(param_1[0x1c] + 0x58) = FLOAT_80573b68;
  }
  return;
}



// ===== 800f3c58 FUN_800f3c58 =====

undefined4 FUN_800f3c58(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1[0x4a] == 1) {
    uVar1 = 0;
  }
  else {
    if (param_1[0x4a] == 0) {
      param_1[0x4a] = 3;
      FUN_800f3b14(param_1,1);
    }
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 800f3ca4 FUN_800f3ca4 =====

undefined4 FUN_800f3ca4(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1[0x4a] == 3) {
    uVar1 = 0;
  }
  else {
    if (param_1[0x4a] == 2) {
      param_1[0x4a] = 1;
      FUN_800f3b14(param_1,0);
    }
    uVar1 = 1;
  }
  return uVar1;
}



// ===== 800f3cf0 FUN_800f3cf0 =====

void FUN_800f3cf0(int param_1)

{
  FUN_80035740(*(undefined4 *)(param_1 + 0x70),*(undefined4 *)(*(int *)(param_1 + 0x78) + 0x20),0);
  FUN_800355ac(*(int *)(param_1 + 0x70),0);
  *(undefined4 *)(param_1 + 0x128) = 0;
  return;
}



// ===== 800f3d44 FUN_800f3d44 =====

int * FUN_800f3d44(int *param_1)

{
  float fVar1;
  float fVar2;
  
  FUN_80083d34(param_1);
  fVar2 = FLOAT_80573b7c;
  fVar1 = FLOAT_80573b78;
  *param_1 = (int)&DAT_8035be58;
  param_1[0x2d] = (int)fVar1;
  param_1[0x2c] = (int)fVar1;
  param_1[0x2b] = (int)fVar1;
  param_1[0x30] = (int)fVar1;
  param_1[0x2f] = (int)fVar1;
  param_1[0x2e] = (int)fVar1;
  param_1[0x37] = (int)fVar2;
  param_1[0x3b] = (int)fVar1;
  param_1[0x3f] = (int)fVar1;
  param_1[0x38] = (int)fVar1;
  param_1[0x3c] = (int)fVar2;
  param_1[0x40] = (int)fVar1;
  param_1[0x39] = (int)fVar1;
  param_1[0x3d] = (int)fVar1;
  param_1[0x41] = (int)fVar2;
  param_1[0x3a] = (int)fVar1;
  param_1[0x3e] = (int)fVar1;
  param_1[0x42] = (int)fVar1;
  param_1[0x45] = (int)fVar1;
  param_1[0x44] = (int)fVar1;
  param_1[0x43] = (int)fVar1;
  param_1[0x46] = 0;
  param_1[0x31] = 0;
  param_1[0x34] = 0;
  param_1[0x32] = 0x40;
  param_1[0x33] = 2;
  *(undefined2 *)(param_1 + 0x47) = 0xffff;
  param_1[0x35] = (int)fVar1;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  return param_1;
}



// ===== 800f3e14 FUN_800f3e14 =====

int FUN_800f3e14(int param_1,int param_2)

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



// ===== 800f3ec8 FUN_800f3ec8 =====

void FUN_800f3ec8(int param_1)

{
  if (*(int *)(param_1 + 0xd0) != 0) {
    FUN_800cb5a8(param_1 + 0xac);
  }
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(undefined4 *)(param_1 + 0x124) = 0;
  FUN_800840b8(param_1);
  return;
}



// ===== 800f3f18 thunk_FUN_80083eb8 =====

/* WARNING: Removing unreachable block (ram,0x80083f6c) */
/* WARNING: Removing unreachable block (ram,0x80083ec8) */

void thunk_FUN_80083eb8(int param_1,uint param_2)

{
  uint uVar1;
  double dVar2;
  float fStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  float fStack_1c;
  
  uVar1 = *(uint *)(param_1 + 0x80);
  if ((int)uVar1 < 0) {
    if (((int)(uVar1 << 5 | uVar1 >> 0x1b) < 0) || ((int)(uVar1 << 6 | uVar1 >> 0x1a) < 0)) {
      if (FLOAT_805728f4 < *(float *)(param_1 + 0xa0)) {
        dVar2 = (double)DAT_803d27ac;
        fStack_28 = DAT_803d27a0;
        uStack_24 = DAT_803d27a4;
        uStack_20 = DAT_803d27a8;
        fStack_1c = *(float *)(param_1 + 0xa0);
        FUN_8004a4fc(&fStack_28);
        FUN_800318a8(*(int *)(param_1 + 0x70),param_2);
        fStack_1c = (float)dVar2;
        FUN_8004a4fc(&fStack_28);
      }
    }
    else {
      FUN_800318a8(*(int *)(param_1 + 0x70),param_2);
    }
  }
  return;
}



// ===== 800f3f20 FUN_800f3f20 =====

/* WARNING: Removing unreachable block (ram,0x800f419c) */
/* WARNING: Removing unreachable block (ram,0x800f40fc) */
/* WARNING: Removing unreachable block (ram,0x800f40f8) */
/* WARNING: Removing unreachable block (ram,0x800f40f4) */
/* WARNING: Removing unreachable block (ram,0x800f40f0) */
/* WARNING: Removing unreachable block (ram,0x800f40b0) */
/* WARNING: Removing unreachable block (ram,0x800f40ac) */
/* WARNING: Removing unreachable block (ram,0x800f40a8) */
/* WARNING: Removing unreachable block (ram,0x800f40a4) */
/* WARNING: Removing unreachable block (ram,0x800f3fe0) */
/* WARNING: Removing unreachable block (ram,0x800f3fdc) */
/* WARNING: Removing unreachable block (ram,0x800f3fd8) */
/* WARNING: Removing unreachable block (ram,0x800f3fd4) */
/* WARNING: Removing unreachable block (ram,0x800f3f90) */
/* WARNING: Removing unreachable block (ram,0x800f3f8c) */
/* WARNING: Removing unreachable block (ram,0x800f3f88) */
/* WARNING: Removing unreachable block (ram,0x800f3f84) */
/* WARNING: Removing unreachable block (ram,0x800f3f30) */

void FUN_800f3f20(void)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 uVar5;
  bool bVar6;
  int *piVar7;
  int iVar8;
  float *pfVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  double dVar14;
  double in_f31;
  double in_ps31_1;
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
  float local_50;
  float local_4c;
  float local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  float local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  piVar7 = (int *)FUN_80255a04();
  iVar12 = piVar7[0x1c];
  bVar6 = false;
  uVar10 = 0;
  uVar11 = *(uint *)(iVar12 + 0x34);
  do {
    if (uVar11 <= uVar10) {
LAB_800f4090:
      if (!bVar6) {
        FUN_80031998();
        pfVar9 = (float *)(**(code **)(*piVar7 + 0x28))(piVar7);
        local_6c = local_48;
        local_68 = uStack_44;
        local_64 = local_40;
        FUN_80234380(&local_6c,pfVar9,&local_6c);
        pfVar9 = (float *)(**(code **)(*piVar7 + 0x28))(piVar7);
        local_78 = local_3c;
        local_74 = uStack_38;
        local_70 = local_34;
        FUN_80234380(&local_78,pfVar9,&local_78);
        dVar14 = (double)(**(code **)(*piVar7 + 0x2c))(piVar7);
        pfVar9 = (float *)(**(code **)(*piVar7 + 0x28))(piVar7);
        FUN_800ca4dc(dVar14,(float *)(piVar7 + 0x2b),pfVar9,&local_6c,&local_78);
        piVar7[0x31] = 0;
      }
      iVar12 = FUN_8008c3f8(-0x7fb92738,piVar7 + 0x2b);
      piVar7[0x34] = iVar12;
      FUN_80255a50();
      return;
    }
    iVar13 = *(int *)(iVar12 + 0x38) + *(int *)(iVar12 + 0x3c) * uVar10;
    iVar8 = FUN_8025beb0(*(uint **)(iVar13 + 0x3c),(uint *)&DAT_80338fb0);
    if (iVar8 == 0) {
      pfVar9 = *(float **)(iVar13 + 0x54);
      bVar6 = true;
      fVar1 = *pfVar9;
      fVar4 = pfVar9[1];
      fVar2 = pfVar9[2];
      pfVar9 = (float *)(**(code **)(*piVar7 + 0x28))(piVar7);
      local_54 = fVar1;
      local_50 = fVar4;
      local_4c = fVar2;
      FUN_80234380(&local_54,pfVar9,&local_54);
      iVar12 = *(int *)(iVar13 + 0x54);
      fVar1 = *(float *)(iVar12 + 0xc);
      uVar5 = *(undefined4 *)(iVar12 + 0x10);
      uVar3 = *(undefined4 *)(iVar12 + 0x14);
      pfVar9 = (float *)(**(code **)(*piVar7 + 0x28))(piVar7);
      local_60 = fVar1;
      local_5c = uVar5;
      local_58 = uVar3;
      FUN_80234380(&local_60,pfVar9,&local_60);
      (**(code **)(*piVar7 + 0x2c))(piVar7);
      dVar14 = (double)(**(code **)(*piVar7 + 0x2c))(piVar7);
      pfVar9 = (float *)(**(code **)(*piVar7 + 0x28))(piVar7);
      FUN_800ca4dc(dVar14,(float *)(piVar7 + 0x2b),pfVar9,&local_54,&local_60);
      piVar7[0x31] = 0;
      goto LAB_800f4090;
    }
    uVar10 = uVar10 + 1;
  } while( true );
}



// ===== 800f41bc FUN_800f41bc =====

undefined4 * FUN_800f41bc(undefined4 *param_1)

{
  FUN_800ce4d4(param_1);
  *param_1 = &DAT_8035bee8;
  FUN_800cfca0(param_1 + 8);
  param_1[0x13] = 0;
  param_1[0x12] = 10;
  return param_1;
}



// ===== 800f4210 FUN_800f4210 =====

/* WARNING: Removing unreachable block (ram,0x800f42cc) */
/* WARNING: Removing unreachable block (ram,0x800f42c4) */
/* WARNING: Removing unreachable block (ram,0x800f42bc) */
/* WARNING: Removing unreachable block (ram,0x800f4230) */
/* WARNING: Removing unreachable block (ram,0x800f4228) */
/* WARNING: Removing unreachable block (ram,0x800f4220) */

bool FUN_800f4210(double param_1,double param_2,double param_3,int param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 *param_7,undefined4 param_8)

{
  int iVar1;
  
  iVar1 = FUN_800ce5b4(param_4,1,3,param_8);
  if (iVar1 != 0) {
    FUN_800cfd98((double)FLOAT_80573b80,param_2,param_1,param_3,param_4 + 0x20,param_7);
    *(undefined4 *)(param_4 + 0x44) = param_5;
    *(undefined4 *)(param_4 + 0x4c) = 0;
    *(undefined4 *)(param_4 + 0x48) = param_6;
    *(undefined4 *)(param_4 + 0x50) = 0;
    *(undefined1 *)(param_4 + 0x1c) = 0x7f;
  }
  return iVar1 != 0;
}



// ===== 800f42f4 FUN_800f42f4 =====

uint FUN_800f42f4(int *param_1)

{
  int iVar1;
  uint uVar2;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar1 = param_1[0x12];
  if (iVar1 == 3) {
    if (*(int *)(param_1[0x11] + 0x120) != 0) {
      return 0;
    }
  }
  else if (2 < iVar1) {
    if (iVar1 == 5) {
      if ((*(int *)(DAT_804863d8 + 0x290) != 0) || (*(int *)(DAT_804863d8 + 0xa48) == 0)) {
        return 0;
      }
      iVar1 = *(int *)(*(int *)(DAT_804863d8 + 0xa48) + 0x74);
      if ((iVar1 < 0x1c4) || (0x1c7 < iVar1)) {
        return 0;
      }
    }
    else if ((iVar1 < 5) && (*(int *)(param_1[0x11] + 0x124) != 2)) {
      return 0;
    }
  }
  local_14 = FLOAT_80573b84;
  local_18 = FLOAT_80573b84;
  local_1c = FLOAT_80573b84;
  local_20 = FLOAT_80573b84;
  local_24 = FLOAT_80573b84;
  local_28 = FLOAT_80573b84;
  (**(code **)(*param_1 + 0x1c))(param_1,&local_1c,&local_28);
  (**(code **)(*param_1 + 0x20))(param_1,&local_28);
  uVar2 = FUN_800cfe68((int)(param_1 + 8),&local_1c,&local_28);
  return (-uVar2 | uVar2) >> 0x1f;
}



// ===== 800f4428 FUN_800f4428 =====

undefined4
FUN_800f4428(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  uVar1 = *(uint *)(param_9 + 0x48);
  if (uVar1 < 10) {
    switch(uVar1) {
    case 3:
      uVar2 = FUN_800f449c(param_9);
      break;
    case 4:
      uVar2 = FUN_800f4524(param_9);
      break;
    case 5:
      uVar2 = FUN_800f45ac(param_9);
      break;
    case 9:
      uVar2 = FUN_800f46e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           (&switchD_800f4458::switchdataD_8035bec0)[uVar1],0,param_12,param_13,
                           param_14,param_15,param_16);
    }
  }
  return uVar2;
}



// ===== 800f449c FUN_800f449c =====

undefined4 FUN_800f449c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  iVar1 = *(int *)(param_1 + 0x4c);
  if (iVar1 == 1) {
    if (*(int *)(*(int *)(param_1 + 0x44) + 0x120) == 1) {
      uVar2 = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0;
    }
  }
  else if ((iVar1 < 1) && (-1 < iVar1)) {
    iVar1 = FUN_80140a88(*(int *)(param_1 + 0x44));
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
      *(undefined4 *)(param_1 + 0x4c) = 1;
    }
  }
  return uVar2;
}



// ===== 800f4524 FUN_800f4524 =====

undefined4 FUN_800f4524(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  iVar1 = *(int *)(param_1 + 0x4c);
  if (iVar1 == 1) {
    if (*(int *)(*(int *)(param_1 + 0x44) + 0x124) == 2) {
      uVar2 = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0;
    }
  }
  else if ((iVar1 < 1) && (-1 < iVar1)) {
    iVar1 = FUN_8014ea80(*(int *)(param_1 + 0x44));
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
      *(undefined4 *)(param_1 + 0x4c) = 1;
    }
  }
  return uVar2;
}



// ===== 800f45ac FUN_800f45ac =====

undefined4 FUN_800f45ac(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  piVar1 = DAT_804863d8;
  uVar3 = 1;
  iVar2 = *(int *)(param_1 + 0x4c);
  if (iVar2 == 1) {
    if (DAT_804863d8[0x44] != 0) {
      piVar4 = (int *)DAT_804863d8[0x292];
      if ((piVar4 != (int *)0x0) &&
         (iVar2 = (**(code **)(**(int **)(param_1 + 0x44) + 0xa4))
                            (*(int **)(param_1 + 0x44),piVar4[0x1d]), iVar2 != 0)) {
        if (*(char *)((int)piVar4 + 0x79) == '\x01') {
          FUN_800c4a78((int)piVar1);
          (**(code **)(*piVar4 + 0x18))(piVar4);
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 8))(piVar4,1);
          }
        }
        else {
          iVar2 = piVar1[0x292];
          if (iVar2 != 0) {
            *(char *)(iVar2 + 0x79) = *(char *)((int)piVar4 + 0x79) + -1;
          }
        }
      }
      uVar3 = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0;
    }
  }
  else if ((iVar2 < 1) && (-1 < iVar2)) {
    (**(code **)(*DAT_804863d8 + 0x54))((double)FLOAT_80573b88,DAT_804863d8,0x1e,0,1);
    *(undefined4 *)(param_1 + 0x4c) = 1;
  }
  return uVar3;
}



// ===== 800f46e4 FUN_800f46e4 =====

undefined4
FUN_800f46e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  if (*(int *)(param_9 + 0x4c) == 0) {
    FUN_80210144(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x44),0,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  return 0;
}



// ===== 800f4724 FUN_800f4724 =====

void FUN_800f4724(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  
  if ((DAT_8057118c & 0x200) != 0) {
    iVar1 = param_1[0x12];
    if (iVar1 != 8) {
      if (iVar1 < 8) {
        if (iVar1 < 3) {
          return;
        }
      }
      else if (9 < iVar1) {
        return;
      }
      puVar2 = (undefined4 *)(**(code **)(*param_1 + 0x18))();
      local_18 = *puVar2;
      local_14 = (float)puVar2[1] + FLOAT_80573b8c;
      local_10 = puVar2[2];
      FUN_80077890(&local_18);
    }
  }
  return;
}



// ===== 800f47b8 FUN_800f47b8 =====

int FUN_800f47b8(int param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != 0) {
    FUN_800cfce4(param_1 + 0x20,-1);
    if (param_1 != 0) {
      FUN_800ce518(param_1,0);
    }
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



// ===== 800f4884 FUN_800f4884 =====

void FUN_800f4884(void)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  uVar3 = 0;
  puVar2 = &DAT_804b8970;
  do {
    *puVar2 = 0x40;
    iVar5 = 3;
    iVar1 = 0;
    do {
      iVar4 = iVar1;
      *(undefined1 *)((int)puVar2 + iVar4 + 4) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 5) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 6) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 7) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 8) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 9) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 10) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0xb) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0xc) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0xd) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0xe) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0xf) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x10) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x11) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x12) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x13) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x14) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x15) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x16) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x17) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x18) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x19) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x1a) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x1b) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x1c) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x1d) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x1e) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x1f) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x20) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x21) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x22) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x23) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x24) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x25) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x26) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x27) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x28) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x29) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x2a) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x2b) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x2c) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x2d) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x2e) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x2f) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x30) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x31) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x32) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x33) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x34) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x35) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x36) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x37) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x38) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x39) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x3a) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0x3b) = 0;
      iVar5 = iVar5 + -1;
      iVar1 = iVar4 + 0x38;
    } while (iVar5 != 0);
    *(undefined1 *)((int)puVar2 + iVar4 + 0x3c) = 0;
    *(undefined1 *)((int)puVar2 + iVar4 + 0x3d) = 0;
    *(undefined1 *)((int)puVar2 + iVar4 + 0x3e) = 0;
    iVar5 = 3;
    iVar1 = 0;
    do {
      iVar4 = iVar1;
      *(undefined1 *)((int)puVar2 + iVar4 + 0xaf) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0xb0) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0xb1) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0xb2) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0xb3) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0xb4) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0xb5) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0xb6) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0xb7) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0xb8) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0xb9) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0xba) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0xbb) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0xbc) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0xbd) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0xbe) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0xbf) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0xc0) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0xc1) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0xc2) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0xc3) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0xc4) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0xc5) = 0;
      *(undefined1 *)((int)puVar2 + iVar4 + 0xc6) = 0;
      iVar5 = iVar5 + -1;
      iVar1 = iVar4 + 0x18;
    } while (iVar5 != 0);
    uVar3 = uVar3 + 1;
    *(undefined1 *)((int)puVar2 + iVar4 + 199) = 0;
    *(undefined1 *)((int)puVar2 + iVar4 + 200) = 0;
    puVar2 = puVar2 + 0x3f;
  } while (uVar3 < 0x14);
  return;
}



// ===== 800f4a7c FUN_800f4a7c =====

void FUN_800f4a7c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  undefined8 extraout_f1;
  undefined8 uVar14;
  int local_88;
  undefined4 local_84;
  undefined1 local_80;
  undefined3 uStack_7f;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  
  iVar2 = FUN_802559e4();
  uVar14 = extraout_f1;
  if (DAT_805711a0 != 0) {
    uVar14 = FUN_800f5e20(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  if (*(int *)(&DAT_8035bf28 + iVar2 * 4) != -1) {
    piVar3 = &DAT_804b8970;
    bVar1 = true;
    puVar11 = (undefined4 *)0x0;
    iVar5 = 0;
    iVar13 = 0x14;
    do {
      if (iVar2 == *piVar3) {
        bVar1 = false;
        puVar11 = &DAT_804b8970 + iVar5 * 0x3f;
        break;
      }
      if (*piVar3 == 0x40) {
        (&DAT_804b8970)[iVar5 * 0x3f] = iVar2;
        puVar11 = &DAT_804b8970 + iVar5 * 0x3f;
        break;
      }
      piVar3 = piVar3 + 0x3f;
      iVar5 = iVar5 + 1;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    if (bVar1) {
      FUN_8013e884(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   (int *)&DAT_8046ae40,iVar2);
      piVar3 = (int *)FUN_800545e4();
      iVar2 = FUN_80050dd4(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,
                           *(int *)(&DAT_8035bf28 + iVar2 * 4),1,0,0xffffffff);
      iVar5 = FUN_80037914(iVar2);
      uVar10 = *(uint *)(iVar5 + 8);
      for (uVar9 = 0; uVar9 < uVar10; uVar9 = uVar9 + 1) {
        piVar3 = (int *)FUN_80037988(iVar5,uVar9);
        FUN_800510bc((uint)piVar3,(undefined4 *)0x0);
        if (*piVar3 == 0) {
          piVar12 = (int *)piVar3[2];
          for (uVar8 = 0; uVar8 < (uint)piVar3[1]; uVar8 = uVar8 + 1) {
            iVar13 = FUN_800f58c8((undefined4 *)*piVar12,(int)puVar11);
            if ((iVar13 != 0) && (0 < *(short *)(*piVar12 + 0x20))) {
              local_88 = DAT_80338fb8;
              local_70 = DAT_80338fd0;
              local_6c = DAT_80338fd4;
              local_60 = DAT_80338fe0;
              local_5c = DAT_80338fe4;
              local_58 = DAT_80338fe8;
              local_54 = DAT_80338fec;
              local_50 = DAT_80338ff0;
              local_84 = *(undefined4 *)*piVar12;
              _local_80 = CONCAT13(*(undefined1 *)(*piVar12 + 4),(int3)DAT_80338fc0);
              local_7c = *(undefined4 *)(*piVar12 + 0x24);
              local_78 = *(undefined4 *)(*piVar12 + 0x28);
              local_74 = *(undefined4 *)(*piVar12 + 0x2c);
              local_68 = (int)*(short *)(*piVar12 + 0x20);
              local_64 = (int)*(short *)(*piVar12 + 0x22);
              piVar4 = FUN_800f4e20(&local_88);
              FUN_800f5870(local_88,(int)puVar11);
              if (piVar4 != (int *)0x0) {
                piVar4[0x49] = iVar13;
                *(int **)(iVar13 + 0x10c) = piVar4;
              }
            }
            piVar12 = piVar12 + 1;
          }
        }
        else if (*piVar3 == 1) {
          puVar6 = (undefined4 *)piVar3[2];
          for (uVar8 = 0; uVar8 < (uint)piVar3[1]; uVar8 = uVar8 + 1) {
            piVar12 = FUN_800f4e20((undefined4 *)*puVar6);
            if (piVar12 != (int *)0x0) {
              FUN_800f5870(*(int *)*puVar6,(int)puVar11);
              iVar13 = (**(code **)(*piVar12 + 0x68))(piVar12);
              FUN_800f5870(iVar13,(int)puVar11);
            }
            puVar6 = puVar6 + 1;
          }
        }
      }
      piVar3 = (int *)FUN_800545e4();
      if (piVar3[4] == 0) {
        if (piVar3[8] == 0) {
          uVar14 = FUN_80040e98(*piVar3,iVar2);
        }
        else {
          uVar14 = FUN_80094ec0((int)(piVar3 + 9),iVar2);
        }
      }
      else {
        uVar14 = FUN_80040e98(*piVar3,iVar2);
      }
    }
    uVar9 = 0;
    pbVar7 = &DAT_8048645c;
    do {
      if (*(char *)((int)puVar11 + uVar9 + 4) == '\x01') {
        uVar14 = FUN_800eb44c(uVar14,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar9,7
                             );
        *pbVar7 = *pbVar7 | 1;
      }
      uVar9 = uVar9 + 1;
      pbVar7 = pbVar7 + 1;
    } while (uVar9 < 0xab);
    FUN_8013e880();
  }
  FUN_80255a30();
  return;
}



// ===== 800f4e20 FUN_800f4e20 =====

int * FUN_800f4e20(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  
  puVar1 = FUN_800f54bc();
  iVar2 = FUN_800f54b4((int)puVar1);
  if (iVar2 < 300) {
    switch(*param_1) {
    case 0:
    case 1:
      piVar3 = (int *)FUN_800f54c8(0x128);
      if (piVar3 != (int *)0x0) {
        FUN_8014087c(piVar3);
      }
      break;
    case 2:
      piVar3 = (int *)FUN_800f54c8(0x130);
      if (piVar3 != (int *)0x0) {
        FUN_8014eb78(piVar3);
      }
      break;
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
      piVar3 = (int *)FUN_800f54c8(0x7c4);
      if (piVar3 != (int *)0x0) {
        FUN_80164f68(piVar3);
      }
      break;
    case 8:
      piVar3 = (int *)FUN_800f54c8(0x7c4);
      if (piVar3 != (int *)0x0) {
        FUN_80165244(piVar3);
      }
      break;
    case 9:
      piVar3 = (int *)FUN_800f54c8(0x7c4);
      if (piVar3 != (int *)0x0) {
        FUN_80164db8(piVar3);
      }
      break;
    case 10:
      piVar3 = (int *)FUN_800f54c8(300);
      if (piVar3 != (int *)0x0) {
        FUN_801742ec(piVar3);
      }
      break;
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x3a:
    case 0x46:
      piVar3 = (int *)FUN_800f54c8(0x150);
      if (piVar3 != (int *)0x0) {
        FUN_8015d918(piVar3);
      }
      break;
    case 0x12:
      piVar3 = (int *)FUN_800f54c8(300);
      if (piVar3 != (int *)0x0) {
        FUN_8017356c(piVar3);
      }
      break;
    case 0x16:
      piVar3 = (int *)FUN_800f54c8(0x7c4);
      if (piVar3 != (int *)0x0) {
        FUN_80148a28(piVar3);
      }
      break;
    case 0x17:
      piVar3 = (int *)FUN_800f54c8(0x234);
      if (piVar3 != (int *)0x0) {
        FUN_80175f54(piVar3);
      }
      break;
    case 0x18:
      piVar3 = (int *)FUN_800f54c8(0x7c4);
      if (piVar3 != (int *)0x0) {
        FUN_8015fd54(piVar3);
      }
      break;
    case 0x19:
      piVar3 = (int *)FUN_800f54c8(0x7c4);
      if (piVar3 != (int *)0x0) {
        FUN_8017495c(piVar3);
      }
      break;
    case 0x1a:
      piVar3 = (int *)FUN_800f54c8(0x894);
      if (piVar3 != (int *)0x0) {
        FUN_8014f038(piVar3);
      }
      break;
    case 0x1b:
      piVar3 = (int *)FUN_800f54c8(0x318);
      if (piVar3 != (int *)0x0) {
        FUN_801763ac(piVar3);
      }
      break;
    case 0x1c:
      piVar3 = (int *)FUN_800f54c8(0x230);
      if (piVar3 != (int *)0x0) {
        FUN_80175c78(piVar3);
      }
      break;
    case 0x1d:
      piVar3 = (int *)FUN_800f54c8(0x14c);
      if (piVar3 != (int *)0x0) {
        FUN_8017567c(piVar3);
      }
      break;
    case 0x1e:
    case 0x28:
      piVar3 = (int *)FUN_800f54c8(0x924);
      if (piVar3 != (int *)0x0) {
        FUN_80158448(piVar3);
      }
      break;
    case 0x1f:
    case 0x20:
      piVar3 = (int *)FUN_800f54c8(0x7c4);
      if (piVar3 != (int *)0x0) {
        FUN_801493f8(piVar3);
      }
      break;
    case 0x21:
      piVar3 = (int *)FUN_800f54c8(0x7c4);
      if (piVar3 != (int *)0x0) {
        FUN_800f55ec(piVar3);
      }
      break;
    case 0x22:
      piVar3 = (int *)FUN_800f54c8(0x268);
      if (piVar3 != (int *)0x0) {
        FUN_8014dba4(piVar3);
      }
      break;
    case 0x23:
      piVar3 = (int *)FUN_800f54c8(0x120);
      if (piVar3 != (int *)0x0) {
        FUN_800d9ce0(piVar3);
      }
      break;
    case 0x24:
      piVar3 = (int *)FUN_800f54c8(0x2e0);
      if (piVar3 != (int *)0x0) {
        FUN_80174c14(piVar3);
      }
      break;
    case 0x25:
      piVar3 = (int *)FUN_800f54c8(500);
      if (piVar3 != (int *)0x0) {
        FUN_8015ff24(piVar3);
      }
      break;
    case 0x26:
      piVar3 = (int *)FUN_800f54c8(0x120);
      if (piVar3 != (int *)0x0) {
        FUN_800f5630(piVar3);
      }
      break;
    case 0x27:
      piVar3 = (int *)FUN_800f54c8(0x154);
      if (piVar3 != (int *)0x0) {
        FUN_801768a8(piVar3);
      }
      break;
    case 0x29:
      piVar3 = (int *)FUN_800f54c8(0x844);
      if (piVar3 != (int *)0x0) {
        FUN_80185fe4(piVar3);
      }
      break;
    case 0x2a:
    case 0x2b:
    case 0x2c:
      piVar3 = (int *)FUN_800f54c8(0x8b8);
      if (piVar3 != (int *)0x0) {
        FUN_80174784(piVar3);
      }
      break;
    case 0x2d:
      piVar3 = (int *)FUN_800f54c8(0x154);
      if (piVar3 != (int *)0x0) {
        FUN_801646ac(piVar3);
      }
      break;
    case 0x2e:
      piVar3 = (int *)FUN_800f54c8(0x140);
      if (piVar3 != (int *)0x0) {
        FUN_801648c8(piVar3);
      }
      break;
    case 0x2f:
      piVar3 = (int *)FUN_800f54c8(0x7c4);
      if (piVar3 != (int *)0x0) {
        FUN_800f566c(piVar3);
      }
      break;
    case 0x30:
      piVar3 = (int *)FUN_800f54c8(0x120);
      if (piVar3 != (int *)0x0) {
        FUN_800d9ce0(piVar3);
      }
      break;
    case 0x31:
    case 0x32:
      piVar3 = (int *)FUN_800f54c8(0x138);
      if (piVar3 != (int *)0x0) {
        FUN_80179858(piVar3);
      }
      break;
    case 0x37:
      piVar3 = (int *)FUN_800f54c8(0x140);
      if (piVar3 != (int *)0x0) {
        FUN_8015f63c(piVar3);
      }
      break;
    case 0x38:
      piVar3 = (int *)FUN_800f54c8(0x7c4);
      if (piVar3 != (int *)0x0) {
        FUN_80176f00(piVar3);
      }
      break;
    case 0x39:
      piVar3 = (int *)FUN_800f54c8(0x7c4);
      if (piVar3 != (int *)0x0) {
        FUN_80176f44(piVar3);
      }
      break;
    case 0x3b:
      piVar3 = (int *)FUN_800f54c8(0x290);
      if (piVar3 != (int *)0x0) {
        FUN_80183858(piVar3);
      }
      break;
    case 0x3c:
      piVar3 = (int *)FUN_800f54c8(0x7c4);
      if (piVar3 != (int *)0x0) {
        FUN_80176e00(piVar3);
      }
      break;
    case 0x3d:
      piVar3 = (int *)FUN_800f54c8(0x7c4);
      if (piVar3 != (int *)0x0) {
        FUN_80176d44(piVar3);
      }
      break;
    case 0x3e:
      piVar3 = (int *)FUN_800f54c8(0x140);
      if (piVar3 != (int *)0x0) {
        FUN_8019f1e4(piVar3);
      }
      break;
    case 0x3f:
      piVar3 = (int *)FUN_800f54c8(0x134);
      if (piVar3 != (int *)0x0) {
        FUN_801c7068(piVar3);
      }
      break;
    case 0x40:
    case 0x41:
    case 0x42:
      piVar3 = (int *)FUN_800f54c8(0x128);
      if (piVar3 != (int *)0x0) {
        FUN_801c7718(piVar3);
      }
      break;
    case 0x43:
      piVar3 = (int *)FUN_800f54c8(0x170);
      if (piVar3 != (int *)0x0) {
        FUN_800f575c(piVar3);
      }
      break;
    case 0x44:
      piVar3 = (int *)FUN_800f54c8(0x170);
      if (piVar3 != (int *)0x0) {
        FUN_800f57a8(piVar3);
      }
      break;
    case 0x45:
      piVar3 = (int *)FUN_800f54c8(0x170);
      if (piVar3 != (int *)0x0) {
        FUN_800f57f4(piVar3);
      }
      break;
    case 0x47:
    case 0x48:
      piVar3 = (int *)FUN_800f54c8(0x138);
      if (piVar3 != (int *)0x0) {
        FUN_80179858(piVar3);
      }
      break;
    case 0x49:
      piVar3 = (int *)FUN_800f54c8(0x18c);
      if (piVar3 != (int *)0x0) {
        FUN_8020f8cc(piVar3);
      }
      break;
    default:
      piVar3 = (int *)FUN_800f54c8(0x120);
      if (piVar3 != (int *)0x0) {
        FUN_800d9ce0(piVar3);
      }
    }
    (**(code **)(*piVar3 + 0x48))(piVar3,*param_1,param_1[1]);
    FUN_800f5840((int)piVar3,(uint)*(byte *)(param_1 + 2));
    (**(code **)(*piVar3 + 0x20))
              ((double)(float)param_1[3],(double)(float)param_1[4],(double)(float)param_1[5],piVar3)
    ;
    (**(code **)(*piVar3 + 0x24))
              ((double)((FLOAT_80573b90 * (float)param_1[6]) / FLOAT_80573b94),piVar3);
    (**(code **)(*piVar3 + 0x58))(piVar3,param_1[7]);
    (**(code **)(*piVar3 + 0x5c))(piVar3,param_1[8],param_1[9],param_1[10]);
    (**(code **)(*piVar3 + 0x60))(piVar3,param_1[0xb]);
    (**(code **)(*piVar3 + 100))
              ((double)(float)param_1[0xc],(double)(float)param_1[0xd],(double)(float)param_1[0xe],
               piVar3);
    piVar4 = FUN_800f54bc();
    uVar5 = thunk_FUN_8007b03c(piVar4,piVar3);
    FUN_800f5848((int)piVar3,uVar5);
    FUN_800f5850(piVar3,0);
  }
  else {
    piVar3 = (int *)0x0;
  }
  return piVar3;
}



// ===== 800f54b4 FUN_800f54b4 =====

undefined4 FUN_800f54b4(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}



// ===== 800f54bc FUN_800f54bc =====

undefined4 * FUN_800f54bc(void)

{
  return &DAT_8046adec;
}



// ===== 800f54c8 FUN_800f54c8 =====

int FUN_800f54c8(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_8006bb94();
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else if (piVar1[4] == 0) {
    if (piVar1[8] == 0) {
      iVar2 = FUN_80040cd8(*piVar1,param_1,piVar1[3],piVar1 + 6);
    }
    else {
      iVar2 = FUN_80094e80((int)(piVar1 + 9),0x20,param_1);
    }
  }
  else {
    iVar2 = FUN_80040db8(*piVar1,param_1,piVar1[3],piVar1 + 6);
  }
  return iVar2;
}



// ===== 800f5560 FUN_800f5560 =====

void FUN_800f5560(int param_1)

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



// ===== 800f55ec FUN_800f55ec =====

undefined4 * FUN_800f55ec(undefined4 *param_1)

{
  FUN_80148ae4(param_1);
  param_1[0x50] = 0x10;
  *param_1 = &DAT_803651b0;
  return param_1;
}



// ===== 800f5630 FUN_800f5630 =====

undefined4 * FUN_800f5630(undefined4 *param_1)

{
  FUN_800d9ce0(param_1);
  *param_1 = &DAT_80369270;
  return param_1;
}



// ===== 800f566c FUN_800f566c =====

undefined4 * FUN_800f566c(undefined4 *param_1)

{
  FUN_80148a28(param_1);
  *param_1 = &DAT_8036e5d0;
  return param_1;
}



// ===== 800f56a8 FUN_800f56a8 =====

int FUN_800f56a8(int param_1,int param_2)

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



// ===== 800f575c FUN_800f575c =====

undefined4 * FUN_800f575c(undefined4 *param_1)

{
  FUN_801c79dc(param_1);
  *param_1 = &DAT_8035c2c0;
  param_1[0x4b] = 0;
  param_1[0x5b] = 5;
  return param_1;
}



// ===== 800f57a8 FUN_800f57a8 =====

undefined4 * FUN_800f57a8(undefined4 *param_1)

{
  FUN_801c79dc(param_1);
  *param_1 = &DAT_8035c208;
  param_1[0x4b] = 1;
  param_1[0x5b] = 0x14;
  return param_1;
}



// ===== 800f57f4 FUN_800f57f4 =====

undefined4 * FUN_800f57f4(undefined4 *param_1)

{
  FUN_801c79dc(param_1);
  *param_1 = &DAT_8035c150;
  param_1[0x4b] = 2;
  param_1[0x5b] = 0x14;
  return param_1;
}



// ===== 800f5840 FUN_800f5840 =====

void FUN_800f5840(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x7c) = param_2;
  return;
}



// ===== 800f5848 FUN_800f5848 =====

void FUN_800f5848(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xfc) = param_2;
  return;
}



// ===== 800f5850 FUN_800f5850 =====

void FUN_800f5850(int *param_1,int param_2)

{
  param_1[0x1d] = param_2 << 0x1f | param_1[0x1d] & 0x7fffffffU;
                    /* WARNING: Could not recover jumptable at 0x800f5868. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x88))();
  return;
}



// ===== 800f586c thunk_FUN_8007b03c =====

void thunk_FUN_8007b03c(int *param_1,undefined4 param_2)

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



// ===== 800f5870 FUN_800f5870 =====

void FUN_800f5870(int param_1,int param_2)

{
  if ((param_1 != 0x4a) && (*(char *)(param_2 + param_1 + 0xaf) == '\0')) {
    FUN_8013eae0();
    *(undefined1 *)(param_2 + param_1 + 0xaf) = 1;
  }
  return;
}



// ===== 800f58c8 FUN_800f58c8 =====

int FUN_800f58c8(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 local_d8;
  undefined1 local_d4;
  undefined1 local_d3;
  undefined1 local_d2;
  char local_d1;
  char local_d0;
  char local_cf;
  char local_ce;
  char local_cd;
  char local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined1 local_8c [64];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined2 local_1c;
  short local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if (DAT_8046d87c < 0x6e) {
    local_d8 = *param_1;
    local_d4 = *(undefined1 *)(param_1 + 1);
    local_d3 = *(undefined1 *)((int)param_1 + 5);
    local_d2 = *(undefined1 *)((int)param_1 + 6);
    FUN_80004338((uint)&local_d1,(int)param_1 + 7,6);
    puVar5 = &local_d8;
    local_c8 = *(undefined4 *)param_1[4];
    iVar1 = 0;
    local_c4 = *(undefined4 *)(param_1[4] + 4);
    local_c0 = *(undefined4 *)(param_1[4] + 8);
    local_bc = *(undefined4 *)(param_1[4] + 0xc);
    local_b8 = *(undefined4 *)(param_1[4] + 0x10);
    local_b4 = *(undefined4 *)(param_1[4] + 0x14);
    local_b0 = *(undefined4 *)(param_1[4] + 0x18);
    local_ac = *(undefined4 *)(param_1[4] + 0x1c);
    local_a8 = *(undefined4 *)(param_1[4] + 0x20);
    local_a4 = *(undefined4 *)(param_1[4] + 0x24);
    local_a0 = *(undefined4 *)(param_1[4] + 0x28);
    local_9c = *(undefined4 *)(param_1[4] + 0x2c);
    local_98 = *(undefined4 *)(param_1[4] + 0x30);
    local_94 = *(undefined4 *)(param_1[4] + 0x34);
    local_90 = *(undefined4 *)(param_1[4] + 0x38);
    iVar6 = 2;
    do {
      puVar2 = *(undefined1 **)(param_1[5] + iVar1);
      *(undefined1 *)(puVar5 + 0x13) = *puVar2;
      *(undefined1 *)((int)puVar5 + 0x4d) = puVar2[1];
      *(undefined1 *)((int)puVar5 + 0x4e) = puVar2[2];
      *(undefined1 *)((int)puVar5 + 0x4f) = puVar2[3];
      *(undefined1 *)(puVar5 + 0x14) = puVar2[4];
      *(undefined1 *)((int)puVar5 + 0x51) = puVar2[5];
      *(undefined1 *)((int)puVar5 + 0x52) = puVar2[6];
      *(undefined1 *)((int)puVar5 + 0x53) = puVar2[7];
      *(undefined1 *)(puVar5 + 0x15) = puVar2[8];
      *(undefined1 *)((int)puVar5 + 0x55) = puVar2[9];
      *(undefined1 *)((int)puVar5 + 0x56) = puVar2[10];
      *(undefined1 *)((int)puVar5 + 0x57) = puVar2[0xb];
      *(undefined1 *)(puVar5 + 0x16) = puVar2[0xc];
      *(undefined1 *)((int)puVar5 + 0x59) = puVar2[0xd];
      *(undefined1 *)((int)puVar5 + 0x5a) = puVar2[0xe];
      *(undefined1 *)((int)puVar5 + 0x5b) = puVar2[0xf];
      puVar2 = *(undefined1 **)(param_1[5] + iVar1 + 4);
      iVar1 = iVar1 + 8;
      *(undefined1 *)(puVar5 + 0x17) = *puVar2;
      *(undefined1 *)((int)puVar5 + 0x5d) = puVar2[1];
      *(undefined1 *)((int)puVar5 + 0x5e) = puVar2[2];
      *(undefined1 *)((int)puVar5 + 0x5f) = puVar2[3];
      *(undefined1 *)(puVar5 + 0x18) = puVar2[4];
      *(undefined1 *)((int)puVar5 + 0x61) = puVar2[5];
      *(undefined1 *)((int)puVar5 + 0x62) = puVar2[6];
      *(undefined1 *)((int)puVar5 + 99) = puVar2[7];
      *(undefined1 *)(puVar5 + 0x19) = puVar2[8];
      *(undefined1 *)((int)puVar5 + 0x65) = puVar2[9];
      *(undefined1 *)((int)puVar5 + 0x66) = puVar2[10];
      *(undefined1 *)((int)puVar5 + 0x67) = puVar2[0xb];
      *(undefined1 *)(puVar5 + 0x1a) = puVar2[0xc];
      *(undefined1 *)((int)puVar5 + 0x69) = puVar2[0xd];
      *(undefined1 *)((int)puVar5 + 0x6a) = puVar2[0xe];
      *(undefined1 *)((int)puVar5 + 0x6b) = puVar2[0xf];
      puVar5 = puVar5 + 8;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    local_4c = *(undefined4 *)param_1[6];
    local_48 = *(undefined4 *)(param_1[6] + 4);
    local_44 = *(undefined4 *)(param_1[6] + 8);
    local_40 = *(undefined4 *)(param_1[6] + 0xc);
    local_3c = *(undefined4 *)(param_1[6] + 0x10);
    local_38 = *(undefined4 *)(param_1[6] + 0x14);
    local_34 = *(undefined4 *)(param_1[6] + 0x18);
    local_30 = *(undefined4 *)(param_1[6] + 0x1c);
    local_2c = *(undefined4 *)(param_1[6] + 0x20);
    local_28 = *(undefined4 *)(param_1[6] + 0x24);
    local_24 = *(undefined4 *)(param_1[6] + 0x28);
    local_20 = *(undefined4 *)(param_1[6] + 0x2c);
    local_1c = *(undefined2 *)(param_1 + 7);
    local_1a = *(short *)((int)param_1 + 0x1e) * 0x1e;
    local_18 = *(undefined2 *)(param_1 + 8);
    local_16 = *(undefined2 *)((int)param_1 + 0x22);
    local_14 = param_1[9];
    local_10 = param_1[10];
    local_c = param_1[0xb];
    piVar3 = (int *)FUN_8006bb94();
    if (piVar3[4] == 0) {
      if (piVar3[8] == 0) {
        iVar1 = FUN_80040cd8(*piVar3,0x118,piVar3[3],piVar3 + 6);
      }
      else {
        iVar1 = FUN_80094e80((int)(piVar3 + 9),0x20,0x118);
      }
    }
    else {
      iVar1 = FUN_80040db8(*piVar3,0x118,piVar3[3],piVar3 + 6);
    }
    if (iVar1 != 0) {
      FUN_80094f08(iVar1);
    }
    FUN_80095014();
    *(uint *)(iVar1 + 0xd4) = *(uint *)(iVar1 + 0xd4) & 0x7fffffff;
    uVar4 = FUN_8007b03c(&DAT_8046d874,iVar1);
    *(undefined4 *)(iVar1 + 0x108) = uVar4;
    if (local_d1 != -1) {
      *(undefined1 *)(param_2 + local_d1 + 4) = 1;
    }
    if (local_d0 != -1) {
      *(undefined1 *)(param_2 + local_d0 + 4) = 1;
    }
    if (local_cf != -1) {
      *(undefined1 *)(param_2 + local_cf + 4) = 1;
    }
    if (local_ce != -1) {
      *(undefined1 *)(param_2 + local_ce + 4) = 1;
    }
    if (local_cd != -1) {
      *(undefined1 *)(param_2 + local_cd + 4) = 1;
    }
    if (local_cc != -1) {
      *(undefined1 *)(param_2 + local_cc + 4) = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}



// ===== 800f5d3c FUN_800f5d3c =====

void FUN_800f5d3c(int param_1)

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



// ===== 800f5dc8 FUN_800f5dc8 =====

void FUN_800f5dc8(undefined4 param_1,undefined4 param_2)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = FUN_8007d150(param_1);
  iVar2 = *(int *)(puVar1 + 0xc);
  puVar1 = FUN_8007d150(param_2);
  if ((iVar2 == 0) || (iVar2 != *(int *)(puVar1 + 0xc))) {
    FUN_800f4884();
  }
  return;
}



// ===== 800f5e20 FUN_800f5e20 =====

/* WARNING: Removing unreachable block (ram,0x800f6014) */
/* WARNING: Removing unreachable block (ram,0x800f600c) */
/* WARNING: Removing unreachable block (ram,0x800f6004) */
/* WARNING: Removing unreachable block (ram,0x800f5ffc) */
/* WARNING: Removing unreachable block (ram,0x800f5e48) */
/* WARNING: Removing unreachable block (ram,0x800f5e40) */
/* WARNING: Removing unreachable block (ram,0x800f5e38) */
/* WARNING: Removing unreachable block (ram,0x800f5e30) */

void FUN_800f5e20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  double in_f28;
  double dVar8;
  double in_f29;
  double dVar9;
  double in_f30;
  double dVar10;
  double in_f31;
  double dVar11;
  double in_ps28_1;
  double in_ps29_1;
  double in_ps30_1;
  double in_ps31_1;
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
  undefined4 local_80;
  int iStack_7c;
  undefined4 local_78;
  int iStack_74;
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
  uVar7 = FUN_802559f4();
  FUN_8020de6c(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  dVar8 = (double)FLOAT_80573b9c;
  local_90 = FLOAT_80573b98;
  dVar9 = (double)FLOAT_80573ba4;
  local_8c = FLOAT_80573b9c;
  dVar10 = (double)FLOAT_80573ba8;
  iVar6 = 0;
  local_88 = FLOAT_80573ba0;
  iVar5 = 0;
  uVar4 = 0;
  iVar3 = 0;
  dVar11 = DOUBLE_80573bb0;
  do {
    uVar1 = FUN_8020dd18(uVar4);
    if (uVar1 != 0) {
      local_80 = 0x43300000;
      local_d8 = (float)dVar8;
      local_d4 = (float)dVar8;
      local_d0 = (float)dVar10;
      local_9c = (float)dVar9;
      local_98 = (float)dVar8;
      local_94 = (float)dVar8;
      local_a8 = local_d8;
      local_a4 = local_d4;
      local_a0 = local_d0;
      iStack_7c = iVar5;
      FUN_802343c8((double)(float)((double)CONCAT44(0x43300000,iVar5) - dVar11),&local_d8,&local_d8)
      ;
      local_78 = 0x43300000;
      local_cc = local_9c;
      local_c8 = local_98;
      local_c4 = local_94;
      iStack_74 = iVar6;
      FUN_802343c8((double)(float)((double)CONCAT44(0x43300000,iVar6) - dVar11),&local_cc,&local_cc)
      ;
      local_c0 = local_90;
      local_bc = local_8c;
      local_b8 = local_88;
      FUN_80234380(&local_c0,&local_cc,&local_c0);
      local_b4 = local_c0;
      local_b0 = local_bc;
      local_ac = local_b8;
      FUN_80234380(&local_b4,&local_d8,&local_b4);
      uVar1 = 1;
      local_9c = local_b4;
      local_98 = local_b0;
      local_94 = local_ac;
      if (uVar4 == 7) {
        uVar1 = (uint)(byte)(&DAT_8049b035)[iVar3];
      }
      iVar2 = FUN_8020e228(uVar4,&local_9c,uVar1);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0x94) = DAT_804863d8;
      }
      iVar6 = iVar6 + 1;
      if (iVar6 == 6) {
        iVar6 = 0;
        iVar5 = iVar5 + 1;
      }
    }
    uVar4 = uVar4 + 1;
    iVar3 = iVar3 + 0x38;
  } while (uVar4 < 0x21);
  FUN_80255a40();
  return;
}



// ===== 800f6034 FUN_800f6034 =====

int FUN_800f6034(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_801c7a88(param_1,0), 0 < param_2)) && (param_1 != 0)) {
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



// ===== 800f60e8 FUN_800f60e8 =====

int FUN_800f60e8(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_801c7a88(param_1,0), 0 < param_2)) && (param_1 != 0)) {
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



// ===== 800f619c FUN_800f619c =====

int FUN_800f619c(int param_1,int param_2)

{
  int *piVar1;
  
  if (((param_1 != 0) && (FUN_801c7a88(param_1,0), 0 < param_2)) && (param_1 != 0)) {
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



// ===== 800f62a8 FUN_800f62a8 =====

undefined * FUN_800f62a8(void)

{
  return &DAT_8035c408;
}



// ===== 800f62b4 FUN_800f62b4 =====

undefined * FUN_800f62b4(void)

{
  return &DAT_8035c524;
}



// ===== 800f62c0 FUN_800f62c0 =====

undefined * FUN_800f62c0(void)

{
  return &DAT_8035c618;
}



// ===== 800f62cc FUN_800f62cc =====

undefined * FUN_800f62cc(void)

{
  return &DAT_8035c710;
}



// ===== 800f62d8 FUN_800f62d8 =====

undefined * FUN_800f62d8(void)

{
  return &DAT_8035cd84;
}



// ===== 800f62e4 FUN_800f62e4 =====

undefined * FUN_800f62e4(void)

{
  return &DAT_8035d4cc;
}



// ===== 800f62f0 FUN_800f62f0 =====

undefined * FUN_800f62f0(void)

{
  return &DAT_8035d8b4;
}



// ===== 800f62fc FUN_800f62fc =====

undefined * FUN_800f62fc(void)

{
  return &DAT_8035dc9c;
}



// ===== 800f6308 FUN_800f6308 =====

undefined * FUN_800f6308(void)

{
  return &DAT_8035ded4;
}



// ===== 800f6314 FUN_800f6314 =====

undefined * FUN_800f6314(void)

{
  return &DAT_8035e1c0;
}



// ===== 800f6320 FUN_800f6320 =====

undefined * FUN_800f6320(void)

{
  return &DAT_8035e390;
}



// ===== 800f632c FUN_800f632c =====

undefined * FUN_800f632c(void)

{
  return &DAT_8035f5d4;
}



// ===== 800f6338 FUN_800f6338 =====

undefined * FUN_800f6338(void)

{
  return &DAT_8035fa4c;
}



// ===== 800f6344 FUN_800f6344 =====

undefined * FUN_800f6344(void)

{
  return &DAT_8035fbf4;
}



// ===== 800f6350 FUN_800f6350 =====

undefined * FUN_800f6350(void)

{
  return &DAT_8035febc;
}



// ===== 800f635c FUN_800f635c =====

undefined * FUN_800f635c(void)

{
  return &DAT_80360160;
}



// ===== 800f6368 FUN_800f6368 =====

undefined * FUN_800f6368(void)

{
  return &DAT_8036027c;
}



// ===== 800f6374 FUN_800f6374 =====

undefined * FUN_800f6374(void)

{
  return &DAT_803603b8;
}



// ===== 800f6380 FUN_800f6380 =====

void FUN_800f6380(float *param_1,undefined4 *param_2)

{
  float fVar1;
  float local_18;
  float local_14;
  float local_10;
  
  fVar1 = (float)param_2[8] + FLOAT_80573bb8;
  param_2[8] = fVar1;
  if (fVar1 < (float)param_2[7]) {
    local_18 = (float)param_2[4];
    local_14 = (float)param_2[5];
    local_10 = (float)param_2[6];
    FUN_802343a4(&local_18,(float *)(param_2 + 1),&local_18);
    FUN_802343c8((double)((float)param_2[8] / (float)param_2[7]),&local_18,&local_18);
    FUN_80234380(&local_18,(float *)(param_2 + 1),&local_18);
    *param_1 = local_18;
    param_1[1] = local_14;
    param_1[2] = local_10;
  }
  else {
    *param_2 = 0;
    fVar1 = (float)param_2[5];
    *param_1 = (float)param_2[4];
    param_1[1] = fVar1;
    param_1[2] = (float)param_2[6];
  }
  return;
}



// ===== 800f6460 FUN_800f6460 =====

/* WARNING: Removing unreachable block (ram,0x800f659c) */
/* WARNING: Removing unreachable block (ram,0x800f6470) */

void FUN_800f6460(float *param_1,undefined4 *param_2)

{
  float fVar1;
  double dVar2;
  float local_28;
  float local_24;
  float local_20;
  
  fVar1 = (float)param_2[8] + FLOAT_80573bb8;
  param_2[8] = fVar1;
  if (fVar1 <= (float)param_2[7]) {
    local_28 = (float)param_2[4];
    local_24 = (float)param_2[5];
    dVar2 = (double)(FLOAT_80573bbc * (fVar1 / (float)param_2[7]));
    local_20 = (float)param_2[6];
    FUN_802343a4(&local_28,(float *)(param_2 + 1),&local_28);
    if ((double)FLOAT_80573bb8 <= dVar2) {
      dVar2 = thunk_FUN_8025fc44((double)(float)((double)FLOAT_80573bbc - dVar2),DOUBLE_80573bc0);
      FUN_802343c8((double)(float)dVar2,&local_28,&local_28);
      FUN_802343c8((double)FLOAT_80573bcc,&local_28,&local_28);
      FUN_80234380(&local_28,(float *)(param_2 + 4),&local_28);
    }
    else {
      dVar2 = thunk_FUN_8025fc44(dVar2,DOUBLE_80573bc0);
      FUN_802343c8((double)(float)dVar2,&local_28,&local_28);
      FUN_802343c8((double)FLOAT_80573bc8,&local_28,&local_28);
      FUN_80234380(&local_28,(float *)(param_2 + 1),&local_28);
    }
    *param_1 = local_28;
    param_1[1] = local_24;
    param_1[2] = local_20;
  }
  else {
    *param_2 = 0;
    fVar1 = (float)param_2[5];
    *param_1 = (float)param_2[4];
    param_1[1] = fVar1;
    param_1[2] = (float)param_2[6];
  }
  return;
}



// ===== 800f65bc FUN_800f65bc =====

/* WARNING: Removing unreachable block (ram,0x800f6690) */
/* WARNING: Removing unreachable block (ram,0x800f65cc) */

void FUN_800f65bc(float *param_1,undefined4 *param_2)

{
  float fVar1;
  double dVar2;
  float local_28;
  float local_24;
  float local_20;
  
  fVar1 = (float)param_2[8] + FLOAT_80573bb8;
  param_2[8] = fVar1;
  if (fVar1 <= (float)param_2[7]) {
    dVar2 = (double)(fVar1 / (float)param_2[7]);
    local_28 = (float)param_2[4];
    local_24 = (float)param_2[5];
    local_20 = (float)param_2[6];
    FUN_802343a4(&local_28,(float *)(param_2 + 1),&local_28);
    dVar2 = thunk_FUN_8025fc44(dVar2,DOUBLE_80573bc0);
    FUN_802343c8((double)(float)dVar2,&local_28,&local_28);
    FUN_80234380(&local_28,(float *)(param_2 + 1),&local_28);
    *param_1 = local_28;
    param_1[1] = local_24;
    param_1[2] = local_20;
  }
  else {
    *param_2 = 0;
    fVar1 = (float)param_2[5];
    *param_1 = (float)param_2[4];
    param_1[1] = fVar1;
    param_1[2] = (float)param_2[6];
  }
  return;
}



// ===== 800f66b0 FUN_800f66b0 =====

/* WARNING: Removing unreachable block (ram,0x800f6788) */
/* WARNING: Removing unreachable block (ram,0x800f66c0) */

void FUN_800f66b0(float *param_1,undefined4 *param_2)

{
  float fVar1;
  float fVar2;
  double dVar3;
  float local_28;
  float local_24;
  float local_20;
  
  fVar1 = FLOAT_80573bb8;
  fVar2 = (float)param_2[8] + FLOAT_80573bb8;
  param_2[8] = fVar2;
  if (fVar2 <= (float)param_2[7]) {
    local_28 = (float)param_2[1];
    local_24 = (float)param_2[2];
    dVar3 = (double)(fVar1 - fVar2 / (float)param_2[7]);
    local_20 = (float)param_2[3];
    FUN_802343a4(&local_28,(float *)(param_2 + 4),&local_28);
    dVar3 = thunk_FUN_8025fc44(dVar3,DOUBLE_80573bc0);
    FUN_802343c8((double)(float)dVar3,&local_28,&local_28);
    FUN_80234380(&local_28,(float *)(param_2 + 4),&local_28);
    *param_1 = local_28;
    param_1[1] = local_24;
    param_1[2] = local_20;
  }
  else {
    *param_2 = 0;
    fVar2 = (float)param_2[5];
    *param_1 = (float)param_2[4];
    param_1[1] = fVar2;
    param_1[2] = (float)param_2[6];
  }
  return;
}



// ===== 800f67a8 FUN_800f67a8 =====

void FUN_800f67a8(int param_1)

{
  if (*(int *)(param_1 + 0x16c) == 0) {
    *(undefined4 *)(param_1 + 0x16c) = 1;
    FUN_80056b64((undefined4 *)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
    FUN_800564f8((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0),6);
  }
  return;
}



// ===== 800f680c FUN_800f680c =====

void FUN_800f680c(int param_1,int param_2)

{
  int iVar1;
  float local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  float local_28;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if (*(int *)(param_1 + 0x16c) != 0) {
    *(undefined4 *)(param_1 + 0x16c) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x80) = 0;
    if (param_2 == 0) {
      FUN_80056f08((undefined4 *)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
    }
    else {
      iVar1 = DAT_805710e0 * 0x6d0;
      local_1c = *(float *)(&DAT_803d19fc + iVar1);
      local_18 = *(undefined4 *)(&DAT_803d1a00 + iVar1);
      local_14 = *(undefined4 *)(&DAT_803d1a04 + iVar1);
      local_28 = *(float *)(&DAT_803d1a08 + iVar1);
      local_24 = *(undefined4 *)(&DAT_803d1a0c + iVar1);
      local_20 = *(undefined4 *)(&DAT_803d1a10 + iVar1);
      FUN_80056f08((undefined4 *)(&DAT_803d18c8 + iVar1));
      local_34 = local_1c;
      local_30 = local_18;
      local_2c = local_14;
      FUN_802343a4(&local_34,(float *)(&DAT_803d19fc + DAT_805710e0 * 0x6d0),&local_34);
      local_40 = local_28;
      local_3c = local_24;
      local_38 = local_20;
      FUN_802343a4(&local_40,(float *)(&DAT_803d1a08 + DAT_805710e0 * 0x6d0),&local_40);
      iVar1 = DAT_805710e0 * 0x6d0;
      *(undefined4 *)(&DAT_803d1b04 + iVar1) = 1;
      *(float *)(&DAT_803d1b08 + iVar1) = local_34;
      *(undefined4 *)(&DAT_803d1b0c + iVar1) = local_30;
      *(undefined4 *)(&DAT_803d1b10 + iVar1) = local_2c;
      *(float *)(&DAT_803d1b14 + iVar1) = local_40;
      *(undefined4 *)(&DAT_803d1b18 + iVar1) = local_3c;
      *(undefined4 *)(&DAT_803d1b1c + iVar1) = local_38;
      *(float *)(&DAT_803d19fc + iVar1) = local_1c;
      *(undefined4 *)(&DAT_803d1a00 + iVar1) = local_18;
      *(undefined4 *)(&DAT_803d1a04 + iVar1) = local_14;
      *(float *)(&DAT_803d1a08 + iVar1) = local_28;
      *(undefined4 *)(&DAT_803d1a0c + iVar1) = local_24;
      *(undefined4 *)(&DAT_803d1a10 + iVar1) = local_20;
    }
  }
  return;
}



// ===== 800f69cc FUN_800f69cc =====

undefined4 FUN_800f69cc(int param_1)

{
  if ((((*(int *)(param_1 + 8) == 0) && (*(int *)(param_1 + 0x30) == 0)) &&
      (*(int *)(param_1 + 0x58) == 0)) && (*(int *)(param_1 + 0x80) == 0)) {
    return 0;
  }
  return 1;
}



// ===== 800f6a0c FUN_800f6a0c =====

undefined4 FUN_800f6a0c(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if (*(int *)(param_1 + 0x164) < 0) {
    if (*(int *)(param_1 + 0x168) < 1) {
LAB_800f6afc:
      uVar3 = 0;
    }
    else {
      puVar4 = DAT_8046ad74;
      do {
        if (puVar4 == (undefined4 *)0x0) goto LAB_800f6afc;
        piVar2 = puVar4 + 2;
        puVar4 = (undefined4 *)*puVar4;
      } while (*(int *)(param_1 + 0x168) != ((int *)*piVar2)[0x55]);
      puVar4 = (undefined4 *)(**(code **)(*(int *)*piVar2 + 0x28))();
      iVar1 = DAT_805710e0 * 0x6d0;
      *(undefined4 *)(&DAT_803d1a08 + iVar1) = *puVar4;
      *(undefined4 *)(&DAT_803d1a0c + iVar1) = puVar4[1];
      uVar3 = 1;
      *(undefined4 *)(&DAT_803d1a10 + iVar1) = puVar4[2];
    }
  }
  else {
    piVar2 = (int *)FUN_800a4500(*(int *)(param_1 + 0x164));
    if (piVar2 == (int *)0x0) {
      uVar3 = 0;
    }
    else {
      puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x28))();
      iVar1 = DAT_805710e0 * 0x6d0;
      *(undefined4 *)(&DAT_803d1a08 + iVar1) = *puVar4;
      *(undefined4 *)(&DAT_803d1a0c + iVar1) = puVar4[1];
      uVar3 = 1;
      *(undefined4 *)(&DAT_803d1a10 + iVar1) = puVar4[2];
    }
  }
  return uVar3;
}



// ===== 800f6b10 FUN_800f6b10 =====

void FUN_800f6b10(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 local_38 [3];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  float local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0x80) == 0) {
    if (*(int *)(param_1 + 8) != 0) {
      (**(code **)(param_1 + 0x2c))(&local_20,param_1 + 8);
      iVar3 = DAT_805710e0 * 0x6d0;
      *(undefined4 *)(&DAT_803d19fc + iVar3) = local_20;
      *(undefined4 *)(&DAT_803d1a00 + iVar3) = local_1c;
      *(undefined4 *)(&DAT_803d1a04 + iVar3) = local_18;
    }
  }
  else {
    fVar1 = *(float *)(param_1 + 0x15c);
    fVar2 = *(float *)(param_1 + 0x160) + FLOAT_80573bb8;
    *(float *)(param_1 + 0x160) = fVar2;
    if (fVar1 < fVar2) {
      *(undefined4 *)(param_1 + 0x80) = 0;
    }
    else {
      if (*(int *)(param_1 + 0x84) == 1) {
        FUN_80045964((double)(fVar2 / fVar1),(double)*(float *)(param_1 + 0x158),&local_14,
                     param_1 + 0x88,0xc,*(int *)(param_1 + 0x154));
      }
      else {
        FUN_8004581c((double)(fVar2 / fVar1),&local_14,param_1 + 0x88,0xc,*(int *)(param_1 + 0x154))
        ;
      }
      iVar3 = DAT_805710e0 * 0x6d0;
      *(float *)(&DAT_803d19fc + iVar3) = local_14;
      *(undefined4 *)(&DAT_803d1a00 + iVar3) = local_10;
      *(undefined4 *)(&DAT_803d1a04 + iVar3) = local_c;
    }
  }
  iVar3 = FUN_800f6a0c(param_1);
  if ((iVar3 == 0) && (*(int *)(param_1 + 0x30) != 0)) {
    (**(code **)(param_1 + 0x54))(&local_2c,param_1 + 0x30);
    iVar3 = DAT_805710e0 * 0x6d0;
    *(undefined4 *)(&DAT_803d1a08 + iVar3) = local_2c;
    *(undefined4 *)(&DAT_803d1a0c + iVar3) = local_28;
    *(undefined4 *)(&DAT_803d1a10 + iVar3) = local_24;
  }
  if (*(int *)(param_1 + 0x58) != 0) {
    (**(code **)(param_1 + 0x7c))(local_38,param_1 + 0x58);
    *(undefined4 *)(&DAT_803d1a14 + DAT_805710e0 * 0x6d0) = local_38[0];
  }
  FUN_800f69cc(param_1);
  return;
}



// ===== 800f6cd0 FUN_800f6cd0 =====

/* WARNING: Removing unreachable block (ram,0x800f6d1c) */
/* WARNING: Removing unreachable block (ram,0x800f6d18) */
/* WARNING: Removing unreachable block (ram,0x800f6d14) */
/* WARNING: Removing unreachable block (ram,0x800f6d10) */

void FUN_800f6cd0(int param_1,float *param_2,uint param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  fVar1 = FLOAT_80573bd0;
  *(undefined4 *)(param_1 + 8) = 1;
  *(float *)(param_1 + 0x28) = fVar1;
  iVar3 = DAT_805710e0 * 0x6d0;
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(&DAT_803d19fc + iVar3);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(&DAT_803d1a00 + iVar3);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(&DAT_803d1a04 + iVar3);
  fVar2 = param_2[1];
  fVar1 = param_2[2];
  *(float *)(param_1 + 0x18) = *param_2;
  *(float *)(param_1 + 0x1c) = fVar2;
  *(float *)(param_1 + 0x20) = fVar1;
  *(float *)(param_1 + 0x24) =
       (float)((double)CONCAT44(0x43300000,param_3 ^ 0x80000000) - DOUBLE_80573bd8);
  if (param_4 == 2) {
    *(code **)(param_1 + 0x2c) = FUN_800f65bc;
  }
  else {
    if (param_4 < 2) {
      if ((param_4 != 0) && (-1 < param_4)) {
        *(code **)(param_1 + 0x2c) = FUN_800f6460;
        return;
      }
    }
    else if (param_4 < 4) {
      *(code **)(param_1 + 0x2c) = FUN_800f66b0;
      return;
    }
    *(code **)(param_1 + 0x2c) = FUN_800f6380;
  }
  return;
}



// ===== 800f6dac FUN_800f6dac =====

/* WARNING: Removing unreachable block (ram,0x800f6df8) */
/* WARNING: Removing unreachable block (ram,0x800f6df4) */
/* WARNING: Removing unreachable block (ram,0x800f6df0) */
/* WARNING: Removing unreachable block (ram,0x800f6dec) */

void FUN_800f6dac(int param_1,float *param_2,uint param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  fVar1 = FLOAT_80573bd0;
  *(undefined4 *)(param_1 + 0x30) = 1;
  *(float *)(param_1 + 0x50) = fVar1;
  iVar3 = DAT_805710e0 * 0x6d0;
  *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(&DAT_803d1a08 + iVar3);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(&DAT_803d1a0c + iVar3);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(&DAT_803d1a10 + iVar3);
  fVar2 = param_2[1];
  fVar1 = param_2[2];
  *(float *)(param_1 + 0x40) = *param_2;
  *(float *)(param_1 + 0x44) = fVar2;
  *(float *)(param_1 + 0x48) = fVar1;
  *(float *)(param_1 + 0x4c) =
       (float)((double)CONCAT44(0x43300000,param_3 ^ 0x80000000) - DOUBLE_80573bd8);
  if (param_4 == 2) {
    *(code **)(param_1 + 0x54) = FUN_800f65bc;
  }
  else {
    if (param_4 < 2) {
      if ((param_4 != 0) && (-1 < param_4)) {
        *(code **)(param_1 + 0x54) = FUN_800f6460;
        return;
      }
    }
    else if (param_4 < 4) {
      *(code **)(param_1 + 0x54) = FUN_800f66b0;
      return;
    }
    *(code **)(param_1 + 0x54) = FUN_800f6380;
  }
  return;
}



// ===== 800f6e88 FUN_800f6e88 =====

void FUN_800f6e88(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x164) = param_2;
  *(undefined4 *)(param_1 + 0x168) = 0xffffffff;
  FUN_800f6a0c(param_1);
  return;
}



// ===== 800f6e98 FUN_800f6e98 =====

void FUN_800f6e98(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x168) = param_2;
  *(undefined4 *)(param_1 + 0x164) = 0xffffffff;
  FUN_800f6a0c(param_1);
  return;
}



// ===== 800f6ea8 FUN_800f6ea8 =====

void FUN_800f6ea8(int param_1)

{
  *(undefined4 *)(param_1 + 0x164) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x168) = 0xffffffff;
  return;
}



