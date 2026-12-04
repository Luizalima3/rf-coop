// ===== 800ca44c FUN_800ca44c =====

void FUN_800ca44c(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  FUN_800cb5f4((float *)(param_1 + 0xac),param_2);
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *(float *)(param_1 + 4) = *param_2;
  *(float *)(param_1 + 8) = fVar1;
  *(float *)(param_1 + 0xc) = fVar2;
  return;
}
