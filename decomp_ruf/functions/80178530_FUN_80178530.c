// ===== 80178530 FUN_80178530 =====

void FUN_80178530(int param_1)

{
  float fVar1;
  
  FUN_80234380((float *)(param_1 + 0x10c),(float *)(param_1 + 0x118),(float *)(param_1 + 0x10c));
  fVar1 = *(float *)(param_1 + 0x198) + *(float *)(param_1 + 0x110);
  *(float *)(param_1 + 0x198) = fVar1;
  if (*(float *)(param_1 + 0x134) <= fVar1) {
    *(float *)(param_1 + 0x198) = *(float *)(param_1 + 0x134);
  }
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x198);
  return;
}
