// ===== 8015dffc FUN_8015dffc =====

void FUN_8015dffc(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(float *)(*(int *)(param_1 + 0x78) + 0x58) = FLOAT_80574a18;
    *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x54) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x78) + 0x48) + 0x18);
  }
  else {
    *(float *)(*(int *)(param_1 + 0x78) + 0x58) = FLOAT_80574a14;
  }
  *(undefined4 *)(param_1 + 0x14c) = 0;
  return;
}
