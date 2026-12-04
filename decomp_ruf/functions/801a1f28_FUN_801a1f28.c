// ===== 801a1f28 FUN_801a1f28 =====

void FUN_801a1f28(int param_1)

{
  bool bVar2;
  uint uVar1;
  
  bVar2 = FUN_800a993c((double)FLOAT_805758b4,param_1);
  if (bVar2) {
    FUN_801a1e2c(param_1,0);
  }
  else {
    uVar1 = FUN_80040b64();
    if (uVar1 == (uVar1 / 10) * 10) {
      FUN_801a1e2c(param_1,2);
    }
    else {
      FUN_801a1e2c(param_1,6);
    }
  }
  return;
}
