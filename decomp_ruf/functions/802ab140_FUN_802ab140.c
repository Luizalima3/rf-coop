// ===== 802ab140 FUN_802ab140 =====

void FUN_802ab140(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (*(char *)(param_2 + 6) == '\0') {
    return;
  }
  uVar1 = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x5c) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 100) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x6c) = uVar1;
  return;
}
