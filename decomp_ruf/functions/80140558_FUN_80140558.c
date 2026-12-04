// ===== 80140558 FUN_80140558 =====

void FUN_80140558(undefined4 param_1,byte *param_2,byte param_3)

{
  *param_2 = (param_3 & 3) << 2 | *param_2 & 0xf3;
  return;
}
