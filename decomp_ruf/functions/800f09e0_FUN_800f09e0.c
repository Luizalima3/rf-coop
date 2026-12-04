// ===== 800f09e0 FUN_800f09e0 =====

/* WARNING: Removing unreachable block (ram,0x800f0aa0) */
/* WARNING: Removing unreachable block (ram,0x800f0a98) */
/* WARNING: Removing unreachable block (ram,0x800f09f8) */
/* WARNING: Removing unreachable block (ram,0x800f09f0) */

void FUN_800f09e0(float *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  double dVar3;
  double dVar4;
  
  fVar2 = FLOAT_80573af8;
  fVar1 = FLOAT_80573ad8;
  *param_1 = FLOAT_80573ad8;
  param_1[1] = fVar1;
  param_1[2] = fVar2;
  dVar3 = (double)(**(code **)(**(int **)(param_2 + 0x18) + 0x2c))();
  fVar2 = *param_1;
  fVar1 = param_1[2];
  dVar4 = FUN_80262704(dVar3);
  dVar4 = (double)(float)dVar4;
  dVar3 = FUN_80262b10(dVar3);
  *param_1 = (float)((double)fVar2 * dVar4 + (double)(float)((double)fVar1 * (double)(float)dVar3));
  param_1[2] = (float)((double)fVar2 * -(double)(float)dVar3 +
                      (double)(float)((double)fVar1 * dVar4));
  FUN_802343c8((double)*(float *)(param_2 + 0x20),param_1,param_1);
  return;
}
