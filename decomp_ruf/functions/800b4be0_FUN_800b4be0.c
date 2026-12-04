// ===== 800b4be0 FUN_800b4be0 =====

/* WARNING: Removing unreachable block (ram,0x800b4ff0) */
/* WARNING: Removing unreachable block (ram,0x800b4bf0) */

double FUN_800b4be0(int *param_1,int *param_2,int param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  float fVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  int local_2c;
  int local_28;
  float local_24;
  int local_20;
  int local_1c;
  
  if (param_3 == 0) {
    if ((param_1[0x3a2] & 0x800U) == 0) {
      dVar6 = (double)(**(code **)(*param_1 + 0x2c))();
      iVar2 = param_2[1];
      iVar3 = param_2[2];
      param_1[0x359] = *param_2;
      param_1[0x35a] = iVar2;
      param_1[0x35b] = iVar3;
      dVar7 = FUN_80234440((float *)(param_1 + 0x359));
      if ((double)FLOAT_80572bfc < dVar7) {
        bVar4 = false;
        if (((FLOAT_80572bf8 == (float)param_1[0x359]) && (FLOAT_80572bf8 == (float)param_1[0x35a]))
           && (FLOAT_80572bf8 == (float)param_1[0x35b])) {
          bVar4 = true;
        }
        if (!bVar4) {
          FUN_802343e4((float *)(param_1 + 0x359),(float *)(param_1 + 0x359));
        }
      }
      local_28 = param_1[0x359];
      local_30 = -(float)param_1[0x35b];
      local_2c = param_1[0x35a];
      param_1[0x35c] = (int)local_30;
      param_1[0x35d] = local_2c;
      param_1[0x35e] = local_28;
      dVar7 = FUN_80234440((float *)(param_1 + 0x359));
      if (dVar7 <= (double)FLOAT_80572bfc) {
        dVar7 = (double)FLOAT_80572bf8;
      }
      else {
        local_40 = FLOAT_80572bf8;
        local_44 = FLOAT_80572bf8;
        local_48 = FLOAT_80572bf8;
        FUN_802343e4((float *)(param_1 + 0x359),&local_48);
        dVar7 = thunk_FUN_8025f2dc((double)local_48,(double)local_40);
        if ((float)dVar7 <= FLOAT_80572c30) {
          dVar7 = thunk_FUN_8025f2dc((double)local_48,(double)local_40);
          if (FLOAT_80572c34 < (float)dVar7) {
            dVar7 = thunk_FUN_8025f2dc((double)local_48,(double)local_40);
            dVar7 = (double)(float)dVar7;
          }
          else {
            dVar7 = thunk_FUN_8025f2dc((double)local_48,(double)local_40);
            dVar7 = (double)(FLOAT_80572c1c + (float)dVar7);
          }
        }
        else {
          dVar7 = thunk_FUN_8025f2dc((double)local_48,(double)local_40);
          dVar7 = (double)((float)dVar7 - FLOAT_80572c1c);
        }
      }
      dVar7 = thunk_FUN_8025f54c((double)(float)(dVar7 - dVar6),DOUBLE_80572c80);
      fVar1 = (float)dVar7;
      if (FLOAT_80572c34 <= fVar1) {
        if (FLOAT_80572c30 <= fVar1) {
          fVar1 = fVar1 - FLOAT_80572c1c;
        }
      }
      else {
        fVar1 = FLOAT_80572c1c + fVar1;
      }
      dVar7 = (double)(float)param_1[0x357];
      fVar5 = (float)((double)((float)param_1[0x353] * (float)param_1[0x353] +
                              FLOAT_80572c04 * (float)(dVar7 * (double)ABS(fVar1))) / dVar7) *
              FLOAT_80572c88;
      if (fVar1 < FLOAT_80572bf8) {
        fVar5 = fVar5 * FLOAT_80572c20;
      }
      dVar8 = (double)(fVar1 - fVar5);
      if (dVar8 <= (double)FLOAT_80572bf8) {
        dVar7 = -dVar7;
        if ((double)(float)(dVar7 / (double)FLOAT_80572c00) < dVar8) {
          dVar7 = (double)(float)((double)FLOAT_80572c00 * dVar8);
        }
      }
      else if (dVar8 < (double)(float)(dVar7 / (double)FLOAT_80572c00)) {
        dVar7 = (double)(float)((double)FLOAT_80572c00 * dVar8);
      }
      dVar6 = (double)(float)(dVar6 + dVar7);
      (**(code **)(*param_1 + 0x24))(dVar6,param_1);
      return dVar6;
    }
  }
  else {
    iVar2 = param_2[1];
    iVar3 = param_2[2];
    param_1[0x359] = *param_2;
    param_1[0x35a] = iVar2;
    param_1[0x35b] = iVar3;
    dVar6 = FUN_80234440((float *)(param_1 + 0x359));
    if ((double)FLOAT_80572bfc < dVar6) {
      bVar4 = false;
      if (((FLOAT_80572bf8 == (float)param_1[0x359]) && (FLOAT_80572bf8 == (float)param_1[0x35a]))
         && (FLOAT_80572bf8 == (float)param_1[0x35b])) {
        bVar4 = true;
      }
      if (!bVar4) {
        FUN_802343e4((float *)(param_1 + 0x359),(float *)(param_1 + 0x359));
      }
    }
    local_1c = param_1[0x359];
    local_24 = -(float)param_1[0x35b];
    local_20 = param_1[0x35a];
    param_1[0x35c] = (int)local_24;
    param_1[0x35d] = local_20;
    param_1[0x35e] = local_1c;
    dVar6 = FUN_80234440((float *)(param_1 + 0x359));
    if (dVar6 <= (double)FLOAT_80572bfc) {
      dVar6 = (double)FLOAT_80572bf8;
    }
    else {
      local_34 = FLOAT_80572bf8;
      local_38 = FLOAT_80572bf8;
      local_3c = FLOAT_80572bf8;
      FUN_802343e4((float *)(param_1 + 0x359),&local_3c);
      dVar6 = thunk_FUN_8025f2dc((double)local_3c,(double)local_34);
      if ((float)dVar6 <= FLOAT_80572c30) {
        dVar6 = thunk_FUN_8025f2dc((double)local_3c,(double)local_34);
        if (FLOAT_80572c34 < (float)dVar6) {
          dVar6 = thunk_FUN_8025f2dc((double)local_3c,(double)local_34);
          dVar6 = (double)(float)dVar6;
        }
        else {
          dVar6 = thunk_FUN_8025f2dc((double)local_3c,(double)local_34);
          dVar6 = (double)(FLOAT_80572c1c + (float)dVar6);
        }
      }
      else {
        dVar6 = thunk_FUN_8025f2dc((double)local_3c,(double)local_34);
        dVar6 = (double)((float)dVar6 - FLOAT_80572c1c);
      }
    }
    (**(code **)(*param_1 + 0x24))(dVar6,param_1);
  }
  dVar6 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
  return dVar6;
}
