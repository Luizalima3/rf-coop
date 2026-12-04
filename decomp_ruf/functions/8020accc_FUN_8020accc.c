// ===== 8020accc FUN_8020accc =====

undefined4 FUN_8020accc(int *param_1)

{
  float fVar1;
  uint uVar2;
  undefined4 *puVar3;
  int local_28;
  int local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  if ((param_1[3] != 0) && (-1 < *(int *)(param_1[3] + 0x9c))) {
    param_1[3] = 0;
  }
  if ((int *)param_1[5] != (int *)0x0) {
    uVar2 = FUN_80320fe4((int *)param_1[5]);
    if (uVar2 == 0) {
      param_1[5] = 0;
      FUN_8020aedc((int)param_1);
      return 0;
    }
    if ((int *)param_1[3] != (int *)0x0) {
      puVar3 = (undefined4 *)(**(code **)(*(int *)param_1[3] + 0x28))();
      local_1c = *puVar3;
      local_18 = puVar3[1];
      local_14 = puVar3[2];
      FUN_8015811c((int *)param_1[5],&local_1c);
    }
    return 1;
  }
  if (*param_1 == 0) {
    if (param_1[4] != 0) {
      local_28 = param_1[6];
      local_24 = param_1[7];
      local_20 = param_1[8];
      FUN_8015811c((int *)param_1[4],&local_28);
    }
    if (param_1[3] == 0) {
      FUN_8020aedc((int)param_1);
      return 0;
    }
    if (FLOAT_80576774 <= (float)param_1[2]) {
      FUN_8020af88(param_1);
      FUN_8020ae98((int)param_1);
    }
    fVar1 = FLOAT_80576778 + (float)param_1[2];
    if (FLOAT_80576774 <= fVar1) {
      fVar1 = FLOAT_80576774;
    }
    param_1[2] = (int)fVar1;
    param_1[9] = param_1[6];
    param_1[10] = param_1[7];
    param_1[0xb] = param_1[8];
    FUN_8020b140((double)fVar1,(int)param_1,(float *)(param_1 + 6));
  }
  else {
    if (*param_1 != 1) {
      return 0;
    }
    if (param_1[3] == 0) {
      FUN_8020aedc((int)param_1);
      return 0;
    }
    FUN_8020af88(param_1);
  }
  return 1;
}
