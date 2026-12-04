// ===== 80097758 FUN_80097758 =====

uint FUN_80097758(undefined4 param_1,uint *param_2)

{
  uint uVar1;
  
  if ((int)*param_2 < 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_8014d8ac(*param_2);
    uVar1 = (-uVar1 | uVar1) >> 0x1f;
  }
  return uVar1;
}
