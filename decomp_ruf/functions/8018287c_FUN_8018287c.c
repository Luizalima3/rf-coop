// ===== 8018287c FUN_8018287c =====

undefined4 FUN_8018287c(int param_1,float *param_2)

{
  float fVar1;
  
  if (*(int *)(param_1 + 0xf4) == 0) {
    fVar1 = *param_2 + *(float *)(param_1 + 0x124);
    *param_2 = fVar1;
    if (*(float *)(param_1 + 300) <= fVar1) {
      *param_2 = *(float *)(param_1 + 300);
      *(undefined4 *)(param_1 + 0xf4) = 1;
    }
  }
  else {
    if (*param_2 <= FLOAT_805750d4) {
      *param_2 = FLOAT_805750d4;
      return 1;
    }
    *param_2 = *param_2 * *(float *)(param_1 + 0x128);
  }
  return 1;
}
