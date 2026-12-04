// ===== 800c166c FUN_800c166c =====

undefined4 FUN_800c166c(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0xf;
  if (param_1[0x44] != 0) {
    uVar1 = 0;
    FUN_800bf1d4((double)FLOAT_80572ea8,param_1,1,0);
  }
  return uVar1;
}
