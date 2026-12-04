// ===== 8011c654 FUN_8011c654 =====

double FUN_8011c654(int param_1)

{
  float fVar1;
  ushort uVar2;
  
  if (*(int **)(param_1 + 0x10) == (int *)0x0) {
    fVar1 = FLOAT_80574238;
  }
  else {
    uVar2 = FUN_802edcd8(**(int **)(param_1 + 0x10));
    fVar1 = (float)((double)CONCAT44(0x43300000,(uint)uVar2) - DOUBLE_80574240);
  }
  return (double)fVar1;
}
