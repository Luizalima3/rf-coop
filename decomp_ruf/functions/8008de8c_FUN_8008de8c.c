// ===== 8008de8c FUN_8008de8c =====

int FUN_8008de8c(undefined4 param_1,uint param_2,uint param_3,char param_4)

{
  int iVar1;
  
  if ((byte)(param_4 - 3U) < 2) {
    return 0;
  }
  iVar1 = 0;
  if (param_2 == 1) {
    iVar1 = -1;
  }
  else if ((param_2 < 2) || (4 < param_2)) {
    if ((param_2 < 5) || (7 < param_2)) {
      if (7 < param_2) {
        iVar1 = -4;
      }
    }
    else {
      iVar1 = -3;
    }
  }
  else {
    iVar1 = -2;
  }
  if (param_3 == 1) {
    return iVar1 + 1;
  }
  if ((1 < param_3) && (param_3 < 5)) {
    return iVar1 + 2;
  }
  if ((4 < param_3) && (param_3 < 8)) {
    return iVar1 + 3;
  }
  if (param_3 < 8) {
    return iVar1;
  }
  return iVar1 + 4;
}
