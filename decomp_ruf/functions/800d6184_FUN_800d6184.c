// ===== 800d6184 FUN_800d6184 =====

void FUN_800d6184(int *param_1,float *param_2)

{
  float fVar1;
  double dVar2;
  
  if (param_1[0x26] == 0) {
    FUN_800d6150((int)param_1);
  }
  param_1[0x26] = 1;
  dVar2 = (double)FUN_8008a2fc((double)*param_2,(double)param_2[2],
                               (double)(FLOAT_805731a0 + param_2[1]),
                               &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
  (**(code **)(*param_1 + 0x20))
            ((double)*param_2,(double)(float)(dVar2 + (double)FLOAT_805731a4),(double)param_2[2],
             param_1);
  fVar1 = FLOAT_805731a8;
  *(undefined4 *)(param_1[0x29] + 0xc) = 1;
  param_1[9] = (int)fVar1;
  param_1[8] = (int)fVar1;
  param_1[7] = (int)fVar1;
  return;
}
