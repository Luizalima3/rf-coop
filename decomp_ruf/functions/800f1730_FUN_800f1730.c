// ===== 800f1730 FUN_800f1730 =====

double FUN_800f1730(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  double dVar4;
  
  iVar3 = *(int *)(param_1 + 0x18);
  fVar2 = *(float *)(iVar3 + 0xcf8);
  dVar4 = FUN_800b42e4(iVar3,(float *)(iVar3 + 0xcf4));
  fVar1 = (float)((double)*(float *)(param_1 + 0x78) + dVar4);
  if (fVar1 - FLOAT_80573b2c <= fVar2) {
    if (fVar2 <= fVar1 + FLOAT_80573b2c) {
      dVar4 = (double)FLOAT_80573ad8;
    }
    else {
      dVar4 = (double)FLOAT_80573b34;
    }
  }
  else {
    dVar4 = (double)FLOAT_80573b30;
  }
  return dVar4;
}
