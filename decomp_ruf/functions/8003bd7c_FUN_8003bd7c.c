// ===== 8003bd7c FUN_8003bd7c =====

undefined4 FUN_8003bd7c(uint param_1,float *param_2)

{
  float fVar1;
  uint uVar2;
  double dVar3;
  
  uVar2 = param_1 & 0xc003;
  if (uVar2 == 0x4002) {
    fVar1 = *param_2 - FLOAT_80571f70;
    param_2[1] = param_2[1] + FLOAT_80571f70;
    *param_2 = fVar1;
  }
  else if (uVar2 < 0x4002) {
    if (uVar2 == 3) {
      fVar1 = *param_2 - FLOAT_80571f70;
      param_2[1] = param_2[1] - FLOAT_80571f70;
      *param_2 = fVar1;
    }
    else if (uVar2 < 3) {
      if (uVar2 == 1) {
        param_2[1] = param_2[1] - FLOAT_80571f6c;
      }
      else {
        if (uVar2 == 0) {
          return 0;
        }
        *param_2 = *param_2 - FLOAT_80571f6c;
      }
    }
    else {
      if (uVar2 != 0x4000) {
        return 0;
      }
      param_2[1] = param_2[1] + FLOAT_80571f6c;
    }
  }
  else if (uVar2 == 0x8001) {
    fVar1 = *param_2 + FLOAT_80571f70;
    param_2[1] = param_2[1] - FLOAT_80571f70;
    *param_2 = fVar1;
  }
  else if (uVar2 < 0x8001) {
    if (uVar2 < 0x8000) {
      return 0;
    }
    *param_2 = *param_2 + FLOAT_80571f6c;
  }
  else {
    if (uVar2 != 0xc000) {
      return 0;
    }
    fVar1 = *param_2 + FLOAT_80571f70;
    param_2[1] = param_2[1] + FLOAT_80571f70;
    *param_2 = fVar1;
  }
  dVar3 = FUN_8003bc9c((double)*param_2,(double)FLOAT_80571f64);
  *param_2 = (float)dVar3;
  dVar3 = FUN_8003bc9c((double)param_2[1],(double)FLOAT_80571f64);
  param_2[1] = (float)dVar3;
  return 1;
}
