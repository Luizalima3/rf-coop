// ===== 80182984 FUN_80182984 =====

void FUN_80182984(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  undefined8 local_8;
  
  fVar2 = FLOAT_80575104 * *(float *)(param_1 + 0x150);
  fVar1 = *(float *)(param_1 + 0x150) +
          FLOAT_80575100 / (FLOAT_805750d0 * *(float *)(param_1 + 0x148));
  if (FLOAT_80575100 < fVar1) {
    fVar1 = fVar1 - FLOAT_80575100;
  }
  *(float *)(param_1 + 0x150) = fVar1;
  local_8 = (double)CONCAT44(0x43300000,(int)(short)(int)fVar2 ^ 0x80000000);
  fVar1 = FLOAT_80575108 * (float)(local_8 - DOUBLE_80575118) + FLOAT_805750c0;
  if (FLOAT_805750c0 < fVar1) {
    if (FLOAT_80575114 <= fVar1) {
      fVar1 = FLOAT_805750e4 - (fVar1 - FLOAT_80575114);
      fVar1 = -(((FLOAT_8057510c * fVar1 * fVar1 - FLOAT_80575110) * fVar1 * fVar1 + FLOAT_805750bc)
               * fVar1);
    }
    else {
      fVar1 = fVar1 - FLOAT_805750c0;
      fVar1 = -(((FLOAT_8057510c * fVar1 * fVar1 - FLOAT_80575110) * fVar1 * fVar1 + FLOAT_805750bc)
               * fVar1);
    }
  }
  else if (FLOAT_805750e4 < fVar1) {
    fVar1 = FLOAT_805750e4 - (fVar1 - FLOAT_805750e4);
    fVar1 = ((FLOAT_8057510c * fVar1 * fVar1 - FLOAT_80575110) * fVar1 * fVar1 + FLOAT_805750bc) *
            fVar1;
  }
  else {
    fVar1 = ((FLOAT_8057510c * fVar1 * fVar1 - FLOAT_80575110) * fVar1 * fVar1 + FLOAT_805750bc) *
            fVar1;
  }
  *(float *)(param_2 + 4) =
       *(float *)(param_2 + 4) + (-fVar1 + FLOAT_805750bc) * *(float *)(param_1 + 0x14c);
  return;
}
