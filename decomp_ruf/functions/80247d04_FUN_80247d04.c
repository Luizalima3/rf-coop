// ===== 80247d04 FUN_80247d04 =====

undefined4 FUN_80247d04(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  int iVar5;
  
  if ((float)param_1[0xf] <= (float)param_1[0xe]) {
    if (((float)param_1[0x10] < FLOAT_80576c04) || (FLOAT_80576c08 <= (float)param_1[0x10])) {
      uVar4 = 0;
    }
    else if (((float)param_1[0x11] < FLOAT_80576c04) || (FLOAT_80576c08 < (float)param_1[0x11])) {
      uVar4 = 0;
    }
    else if (((float)param_1[0x14] < FLOAT_80576c04) || (FLOAT_80576c08 < (float)param_1[0x14])) {
      uVar4 = 0;
    }
    else if (((float)param_1[0x15] < FLOAT_80576c04) || (FLOAT_80576c08 < (float)param_1[0x15])) {
      uVar4 = 0;
    }
    else if (*param_1 == 0) {
      uVar4 = 0;
    }
    else if (param_1[1] == 0) {
      uVar4 = 0;
    }
    else if (param_1[2] == 0) {
      uVar4 = 0;
    }
    else {
      FUN_8000443c(*param_1,0,param_1[5] << 2);
      FUN_8000443c(param_1[1],0,param_1[5] << 2);
      FUN_8000443c(param_1[2],0,param_1[5] << 2);
      iVar5 = FUN_802558e4((double)(FLOAT_80576c00 * (float)param_1[0xf]));
      param_1[4] = iVar5;
      if (iVar5 == 0) {
        param_1[4] = 1;
      }
      fVar3 = FLOAT_80576c10;
      fVar1 = FLOAT_80576c0c * (float)param_1[0x10];
      fVar2 = FLOAT_80576c08 - (float)param_1[0x11];
      param_1[3] = 0;
      param_1[6] = (int)fVar1;
      fVar1 = FLOAT_80576c0c;
      if (fVar3 < fVar2) {
        fVar2 = fVar3;
      }
      uVar4 = 1;
      fVar2 = FLOAT_80576c0c * fVar2;
      fVar3 = FLOAT_80576c0c * (float)param_1[0x14];
      param_1[7] = 0;
      param_1[8] = 0;
      param_1[9] = 0;
      param_1[10] = (int)fVar2;
      param_1[0xb] = (int)fVar3;
      param_1[0xc] = (int)(fVar1 * (float)param_1[0x15]);
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
