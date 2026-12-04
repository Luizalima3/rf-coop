// ===== 800c1994 FUN_800c1994 =====

undefined4 FUN_800c1994(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  double dVar3;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  
  uVar2 = 4;
  FUN_8019be38((int)param_1);
  if (param_1[0x572] != 0) {
    local_1c = FLOAT_80572eac;
    local_20 = FLOAT_80572eac;
    local_24 = FLOAT_80572eac;
    local_28 = FLOAT_80572eac;
    local_2c = FLOAT_80572eac;
    local_30 = FLOAT_80572eac;
    iVar1 = (**(code **)(param_1[0x153] + 0x34))(param_1 + 0x153,&local_24,200,&DAT_804890c8);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(param_1[0x153] + 0x34))(param_1 + 0x153,&local_24,0,&DAT_804890c8);
      if (iVar1 == 0) {
        (**(code **)(*param_1 + 0x34))(param_1,&local_24,0x15,&DAT_804890c8);
        dVar3 = (double)(**(code **)(*param_1 + 0x44))(param_1,0x15);
      }
      else {
        dVar3 = (double)(**(code **)(param_1[0x153] + 0x44))(param_1 + 0x153,0);
      }
    }
    else {
      dVar3 = (double)(**(code **)(param_1[0x153] + 0x44))(param_1 + 0x153,200);
    }
    local_3c = local_24;
    local_38 = local_20;
    local_34 = local_1c;
    local_2c = (float)dVar3;
    FUN_8015811c((int *)param_1[0x572],&local_3c);
    local_48 = local_30;
    local_44 = local_2c;
    local_40 = local_28;
    FUN_801582b4((int *)param_1[0x572],&local_48);
  }
  if (param_1[0x44] != 0) {
    if (param_1[0x40] != 0x39) {
      param_1[0x282] = 0x21;
      param_1[0x283] = 0x21;
      param_1[0x284] = 0x21;
      param_1[0x285] = 0;
    }
    uVar2 = 0;
    FUN_800bf1d4((double)FLOAT_80572ea8,param_1,1,0);
  }
  return uVar2;
}
