// ===== 800a7780 FUN_800a7780 =====

int FUN_800a7780(int param_1,int param_2,uint param_3,undefined *param_4,undefined4 param_5)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  while( true ) {
    if (param_3 <= uVar2) {
      return 0;
    }
    iVar1 = (*(code *)param_4)(param_1,param_5);
    if (iVar1 != 0) break;
    param_1 = param_1 + param_2;
    uVar2 = uVar2 + 1;
  }
  return param_1;
}
