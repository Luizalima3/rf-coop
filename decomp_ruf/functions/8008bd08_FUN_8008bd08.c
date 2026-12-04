// ===== 8008bd08 FUN_8008bd08 =====

undefined4 FUN_8008bd08(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = param_1 + param_4 * 0xa0 + param_2 * 8;
  if (*(int *)(iVar1 + 0x2a4) == 0) {
    return 0;
  }
  *(undefined4 *)(iVar1 + 0x2a8) = param_3;
  return 1;
}
