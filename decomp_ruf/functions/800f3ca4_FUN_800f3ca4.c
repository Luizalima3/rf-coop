// ===== 800f3ca4 FUN_800f3ca4 =====

undefined4 FUN_800f3ca4(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1[0x4a] == 3) {
    uVar1 = 0;
  }
  else {
    if (param_1[0x4a] == 2) {
      param_1[0x4a] = 1;
      FUN_800f3b14(param_1,0);
    }
    uVar1 = 1;
  }
  return uVar1;
}
