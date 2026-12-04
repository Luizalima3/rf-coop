// ===== 800c1b58 FUN_800c1b58 =====

/* WARNING: Removing unreachable block (ram,0x800c21bc) */
/* WARNING: Removing unreachable block (ram,0x800c1b68) */

undefined4
FUN_800c1b58(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int *param_9
            ,undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  float fVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 uVar8;
  double dVar9;
  undefined8 uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  float local_58;
  undefined4 uStack_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  
  uVar8 = 0x15;
  FUN_8019be38((int)param_9);
  FUN_800c725c((int)param_9);
  uVar3 = FUN_800c0560((int)param_9);
  if ((uVar3 == 0) && (param_9[0x285] == 0)) {
    iVar4 = FUN_800c0298((int)param_9);
    if (iVar4 != 0) {
      if (param_9[0x284] == 0x21) {
        if (param_9[0x283] != 0x21) {
          uVar3 = (uint)*(byte *)(param_9 + 0x171);
          uVar10 = FUN_8006d400((int)param_9,param_9[0x283],uVar3);
          FUN_8006d6d8(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                       extraout_r4_02,uVar3,param_12,param_13,param_14,param_15,param_16);
          FUN_800c00f8(param_9,param_9[0x283]);
        }
      }
      else {
        uVar3 = (uint)*(byte *)(param_9 + 0x171);
        uVar8 = 0x16;
        uVar10 = FUN_8006d400((int)param_9,param_9[0x284],uVar3);
        FUN_8006d6d8(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                     extraout_r4_01,uVar3,param_12,param_13,param_14,param_15,param_16);
        FUN_800c00f8(param_9,param_9[0x284]);
      }
    }
  }
  else if (param_9[0x284] == 0x21) {
    if (param_9[0x283] == 0x21) {
      uVar8 = 0;
      FUN_800bf1d4((double)FLOAT_80572ea8,param_9,1,0);
      param_9[0x282] = 0x21;
      param_9[0x283] = 0x21;
      param_9[0x284] = 0x21;
      param_9[0x285] = 0;
    }
    else {
      if (param_9[0x285] == 0) {
        uVar3 = (uint)*(byte *)(param_9 + 0x171);
        uVar10 = FUN_8006d400((int)param_9,param_9[0x283],uVar3);
        FUN_8006d6d8(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                     extraout_r4_00,uVar3,param_12,param_13,param_14,param_15,param_16);
      }
      FUN_800c00f8(param_9,param_9[0x283]);
    }
  }
  else {
    uVar8 = 0x16;
    if (param_9[0x285] == 0) {
      uVar3 = (uint)*(byte *)(param_9 + 0x171);
      uVar10 = FUN_8006d400((int)param_9,param_9[0x284],uVar3);
      FUN_8006d6d8(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                   extraout_r4,uVar3,param_12,param_13,param_14,param_15,param_16);
    }
    FUN_800c00f8(param_9,param_9[0x284]);
  }
  iVar4 = FUN_8007dad4(param_9[0x2b]);
  piVar5 = (int *)FUN_800f2a0c(*(int *)(iVar4 + 0xc));
  if ((*(byte *)(*piVar5 + param_9[0x40] * 0x24 + 3) & 2) == 0) {
    piVar5 = (int *)param_9[0x2a0];
    bVar2 = false;
    if (piVar5 != (int *)0x0) {
      if (piVar5[0x27] < 0) {
        pfVar6 = (float *)(**(code **)(*piVar5 + 0x28))();
        pfVar7 = (float *)(**(code **)(*param_9 + 0x28))(param_9);
        local_50 = *pfVar6;
        local_4c = pfVar6[1];
        local_48 = pfVar6[2];
        FUN_802343a4(&local_50,pfVar7,&local_50);
        dVar11 = thunk_FUN_8025f2dc((double)local_50,(double)local_48);
        if ((float)dVar11 <= FLOAT_80572ec0) {
          dVar11 = thunk_FUN_8025f2dc((double)local_50,(double)local_48);
          if (FLOAT_80572ec8 < (float)dVar11) {
            dVar11 = thunk_FUN_8025f2dc((double)local_50,(double)local_48);
            dVar11 = (double)(float)dVar11;
          }
          else {
            dVar11 = thunk_FUN_8025f2dc((double)local_50,(double)local_48);
            dVar11 = (double)(FLOAT_80572ec4 + (float)dVar11);
          }
        }
        else {
          dVar11 = thunk_FUN_8025f2dc((double)local_50,(double)local_48);
          dVar11 = (double)((float)dVar11 - FLOAT_80572ec4);
        }
        dVar12 = thunk_FUN_8025f2dc((double)(float)param_9[0x1e],(double)(float)param_9[0x20]);
        if ((float)dVar12 <= FLOAT_80572ec0) {
          dVar12 = thunk_FUN_8025f2dc((double)(float)param_9[0x1e],(double)(float)param_9[0x20]);
          if (FLOAT_80572ec8 < (float)dVar12) {
            dVar12 = thunk_FUN_8025f2dc((double)(float)param_9[0x1e],(double)(float)param_9[0x20]);
            dVar12 = (double)(float)dVar12;
          }
          else {
            dVar12 = thunk_FUN_8025f2dc((double)(float)param_9[0x1e],(double)(float)param_9[0x20]);
            dVar12 = (double)(FLOAT_80572ec4 + (float)dVar12);
          }
        }
        else {
          dVar12 = thunk_FUN_8025f2dc((double)(float)param_9[0x1e],(double)(float)param_9[0x20]);
          dVar12 = (double)((float)dVar12 - FLOAT_80572ec4);
        }
        if (dVar11 <= (double)FLOAT_80572ec0) {
          if ((double)FLOAT_80572ec8 < dVar11) {
            dVar13 = dVar11;
          }
          else {
            dVar13 = (double)(float)((double)FLOAT_80572ec4 + dVar11);
          }
        }
        else {
          dVar13 = (double)(float)(dVar11 - (double)FLOAT_80572ec4);
        }
        dVar13 = (double)(float)(dVar13 - dVar12);
        if (dVar13 <= (double)FLOAT_80572ec0) {
          if (dVar13 < (double)FLOAT_80572ec8) {
            dVar13 = (double)(float)(dVar13 + (double)FLOAT_80572ec4);
          }
        }
        else {
          dVar13 = (double)(float)(dVar13 - (double)FLOAT_80572ec4);
        }
        dVar9 = (double)FLOAT_80572ec0;
        if (dVar13 <= dVar9) {
          if (dVar11 <= dVar9) {
            if ((double)FLOAT_80572ec8 < dVar11) {
              dVar13 = dVar11;
            }
            else {
              dVar13 = (double)(float)((double)FLOAT_80572ec4 + dVar11);
            }
          }
          else {
            dVar13 = (double)(float)(dVar11 - (double)FLOAT_80572ec4);
          }
          dVar13 = (double)(float)(dVar13 - dVar12);
          if (dVar13 <= (double)FLOAT_80572ec0) {
            if (dVar13 < (double)FLOAT_80572ec8) {
              dVar13 = (double)(float)(dVar13 + (double)FLOAT_80572ec4);
            }
          }
          else {
            dVar13 = (double)(float)(dVar13 - (double)FLOAT_80572ec4);
          }
          dVar9 = (double)FLOAT_80572ec8;
          if (dVar9 < dVar13) {
            if (dVar11 <= (double)FLOAT_80572ec0) {
              if (dVar11 <= dVar9) {
                dVar11 = (double)(float)((double)FLOAT_80572ec4 + dVar11);
              }
            }
            else {
              dVar11 = (double)(float)(dVar11 - (double)FLOAT_80572ec4);
            }
            dVar11 = (double)(float)(dVar11 - dVar12);
            if (dVar11 <= (double)FLOAT_80572ec0) {
              if (dVar11 < (double)FLOAT_80572ec8) {
                dVar11 = (double)(float)(dVar11 + (double)FLOAT_80572ec4);
              }
            }
            else {
              dVar11 = (double)(float)(dVar11 - (double)FLOAT_80572ec4);
            }
          }
          else {
            if (dVar11 <= (double)FLOAT_80572ec0) {
              if (dVar11 <= dVar9) {
                dVar11 = (double)(float)((double)FLOAT_80572ec4 + dVar11);
              }
            }
            else {
              dVar11 = (double)(float)(dVar11 - (double)FLOAT_80572ec4);
            }
            fVar1 = (float)(dVar11 - dVar12);
            if (fVar1 <= FLOAT_80572ec0) {
              if (fVar1 < FLOAT_80572ec8) {
                fVar1 = fVar1 + FLOAT_80572ec4;
              }
            }
            else {
              fVar1 = fVar1 - FLOAT_80572ec4;
            }
            dVar11 = (double)(FLOAT_80572ec4 + fVar1);
          }
        }
        else {
          if (dVar11 <= dVar9) {
            if (dVar11 <= (double)FLOAT_80572ec8) {
              dVar11 = (double)(float)((double)FLOAT_80572ec4 + dVar11);
            }
          }
          else {
            dVar11 = (double)(float)(dVar11 - (double)FLOAT_80572ec4);
          }
          fVar1 = (float)(dVar11 - dVar12);
          if (fVar1 <= FLOAT_80572ec0) {
            if (fVar1 < FLOAT_80572ec8) {
              fVar1 = fVar1 + FLOAT_80572ec4;
            }
          }
          else {
            fVar1 = fVar1 - FLOAT_80572ec4;
          }
          dVar11 = (double)(fVar1 - FLOAT_80572ec4);
        }
        if ((double)(float)ABS(dVar11) < (double)FLOAT_80572ecc) {
          dVar12 = (double)FLOAT_80572ed0;
          if (dVar12 < (double)(float)ABS(dVar11)) {
            if (dVar11 <= (double)FLOAT_80572eac) {
              dVar12 = (double)FLOAT_80572ed4;
            }
            dVar11 = dVar12;
          }
          dVar12 = (double)(**(code **)(*param_9 + 0x2c))(param_9);
          dVar11 = (double)(float)(dVar11 + dVar12);
          if (dVar11 <= (double)FLOAT_80572ec0) {
            if (dVar11 <= (double)FLOAT_80572ec8) {
              dVar11 = (double)(float)((double)FLOAT_80572ec4 + dVar11);
            }
          }
          else {
            dVar11 = (double)(float)(dVar11 - (double)FLOAT_80572ec4);
          }
          (**(code **)(*param_9 + 0x24))(dVar11,param_9);
          bVar2 = true;
        }
      }
      else {
        param_9[0x2a0] = 0;
      }
    }
    if (!bVar2) {
      local_30 = FLOAT_80572eac;
      local_34 = FLOAT_80572eac;
      local_38 = FLOAT_80572eac;
      FUN_800c677c(param_9,&local_38);
      local_3c = FLOAT_80572eac;
      local_40 = FLOAT_80572eac;
      local_44 = FLOAT_80572eac;
      iVar4 = FUN_80068044(param_9,&local_38,&local_44,&local_58,&uStack_54);
      if (iVar4 != 0) {
        (**(code **)(*param_9 + 0x24))((double)local_58,param_9);
      }
    }
  }
  return uVar8;
}
