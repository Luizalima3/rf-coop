// ===== 801a3ba4 FUN_801a3ba4 =====

bool FUN_801a3ba4(int *param_1)

{
  bool bVar1;
  
  if (param_1[0x370] == 0) {
    bVar1 = false;
    if ((float)param_1[0xb8] < (float)param_1[0x361]) {
      bVar1 = FUN_801a3c1c(param_1);
    }
    if ((bVar1 != false) && (param_1[0x340] < 1)) {
      bVar1 = false;
    }
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}
