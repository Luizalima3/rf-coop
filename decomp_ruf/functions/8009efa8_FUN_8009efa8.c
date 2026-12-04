// ===== 8009efa8 FUN_8009efa8 =====

undefined4 FUN_8009efa8(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,uint param_4)

{
  undefined4 uVar1;
  
  if ((param_1 == (undefined4 *)0x0) ||
     (uVar1 = FUN_8009c8f4((int *)*param_1,param_2,param_3,param_1[1],param_1[2],param_4),
     (char)uVar1 == '\0')) {
    return 0;
  }
  return 1;
}
