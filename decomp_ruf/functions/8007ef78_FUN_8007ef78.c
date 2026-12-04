// ===== 8007ef78 FUN_8007ef78 =====

bool FUN_8007ef78(int *param_1)

{
  float fVar1;
  double dVar2;
  double dVar3;
  
  dVar2 = (double)(**(code **)(*param_1 + 0x2c))();
  dVar3 = (double)(float)param_1[0x67];
  if (dVar3 <= (double)FLOAT_80572874) {
    if (dVar3 <= (double)FLOAT_80572880) {
      dVar3 = (double)(float)((double)FLOAT_8057287c + dVar3);
    }
  }
  else {
    dVar3 = (double)(float)(dVar3 - (double)FLOAT_8057287c);
  }
  fVar1 = (float)(dVar3 - dVar2);
  if (fVar1 <= FLOAT_80572874) {
    if (fVar1 < FLOAT_80572880) {
      fVar1 = fVar1 + FLOAT_8057287c;
    }
  }
  else {
    fVar1 = fVar1 - FLOAT_8057287c;
  }
  return ABS(fVar1) <= FLOAT_80572878;
}
