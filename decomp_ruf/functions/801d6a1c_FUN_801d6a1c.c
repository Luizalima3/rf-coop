// ===== 801d6a1c FUN_801d6a1c =====

undefined4 FUN_801d6a1c(int param_1)

{
  undefined4 uVar1;
  double dVar2;
  
  uVar1 = FUN_801d5604(param_1);
  if ((*(int *)(param_1 + 0x6c) == 0) &&
     (dVar2 = FUN_801d5550(param_1), (double)FLOAT_80576058 == dVar2)) {
    uVar1 = 1;
  }
  return uVar1;
}
