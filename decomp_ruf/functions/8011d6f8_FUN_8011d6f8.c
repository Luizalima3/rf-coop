// ===== 8011d6f8 FUN_8011d6f8 =====

/* WARNING: Removing unreachable block (ram,0x8011d778) */
/* WARNING: Removing unreachable block (ram,0x8011d770) */
/* WARNING: Removing unreachable block (ram,0x8011d710) */
/* WARNING: Removing unreachable block (ram,0x8011d708) */

undefined4 FUN_8011d6f8(double param_1,double param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_8011ddbc(param_3);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    if (DAT_80571100 == 1) {
      param_1 = (double)(float)(param_1 * (double)FLOAT_80574258);
    }
    iVar1 = FUN_8011ddbc(param_3);
    *(float *)(iVar1 + 0x4c) = (float)param_1;
    *(float *)(iVar1 + 0x50) = (float)param_2;
    uVar2 = 1;
  }
  return uVar2;
}
