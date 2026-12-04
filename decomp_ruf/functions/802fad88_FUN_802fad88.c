// ===== 802fad88 FUN_802fad88 =====

void FUN_802fad88(int param_1,uint param_2)

{
  float fVar1;
  double dVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_1 + 8);
  uVar3 = *(uint *)(param_1 + 0x10);
  if (uVar3 < uVar4) {
    if (uVar3 + param_2 <= uVar4) {
      *(uint *)(param_1 + 0x10) = uVar3 + param_2;
      return;
    }
    *(uint *)(param_1 + 0x10) = uVar4;
    param_2 = param_2 - (uVar4 - uVar3);
  }
  dVar2 = DOUBLE_80577670;
  fVar1 = *(float *)(param_1 + 0x14) +
          (*(float *)(param_1 + 4) *
          (float)((double)CONCAT44(0x43300000,param_2 ^ 0x80000000) - DOUBLE_80577670)) /
          FLOAT_80577668;
  *(float *)(param_1 + 0x14) = fVar1;
  *(float *)(param_1 + 0x14) =
       fVar1 - (float)((double)CONCAT44(0x43300000,(int)fVar1 ^ 0x80000000) - dVar2);
  return;
}
