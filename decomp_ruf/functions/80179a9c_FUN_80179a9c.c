// ===== 80179a9c FUN_80179a9c =====

void FUN_80179a9c(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  FUN_80173860(param_1);
  if (param_1 != -0x80) {
    *(undefined4 *)(param_1 + 0x98) = 0;
  }
  fVar2 = FLOAT_80575000;
  fVar1 = FLOAT_80574ffc;
  iVar3 = *(int *)(param_1 + 0xf8);
  if (iVar3 == 0x31) {
    *(float *)(param_1 + 300) = FLOAT_80574ff4;
  }
  else if (iVar3 == 0x32) {
    *(float *)(param_1 + 300) = FLOAT_80574ff8;
  }
  else if (iVar3 == 0x47) {
    *(float *)(param_1 + 300) = FLOAT_80574ff8;
    *(float *)(param_1 + 0x134) = fVar1;
  }
  else if (iVar3 == 0x48) {
    *(float *)(param_1 + 300) = FLOAT_80575000;
    *(float *)(param_1 + 0x134) = fVar2;
  }
  return;
}
