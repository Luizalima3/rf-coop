// ===== 80088a78 FUN_80088a78 =====

void FUN_80088a78(float *param_1)

{
  bool bVar1;
  
  bVar1 = false;
  if (((FLOAT_80572908 == *param_1) && (FLOAT_80572908 == param_1[1])) &&
     (FLOAT_80572908 == param_1[2])) {
    bVar1 = true;
  }
  if (bVar1) {
    return;
  }
  FUN_802343e4(param_1,param_1);
  return;
}
