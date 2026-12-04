// ===== 80091990 FUN_80091990 =====

undefined4 FUN_80091990(int param_1,float *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  iVar4 = 0;
  do {
    iVar1 = *(int *)(param_1 + iVar5 + 0xbf8);
    if ((iVar1 != 0) && (piVar2 = (int *)FUN_80090324(iVar1,param_2), piVar2 != (int *)0x0))
    goto LAB_800919f4;
    iVar4 = iVar4 + 1;
    iVar5 = iVar5 + 4;
  } while (iVar4 < 0x14);
  piVar2 = (int *)0x0;
LAB_800919f4:
  if (piVar2 == (int *)0x0) {
    uVar3 = 0;
  }
  else {
    uVar3 = FUN_8008f8e8(piVar2);
  }
  return uVar3;
}
