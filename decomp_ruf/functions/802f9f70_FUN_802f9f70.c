// ===== 802f9f70 FUN_802f9f70 =====

uint FUN_802f9f70(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  
  fVar6 = FLOAT_80577620;
  fVar1 = *param_2;
  fVar2 = param_2[1];
  bVar10 = fVar1 <= FLOAT_80577620;
  fVar3 = param_2[2];
  fVar4 = param_2[3];
  fVar5 = param_2[4];
  *(float *)(param_1 + 0x18) = fVar1;
  *(float *)(param_1 + 0x1c) = fVar2;
  *(float *)(param_1 + 0x20) = fVar3;
  *(float *)(param_1 + 0x24) = fVar4;
  *(float *)(param_1 + 0x28) = fVar5;
  fVar2 = FLOAT_80577618;
  if ((bVar10) && (fVar6 = FLOAT_80577624, FLOAT_80577624 <= fVar1)) {
    fVar6 = fVar1;
  }
  fVar1 = param_2[1];
  *(float *)(param_1 + 0xac) = fVar6;
  fVar3 = FLOAT_80577628;
  if ((fVar1 <= fVar2) && (fVar2 = FLOAT_8057761c, FLOAT_8057761c <= fVar1)) {
    fVar2 = fVar1;
  }
  fVar1 = param_2[2];
  *(float *)(param_1 + 0xb0) = fVar2;
  fVar2 = FLOAT_8057762c;
  if ((fVar1 <= fVar3) && (fVar3 = FLOAT_80577624, FLOAT_80577624 <= fVar1)) {
    fVar3 = fVar1;
  }
  fVar1 = param_2[3];
  *(float *)(param_1 + 0xb4) = fVar3;
  fVar3 = FLOAT_80577618;
  if ((fVar1 <= fVar2) && (fVar2 = FLOAT_8057761c, FLOAT_8057761c <= fVar1)) {
    fVar2 = fVar1;
  }
  fVar1 = param_2[4];
  *(float *)(param_1 + 0xb8) = fVar2;
  fVar2 = FLOAT_8057761c;
  if ((fVar1 <= fVar3) && (fVar3 = FLOAT_8057761c, FLOAT_8057761c <= fVar1)) {
    fVar3 = fVar1;
  }
  uVar9 = 0;
  *(float *)(param_1 + 0xc4) = fVar3;
  *(undefined4 *)(param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(float *)(param_1 + 200) = fVar2;
  if (*(char *)(param_1 + 0xc) == '\0') {
    uVar9 = 1;
  }
  else {
    iVar7 = FUN_80248bf8();
    iVar8 = *(int *)(param_1 + 0x10);
    if (iVar8 != 0) {
      uVar9 = *(int *)(iVar8 + 0x1c) - iVar8;
    }
    if (uVar9 < (iVar7 + 0x87U & 0xffffffe0)) {
      uVar9 = 0;
    }
    else {
      uVar9 = FUN_80248e60();
      uVar9 = (-uVar9 | uVar9) >> 0x1f;
    }
  }
  return uVar9;
}
