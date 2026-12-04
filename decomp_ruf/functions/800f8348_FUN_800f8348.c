// ===== 800f8348 FUN_800f8348 =====

void FUN_800f8348(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_800f83f4(param_1,param_2);
  *param_1 = piVar1;
  (**(code **)(*piVar1 + 0xc))();
  return;
}
