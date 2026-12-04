// ===== 8030e68c FUN_8030e68c =====

double FUN_8030e68c(double param_1)

{
  double dVar1;
  
  dVar1 = (double)FLOAT_805777fc;
  if ((param_1 <= dVar1) && (dVar1 = (double)FLOAT_80577800, dVar1 <= param_1)) {
    dVar1 = param_1;
  }
  return (double)*(float *)(&DAT_8034a308 + ((int)((double)FLOAT_80577804 * dVar1) + 0x388) * 4);
}
