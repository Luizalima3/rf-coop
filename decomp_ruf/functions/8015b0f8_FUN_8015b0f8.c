// ===== 8015b0f8 FUN_8015b0f8 =====

/* WARNING: Removing unreachable block (ram,0x8015b198) */
/* WARNING: Removing unreachable block (ram,0x8015b108) */

void FUN_8015b0f8(int *param_1)

{
  int iVar1;
  double dVar2;
  double dVar3;
  
  iVar1 = FUN_8003c9c8();
  dVar3 = (double)((float)param_1[1] +
                  (float)((double)CONCAT44(0x43300000,iVar1 / 2 ^ 0x80000000) - DOUBLE_80574980));
  iVar1 = FUN_8011c91c(*param_1);
  if (iVar1 == 0) {
    dVar2 = FUN_8011c8fc(*param_1);
    if (dVar2 <= dVar3) {
      dVar3 = FUN_8011c8fc(*param_1);
    }
  }
  else {
    dVar2 = FUN_8011c8fc(*param_1);
    dVar3 = FUN_8015b1b4(dVar3,dVar2);
  }
  param_1[1] = (int)(float)dVar3;
  return;
}
