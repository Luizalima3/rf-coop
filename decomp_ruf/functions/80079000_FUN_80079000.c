// ===== 80079000 FUN_80079000 =====

/* WARNING: Removing unreachable block (ram,0x800790f0) */
/* WARNING: Removing unreachable block (ram,0x800790e8) */
/* WARNING: Removing unreachable block (ram,0x80079018) */
/* WARNING: Removing unreachable block (ram,0x80079010) */

void FUN_80079000(double param_1,double param_2,float *param_3)

{
  float fVar1;
  uint uVar2;
  double dVar3;
  double dVar4;
  
  fVar1 = FLOAT_80572798;
  param_3[1] = FLOAT_80572798;
  *param_3 = fVar1;
  if (fVar1 < (float)(param_2 - param_1)) {
    uVar2 = FUN_80040b64();
    param_3[2] = (float)((double)(float)(param_2 - param_1) *
                         (double)(FLOAT_805727b8 *
                                 (float)((double)CONCAT44(0x43300000,uVar2) - DOUBLE_805727c8)) +
                        param_1);
  }
  else {
    param_3[2] = (float)param_1;
  }
  if (FLOAT_80572798 < param_3[2]) {
    uVar2 = FUN_80040b64();
    dVar4 = (double)(FLOAT_805727bc * (float)((double)CONCAT44(0x43300000,uVar2) - DOUBLE_805727c8)
                    - FLOAT_805727c0);
    dVar3 = FUN_80262b10(dVar4);
    *param_3 = param_3[2] * (float)dVar3;
    dVar3 = FUN_80262704(dVar4);
    param_3[2] = param_3[2] * (float)dVar3;
  }
  return;
}
