// ===== 8021568c FUN_8021568c =====

undefined4 FUN_8021568c(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 1000);
  *(undefined4 *)(param_1 + 1000) = 0;
  return uVar1;
}
