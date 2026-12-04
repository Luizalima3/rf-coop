// ===== 800ac714 FUN_800ac714 =====

uint FUN_800ac714(int param_1,uint param_2)

{
  return *(uint *)(param_1 + 0x80) & param_2;
}
