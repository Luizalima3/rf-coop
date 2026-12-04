// ===== 801a2288 FUN_801a2288 =====

void FUN_801a2288(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0xdc0) == 0) {
    FUN_801a1e2c(param_1,0);
  }
  else {
    uVar1 = FUN_80040b64();
    if (uVar1 % 10 < 7) {
      FUN_801a1e2c(param_1,0x10);
      *(undefined4 *)(param_1 + 0x260) = 6;
    }
    else {
      FUN_801a1e2c(param_1,0xb);
    }
  }
  return;
}
