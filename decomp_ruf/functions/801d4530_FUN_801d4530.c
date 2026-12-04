// ===== 801d4530 FUN_801d4530 =====

void FUN_801d4530(int *param_1)

{
  double dVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  (**(code **)(*param_1 + 0x1a4))(param_1,0xc);
  fVar8 = FLOAT_80576010;
  fVar7 = FLOAT_8057600c;
  fVar6 = FLOAT_80576008;
  fVar5 = FLOAT_80576004;
  fVar4 = FLOAT_80576000;
  fVar3 = FLOAT_80575ffc;
  fVar2 = FLOAT_80575ff8;
  dVar1 = (double)CONCAT44(0x43300000,(uint)*(ushort *)((int)param_1 + 0x1de)) - DOUBLE_80576018;
  param_1[0x340] = (int)FLOAT_80575ff4;
  param_1[0x341] = (int)fVar2;
  param_1[0x342] = (int)fVar3;
  param_1[0x343] = (int)fVar3;
  param_1[0x344] = (int)fVar4;
  param_1[0x345] = (int)fVar5;
  param_1[0x346] = (int)fVar6;
  param_1[0x347] = (int)fVar5;
  param_1[0x348] = (int)fVar7;
  param_1[0x349] = (int)fVar8;
  param_1[0x34a] = (int)(float)dVar1;
  FUN_801d4810((int)param_1);
  param_1[0x35d] = 0;
  return;
}
