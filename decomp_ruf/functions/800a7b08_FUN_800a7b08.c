// ===== 800a7b08 FUN_800a7b08 =====

undefined4 FUN_800a7b08(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    return 1;
  }
  if ((param_1 < 0x21) && (-1 < param_1)) {
    uVar1 = FUN_80074e90(param_1);
    return uVar1;
  }
  return 0;
}
