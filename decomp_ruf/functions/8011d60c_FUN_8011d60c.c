// ===== 8011d60c FUN_8011d60c =====

undefined4 FUN_8011d60c(int param_1,undefined4 *param_2,float *param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8011ddbc(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_8011ddbc(param_1);
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(iVar1 + 0x44);
    }
    if (*param_3 != FLOAT_80574248) {
      *param_3 = *(float *)(iVar1 + 0x48);
    }
    uVar2 = 1;
  }
  return uVar2;
}
