// ===== 8008ddfc FUN_8008ddfc =====

undefined4 FUN_8008ddfc(undefined4 param_1,uint param_2)

{
  double dVar1;
  
  if ((param_2 < 5) || (7 < param_2)) {
    if ((param_2 == 8) &&
       (dVar1 = FUN_80040a00(), (float)((double)FLOAT_80572990 * dVar1) <= FLOAT_80572980)) {
      return 1;
    }
  }
  else {
    dVar1 = FUN_80040a00();
    if ((float)((double)FLOAT_80572990 * dVar1) <= FLOAT_80572968) {
      return 1;
    }
  }
  return 0;
}
