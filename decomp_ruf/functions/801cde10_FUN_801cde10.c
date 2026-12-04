// ===== 801cde10 FUN_801cde10 =====

void FUN_801cde10(int param_1)

{
  uint uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  float fVar11;
  double dVar12;
  
  dVar12 = DOUBLE_80575ec8;
  dVar2 = (double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x1e2)) - DOUBLE_80575ec8;
  dVar3 = (double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x1e0)) - DOUBLE_80575ec8;
  dVar4 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x1e8)) - DOUBLE_80575ec8;
  dVar5 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x1e4)) - DOUBLE_80575ec8;
  dVar6 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x1e9)) - DOUBLE_80575ec8;
  dVar7 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x1e5)) - DOUBLE_80575ec8;
  dVar8 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x1ea)) - DOUBLE_80575ec8;
  dVar9 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x1e6)) - DOUBLE_80575ec8;
  fVar11 = FLOAT_80575f20 * *(float *)(param_1 + 0xdbc);
  dVar10 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x1e7)) - DOUBLE_80575ec8;
  uVar1 = (uint)((float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x1de)) -
                        DOUBLE_80575ec8) * fVar11);
  *(short *)(param_1 + 0x1de) = (short)uVar1;
  *(short *)(param_1 + 0x1e0) = (short)(int)((float)dVar3 * fVar11);
  *(short *)(param_1 + 0x1e2) = (short)(int)((float)dVar2 * fVar11);
  *(char *)(param_1 + 0x1e4) = (char)(int)((float)dVar5 * fVar11);
  *(char *)(param_1 + 0x1e8) = (char)(int)((float)dVar4 * fVar11);
  *(char *)(param_1 + 0x1e5) = (char)(int)((float)dVar7 * fVar11);
  *(char *)(param_1 + 0x1e9) = (char)(int)((float)dVar6 * fVar11);
  *(char *)(param_1 + 0x1e6) = (char)(int)((float)dVar9 * fVar11);
  *(char *)(param_1 + 0x1ea) = (char)(int)((float)dVar8 * fVar11);
  *(char *)(param_1 + 0x1e7) = (char)(int)((float)dVar10 * fVar11);
  *(float *)(param_1 + 0xdc8) = FLOAT_80575f28;
  *(float *)(param_1 + 0xd54) = FLOAT_80575f24;
  *(float *)(param_1 + 0xd5c) = *(float *)(param_1 + 0xd5c) / fVar11;
  *(float *)(param_1 + 0xd60) = *(float *)(param_1 + 0xd60) / fVar11;
  *(float *)(param_1 + 0xd74) = (float)((double)CONCAT44(0x43300000,uVar1 & 0xffff) - dVar12);
  *(char *)(param_1 + 0x1eb) =
       (char)(int)((float)((double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x1eb)) - dVar12) *
                  fVar11);
  return;
}
