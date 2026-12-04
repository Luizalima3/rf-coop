// ===== 8010f7f8 FUN_8010f7f8 =====

double FUN_8010f7f8(void)

{
  float fVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)FUN_800a7854();
  if (piVar2 == (int *)0x0) {
    fVar1 = FLOAT_80574124;
  }
  else {
    iVar3 = (**(code **)(*piVar2 + 0x28))();
    fVar1 = FLOAT_80574120 + *(float *)(iVar3 + 4);
  }
  return (double)fVar1;
}
