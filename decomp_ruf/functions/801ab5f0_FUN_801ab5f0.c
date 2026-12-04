// ===== 801ab5f0 FUN_801ab5f0 =====

void FUN_801ab5f0(undefined4 param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  if (param_2[0x18] != 0.0) {
    FUN_8004220c((float *)param_2[0x13],
                 (short)(int)(FLOAT_80575a68 * *(float *)((int)param_2[0x18] + 0xe4)));
  }
  fVar2 = FLOAT_80575a50;
  fVar1 = FLOAT_80575a48;
  param_2[4] = FLOAT_80575a50;
  *param_2 = fVar1;
  param_2[8] = fVar2;
  param_2[1] = fVar2;
  param_2[5] = fVar1;
  param_2[9] = fVar2;
  param_2[2] = fVar2;
  param_2[6] = fVar2;
  param_2[10] = fVar1;
  param_2[3] = fVar2;
  param_2[7] = fVar2;
  param_2[0xb] = fVar2;
  FUN_802337a0((float *)param_2[0x13],param_2,param_2);
  FUN_802337a0((float *)param_2[0xc],param_2,param_2);
  return;
}
