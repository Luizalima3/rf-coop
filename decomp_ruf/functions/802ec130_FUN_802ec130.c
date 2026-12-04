// ===== 802ec130 FUN_802ec130 =====

int FUN_802ec130(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x38);
  return (uVar1 >> 0xc & 4) + (uVar1 >> 0x12 & 0x3c) +
         (uVar1 >> 4 & 4) + (uVar1 >> 5 & 4) + (uVar1 >> 6 & 4) +
         (uVar1 >> 0x18 & 0xf) * 0x14 + (uVar1 >> 0x1c) * 0x1c +
         *(int *)(param_1 + 0x40) + (uVar1 >> 0xd & 0x1c) + (uVar1 >> 3 & 4);
}
