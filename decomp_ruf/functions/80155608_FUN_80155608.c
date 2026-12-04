// ===== 80155608 FUN_80155608 =====

int FUN_80155608(int param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  puVar1 = (uint *)FUN_80091a30(&DAT_80471ed0,0);
  piVar2 = (int *)FUN_80091a64(&DAT_80471ed0,puVar1,0);
  iVar3 = FUN_80091a88(&DAT_80471ed0,piVar2,param_2,param_3);
  if ((iVar3 == 0) || (*(char *)(iVar3 + 1) != '\0')) {
    iVar4 = (*(code *)(&PTR_LAB_8033a618)[param_1])(iVar3);
    if (iVar4 == 0) {
      iVar3 = 0;
    }
  }
  else {
    iVar3 = 0;
  }
  return iVar3;
}
