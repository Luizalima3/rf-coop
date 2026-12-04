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
