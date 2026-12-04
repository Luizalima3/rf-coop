// ===== 8009bf04 FUN_8009bf04 =====

undefined4 FUN_8009bf04(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (9 < param_2)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
    *(undefined4 *)(param_1 + param_2 * 4 + 0x28) = param_3;
  }
  return uVar1;
}
