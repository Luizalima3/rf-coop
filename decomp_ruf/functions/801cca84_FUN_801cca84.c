// ===== 801cca84 FUN_801cca84 =====

void FUN_801cca84(int *param_1,int param_2,float *param_3)

{
  float fVar1;
  double dVar2;
  
  fVar1 = FLOAT_80575ea8;
  param_1[0x27] = param_1[0x27] | 0x2000000;
  *(float *)(param_2 + 4) = fVar1;
  if (param_1[0x9c] == 4) {
    param_1[0x27] = param_1[0x27] | 0x2000000;
    dVar2 = (double)(**(code **)(*param_1 + 0x2c))();
    *param_3 = (float)((double)(float)param_1[0x345] + dVar2);
    *(int *)(param_2 + 4) = param_1[0x370];
  }
  (**(code **)(*param_1 + 0x1c))(param_1,param_2);
  (**(code **)(*param_1 + 0x24))((double)*param_3,param_1);
  return;
}
