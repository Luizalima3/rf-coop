// ===== 80252494 FUN_80252494 =====

void FUN_80252494(uint *param_1,uint param_2,uint param_3)

{
  *param_1 = (param_3 & 3) << 2 | param_2 & 3 | *param_1 & 0xfffffff0;
  return;
}
