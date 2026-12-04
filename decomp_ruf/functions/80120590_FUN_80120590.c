// ===== 80120590 FUN_80120590 =====

void FUN_80120590(int param_1,int *param_2)

{
  int iVar1;
  
  FUN_8011f64c(param_2);
  iVar1 = FUN_80120528(param_1,param_2 + 1,*param_2);
  if (iVar1 != 1) {
    param_2[0x13] = param_2[0x13] | 0x20;
  }
  return;
}
