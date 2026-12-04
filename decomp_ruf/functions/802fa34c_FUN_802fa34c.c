// ===== 802fa34c FUN_802fa34c =====

uint FUN_802fa34c(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  undefined4 local_18;
  undefined4 local_14 [2];
  
  fVar5 = FLOAT_8057763c;
  fVar1 = param_2[3];
  bVar9 = FLOAT_8057763c <= fVar1;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = param_2[4];
  *(float *)(param_1 + 0x18) = *param_2;
  *(float *)(param_1 + 0x1c) = fVar2;
  *(float *)(param_1 + 0x20) = fVar3;
  *(float *)(param_1 + 0x24) = fVar1;
  *(float *)(param_1 + 0x28) = fVar4;
  if (bVar9) {
    fVar5 = fVar1;
  }
  fVar1 = *(float *)(param_1 + 100);
  fVar2 = param_2[3];
  fVar3 = *param_2;
  *(float *)(param_1 + 100) = fVar5;
  fVar4 = FLOAT_80577640;
  if ((fVar3 <= fVar2) && (fVar2 = FLOAT_8057763c, FLOAT_8057763c <= fVar3)) {
    fVar2 = fVar3;
  }
  fVar3 = param_2[1];
  *(float *)(param_1 + 0x68) = fVar2;
  fVar2 = FLOAT_80577638;
  if ((fVar3 <= fVar4) && (fVar4 = FLOAT_80577644, FLOAT_80577644 <= fVar3)) {
    fVar4 = fVar3;
  }
  fVar3 = param_2[4];
  *(float *)(param_1 + 0x6c) = fVar4;
  fVar4 = FLOAT_80577638;
  if ((fVar3 <= fVar2) && (fVar2 = FLOAT_80577644, FLOAT_80577644 <= fVar3)) {
    fVar2 = fVar3;
  }
  fVar3 = param_2[2];
  *(float *)(param_1 + 0x70) = fVar2;
  fVar2 = FLOAT_80577644;
  if ((fVar3 <= fVar4) && (fVar4 = FLOAT_80577644, FLOAT_80577644 <= fVar3)) {
    fVar4 = fVar3;
  }
  uVar8 = 0;
  *(float *)(param_1 + 0x7c) = fVar4;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(float *)(param_1 + 0x80) = fVar2;
  if (*(char *)(param_1 + 0xc) == '\0') {
    uVar8 = 1;
  }
  else {
    iVar6 = FUN_80247470(param_1 + 0x2c);
    iVar7 = *(int *)(param_1 + 0x10);
    if (iVar7 != 0) {
      uVar8 = *(int *)(iVar7 + 0x1c) - iVar7;
    }
    if (uVar8 < (iVar6 + 0x87U & 0xffffffe0)) {
      uVar8 = 0;
    }
    else {
      if (fVar5 == fVar1) {
        uVar8 = FUN_802478dc((int *)(param_1 + 0x2c));
      }
      else {
        FUN_802f4eec(param_1 + 0x10,local_14,&local_18);
        uVar8 = FUN_8024775c((int *)(param_1 + 0x2c));
        FUN_802f4f40(param_1 + 0x10,local_14[0],local_18);
      }
      uVar8 = (-uVar8 | uVar8) >> 0x1f;
    }
  }
  return uVar8;
}
