// ===== 8025252c FUN_8025252c =====

void FUN_8025252c(uint *param_1,uint param_2)

{
  *param_1 = (param_2 & 1) << 0x15 | *param_1 & 0xffdfffff;
  return;
}
