// ===== 8008d300 FUN_8008d300 =====

void FUN_8008d300(byte *param_1)

{
  byte bVar1;
  
  bVar1 = *param_1;
  if (bVar1 == 2) {
    return;
  }
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      return;
    }
    *param_1 = 2;
    return;
  }
  if (bVar1 < 4) {
    *param_1 = 4;
    return;
  }
  return;
}
