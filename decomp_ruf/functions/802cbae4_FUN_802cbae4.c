// ===== 802cbae4 FUN_802cbae4 =====

void FUN_802cbae4(int param_1,int param_2)

{
  int iVar1;
  
  FUN_8024f870();
  FUN_8024f27c(9,1);
  if (param_1 != 0) {
    FUN_8024f27c(0xb,1);
  }
  for (iVar1 = 0; iVar1 < param_2; iVar1 = iVar1 + 1) {
    FUN_8024f27c(iVar1 + 0xd,1);
  }
  FUN_8024f8a4(0,9,0,4,0);
  if (param_1 != 0) {
    FUN_8024f8a4(0,0xb,1,5,0);
  }
  for (iVar1 = 0; iVar1 < param_2; iVar1 = iVar1 + 1) {
    FUN_8024f8a4(0,iVar1 + 0xd,1,4,0);
  }
  return;
}
