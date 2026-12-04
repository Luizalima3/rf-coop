// ===== 801a2754 FUN_801a2754 =====

void FUN_801a2754(int param_1)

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
  
  dVar12 = DOUBLE_805758a0;
  dVar2 = (double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x1e2)) - DOUBLE_805758a0;
  dVar3 = (double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x1e0)) - DOUBLE_805758a0;
  dVar4 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x1e8)) - DOUBLE_805758a0;
  dVar5 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x1e4)) - DOUBLE_805758a0;
  dVar6 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x1e9)) - DOUBLE_805758a0;
  dVar7 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x1e5)) - DOUBLE_805758a0;
  dVar8 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x1ea)) - DOUBLE_805758a0;
  dVar9 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x1e6)) - DOUBLE_805758a0;
  fVar11 = FLOAT_80575908 * *(float *)(param_1 + 0xd50);
  dVar10 = (double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x1e7)) - DOUBLE_805758a0;
  uVar1 = (uint)((float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x1de)) -
                        DOUBLE_805758a0) * fVar11);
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
  *(char *)(param_1 + 0x1eb) =
       (char)(int)((float)((double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x1eb)) - dVar12) *
                  fVar11);
  *(float *)(param_1 + 0xd1c) = fVar11 * *(float *)(param_1 + 0xd1c);
  *(float *)(param_1 + 0xd20) = fVar11 * *(float *)(param_1 + 0xd20);
  *(float *)(param_1 + 0xd24) = fVar11 * *(float *)(param_1 + 0xd24);
  *(float *)(param_1 + 0xd28) = fVar11 * *(float *)(param_1 + 0xd28);
  *(float *)(param_1 + 0xd2c) = fVar11 * *(float *)(param_1 + 0xd2c);
  *(float *)(param_1 + 0xd30) = fVar11 * *(float *)(param_1 + 0xd30);
  *(float *)(param_1 + 0xd34) = fVar11 * *(float *)(param_1 + 0xd34);
  *(float *)(param_1 + 0xd44) = fVar11 * *(float *)(param_1 + 0xd44);
  *(float *)(param_1 + 0xd4c) = fVar11 * *(float *)(param_1 + 0xd4c);
  *(float *)(param_1 + 0xd54) = (float)((double)CONCAT44(0x43300000,uVar1 & 0xffff) - dVar12);
  fVar11 = FLOAT_8057586c;
  if (*(int *)(param_1 + 0xdc0) == 0) {
    *(undefined4 *)(param_1 + 0x260) = 0xf;
  }
  else {
    *(undefined4 *)(param_1 + 0xdf8) = 2;
    *(undefined4 *)(param_1 + 0xce4) = 1;
    *(float *)(param_1 + 0xce0) = fVar11;
  }
  return;
}
