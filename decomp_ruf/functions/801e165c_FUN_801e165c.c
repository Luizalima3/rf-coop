// ===== 801e165c FUN_801e165c =====

/* WARNING: Removing unreachable block (ram,0x801e1aec) */
/* WARNING: Removing unreachable block (ram,0x801e166c) */

void FUN_801e165c(int *param_1)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  pfVar2 = (float *)FUN_801dda54(param_1);
  FUN_801dc4b4(0x239f,pfVar2);
  local_24 = FLOAT_805761f0;
  local_28 = FLOAT_805761f0;
  local_2c = FLOAT_805761f0;
  (**(code **)(param_1[9] + 0x34))(param_1,&local_2c);
  iVar5 = *param_1;
  *(float *)(iVar5 + 0x84) = local_2c;
  *(float *)(iVar5 + 0x88) = local_28;
  *(float *)(iVar5 + 0x8c) = local_24;
  *(float *)(iVar5 + 4) = local_2c;
  *(float *)(iVar5 + 8) = local_28;
  *(float *)(iVar5 + 0xc) = local_24;
  pfVar2 = (float *)FUN_801ddb34();
  piVar6 = (int *)*param_1;
  pfVar3 = (float *)(**(code **)(*piVar6 + 0x28))(piVar6);
  local_38 = *pfVar2;
  local_34 = pfVar2[1];
  local_30 = pfVar2[2];
  FUN_802343a4(&local_38,pfVar3,&local_38);
  dVar8 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
  if ((float)dVar8 <= FLOAT_805761f4) {
    dVar8 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
    if (FLOAT_805761fc < (float)dVar8) {
      dVar8 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
      dVar8 = (double)(float)dVar8;
    }
    else {
      dVar8 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
      dVar8 = (double)(FLOAT_805761f8 + (float)dVar8);
    }
  }
  else {
    dVar8 = thunk_FUN_8025f2dc((double)local_38,(double)local_30);
    dVar8 = (double)((float)dVar8 - FLOAT_805761f8);
  }
  dVar9 = thunk_FUN_8025f2dc((double)(float)piVar6[0x1e],(double)(float)piVar6[0x20]);
  if ((float)dVar9 <= FLOAT_805761f4) {
    dVar9 = thunk_FUN_8025f2dc((double)(float)piVar6[0x1e],(double)(float)piVar6[0x20]);
    if (FLOAT_805761fc < (float)dVar9) {
      dVar9 = thunk_FUN_8025f2dc((double)(float)piVar6[0x1e],(double)(float)piVar6[0x20]);
      dVar9 = (double)(float)dVar9;
    }
    else {
      dVar9 = thunk_FUN_8025f2dc((double)(float)piVar6[0x1e],(double)(float)piVar6[0x20]);
      dVar9 = (double)(FLOAT_805761f8 + (float)dVar9);
    }
  }
  else {
    dVar9 = thunk_FUN_8025f2dc((double)(float)piVar6[0x1e],(double)(float)piVar6[0x20]);
    dVar9 = (double)((float)dVar9 - FLOAT_805761f8);
  }
  if (dVar8 <= (double)FLOAT_805761f4) {
    if ((double)FLOAT_805761fc < dVar8) {
      dVar10 = dVar8;
    }
    else {
      dVar10 = (double)(float)((double)FLOAT_805761f8 + dVar8);
    }
  }
  else {
    dVar10 = (double)(float)(dVar8 - (double)FLOAT_805761f8);
  }
  dVar10 = (double)(float)(dVar10 - dVar9);
  if (dVar10 <= (double)FLOAT_805761f4) {
    if (dVar10 < (double)FLOAT_805761fc) {
      dVar10 = (double)(float)(dVar10 + (double)FLOAT_805761f8);
    }
  }
  else {
    dVar10 = (double)(float)(dVar10 - (double)FLOAT_805761f8);
  }
  dVar7 = (double)FLOAT_805761f4;
  if (dVar10 <= dVar7) {
    if (dVar8 <= dVar7) {
      if ((double)FLOAT_805761fc < dVar8) {
        dVar10 = dVar8;
      }
      else {
        dVar10 = (double)(float)((double)FLOAT_805761f8 + dVar8);
      }
    }
    else {
      dVar10 = (double)(float)(dVar8 - (double)FLOAT_805761f8);
    }
    dVar10 = (double)(float)(dVar10 - dVar9);
    if (dVar10 <= (double)FLOAT_805761f4) {
      if (dVar10 < (double)FLOAT_805761fc) {
        dVar10 = (double)(float)(dVar10 + (double)FLOAT_805761f8);
      }
    }
    else {
      dVar10 = (double)(float)(dVar10 - (double)FLOAT_805761f8);
    }
    dVar7 = (double)FLOAT_805761fc;
    if (dVar7 < dVar10) {
      if (dVar8 <= (double)FLOAT_805761f4) {
        if (dVar8 <= dVar7) {
          dVar8 = (double)(float)((double)FLOAT_805761f8 + dVar8);
        }
      }
      else {
        dVar8 = (double)(float)(dVar8 - (double)FLOAT_805761f8);
      }
      dVar8 = (double)(float)(dVar8 - dVar9);
      if (dVar8 <= (double)FLOAT_805761f4) {
        if (dVar8 < (double)FLOAT_805761fc) {
          dVar8 = (double)(float)(dVar8 + (double)FLOAT_805761f8);
        }
      }
      else {
        dVar8 = (double)(float)(dVar8 - (double)FLOAT_805761f8);
      }
    }
    else {
      if (dVar8 <= (double)FLOAT_805761f4) {
        if (dVar8 <= dVar7) {
          dVar8 = (double)(float)((double)FLOAT_805761f8 + dVar8);
        }
      }
      else {
        dVar8 = (double)(float)(dVar8 - (double)FLOAT_805761f8);
      }
      fVar1 = (float)(dVar8 - dVar9);
      if (fVar1 <= FLOAT_805761f4) {
        if (fVar1 < FLOAT_805761fc) {
          fVar1 = fVar1 + FLOAT_805761f8;
        }
      }
      else {
        fVar1 = fVar1 - FLOAT_805761f8;
      }
      dVar8 = (double)(FLOAT_805761f8 + fVar1);
    }
  }
  else {
    if (dVar8 <= dVar7) {
      if (dVar8 <= (double)FLOAT_805761fc) {
        dVar8 = (double)(float)((double)FLOAT_805761f8 + dVar8);
      }
    }
    else {
      dVar8 = (double)(float)(dVar8 - (double)FLOAT_805761f8);
    }
    fVar1 = (float)(dVar8 - dVar9);
    if (fVar1 <= FLOAT_805761f4) {
      if (fVar1 < FLOAT_805761fc) {
        fVar1 = fVar1 + FLOAT_805761f8;
      }
    }
    else {
      fVar1 = fVar1 - FLOAT_805761f8;
    }
    dVar8 = (double)(fVar1 - FLOAT_805761f8);
  }
  (**(code **)(*(int *)*param_1 + 0x24))(dVar8);
  (**(code **)(*(int *)*param_1 + 0x54))((double)FLOAT_80576208,(int *)*param_1,0x1a,1,0);
  puVar4 = (undefined4 *)FUN_801ddaf4(param_1);
  FUN_801dda7c((double)FLOAT_805762d8,(double)FLOAT_80576220,param_1,0x52,puVar4);
  puVar4 = (undefined4 *)FUN_801dda54(param_1);
  FUN_801dda7c((double)FLOAT_80576278,(double)FLOAT_805762b8,param_1,0xaa,puVar4);
  puVar4 = (undefined4 *)FUN_801dda54(param_1);
  FUN_801dda7c((double)FLOAT_80576280,(double)FLOAT_805762b8,param_1,0xcb,puVar4);
  FUN_801dd9dc((double)FLOAT_80576218,(int)param_1);
  return;
}
