// ===== 801c095c FUN_801c095c =====

undefined4 FUN_801c095c(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar2 = 0x2e8;
  uVar1 = FUN_801c0900(param_1,param_2,param_3);
  if (uVar1 != 0) {
    uVar2 = *(undefined4 *)(uVar1 + 8);
  }
  return uVar2;
}
