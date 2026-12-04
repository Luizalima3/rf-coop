// ===== 80183530 FUN_80183530 =====

uint FUN_80183530(int *param_1,int param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)FUN_80183414(param_1,*param_1,param_2,(char)param_1[6]);
  return *puVar1 & 0xffff;
}
