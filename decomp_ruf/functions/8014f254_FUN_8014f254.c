// ===== 8014f254 FUN_8014f254 =====

undefined4 FUN_8014f254(int param_1)

{
  undefined4 uVar1;
  
  FUN_80147160(param_1 + 0x158);
  if (*(int *)(param_1 + 0x134) == 1) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_801efda8(param_1);
  }
  return uVar1;
}
