// ===== 80246608 FUN_80246608 =====

void FUN_80246608(int param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = FLOAT_80576bbc;
  fVar1 = FLOAT_80576bb8;
  *(undefined4 *)(param_1 + 0x110) = 5;
  *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0x158);
  *(undefined4 *)(param_1 + 0x118) = *(undefined4 *)(param_1 + 0x158);
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x150);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x148);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x154);
  *(undefined4 *)(param_1 + 300) = *(undefined4 *)(param_1 + 0x15c);
  *(float *)(param_1 + 0x130) = fVar1;
  *(float *)(param_1 + 0x134) = fVar2;
  *(undefined4 *)(param_1 + 0x138) = 0;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_1 + 0x14c);
  *(float *)(param_1 + 0x144) = fVar1;
  FUN_80246694(param_1);
  return;
}
