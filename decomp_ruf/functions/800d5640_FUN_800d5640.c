// ===== 800d5640 FUN_800d5640 =====

int FUN_800d5640(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_800d569c(param_1);
  uVar2 = FUN_800d56c4(param_1,iVar1);
  if (uVar2 == 0) {
    iVar1 = FUN_800d569c(param_1);
    iVar1 = FUN_800d5504(param_1,iVar1);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
