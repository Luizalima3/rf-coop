// ===== 801d9704 FUN_801d9704 =====

void FUN_801d9704(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  iVar4 = 0;
  fVar2 = FLOAT_805760d8 * *(float *)(param_1 + 0xdec);
  fVar1 = (float)((double)CONCAT44(0x43300000,(uint)*(ushort *)(param_1 + 0x1de)) - DOUBLE_80576138)
  ;
  *(float *)(param_1 + 0xdc8) = fVar1;
  *(float *)(param_1 + 0xdec) = fVar1 * fVar2;
  iVar6 = 7;
  do {
    if (iVar5 < *(int *)(param_1 + 0x288)) {
      iVar3 = *(int *)(param_1 + 0x280) + iVar4;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x280);
    }
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(param_1 + 0xdec);
    }
    if (iVar5 + 1 < *(int *)(param_1 + 0x288)) {
      iVar3 = *(int *)(param_1 + 0x280) + iVar4 + 0xe4;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x280);
    }
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(param_1 + 0xdec);
    }
    if (iVar5 + 2 < *(int *)(param_1 + 0x288)) {
      iVar3 = *(int *)(param_1 + 0x280) + iVar4 + 0x1c8;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x280);
    }
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(param_1 + 0xdec);
    }
    if (iVar5 + 3 < *(int *)(param_1 + 0x288)) {
      iVar3 = *(int *)(param_1 + 0x280) + iVar4 + 0x2ac;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x280);
    }
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(param_1 + 0xdec);
    }
    if (iVar5 + 4 < *(int *)(param_1 + 0x288)) {
      iVar3 = *(int *)(param_1 + 0x280) + iVar4 + 0x390;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x280);
    }
    if (iVar3 != 0) {
      *(undefined4 *)(iVar3 + 0x24) = *(undefined4 *)(param_1 + 0xdec);
    }
    fVar1 = FLOAT_805760d8;
    iVar4 = iVar4 + 0x474;
    iVar5 = iVar5 + 5;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  DAT_80374f48 = *(float *)(param_1 + 0xdc8) * FLOAT_805760d8 * *(float *)(param_1 + 0xdcc);
  DAT_80374f6c = *(float *)(param_1 + 0xdc8) * FLOAT_805760d8 * *(float *)(param_1 + 0xdd4);
  DAT_80374f90 = *(float *)(param_1 + 0xdc8) * FLOAT_805760d8 * *(float *)(param_1 + 0xdd8);
  DAT_80374fb4 = *(float *)(param_1 + 0xdc8) * FLOAT_805760d8 * *(float *)(param_1 + 0xde0);
  *(float *)(param_1 + 0xddc) =
       *(float *)(param_1 + 0xdc8) * FLOAT_805760d8 * *(float *)(param_1 + 0xddc);
  *(float *)(param_1 + 0xde4) = *(float *)(param_1 + 0xdc8) * fVar1 * *(float *)(param_1 + 0xde4);
  *(float *)(param_1 + 0xde8) = *(float *)(param_1 + 0xdc8) * fVar1 * *(float *)(param_1 + 0xde8);
  return;
}
