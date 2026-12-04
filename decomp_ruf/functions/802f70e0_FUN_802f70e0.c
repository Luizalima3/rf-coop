// ===== 802f70e0 FUN_802f70e0 =====

uint FUN_802f70e0(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x60);
  return uVar1 - *(int *)(param_1 + 100) &
         ~-(uint)!CARRY4(*(int *)(param_1 + 100) - uVar1,uVar1 ^ 0x80000000);
}
