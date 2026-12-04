// ===== 802cb754 FUN_802cb754 =====

undefined4 FUN_802cb754(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((*(short *)(param_1 + 4) == -0x101) && (*(short *)(param_1 + 6) == 8)) {
    uVar1 = 1;
  }
  return uVar1;
}
