// ===== 80163144 FUN_80163144 =====

void FUN_80163144(int param_1)

{
  *(uint *)(param_1 + 0x54) = *(uint *)(param_1 + 0x54) & 0xfffffffe;
  FUN_8004f7b0(0);
  return;
}
