// ===== 800d3704 FUN_800d3704 =====

void FUN_800d3704(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  double dVar6;
  
  FUN_8000443c(param_1 + 0x528,0,0x200);
  fVar5 = FLOAT_80573140;
  fVar4 = FLOAT_8057313c;
  fVar3 = FLOAT_80573124;
  fVar2 = FLOAT_80573118;
  fVar1 = FLOAT_80573114;
  *(float *)(param_1 + 0x4f8) = FLOAT_80573138;
  *(float *)(param_1 + 0x4fc) = fVar4;
  *(float *)(param_1 + 0x4f0) = fVar1;
  *(float *)(param_1 + 0x4f4) = fVar5;
  *(float *)(param_1 + 0x504) = fVar2;
  *(float *)(param_1 + 0x500) = fVar2;
  *(float *)(param_1 + 0x50c) = fVar3;
  *(float *)(param_1 + 0x508) = fVar3;
  *(undefined4 *)(param_1 + 0x728) = 4;
  *(float *)(param_1 + 0x4e8) = fVar3;
  *(float *)(param_1 + 0x4ec) = fVar3;
  *(uint *)(param_1 + 0x72c) = *(uint *)(param_1 + 0x72c) & 0x1fffffff | 0x18000000;
  *(undefined4 *)(param_1 + 0x51c) = 0;
  FUN_800d53b4(param_1);
  *(float *)(param_1 + 0x4dc) = FLOAT_80573120;
  dVar6 = FUN_800d3b08();
  FUN_800d5a24(dVar6,param_1 + 0x4bc);
  *(uint *)(param_1 + 0x72c) = *(uint *)(param_1 + 0x72c) & 0xfbffffff;
  FUN_800d3830(param_1,3);
  FUN_800d59c8((double)FLOAT_8057311c,param_1);
  FUN_800d59d0((double)FLOAT_8057311c,param_1);
  FUN_800d5a14(param_1,0);
  FUN_800d5bac(param_1,1);
  FUN_800d5c24(param_1,0);
  return;
}
