// ===== 80183608 FUN_80183608 =====

uint FUN_80183608(int *param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = FUN_80183430(param_1,*param_1,param_2,(char)param_1[6]);
  return uVar1 >> 0x1f ^ 1;
}
