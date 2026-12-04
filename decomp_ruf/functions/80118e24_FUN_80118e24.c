// ===== 80118e24 FUN_80118e24 =====

int FUN_80118e24(undefined4 param_1,char *param_2,int param_3,uint param_4,uint param_5)

{
  int iVar1;
  
  if ((int)param_4 < 0) {
    param_4 = FUN_800a51f8(0x10,0xffffffff);
  }
  if ((int)param_5 < 0) {
    param_5 = FUN_800a51f8(0x12,0xffffffff);
  }
  iVar1 = 0;
  while( true ) {
    if (param_3 == 0) {
      return -1;
    }
    if (((int)param_2[1] == param_5) && ((int)*param_2 == param_4)) break;
    iVar1 = iVar1 + 1;
    param_2 = param_2 + 2;
    param_3 = param_3 + -1;
  }
  return iVar1;
}
