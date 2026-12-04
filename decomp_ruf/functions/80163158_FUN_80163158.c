// ===== 80163158 FUN_80163158 =====

void FUN_80163158(int param_1)

{
  *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) & 0xfe000001;
  FUN_8004f7b0(1);
  return;
}
