// ===== 80130c2c FUN_80130c2c =====

uint FUN_80130c2c(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_80130bd4(param_1,param_2,param_3);
  if (iVar1 != 0) {
    uVar2 = FUN_800ff744(iVar1);
  }
  return uVar2;
}
