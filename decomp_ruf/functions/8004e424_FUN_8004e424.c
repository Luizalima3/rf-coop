// ===== 8004e424 FUN_8004e424 =====

int FUN_8004e424(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 < 2) {
    param_1 = 2;
  }
  iVar1 = FUN_8004b7f4(6,0x280,0x1e0,0);
  iVar2 = FUN_8004b7f4(4,0x280 / param_1,0x1e0 / param_1,0);
  return iVar1 + iVar2;
}
