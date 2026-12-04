// ===== 802f61c0 FUN_802f61c0 =====

void FUN_802f61c0(int param_1,int param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  fVar2 = FLOAT_805775ac;
  fVar1 = FLOAT_805775a8;
  if (param_2 == 0) {
    iVar3 = *(int *)(param_1 + 0x7c);
    if (((iVar3 != 0) && (-1 < iVar3)) && (iVar3 < 4)) {
      uVar5 = *(uint *)(param_1 + 0x70);
      uVar4 = *(uint *)(param_1 + 0x74);
      if ((int)uVar4 < (int)uVar5) {
        fVar2 = *(float *)(param_1 + 0x68) +
                ((float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - DOUBLE_805775b0) *
                (*(float *)(param_1 + 0x6c) - *(float *)(param_1 + 0x68))) /
                (float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - DOUBLE_805775b0);
      }
      else {
        fVar2 = *(float *)(param_1 + 0x6c);
      }
      iVar3 = (int)((float)((double)CONCAT44(0x43300000,param_3 ^ 0x80000000) - DOUBLE_805775b0) *
                   (FLOAT_805775a8 - fVar2));
      if (iVar3 < 1) {
        iVar3 = 1;
      }
      if ((int)uVar4 < (int)uVar5) {
        fVar2 = *(float *)(param_1 + 0x68) +
                ((float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - DOUBLE_805775b0) *
                (*(float *)(param_1 + 0x6c) - *(float *)(param_1 + 0x68))) /
                (float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - DOUBLE_805775b0);
      }
      else {
        fVar2 = *(float *)(param_1 + 0x6c);
      }
      *(float *)(param_1 + 0x68) = fVar2;
      *(float *)(param_1 + 0x6c) = fVar1;
      *(int *)(param_1 + 0x70) = iVar3;
      *(undefined4 *)(param_1 + 0x74) = 0;
      *(undefined4 *)(param_1 + 0x7c) = 3;
      *(undefined1 *)(param_1 + 0x80) = 1;
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x7c);
    if (iVar3 != 2) {
      if (iVar3 < 2) {
        if (iVar3 < 0) {
          return;
        }
      }
      else if (3 < iVar3) {
        return;
      }
      uVar5 = *(uint *)(param_1 + 0x70);
      uVar4 = *(uint *)(param_1 + 0x74);
      if ((int)uVar4 < (int)uVar5) {
        fVar1 = *(float *)(param_1 + 0x68) +
                ((float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - DOUBLE_805775b0) *
                (*(float *)(param_1 + 0x6c) - *(float *)(param_1 + 0x68))) /
                (float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - DOUBLE_805775b0);
      }
      else {
        fVar1 = *(float *)(param_1 + 0x6c);
      }
      iVar3 = (int)((float)((double)CONCAT44(0x43300000,param_3 ^ 0x80000000) - DOUBLE_805775b0) *
                   fVar1);
      if (iVar3 < 1) {
        iVar3 = 1;
      }
      if ((int)uVar4 < (int)uVar5) {
        fVar1 = *(float *)(param_1 + 0x68) +
                ((float)((double)CONCAT44(0x43300000,uVar4 ^ 0x80000000) - DOUBLE_805775b0) *
                (*(float *)(param_1 + 0x6c) - *(float *)(param_1 + 0x68))) /
                (float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - DOUBLE_805775b0);
      }
      else {
        fVar1 = *(float *)(param_1 + 0x6c);
      }
      *(float *)(param_1 + 0x68) = fVar1;
      *(float *)(param_1 + 0x6c) = fVar2;
      *(int *)(param_1 + 0x70) = iVar3;
      *(undefined4 *)(param_1 + 0x74) = 0;
      *(undefined4 *)(param_1 + 0x7c) = 1;
      *(undefined1 *)(param_1 + 0x80) = 0;
    }
  }
  return;
}
