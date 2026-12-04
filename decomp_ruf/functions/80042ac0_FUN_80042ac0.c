// ===== 80042ac0 FUN_80042ac0 =====

/* WARNING: Removing unreachable block (ram,0x80042b64) */
/* WARNING: Removing unreachable block (ram,0x80042ad0) */

int FUN_80042ac0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  
  dVar4 = thunk_FUN_8025ed80((double)param_1[3]);
  dVar5 = (double)(float)dVar4;
  dVar4 = FUN_80262b10(dVar5);
  fVar1 = FLOAT_80572084;
  if (FLOAT_80572080 <= ABS((float)dVar4)) {
    fVar3 = FLOAT_80572060 / (float)dVar4;
    fVar1 = param_1[1];
    fVar2 = param_1[2];
    *param_2 = *param_1 * fVar3;
    param_2[1] = fVar1 * fVar3;
    param_2[2] = fVar2 * fVar3;
  }
  else {
    *param_2 = FLOAT_80572084;
    param_2[1] = fVar1;
    param_2[2] = fVar1;
  }
  return (int)((double)FLOAT_80572088 * dVar5);
}
