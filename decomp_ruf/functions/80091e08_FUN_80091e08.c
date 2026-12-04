// ===== 80091e08 FUN_80091e08 =====

bool FUN_80091e08(int param_1,int param_2,byte param_3,float *param_4,undefined1 param_5)

{
  bool bVar3;
  int iVar1;
  int *piVar2;
  int iVar4;
  int iVar5;
  
  if ((DAT_805706e8 == 0) && (DAT_80492821 == '\x03')) {
    bVar3 = false;
  }
  else {
    iVar4 = 0;
    iVar5 = 0;
    do {
      iVar1 = *(int *)(param_1 + iVar5 + 0xbf8);
      if ((iVar1 != 0) && (piVar2 = (int *)FUN_80090324(iVar1,param_4), piVar2 != (int *)0x0))
      goto LAB_80091e98;
      iVar4 = iVar4 + 1;
      iVar5 = iVar5 + 4;
    } while (iVar4 < 0x14);
    piVar2 = (int *)0x0;
LAB_80091e98:
    bVar3 = piVar2 != (int *)0x0;
    if (bVar3) {
      FUN_8008f460(piVar2,param_2,param_3,param_5);
    }
  }
  return bVar3;
}
