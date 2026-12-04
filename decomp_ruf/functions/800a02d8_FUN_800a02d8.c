// ===== 800a02d8 FUN_800a02d8 =====

undefined4 FUN_800a02d8(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char local_18 [4];
  uint local_14;
  uint local_10 [4];
  
  uVar1 = FUN_800a0144(local_18,local_10,&local_14,param_1,param_2,param_3);
  if ((char)uVar1 != '\0') {
    if (local_18[0] < '\x01') {
      if (local_10[0] <= local_14) {
        uVar1 = 0;
      }
    }
    else if ((int)local_10[0] <= (int)local_14) {
      uVar1 = 0;
    }
  }
  return uVar1;
}
