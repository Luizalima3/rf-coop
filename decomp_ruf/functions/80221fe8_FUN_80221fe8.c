// ===== 80221fe8 FUN_80221fe8 =====

undefined4 * FUN_80221fe8(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  
  FUN_800efd28(param_1);
  fVar1 = FLOAT_80576a50;
  *param_1 = &DAT_80378f10;
  fVar2 = FLOAT_80576a54;
  pfVar3 = (float *)(param_1 + 3);
  do {
    pfVar3[2] = fVar1;
    pfVar3[1] = fVar1;
    *pfVar3 = fVar1;
    pfVar3[5] = fVar1;
    pfVar3[4] = fVar1;
    pfVar3[3] = fVar1;
    pfVar3[0xc] = fVar2;
    pfVar3[0x10] = fVar1;
    pfVar3[0x14] = fVar1;
    pfVar3[0xd] = fVar1;
    pfVar3[0x11] = fVar2;
    pfVar3[0x15] = fVar1;
    pfVar3[0xe] = fVar1;
    pfVar3[0x12] = fVar1;
    pfVar3[0x16] = fVar2;
    pfVar3[0xf] = fVar1;
    pfVar3[0x13] = fVar1;
    pfVar3[0x17] = fVar1;
    pfVar3[0x1a] = fVar1;
    pfVar3[0x19] = fVar1;
    pfVar3[0x18] = fVar1;
    pfVar3[0x1b] = 0.0;
    pfVar3[6] = 0.0;
    pfVar3[9] = 0.0;
    pfVar3[7] = 8.96831e-44;
    pfVar3[8] = 2.8026e-45;
    *(undefined2 *)(pfVar3 + 0x1c) = 0xffff;
    pfVar3[10] = fVar1;
    pfVar3 = pfVar3 + 0x1d;
  } while (pfVar3 < param_1 + 0x1d3);
  return param_1;
}
