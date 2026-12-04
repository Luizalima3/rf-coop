// ===== 80182d38 FUN_80182d38 =====

void FUN_80182d38(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  double dVar4;
  
  pfVar3 = (float *)(**(code **)(*param_1 + 0x28))();
  fVar1 = *pfVar3;
  *param_2 = fVar1;
  param_2[1] = pfVar3[1];
  fVar2 = pfVar3[2];
  param_2[2] = fVar2;
  dVar4 = (double)FUN_80089fc8((double)fVar1,(double)fVar2,&DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0
                              );
  param_2[1] = (float)dVar4 - FLOAT_80570898;
  return;
}
