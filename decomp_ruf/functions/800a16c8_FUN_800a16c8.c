// ===== 800a16c8 FUN_800a16c8 =====

void FUN_800a16c8(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char cStack_18;
  char local_17;
  undefined4 local_14;
  int local_10;
  uint local_c;
  
  uVar1 = FUN_800a0720(&cStack_18,param_1,param_2,param_3);
  if ((char)uVar1 != '\0') {
    if (local_10 == 0) {
      local_c = (uint)(local_c == 0);
      (*(code *)param_1[1])(local_14,0,0,local_c,param_1[4]);
    }
    else {
      local_c = (uint)(local_c == 0);
      (*(code *)param_1[3])(local_14,local_10,(int)local_17,local_c,param_1[4]);
    }
  }
  return;
}
