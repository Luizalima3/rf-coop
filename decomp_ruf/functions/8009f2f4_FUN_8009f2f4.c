// ===== 8009f2f4 FUN_8009f2f4 =====

undefined4 FUN_8009f2f4(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 != 0) && ((*(uint *)(param_1 + 0x1c) & 1) != 0)) {
    uVar1 = *(undefined4 *)(param_1 + 0x18);
  }
  return uVar1;
}
