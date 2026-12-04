// ===== 801a2204 FUN_801a2204 =====

void FUN_801a2204(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0xdc0) == 0) {
    FUN_801a23d0(param_1);
  }
  else {
    uVar1 = FUN_80040b64();
    if (uVar1 % 10 < 8) {
      FUN_801a1e2c(param_1,0x10);
      *(undefined4 *)(param_1 + 0x260) = 6;
    }
    else {
      FUN_801a1e2c(param_1,0xb);
    }
  }
  return;
}
