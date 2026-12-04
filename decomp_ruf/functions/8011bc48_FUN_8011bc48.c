// ===== 8011bc48 FUN_8011bc48 =====

void FUN_8011bc48(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_2;
  iVar1 = iVar2 / 100 + (iVar2 >> 0x1f);
  iVar1 = FUN_8011ba50(iVar1 - (iVar1 >> 0x1f),iVar2 + (iVar1 - (iVar1 >> 0x1f)) * -100);
  FUN_8011baf4(iVar1,*param_1,param_1[1]);
  return;
}
