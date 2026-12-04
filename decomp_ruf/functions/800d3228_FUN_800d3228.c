// ===== 800d3228 FUN_800d3228 =====

void FUN_800d3228(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  
  if (-1 < (int)param_1[10]) {
    if ((float)param_1[7] < FLOAT_80573124) {
      FUN_800d3188(param_1);
    }
    fVar2 = FLOAT_80573128;
    fVar1 = (float)param_1[1] + (float)param_1[2];
    bVar3 = FLOAT_80573128 <= fVar1;
    param_1[1] = fVar1;
    if (bVar3) {
      fVar1 = fVar2;
    }
    param_1[1] = fVar1;
  }
  return;
}
