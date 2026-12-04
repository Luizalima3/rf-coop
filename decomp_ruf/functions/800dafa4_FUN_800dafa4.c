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
