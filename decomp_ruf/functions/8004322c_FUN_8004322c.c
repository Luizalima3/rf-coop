// ===== 8004322c FUN_8004322c =====

void FUN_8004322c(undefined4 *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = FLOAT_805720ac;
  *param_1 = *(undefined4 *)(param_2 + 0x20);
  fVar2 = FLOAT_805720b0;
  param_1[1] = *(undefined4 *)(param_2 + 0x24);
  param_1[2] = DAT_803c1c3c * *(float *)(param_2 + 0x20) * DAT_803c1c38 + fVar1;
  param_1[3] = *(float *)(param_2 + 0x24) * DAT_803c1c38 + fVar2;
  param_1[4] = *(undefined4 *)(param_2 + 0x34);
  param_1[5] = *(undefined4 *)(param_2 + 0x38);
  param_1[6] = *(undefined4 *)(param_2 + 0x48);
  return;
}
