// ===== 802ef29c FUN_802ef29c =====

undefined4 FUN_802ef29c(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = 0;
  return uVar1;
}
