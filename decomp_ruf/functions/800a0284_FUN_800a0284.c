// ===== 800a0284 FUN_800a0284 =====

undefined4 FUN_800a0284(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char acStack_18 [4];
  int local_14;
  int local_10 [4];
  
  uVar1 = FUN_800a0144(acStack_18,local_10,&local_14,param_1,param_2,param_3);
  if (((char)uVar1 != '\0') && (local_10[0] != local_14)) {
    uVar1 = 0;
  }
  return uVar1;
}
