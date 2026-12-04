// ===== 8003d7b0 FUN_8003d7b0 =====

void FUN_8003d7b0(int param_1,int param_2)

{
  if (param_2 == 0) {
    DAT_803be5f8 = DAT_803be5f8 & ~(1 << param_1);
    return;
  }
  DAT_803be5f8 = DAT_803be5f8 | 1 << param_1;
  DAT_803be5fc = DAT_803be5fc | 1 << param_1;
  return;
}
