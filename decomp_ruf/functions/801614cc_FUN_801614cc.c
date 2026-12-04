// ===== 801614cc FUN_801614cc =====

void FUN_801614cc(undefined4 *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  
  FUN_8007ae84(param_1);
  param_1[0x54] = 1;
  FUN_8004cdec(param_1 + 7);
  dVar6 = DOUBLE_80574ae0;
  fVar5 = FLOAT_80574adc;
  fVar4 = FLOAT_80574ad8;
  fVar3 = FLOAT_80574ad4;
  fVar2 = FLOAT_80574ad0;
  fVar1 = (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x44)) - DOUBLE_80574ae0)
          / (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)((int)param_1 + 0x112)) -
                   DOUBLE_80574ae0);
  param_1[0xb] = FLOAT_80574ad0;
  param_1[0xc] = fVar2;
  param_1[0xd] = fVar2;
  param_1[8] = fVar2;
  param_1[9] = fVar2;
  param_1[10] = fVar3;
  param_1[0x3e] = fVar1;
  param_1[0x55] = fVar5;
  param_1[0x56] = fVar5;
  param_1[0x57] = fVar5;
  param_1[0x58] = fVar5;
  param_1[0x46] =
       (fVar4 * (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x44)) - dVar6)) /
       fVar1;
  return;
}
