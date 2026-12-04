// ===== 8019a078 FUN_8019a078 =====

void FUN_8019a078(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  
  fVar1 = FLOAT_805756c8;
  dVar11 = DOUBLE_805756c0;
  fVar7 = FLOAT_805756b4;
  dVar8 = DOUBLE_80575690;
  uVar4 = *(undefined4 *)(param_1 + 200);
  uVar5 = *(undefined4 *)(param_1 + 0xd4);
  fVar6 = *(float *)(param_1 + 0xd0);
  fVar2 = fVar6 * ((float)((double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x38)) -
                          DOUBLE_805756c0) / FLOAT_805756c8);
  dVar10 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x3a)) - DOUBLE_805756c0;
  *(float *)(param_1 + 0x158) = *(float *)(param_1 + 0xc4);
  *(float *)(param_1 + 0x164) = fVar2;
  dVar9 = (double)FLOAT_805756cc;
  *(float *)(param_1 + 800) = fVar2;
  *(float *)(param_1 + 0x16c) = *(float *)(param_1 + 0xd8);
  fVar3 = fVar6 * ((float)dVar10 / fVar1);
  dVar12 = (double)fVar3;
  *(undefined4 *)(param_1 + 0x15c) = uVar4;
  fVar1 = (float)((double)*(float *)(param_1 + 0xc4) + (double)fVar2);
  dVar10 = (double)fVar1;
  *(undefined4 *)(param_1 + 0x168) = uVar5;
  *(float *)(param_1 + 0x280) = fVar1;
  *(float *)(param_1 + 0x28c) = fVar3;
  *(float *)(param_1 + 0x3b4) = fVar3;
  *(undefined4 *)(param_1 + 0x284) = uVar4;
  fVar6 = fVar6 * ((float)((double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x39)) - dVar11) /
                  fVar7);
  dVar13 = (double)fVar6;
  *(undefined4 *)(param_1 + 0x290) = uVar5;
  fVar1 = (float)(dVar12 + dVar10);
  *(undefined4 *)(param_1 + 0x1f0) = uVar4;
  *(float *)(param_1 + 0x1ec) = fVar1;
  fVar2 = (float)(dVar8 * (double)fVar2);
  *(float *)(param_1 + 0x1f8) = fVar6;
  *(undefined4 *)(param_1 + 0x1fc) = uVar5;
  fVar7 = *(float *)(param_1 + 0xd8) + fVar2;
  dVar11 = (double)fVar7;
  fVar6 = (float)(dVar8 * dVar12);
  *(float *)(param_1 + 0x170) = fVar2;
  fVar3 = (float)(dVar8 * dVar13);
  *(float *)(param_1 + 0x32c) = fVar2;
  fVar2 = (float)((double)fVar6 + dVar11);
  *(float *)(param_1 + 0x298) = fVar6;
  *(float *)(param_1 + 0x204) = fVar3;
  *(float *)(param_1 + 0x3c0) = fVar6;
  *(float *)(param_1 + 0x294) = fVar7;
  *(float *)(param_1 + 0x200) = fVar2;
  *(float *)(param_1 + 0x3a8) = (float)(dVar13 + (double)fVar1);
  *(float *)(param_1 + 0x3bc) = fVar3 + fVar2;
  *(undefined4 *)(param_1 + 0x3ac) = uVar4;
  *(undefined4 *)(param_1 + 0x3b8) = uVar5;
  *(float *)(param_1 + 0x314) = (float)(dVar13 + (double)(float)(dVar9 * dVar12 + dVar10));
  *(float *)(param_1 + 0x328) = fVar3 + (float)(dVar9 * (double)fVar6 + dVar11);
  *(undefined4 *)(param_1 + 0x318) = uVar4;
  *(undefined4 *)(param_1 + 0x324) = uVar5;
  return;
}
