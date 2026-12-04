// ===== 8018f644 FUN_8018f644 =====

undefined4 FUN_8018f644(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x500);
  if (param_2 < iVar1 + 0x28) {
    return 0;
  }
  if (param_2 < iVar1 + 0x50) {
    return 1;
  }
  if (param_2 < iVar1 + 0x78) {
    return 2;
  }
  if (param_2 < iVar1 + 0xa0) {
    return 3;
  }
  if (param_2 < iVar1 + 200) {
    return 4;
  }
  if (param_2 < iVar1 + 0xd4) {
    return 5;
  }
  if (param_2 < iVar1 + 0xec) {
    return 6;
  }
  if (param_2 < iVar1 + 0x120) {
    return 7;
  }
  if (param_2 < iVar1 + 0x124) {
    return 8;
  }
  return 0xffffffff;
}
