// ===== 802ab290 FUN_802ab290 =====

void FUN_802ab290(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(char *)(param_2 + 6) == '\0') {
    return;
  }
  uVar1 = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0x4c) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x54) = uVar1;
  return;
}
