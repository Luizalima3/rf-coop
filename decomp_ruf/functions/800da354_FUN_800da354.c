// ===== 800da354 FUN_800da354 =====

void FUN_800da354(int param_1)

{
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(uint *)(param_1 + 0x74) = *(uint *)(param_1 + 0x74) | 0x40000000;
  FUN_800da79c(param_1);
  return;
}
