// ===== 8009bf34 FUN_8009bf34 =====

undefined4 FUN_8009bf34(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (9 < param_3)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
    *param_2 = *(undefined4 *)(param_1 + param_3 * 4 + 0x28);
  }
  return uVar1;
}
