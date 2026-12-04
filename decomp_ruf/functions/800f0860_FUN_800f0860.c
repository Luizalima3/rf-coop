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
