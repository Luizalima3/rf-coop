// ===== 801a0530 FUN_801a0530 =====

void FUN_801a0530(int *param_1)

{
  int iVar1;
  double dVar2;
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
  float local_10;
  float local_c;
  
  if ((param_1[0x282] == 7) && (param_1[0x572] != 0)) {
    local_c = FLOAT_80575830;
    local_10 = FLOAT_80575830;
    local_14 = FLOAT_80575830;
    local_18 = FLOAT_80575830;
    local_1c = FLOAT_80575830;
    local_20 = FLOAT_80575830;
    iVar1 = (**(code **)(param_1[0x153] + 0x34))(param_1 + 0x153,&local_14,200,&DAT_804890c8);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(param_1[0x153] + 0x34))(param_1 + 0x153,&local_14,0,&DAT_804890c8);
      if (iVar1 == 0) {
        (**(code **)(*param_1 + 0x34))(param_1,&local_14,0x15,&DAT_804890c8);
        dVar2 = (double)(**(code **)(*param_1 + 0x44))(param_1,0x15);
      }
      else {
        dVar2 = (double)(**(code **)(param_1[0x153] + 0x44))(param_1 + 0x153,0);
      }
    }
    else {
      dVar2 = (double)(**(code **)(param_1[0x153] + 0x44))(param_1 + 0x153,200);
    }
    local_2c = local_14;
    local_28 = local_10;
    local_24 = local_c;
    local_1c = (float)dVar2;
    FUN_8015811c((int *)param_1[0x572],&local_2c);
    local_38 = local_20;
    local_34 = local_1c;
    local_30 = local_18;
    FUN_801582b4((int *)param_1[0x572],&local_38);
  }
  return;
}
