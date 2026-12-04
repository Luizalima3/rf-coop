// ===== 8006b368 FUN_8006b368 =====

void FUN_8006b368(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  float *pfVar4;
  double dVar5;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  pfVar4 = (float *)(**(code **)(*param_1 + 0x28))();
  local_1c = *param_2;
  local_18 = param_2[1];
  local_14 = param_2[2];
  FUN_802343a4(&local_1c,pfVar4,&local_1c);
  local_18 = FLOAT_805725d8;
  dVar5 = FUN_80234440(&local_1c);
  if ((double)FLOAT_805726b4 <= dVar5) {
    bVar3 = false;
    if (((FLOAT_805725d8 == local_1c) && (FLOAT_805725d8 == local_18)) &&
       (FLOAT_805725d8 == local_14)) {
      bVar3 = true;
    }
    if (!bVar3) {
      FUN_802343e4(&local_1c,&local_1c);
    }
  }
  else {
    local_1c = DAT_804890d4;
    local_18 = DAT_804890d8;
    local_14 = DAT_804890dc;
  }
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  param_1[599] = (int)*param_2;
  local_20 = FLOAT_805725d8;
  param_1[600] = (int)fVar1;
  param_1[0x259] = (int)fVar2;
  local_24 = local_20;
  local_28 = local_20;
  FUN_802343e4(&local_1c,&local_28);
  dVar5 = thunk_FUN_8025f2dc((double)local_28,(double)local_20);
  if ((float)dVar5 <= FLOAT_805725e4) {
    dVar5 = thunk_FUN_8025f2dc((double)local_28,(double)local_20);
    if (FLOAT_805725ec < (float)dVar5) {
      dVar5 = thunk_FUN_8025f2dc((double)local_28,(double)local_20);
      fVar1 = (float)dVar5;
    }
    else {
      dVar5 = thunk_FUN_8025f2dc((double)local_28,(double)local_20);
      fVar1 = FLOAT_805725e8 + (float)dVar5;
    }
  }
  else {
    dVar5 = thunk_FUN_8025f2dc((double)local_28,(double)local_20);
    fVar1 = (float)dVar5 - FLOAT_805725e8;
  }
  param_1[0x25a] = (int)fVar1;
  dVar5 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
  dVar5 = (double)FUN_8006b53c((double)(float)((double)(float)param_1[0x25a] - dVar5));
  param_1[0x25b] = (int)(float)dVar5;
  return;
}
