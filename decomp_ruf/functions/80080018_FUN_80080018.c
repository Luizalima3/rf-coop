// ===== 80080018 FUN_80080018 =====

void FUN_80080018(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  float fVar1;
  
  fVar1 = FLOAT_80572860;
  *(undefined4 *)(param_1 + 0x264) = param_2;
  *(undefined4 *)(param_1 + 0x270) = 0;
  *(undefined4 *)(param_1 + 0x268) = param_3;
  *(int *)(param_1 + 0x26c) = param_5;
  *(undefined4 *)(param_1 + 0x274) = param_4;
  *(float *)(param_1 + 0x278) = fVar1;
  *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) | 0x4000000;
  if (param_5 == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0xcc) = 1;
  return;
}
