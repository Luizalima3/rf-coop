// ===== 800f3c58 FUN_800f3c58 =====

undefined4 FUN_800f3c58(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1[0x4a] == 1) {
    uVar1 = 0;
  }
  else {
    if (param_1[0x4a] == 0) {
      param_1[0x4a] = 3;
      FUN_800f3b14(param_1,1);
    }
    uVar1 = 1;
  }
  return uVar1;
}
