// ===== 8025960c FUN_8025960c =====

undefined4 FUN_8025960c(ulonglong param_1)

{
  undefined4 uVar1;
  uint local_8;
  int iStack_4;
  
  local_8 = (uint)(param_1 >> 0x20);
  iStack_4 = (int)param_1;
  if ((local_8 & 0x7ff00000) == 0x7ff00000) {
    if (((param_1 & 0xfffff00000000) == 0) && (iStack_4 == 0)) {
      uVar1 = 2;
    }
    else {
      uVar1 = 1;
    }
  }
  else if (((local_8 & 0x7ff00000) < 0x7ff00000) && ((param_1 & 0x7ff0000000000000) == 0)) {
    if (((param_1 & 0xfffff00000000) == 0) && (iStack_4 == 0)) {
      uVar1 = 3;
    }
    else {
      uVar1 = 5;
    }
  }
  else {
    uVar1 = 4;
  }
  return uVar1;
}
