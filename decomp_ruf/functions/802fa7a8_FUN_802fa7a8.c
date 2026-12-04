// ===== 802fa7a8 FUN_802fa7a8 =====

uint FUN_802fa7a8(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  uint uVar13;
  bool bVar14;
  undefined4 local_18;
  undefined4 local_14 [2];
  
  fVar6 = FLOAT_8057765c;
  fVar1 = param_2[6];
  bVar14 = FLOAT_8057765c <= fVar1;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar8 = param_2[3];
  fVar9 = param_2[4];
  fVar12 = param_2[5];
  fVar7 = param_2[7];
  fVar4 = param_2[8];
  fVar5 = param_2[9];
  *(float *)(param_1 + 0x18) = *param_2;
  *(float *)(param_1 + 0x1c) = fVar2;
  *(float *)(param_1 + 0x20) = fVar3;
  *(float *)(param_1 + 0x24) = fVar8;
  *(float *)(param_1 + 0x28) = fVar9;
  *(float *)(param_1 + 0x2c) = fVar12;
  *(float *)(param_1 + 0x30) = fVar1;
  *(float *)(param_1 + 0x34) = fVar7;
  *(float *)(param_1 + 0x38) = fVar4;
  *(float *)(param_1 + 0x3c) = fVar5;
  if (bVar14) {
    fVar6 = fVar1;
  }
  fVar1 = *(float *)(param_1 + 0xf8);
  fVar2 = param_2[6];
  fVar3 = *param_2;
  fVar8 = param_2[5];
  *(float *)(param_1 + 0xf8) = fVar6;
  *(float *)(param_1 + 0xf4) = fVar8;
  fVar8 = FLOAT_8057765c;
  if ((fVar3 <= fVar2) && (fVar2 = FLOAT_8057765c, FLOAT_8057765c <= fVar3)) {
    fVar2 = fVar3;
  }
  fVar3 = param_2[1];
  fVar9 = param_2[7];
  bVar14 = FLOAT_8057765c <= fVar3;
  *(float *)(param_1 + 0xfc) = fVar2;
  *(float *)(param_1 + 0x100) = fVar9;
  fVar2 = FLOAT_80577658;
  if (bVar14) {
    fVar8 = fVar3;
  }
  fVar3 = param_2[2];
  *(float *)(param_1 + 0x104) = fVar8;
  fVar8 = FLOAT_80577658;
  if ((fVar3 <= fVar2) && (fVar2 = FLOAT_8057765c, FLOAT_8057765c <= fVar3)) {
    fVar2 = fVar3;
  }
  fVar3 = param_2[3];
  *(float *)(param_1 + 0x108) = fVar2;
  fVar2 = FLOAT_80577658;
  if ((fVar3 <= fVar8) && (fVar8 = FLOAT_8057765c, FLOAT_8057765c <= fVar3)) {
    fVar8 = fVar3;
  }
  fVar3 = param_2[8];
  *(float *)(param_1 + 0x10c) = fVar8;
  fVar8 = FLOAT_80577658;
  if ((fVar3 <= fVar2) && (fVar2 = FLOAT_8057765c, FLOAT_8057765c <= fVar3)) {
    fVar2 = fVar3;
  }
  fVar3 = param_2[9];
  *(float *)(param_1 + 0x110) = fVar2;
  fVar2 = FLOAT_80577658;
  if ((fVar3 <= fVar8) && (fVar8 = FLOAT_8057765c, FLOAT_8057765c <= fVar3)) {
    fVar8 = fVar3;
  }
  fVar3 = param_2[4];
  *(float *)(param_1 + 0x114) = fVar8;
  fVar8 = FLOAT_8057765c;
  if ((fVar3 <= fVar2) && (fVar2 = FLOAT_8057765c, FLOAT_8057765c <= fVar3)) {
    fVar2 = fVar3;
  }
  uVar13 = 0;
  *(float *)(param_1 + 0x120) = fVar2;
  *(undefined4 *)(param_1 + 0x118) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  *(float *)(param_1 + 0x124) = fVar8;
  if (*(char *)(param_1 + 0xc) == '\0') {
    uVar13 = 1;
  }
  else {
    iVar10 = FUN_80247ef8(param_1 + 0x40);
    iVar11 = *(int *)(param_1 + 0x10);
    if (iVar11 != 0) {
      uVar13 = *(int *)(iVar11 + 0x1c) - iVar11;
    }
    if (uVar13 < (iVar10 + 0x87U & 0xffffffe0)) {
      uVar13 = 0;
    }
    else {
      if (fVar6 == fVar1) {
        bVar14 = FUN_802481a4(param_1 + 0x40);
      }
      else {
        FUN_802f4eec(param_1 + 0x10,local_14,&local_18);
        bVar14 = FUN_802480d4(param_1 + 0x40);
        FUN_802f4f40(param_1 + 0x10,local_14[0],local_18);
      }
      uVar13 = -(uint)bVar14 >> 0x1f;
    }
  }
  return uVar13;
}
