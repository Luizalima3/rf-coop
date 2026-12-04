// ===== 80172c8c FUN_80172c8c =====

void FUN_80172c8c(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  fVar5 = FLOAT_80574e5c;
  fVar4 = FLOAT_80574e58;
  fVar3 = FLOAT_80574d08;
  fVar2 = FLOAT_80574ce0;
  fVar1 = FLOAT_80574cd8;
  iVar8 = DAT_804863d8;
  if (*(int *)(DAT_805711cc + 0xfc) == 2) {
    *(float *)(param_1 + 0x18e4) = FLOAT_80574cd8;
    *(float *)(param_1 + 0x18e8) = fVar3;
    *(float *)(param_1 + 0x18ec) = fVar4;
    *(float *)(param_1 + 0x18f0) = fVar2;
    *(float *)(param_1 + 0x1a94) = fVar4;
    *(float *)(param_1 + 0x1a98) = fVar3;
    *(float *)(param_1 + 0x1a9c) = fVar5;
    *(float *)(param_1 + 0x1aa0) = fVar2;
  }
  else {
    *(float *)(param_1 + 0x18e4) = FLOAT_80574cd8;
    *(float *)(param_1 + 0x18e8) = fVar1;
    *(float *)(param_1 + 0x18ec) = fVar4;
    *(float *)(param_1 + 0x18f0) = fVar3;
    *(float *)(param_1 + 0x1a94) = fVar4;
    *(float *)(param_1 + 0x1a98) = fVar1;
    *(float *)(param_1 + 0x1a9c) = fVar5;
    *(float *)(param_1 + 0x1aa0) = fVar3;
  }
  uVar6 = FUN_80171e70(param_1);
  if ((char)uVar6 < '\0') {
    uVar6 = FUN_80069478(iVar8,0);
    if (uVar6 == 0) {
      *(undefined4 *)(param_1 + 0x1d2c) = 0x3b;
    }
    else {
      *(undefined4 *)(param_1 + 0x1d2c) = 0x3a;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x1d2c) = 0x39;
  }
  *(undefined4 *)(param_1 + 0x1d30) = 0x3b;
  iVar8 = *(int *)(param_1 + 0x1d2c);
  *(undefined4 *)(param_1 + 0x1d34) = 0;
  if ((*(int *)(param_1 + 0x1950) != 0) &&
     (iVar7 = FUN_8004c630(*(int *)(param_1 + 0x1950)), iVar8 < iVar7)) {
    *(int *)(param_1 + 0x1954) = iVar8;
  }
  iVar8 = *(int *)(param_1 + 0x1d30);
  if ((*(int *)(param_1 + 0x1b00) != 0) &&
     (iVar7 = FUN_8004c630(*(int *)(param_1 + 0x1b00)), iVar8 < iVar7)) {
    *(int *)(param_1 + 0x1b04) = iVar8;
  }
  iVar8 = *(int *)(param_1 + 0x1d34);
  if ((*(int *)(param_1 + 0x1cb0) != 0) &&
     (iVar7 = FUN_8004c630(*(int *)(param_1 + 0x1cb0)), iVar8 < iVar7)) {
    *(int *)(param_1 + 0x1cb4) = iVar8;
  }
  return;
}
