// ===== 801df708 FUN_801df708 =====

/* WARNING: Removing unreachable block (ram,0x801dfad0) */
/* WARNING: Removing unreachable block (ram,0x801df718) */

void FUN_801df708(int *param_1)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  float local_28;
  float local_24;
  float local_20;
  
  if (param_1[0x355] != 0) {
    pfVar2 = (float *)FUN_801ddb58();
    pfVar3 = (float *)(**(code **)(*param_1 + 0x28))(param_1);
    local_28 = *pfVar2;
    local_24 = pfVar2[1];
    local_20 = pfVar2[2];
    FUN_802343a4(&local_28,pfVar3,&local_28);
    dVar5 = thunk_FUN_8025f2dc((double)local_28,(double)local_20);
    if ((float)dVar5 <= FLOAT_805761f4) {
      dVar5 = thunk_FUN_8025f2dc((double)local_28,(double)local_20);
      if (FLOAT_805761fc < (float)dVar5) {
        dVar5 = thunk_FUN_8025f2dc((double)local_28,(double)local_20);
        dVar5 = (double)(float)dVar5;
      }
      else {
        dVar5 = thunk_FUN_8025f2dc((double)local_28,(double)local_20);
        dVar5 = (double)(FLOAT_805761f8 + (float)dVar5);
      }
    }
    else {
      dVar5 = thunk_FUN_8025f2dc((double)local_28,(double)local_20);
      dVar5 = (double)((float)dVar5 - FLOAT_805761f8);
    }
    dVar6 = thunk_FUN_8025f2dc((double)(float)param_1[0x1e],(double)(float)param_1[0x20]);
    if ((float)dVar6 <= FLOAT_805761f4) {
      dVar6 = thunk_FUN_8025f2dc((double)(float)param_1[0x1e],(double)(float)param_1[0x20]);
      if (FLOAT_805761fc < (float)dVar6) {
        dVar6 = thunk_FUN_8025f2dc((double)(float)param_1[0x1e],(double)(float)param_1[0x20]);
        dVar6 = (double)(float)dVar6;
      }
      else {
        dVar6 = thunk_FUN_8025f2dc((double)(float)param_1[0x1e],(double)(float)param_1[0x20]);
        dVar6 = (double)(FLOAT_805761f8 + (float)dVar6);
      }
    }
    else {
      dVar6 = thunk_FUN_8025f2dc((double)(float)param_1[0x1e],(double)(float)param_1[0x20]);
      dVar6 = (double)((float)dVar6 - FLOAT_805761f8);
    }
    if (dVar5 <= (double)FLOAT_805761f4) {
      if ((double)FLOAT_805761fc < dVar5) {
        dVar7 = dVar5;
      }
      else {
        dVar7 = (double)(float)((double)FLOAT_805761f8 + dVar5);
      }
    }
    else {
      dVar7 = (double)(float)(dVar5 - (double)FLOAT_805761f8);
    }
    dVar7 = (double)(float)(dVar7 - dVar6);
    if (dVar7 <= (double)FLOAT_805761f4) {
      if (dVar7 < (double)FLOAT_805761fc) {
        dVar7 = (double)(float)(dVar7 + (double)FLOAT_805761f8);
      }
    }
    else {
      dVar7 = (double)(float)(dVar7 - (double)FLOAT_805761f8);
    }
    dVar4 = (double)FLOAT_805761f4;
    if (dVar7 <= dVar4) {
      if (dVar5 <= dVar4) {
        if ((double)FLOAT_805761fc < dVar5) {
          dVar7 = dVar5;
        }
        else {
          dVar7 = (double)(float)((double)FLOAT_805761f8 + dVar5);
        }
      }
      else {
        dVar7 = (double)(float)(dVar5 - (double)FLOAT_805761f8);
      }
      dVar7 = (double)(float)(dVar7 - dVar6);
      if (dVar7 <= (double)FLOAT_805761f4) {
        if (dVar7 < (double)FLOAT_805761fc) {
          dVar7 = (double)(float)(dVar7 + (double)FLOAT_805761f8);
        }
      }
      else {
        dVar7 = (double)(float)(dVar7 - (double)FLOAT_805761f8);
      }
      dVar4 = (double)FLOAT_805761fc;
      if (dVar4 < dVar7) {
        if (dVar5 <= (double)FLOAT_805761f4) {
          if (dVar5 <= dVar4) {
            dVar5 = (double)(float)((double)FLOAT_805761f8 + dVar5);
          }
        }
        else {
          dVar5 = (double)(float)(dVar5 - (double)FLOAT_805761f8);
        }
        dVar5 = (double)(float)(dVar5 - dVar6);
        if (dVar5 <= (double)FLOAT_805761f4) {
          if (dVar5 < (double)FLOAT_805761fc) {
            dVar5 = (double)(float)(dVar5 + (double)FLOAT_805761f8);
          }
        }
        else {
          dVar5 = (double)(float)(dVar5 - (double)FLOAT_805761f8);
        }
      }
      else {
        if (dVar5 <= (double)FLOAT_805761f4) {
          if (dVar5 <= dVar4) {
            dVar5 = (double)(float)((double)FLOAT_805761f8 + dVar5);
          }
        }
        else {
          dVar5 = (double)(float)(dVar5 - (double)FLOAT_805761f8);
        }
        fVar1 = (float)(dVar5 - dVar6);
        if (fVar1 <= FLOAT_805761f4) {
          if (fVar1 < FLOAT_805761fc) {
            fVar1 = fVar1 + FLOAT_805761f8;
          }
        }
        else {
          fVar1 = fVar1 - FLOAT_805761f8;
        }
        dVar5 = (double)(FLOAT_805761f8 + fVar1);
      }
    }
    else {
      if (dVar5 <= dVar4) {
        if (dVar5 <= (double)FLOAT_805761fc) {
          dVar5 = (double)(float)((double)FLOAT_805761f8 + dVar5);
        }
      }
      else {
        dVar5 = (double)(float)(dVar5 - (double)FLOAT_805761f8);
      }
      fVar1 = (float)(dVar5 - dVar6);
      if (fVar1 <= FLOAT_805761f4) {
        if (fVar1 < FLOAT_805761fc) {
          fVar1 = fVar1 + FLOAT_805761f8;
        }
      }
      else {
        fVar1 = fVar1 - FLOAT_805761f8;
      }
      dVar5 = (double)(fVar1 - FLOAT_805761f8);
    }
    dVar5 = FUN_800acaf8(dVar5,(double)FLOAT_80576208,(double)FLOAT_80576200);
    dVar6 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    (**(code **)(*param_1 + 0x24))((double)(float)(dVar5 + dVar6),param_1);
  }
  return;
}
