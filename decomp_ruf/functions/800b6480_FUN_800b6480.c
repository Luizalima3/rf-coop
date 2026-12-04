// ===== 800b6480 FUN_800b6480 =====

void FUN_800b6480(int param_1)

{
  byte bVar1;
  
  bVar1 = FUN_800b2fe8(param_1);
  if (bVar1 != 0) {
    *(uint *)(param_1 + 0x148) = *(uint *)(param_1 + 0x148) & 0xbfffffff;
  }
  return;
}
