// ===== 800a288c FUN_800a288c =====

int FUN_800a288c(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_80040b64();
  return uVar1 - (uVar1 / (param_1 + 1U)) * (param_1 + 1U);
}
