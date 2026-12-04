// ===== 8004ce78 FUN_8004ce78 =====

void FUN_8004ce78(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(uint *)(param_1 + 0xf8) = *(uint *)(param_1 + 0xf8) & 0xfffffffe;
    return;
  }
  *(uint *)(param_1 + 0xf8) = *(uint *)(param_1 + 0xf8) | 1;
  return;
}
