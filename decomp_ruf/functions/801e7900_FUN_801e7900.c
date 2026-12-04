// ===== 801e7900 FUN_801e7900 =====

undefined4 FUN_801e7900(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x32c) == 2) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_8020c130((int *)(param_1 + *(int *)(param_1 + 0x32c) * 0x144 + 0xa54));
    *(undefined4 *)(param_1 + 0x330) =
         *(undefined4 *)(param_1 + *(int *)(param_1 + 0x32c) * 0x144 + 0xa58);
  }
  return uVar1;
}
