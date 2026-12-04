// ===== 8026ce0c FUN_8026ce0c =====

undefined4 FUN_8026ce0c(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  if (param_2 == 0) {
    param_2 = 1;
  }
  uVar2 = param_2 + 3U & 0xfffffffc;
  if ((*(uint *)(param_1 + 0x38) & 4) != 0) {
    FUN_8022d56c((int *)(param_1 + 0x20));
  }
  if (param_3 < 0) {
    uVar1 = FUN_8026cafc(param_1,uVar2,-param_3);
  }
  else {
    uVar1 = FUN_8026ca20(param_1,uVar2,param_3);
  }
  if ((*(uint *)(param_1 + 0x38) & 4) != 0) {
    FUN_8022d648((int *)(param_1 + 0x20));
  }
  return uVar1;
}
