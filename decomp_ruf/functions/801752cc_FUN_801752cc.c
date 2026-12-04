// ===== 801752cc FUN_801752cc =====

void FUN_801752cc(int *param_1)

{
  undefined4 *puVar1;
  double dVar2;
  float local_4c;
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
  float local_18;
  float local_14;
  undefined4 local_10;
  int iStack_c;
  
  local_1c = (float)param_1[1];
  local_18 = (float)param_1[2];
  local_14 = (float)param_1[3];
  local_28 = FLOAT_80574f08 + (float)param_1[0x5b];
  local_2c = FLOAT_80574f08 + (float)param_1[0x5c];
  local_3c = local_18 - FLOAT_80574f28;
  local_48 = local_18 + FLOAT_80574f24;
  local_4c = FLOAT_80574f20 * (float)param_1[0x5b] + local_1c;
  local_20 = FLOAT_80574f08;
  local_24 = FLOAT_80574f08;
  local_30 = FLOAT_80574f08;
  local_40 = -(FLOAT_80574f20 * (float)param_1[0x5b] - local_1c);
  local_34 = FLOAT_80574f08;
  local_44 = FLOAT_80574f20 * (float)param_1[0x5c] + local_14;
  local_38 = -(FLOAT_80574f20 * (float)param_1[0x5c] - local_14);
  dVar2 = (double)(**(code **)(*param_1 + 0x2c))();
  FUN_800ca4dc(dVar2,(float *)(param_1 + 0x9b),&local_1c,&local_40,&local_4c);
  FUN_800cb5f4((float *)(param_1 + 0x9b),&local_1c);
  iStack_c = param_1[0x4c];
  local_10 = 0x43300000;
  param_1[0x9a] = (int)(float)((double)CONCAT44(0x43300000,iStack_c) - DOUBLE_80574f30);
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x28))(param_1);
  FUN_8006e674((double)FLOAT_80574f2c,(double)(float)param_1[0x9a],(int)(param_1 + 0x61),0,puVar1,
               (int *)0x0,0,0x208005);
  param_1[0x5d] = 0x3c;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  return;
}
