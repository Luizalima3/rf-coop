// ===== 800efdf4 FUN_800efdf4 =====

/* WARNING: Removing unreachable block (ram,0x800efef0) */
/* WARNING: Removing unreachable block (ram,0x800efe04) */

undefined4 * FUN_800efdf4(undefined4 *param_1,undefined4 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  fVar4 = FLOAT_80573ae4;
  fVar3 = FLOAT_80573ae0;
  fVar2 = FLOAT_80573adc;
  fVar1 = FLOAT_80573ad8;
  param_1[2] = FLOAT_80573ad8;
  param_1[1] = fVar1;
  *param_1 = fVar1;
  param_1[5] = fVar1;
  param_1[4] = fVar1;
  param_1[3] = fVar1;
  param_1[6] = param_2;
  param_1[7] = 0;
  param_1[10] = fVar1;
  param_1[0xb] = fVar1;
  param_1[0xc] = fVar1;
  param_1[0xd] = fVar2;
  param_1[0xe] = fVar3;
  param_1[0xf] = fVar4;
  param_1[0x14] = fVar1;
  param_1[0x13] = fVar1;
  param_1[0x12] = fVar1;
  param_1[0x17] = fVar1;
  param_1[0x16] = fVar1;
  param_1[0x15] = fVar1;
  *(undefined2 *)((int)param_1 + 0x6a) = 0;
  *(undefined2 *)(param_1 + 0x1b) = 0;
  param_1[0x1c] = fVar1;
  param_1[0x1d] = fVar1;
  dVar5 = FUN_80040a00();
  dVar6 = (double)(float)((double)FLOAT_80573ae8 * dVar5);
  dVar5 = FUN_80262704(dVar6);
  dVar7 = (double)((float)param_1[0xe] * (float)dVar5);
  dVar5 = FUN_80262704(dVar6);
  param_1[0xb] = FLOAT_80573ad8;
  param_1[0xc] = (float)dVar7;
  param_1[10] = (float)param_1[0xe] * (float)dVar5;
  return param_1;
}
