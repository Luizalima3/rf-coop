// ===== 8011d3b4 FUN_8011d3b4 =====

void FUN_8011d3b4(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int *piVar6;
  
  FUN_8011d43c(param_1);
  iVar5 = FUN_8011d7dc(param_1);
  piVar6 = (int *)FUN_8011d534(param_1);
  (**(code **)(*piVar6 + 0x34))(piVar6,iVar5);
  FUN_8011d4d8(param_1);
  fVar4 = FLOAT_80574254;
  fVar3 = FLOAT_80574250;
  fVar2 = FLOAT_8057424c;
  fVar1 = FLOAT_80574248;
  *(float *)(param_1 + 0x134) = FLOAT_8057424c;
  *(float *)(param_1 + 0x130) = fVar2;
  *(float *)(param_1 + 0x128) = fVar3;
  *(float *)(param_1 + 300) = fVar4;
  *(float *)(param_1 + 0x138) = fVar1;
  return;
}
