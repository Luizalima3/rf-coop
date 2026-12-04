// ===== 80093d84 FUN_80093d84 =====

/* WARNING: Removing unreachable block (ram,0x8009411c) */
/* WARNING: Removing unreachable block (ram,0x80093d94) */

double FUN_80093d84(int *param_1)

{
  float fVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  float local_38;
  float local_34;
  float local_30;
  
  piVar2 = DAT_804863d8;
  pfVar3 = (float *)(**(code **)(*param_1 + 0x28))();
  pfVar4 = (float *)(**(code **)(*piVar2 + 0x28))(piVar2);
  local_38 = *pfVar4;
  local_34 = pfVar4[1];
  local_30 = pfVar4[2];
  FUN_802343a4(&local_38,pfVar3,&local_38);
  dVar6 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
  if ((float)dVar6 <= FLOAT_80572a00) {
    dVar6 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
    if (FLOAT_80572a08 < (float)dVar6) {
      dVar6 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
      dVar6 = (double)(float)dVar6;
    }
    else {
      dVar6 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
      dVar6 = (double)(FLOAT_80572a04 + (float)dVar6);
    }
  }
  else {
    dVar6 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
    dVar6 = (double)((float)dVar6 - FLOAT_80572a04);
  }
  dVar7 = thunk_FUN_8025f2dc((double)(float)param_1[0x1e],(double)(float)param_1[0x20]);
  if ((float)dVar7 <= FLOAT_80572a00) {
    dVar7 = thunk_FUN_8025f2dc((double)(float)param_1[0x1e],(double)(float)param_1[0x20]);
    if (FLOAT_80572a08 < (float)dVar7) {
      dVar7 = thunk_FUN_8025f2dc((double)(float)param_1[0x1e],(double)(float)param_1[0x20]);
      dVar7 = (double)(float)dVar7;
    }
    else {
      dVar7 = thunk_FUN_8025f2dc((double)(float)param_1[0x1e],(double)(float)param_1[0x20]);
      dVar7 = (double)(FLOAT_80572a04 + (float)dVar7);
    }
  }
  else {
    dVar7 = thunk_FUN_8025f2dc((double)(float)param_1[0x1e],(double)(float)param_1[0x20]);
    dVar7 = (double)((float)dVar7 - FLOAT_80572a04);
  }
  if (dVar6 <= (double)FLOAT_80572a00) {
    if ((double)FLOAT_80572a08 < dVar6) {
      dVar8 = dVar6;
    }
    else {
      dVar8 = (double)(float)((double)FLOAT_80572a04 + dVar6);
    }
  }
  else {
    dVar8 = (double)(float)(dVar6 - (double)FLOAT_80572a04);
  }
  dVar8 = (double)(float)(dVar8 - dVar7);
  if (dVar8 <= (double)FLOAT_80572a00) {
    if (dVar8 < (double)FLOAT_80572a08) {
      dVar8 = (double)(float)(dVar8 + (double)FLOAT_80572a04);
    }
  }
  else {
    dVar8 = (double)(float)(dVar8 - (double)FLOAT_80572a04);
  }
  dVar5 = (double)FLOAT_80572a00;
  if (dVar8 <= dVar5) {
    if (dVar6 <= dVar5) {
      if ((double)FLOAT_80572a08 < dVar6) {
        dVar8 = dVar6;
      }
      else {
        dVar8 = (double)(float)((double)FLOAT_80572a04 + dVar6);
      }
    }
    else {
      dVar8 = (double)(float)(dVar6 - (double)FLOAT_80572a04);
    }
    dVar8 = (double)(float)(dVar8 - dVar7);
    if (dVar8 <= (double)FLOAT_80572a00) {
      if (dVar8 < (double)FLOAT_80572a08) {
        dVar8 = (double)(float)(dVar8 + (double)FLOAT_80572a04);
      }
    }
    else {
      dVar8 = (double)(float)(dVar8 - (double)FLOAT_80572a04);
    }
    dVar5 = (double)FLOAT_80572a08;
    if (dVar5 < dVar8) {
      if (dVar6 <= (double)FLOAT_80572a00) {
        if (dVar6 <= dVar5) {
          dVar6 = (double)(float)((double)FLOAT_80572a04 + dVar6);
        }
      }
      else {
        dVar6 = (double)(float)(dVar6 - (double)FLOAT_80572a04);
      }
      dVar6 = (double)(float)(dVar6 - dVar7);
      if (dVar6 <= (double)FLOAT_80572a00) {
        if (dVar6 < (double)FLOAT_80572a08) {
          dVar6 = (double)(float)(dVar6 + (double)FLOAT_80572a04);
        }
      }
      else {
        dVar6 = (double)(float)(dVar6 - (double)FLOAT_80572a04);
      }
    }
    else {
      if (dVar6 <= (double)FLOAT_80572a00) {
        if (dVar6 <= dVar5) {
          dVar6 = (double)(float)((double)FLOAT_80572a04 + dVar6);
        }
      }
      else {
        dVar6 = (double)(float)(dVar6 - (double)FLOAT_80572a04);
      }
      fVar1 = (float)(dVar6 - dVar7);
      if (fVar1 <= FLOAT_80572a00) {
        if (fVar1 < FLOAT_80572a08) {
          fVar1 = fVar1 + FLOAT_80572a04;
        }
      }
      else {
        fVar1 = fVar1 - FLOAT_80572a04;
      }
      dVar6 = (double)(FLOAT_80572a04 + fVar1);
    }
  }
  else {
    if (dVar6 <= dVar5) {
      if (dVar6 <= (double)FLOAT_80572a08) {
        dVar6 = (double)(float)((double)FLOAT_80572a04 + dVar6);
      }
    }
    else {
      dVar6 = (double)(float)(dVar6 - (double)FLOAT_80572a04);
    }
    fVar1 = (float)(dVar6 - dVar7);
    if (fVar1 <= FLOAT_80572a00) {
      if (fVar1 < FLOAT_80572a08) {
        fVar1 = fVar1 + FLOAT_80572a04;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_80572a04;
    }
    dVar6 = (double)(fVar1 - FLOAT_80572a04);
  }
  return dVar6;
}
