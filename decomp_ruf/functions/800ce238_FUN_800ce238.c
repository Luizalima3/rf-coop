// ===== 800ce238 FUN_800ce238 =====

int FUN_800ce238(int param_1,ushort *param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  ushort *puVar3;
  bool bVar5;
  int iVar4;
  int iVar6;
  
  uVar1 = FUN_800ce3d8();
  if ((uint)*param_2 == (uVar1 & 0xffff)) {
    uVar1 = FUN_800ce3d8();
    puVar3 = FUN_8025e8c0((int)(param_2 + 1),uVar1 & 0xffff);
    if (puVar3 == (ushort *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = ((int)puVar3 - (int)(param_2 + 1)) / 2;
      bVar5 = FUN_800ce11c(param_3,(int)(param_2 + 1),iVar2);
      if (bVar5) {
        iVar2 = iVar2 + 2;
      }
      else {
        iVar6 = 0;
        do {
          iVar4 = FUN_8025e7a4(param_1);
          if ((iVar4 == iVar2) &&
             (iVar4 = FUN_8025e880((int)(param_2 + 1),param_1,iVar2), iVar4 == 0)) {
            *param_3 = param_1 + 0x10;
            return iVar2 + 2;
          }
          iVar6 = iVar6 + 1;
          param_1 = param_1 + 0x38;
        } while (iVar6 < 8);
        iVar2 = 0;
        *param_3 = 0;
      }
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}
