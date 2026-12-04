// ===== 801a2088 FUN_801a2088 =====

void FUN_801a2088(int param_1)

{
  bool bVar1;
  
  if (*(int *)(param_1 + 0xdc0) == 0) {
    bVar1 = FUN_800a993c((double)((FLOAT_805758b8 * *(float *)(param_1 + 0xd74)) / FLOAT_805758bc),
                         param_1);
    if (bVar1) {
      FUN_801a1e2c(param_1,4);
    }
    else {
      FUN_801a1e2c(param_1,6);
    }
  }
  else if (DAT_8046ad7c < 9) {
    FUN_801a1e2c(param_1,8);
  }
  else {
    FUN_801a1e2c(param_1,0x10);
    *(undefined4 *)(param_1 + 0x260) = 6;
  }
  return;
}
