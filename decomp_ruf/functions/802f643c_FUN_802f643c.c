// ===== 802f643c FUN_802f643c =====

void FUN_802f643c(int param_1,uint param_2)

{
  double dVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  
  fVar4 = FLOAT_805775a8;
  if (*(char *)(param_1 + 0x7b) == '\0') {
    uVar6 = *(uint *)(param_1 + 0x60);
    uVar5 = *(uint *)(param_1 + 100);
    if ((int)uVar5 < (int)uVar6) {
      fVar2 = *(float *)(param_1 + 0x58) +
              ((float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - DOUBLE_805775b0) *
              (*(float *)(param_1 + 0x5c) - *(float *)(param_1 + 0x58))) /
              (float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - DOUBLE_805775b0);
    }
    else {
      fVar2 = *(float *)(param_1 + 0x5c);
    }
    fVar2 = FLOAT_805775a8 - fVar2;
    dVar1 = (double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - DOUBLE_805775b0;
    if ((int)uVar5 < (int)uVar6) {
      fVar3 = *(float *)(param_1 + 0x58) +
              ((float)((double)CONCAT44(0x43300000,uVar5 ^ 0x80000000) - DOUBLE_805775b0) *
              (*(float *)(param_1 + 0x5c) - *(float *)(param_1 + 0x58))) /
              (float)((double)CONCAT44(0x43300000,uVar6 ^ 0x80000000) - DOUBLE_805775b0);
    }
    else {
      fVar3 = *(float *)(param_1 + 0x5c);
    }
    *(float *)(param_1 + 0x58) = fVar3;
    *(float *)(param_1 + 0x5c) = fVar4;
    *(int *)(param_1 + 0x60) = (int)((float)dVar1 * fVar2);
    *(undefined4 *)(param_1 + 100) = 0;
  }
  return;
}
