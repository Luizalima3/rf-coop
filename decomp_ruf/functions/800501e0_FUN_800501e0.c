// ===== 800501e0 FUN_800501e0 =====

/* WARNING: Removing unreachable block (ram,0x8005035c) */
/* WARNING: Removing unreachable block (ram,0x800501f0) */

bool FUN_800501e0(double param_1,float *param_2,float *param_3,float *param_4,float *param_5,
                 float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  bool bVar10;
  
  fVar3 = param_4[1] - param_3[1];
  fVar6 = *param_5 - *param_6;
  fVar7 = *param_5 - *param_3;
  fVar8 = *param_4 - *param_3;
  fVar5 = param_5[2] - param_6[2];
  fVar1 = param_5[1];
  fVar2 = param_6[1];
  fVar4 = param_5[2] - param_3[1];
  fVar9 = fVar5 * fVar8 - fVar6 * fVar3;
  if (((FLOAT_80572254 < ABS(fVar9)) &&
      (fVar9 = (fVar4 * fVar8 - fVar3 * fVar7) / fVar9, FLOAT_80572250 <= fVar9)) &&
     (fVar9 <= FLOAT_80572258)) {
    if (ABS(fVar3) <= ABS(fVar8)) {
      fVar3 = -(fVar9 * fVar6 - fVar7) / fVar8;
    }
    else {
      fVar3 = -(fVar9 * fVar5 - fVar4) / fVar3;
    }
    if ((FLOAT_80572250 <= fVar3) && (fVar3 <= FLOAT_80572258)) {
      fVar9 = FLOAT_80572258 - fVar9;
      fVar3 = param_6[2];
      fVar4 = param_6[1];
      *param_2 = fVar6 * fVar9 + *param_6;
      param_2[2] = fVar5 * fVar9 + fVar3;
      param_2[1] = (fVar1 - fVar2) * fVar9 + fVar4;
      return true;
    }
  }
  bVar10 = FUN_800500c8(param_1,param_2,param_3,param_4,param_5);
  if (bVar10) {
    bVar10 = true;
  }
  else {
    bVar10 = FUN_800500c8(param_1,param_2,param_3,param_4,param_6);
  }
  return bVar10;
}
