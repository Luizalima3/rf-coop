// ===== 8009bf68 FUN_8009bf68 =====

undefined4 FUN_8009bf68(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((param_1 != 0) && (*(int *)(param_1 + 0x58) != 1)) {
    uVar1 = 0;
  }
  return uVar1;
}
