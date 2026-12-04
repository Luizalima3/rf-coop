// ===== 8020bd70 FUN_8020bd70 =====

int FUN_8020bd70(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_8020bbac(param_1,param_2,param_3);
  if (iVar1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = *(int *)(param_1 + 4) + param_2 * 0x370 + 0x14;
    iVar1 = FUN_802550d4(iVar2 + param_3 * 0x2c);
    if (iVar1 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = iVar2 + param_3 * 0x2c;
    }
  }
  return iVar2;
}
