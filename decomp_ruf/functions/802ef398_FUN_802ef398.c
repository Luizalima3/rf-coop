// ===== 802ef398 FUN_802ef398 =====

undefined4 FUN_802ef398(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_2 == *param_1) && (*(short *)(param_1 + 1) == -0x101)) {
    uVar1 = 1;
  }
  return uVar1;
}
