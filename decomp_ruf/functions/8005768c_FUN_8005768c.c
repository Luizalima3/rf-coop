// ===== 8005768c FUN_8005768c =====

void FUN_8005768c(int param_1,int param_2)

{
  int iVar1;
  
  FUN_800575b8(param_1,param_2,0);
  FUN_800575b8(param_1,param_2,1);
  FUN_8003d6c4();
  iVar1 = param_1 + param_2 * 0x28;
  FUN_8003db38((double)*(float *)(iVar1 + 0x94),(double)*(float *)(iVar1 + 0x98),
               (double)*(float *)(iVar1 + 0x9c),*(int *)(param_1 + param_2 * 0x30));
  return;
}
