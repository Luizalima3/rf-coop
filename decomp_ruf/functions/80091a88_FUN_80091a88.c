// ===== 80091a88 FUN_80091a88 =====

int FUN_80091a88(undefined4 param_1,int *param_2,uint param_3,uint param_4)

{
  int iVar1;
  
  if ((param_3 < (uint)param_2[6]) && (param_4 < (uint)param_2[5])) {
    iVar1 = FUN_8017b190(-0x7fb6d800,*param_2,param_2[1]);
    iVar1 = iVar1 + (param_4 + param_2[5] * param_3) * 8;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
