// ===== 802d8e04 FUN_802d8e04 =====

double FUN_802d8e04(int param_1)

{
  int *piVar1;
  uint uVar2;
  double dVar3;
  
  piVar1 = (int *)FUN_802d609c(param_1);
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x34))();
  }
  dVar3 = FUN_802d6f98(param_1);
  return (double)(*(float *)(param_1 + 0x50) +
                 (float)((double)(float)((double)CONCAT44(0x43300000,uVar2 ^ 0x80000000) -
                                        DAT_80348b08) * dVar3));
}
