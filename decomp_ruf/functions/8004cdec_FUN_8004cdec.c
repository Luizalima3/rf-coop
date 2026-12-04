// ===== 8004cdec FUN_8004cdec =====

void FUN_8004cdec(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar6 = FLOAT_805721f4;
  fVar5 = FLOAT_805721f0;
  fVar4 = FLOAT_805721ec;
  fVar3 = FLOAT_805721e8;
  fVar2 = FLOAT_805721e4;
  fVar1 = FLOAT_805721e0;
  *param_1 = 0;
  param_1[1] = (int)fVar1;
  param_1[2] = (int)fVar1;
  param_1[3] = (int)fVar2;
  param_1[4] = (int)fVar1;
  param_1[5] = (int)fVar1;
  param_1[6] = (int)fVar1;
  param_1[7] = (int)fVar1;
  param_1[8] = (int)fVar3;
  param_1[9] = (int)fVar1;
  *(undefined2 *)(param_1 + 0x36) = 0x2000;
  *(undefined2 *)((int)param_1 + 0xda) = 0;
  param_1[0x38] = (int)fVar4;
  param_1[0x39] = (int)fVar5;
  param_1[0x3a] = (int)fVar1;
  param_1[0x3b] = (int)fVar3;
  param_1[0x3e] = 0;
  *(undefined2 *)(param_1 + 0x3c) = 0;
  *(undefined2 *)((int)param_1 + 0xf2) = 0;
  *(undefined2 *)(param_1 + 0x3d) = 0x280;
  *(undefined2 *)((int)param_1 + 0xf6) = 0x1e0;
  param_1[0x3f] = (int)fVar2;
  param_1[0x37] = (int)fVar6;
  FUN_8004cfac(param_1,0);
  return;
}
