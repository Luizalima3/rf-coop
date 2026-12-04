// ===== 8025c46c FUN_8025c46c =====

uint FUN_8025c46c(undefined4 param_1)

{
  uint uVar1;
  int iStack_28;
  uint local_24;
  int local_20 [2];
  undefined4 local_18;
  undefined4 local_14;
  
  local_14 = 0;
  local_18 = param_1;
  uVar1 = FUN_8025c03c(10,0x7fffffff,&LAB_8025bbf4,&local_18,&iStack_28,&local_24,local_20);
  if (((local_20[0] == 0) && ((local_24 != 0 || (uVar1 < 0x80000000)))) &&
     ((local_24 == 0 || (uVar1 < 0x80000001)))) {
    if (local_24 != 0) {
      uVar1 = -uVar1;
    }
  }
  else {
    DAT_805719c0 = 0x22;
    uVar1 = 0x7fffffff - ((int)(-local_24 | local_24) >> 0x1f);
  }
  return uVar1;
}
