// ===== 8011ec6c FUN_8011ec6c =====

void FUN_8011ec6c(int param_1)

{
  float fVar1;
  int iVar2;
  
  FUN_80306584((int *)(*(int *)(*(int *)(param_1 + 0x1c) + 4) + 0xc));
  iVar2 = *(int *)(param_1 + 0x1c);
  fVar1 = *(float *)(iVar2 + 0x4c) + FLOAT_8057426c;
  *(float *)(iVar2 + 0x4c) = fVar1;
  FUN_8011eb74((double)fVar1,iVar2);
  return;
}
