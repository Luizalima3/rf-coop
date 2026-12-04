// ===== 8007ad9c FUN_8007ad9c =====

void FUN_8007ad9c(int param_1,undefined1 *param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1;
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    FUN_8007ac64(param_1,(int)piVar1,param_2,param_3);
    piVar1 = (int *)iVar2;
  }
  return;
}
