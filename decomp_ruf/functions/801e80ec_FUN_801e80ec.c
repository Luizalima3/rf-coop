// ===== 801e80ec FUN_801e80ec =====

void FUN_801e80ec(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  float fVar1;
  
  if (*(int *)(param_9 + 0x348) != -1) {
    fVar1 = *(float *)(param_9 + 0x330);
    FUN_801e8158(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    FUN_801e8570(param_9,(int)fVar1);
    FUN_801e868c(param_9,(int)fVar1);
  }
  return;
}
