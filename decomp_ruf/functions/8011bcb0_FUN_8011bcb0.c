// ===== 8011bcb0 FUN_8011bcb0 =====

uint FUN_8011bcb0(undefined4 param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  double dVar6;
  
  iVar4 = *param_2;
  uVar3 = param_2[1];
  uVar5 = param_2[2];
  uVar2 = param_2[3];
  iVar1 = FUN_80097da4();
  if ((float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - DOUBLE_80574228) <=
      *(float *)(*(int *)(iVar1 + 0x2c) + 0x58)) {
    dVar6 = FUN_800a4630(iVar4);
    if (dVar6 <= (double)(float)((double)CONCAT44(0x43300000,uVar3 ^ 0x80000000) - DOUBLE_80574228))
    {
      uVar2 = FUN_8014d8ac(uVar2);
      uVar2 = (-uVar2 | uVar2) >> 0x1f;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
