// ===== 800c12e8 FUN_800c12e8 =====

undefined4 FUN_800c12e8(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x12;
  if (param_1[0x44] != 0) {
    uVar1 = 0;
    FUN_800bf1d4((double)FLOAT_80572ea8,param_1,1,0);
    param_1[0x298] = 1;
    param_1[0x297] = 1;
  }
  return uVar1;
}
