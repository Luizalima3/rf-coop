// ===== 802481a4 FUN_802481a4 =====

bool FUN_802481a4(int param_1)

{
  int iVar1;
  
  FUN_8022c2b0();
  *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) | 1;
  FUN_8024875c();
  iVar1 = FUN_8024894c();
  if (iVar1 != 0) {
    *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) & 0xfffffffe | 2;
    FUN_8022c2d8();
  }
  else {
    FUN_8022c2b0();
    *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) | 1;
    FUN_8024885c();
    FUN_8022c2d8();
    FUN_8022c2d8();
  }
  return iVar1 != 0;
}
