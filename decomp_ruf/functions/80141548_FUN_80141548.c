// ===== 80141548 FUN_80141548 =====

void FUN_80141548(int param_1,uint param_2)

{
  if ((*(uint *)(param_1 + 0x90) & 0x8070c27f) == 0) {
    return;
  }
  *(uint *)(param_1 + 0xc4) = (-param_2 | param_2) >> 0x1f;
  return;
}
