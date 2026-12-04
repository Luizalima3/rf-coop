// ===== 802ebfb0 FUN_802ebfb0 =====

int FUN_802ebfb0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x38);
  return (uVar1 >> 0x12 & 0x3c) + (uVar1 >> 0x18 & 0xf) * 0x14 +
         *(int *)(param_1 + 0x40) + (uVar1 >> 0x1c) * 0x1c;
}
