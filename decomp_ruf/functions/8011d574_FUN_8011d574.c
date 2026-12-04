// ===== 8011d574 FUN_8011d574 =====

void FUN_8011d574(int param_1,float *param_2,float *param_3)

{
  int iVar1;
  float local_28;
  float local_24;
  undefined4 local_20;
  
  iVar1 = FUN_8011ddbc(param_1);
  if (iVar1 != 0) {
    iVar1 = FUN_8011ddbc(param_1);
    local_28 = *(float *)(iVar1 + 0x2c);
    local_24 = *(float *)(iVar1 + 0x30);
    local_20 = *(undefined4 *)(iVar1 + 0x34);
    FUN_8011d7e4(&local_28,&local_24);
    if (param_2 != (float *)0x0) {
      *param_2 = local_28;
    }
    if (param_3 != (float *)0x0) {
      *param_3 = local_24;
    }
  }
  return;
}
