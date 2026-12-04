// ===== 802dc910 FUN_802dc910 =====

void FUN_802dc910(int param_1)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(param_1 + 0xfc);
  while (*(int *)(param_1 + 0x400) != 0) {
    FUN_802dc7e8(param_1,pbVar1);
    pbVar1 = pbVar1 + 3;
    *(int *)(param_1 + 0x400) = *(int *)(param_1 + 0x400) + -1;
  }
  *(int *)(param_1 + 0x3fc) = param_1 + 0xfc;
  return;
}
