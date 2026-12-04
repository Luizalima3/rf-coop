// ===== 800ff754 FUN_800ff754 =====

void FUN_800ff754(float *param_1,int param_2)

{
  byte bVar1;
  float fVar2;
  double dVar3;
  float fVar4;
  int iVar5;
  
  dVar3 = DOUBLE_80573c50;
  fVar2 = FLOAT_80573c48;
  iVar5 = *(int *)(param_2 + 0x10);
  fVar4 = *(float *)(iVar5 + 0x30);
  *param_1 = *(float *)(iVar5 + 0x2c);
  param_1[1] = fVar4;
  param_1[2] = *(float *)(iVar5 + 0x34);
  bVar1 = *(byte *)(iVar5 + 0xba);
  *param_1 = fVar2 * (float)((double)CONCAT44(0x43300000,(uint)bVar1 % 3 - 1 ^ 0x80000000) - dVar3)
             * *(float *)(iVar5 + 0x4c) + *param_1;
  param_1[1] = fVar2 * (float)((double)CONCAT44(0x43300000,bVar1 / 3 - 1 ^ 0x80000000) - dVar3) *
               *(float *)(iVar5 + 0x50) + param_1[1];
  return;
}
