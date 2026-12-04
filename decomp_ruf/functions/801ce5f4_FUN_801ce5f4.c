// ===== 801ce5f4 FUN_801ce5f4 =====

void FUN_801ce5f4(int *param_1,int param_2)

{
  uint uVar1;
  bool bVar2;
  double dVar3;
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
  
  if (param_2 == 3) {
    if (((int *)param_1[0x3b3] != (int *)0x0) &&
       (uVar1 = FUN_80320fe4((int *)param_1[0x3b3]), uVar1 == 0)) {
      FUN_80157e6c((int *)param_1[0x3b3]);
      param_1[0x3b3] = 0;
    }
  }
  else if (((param_2 < 3) && (param_2 == 0)) && ((int *)param_1[0x34c] != (int *)0x0)) {
    uVar1 = FUN_80320fe4((int *)param_1[0x34c]);
    if (uVar1 == 0) {
      FUN_80157e6c((int *)param_1[0x34c]);
      param_1[0x34c] = 0;
    }
    else {
      local_c = FLOAT_80575ea8;
      local_10 = FLOAT_80575ea8;
      local_14 = FLOAT_80575ea8;
      bVar2 = FUN_801e87c8(param_1,param_1[0x1c],0x38,&local_14);
      if (bVar2) {
        local_2c = local_14;
        local_28 = local_10;
        local_24 = local_c;
        FUN_8015811c((int *)param_1[0x34c],&local_2c);
        dVar3 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
        local_34 = (float)dVar3;
        local_20 = FLOAT_80575ea8;
        local_18 = FLOAT_80575ea8;
        local_38 = FLOAT_80575ea8;
        local_30 = FLOAT_80575ea8;
        local_1c = local_34;
        FUN_801582b4((int *)param_1[0x34c],&local_38);
      }
    }
  }
  return;
}
