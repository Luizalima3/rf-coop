// ===== 8009f16c FUN_8009f16c =====

int * FUN_8009f16c(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  int *piVar2;
  
  piVar2 = (int *)0x0;
  bVar1 = false;
  if ((param_1 != 0) &&
     (piVar2 = (int *)FUN_8009c050(param_1,param_3 + param_4 + param_5 + 0x20), piVar2 != (int *)0x0
     )) {
    *piVar2 = param_1;
    piVar2[1] = param_2;
    bVar1 = true;
    piVar2[2] = -1;
    piVar2[5] = (int)(piVar2 + 8);
    piVar2[4] = 0;
    piVar2[6] = 0;
    piVar2[7] = 0;
  }
  if ((!bVar1) && (piVar2 != (int *)0x0)) {
    FUN_8009f220(piVar2);
    piVar2 = (int *)0x0;
  }
  return piVar2;
}
