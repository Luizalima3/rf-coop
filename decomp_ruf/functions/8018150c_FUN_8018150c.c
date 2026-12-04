// ===== 8018150c FUN_8018150c =====

int FUN_8018150c(int param_1,float *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  int iVar4;
  
  fVar1 = *(float *)(DAT_805711cc + 0x58);
  if (ABS(fVar1) <= FLOAT_805750e8) {
    fVar1 = FLOAT_805750b8;
  }
  *param_2 = fVar1;
  fVar2 = FLOAT_805750b8;
  fVar1 = *(float *)(DAT_805711cc + 0x5c);
  if (ABS(fVar1) <= FLOAT_805750e8) {
    fVar1 = FLOAT_805750b8;
  }
  iVar4 = 0;
  param_2[2] = fVar1;
  param_2[1] = fVar2;
  if (fVar2 != *param_2) {
    iVar4 = -1;
  }
  if (FLOAT_805750b8 != param_2[2]) {
    iVar4 = -1;
  }
  if ((FLOAT_805750b8 == *param_2) && (param_2[2] <= FLOAT_805750b8)) {
    iVar4 = 0;
  }
  if (iVar4 == -1) {
    *(undefined4 *)(param_1 + 0x180) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x180) = 0;
  }
  if (param_3 != 0) {
    if (DAT_803541bc == 0) {
      uVar3 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar3 = DAT_80354144;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = DAT_80354178;
    }
    else {
      uVar3 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar3 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar3 = uVar3 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar3 = uVar3 & *DAT_803541a8;
    }
    else {
      uVar3 = 0;
    }
    if (uVar3 != 0) {
      iVar4 = 1;
    }
    uVar3 = FUN_800a8624(0xffffffff);
    if (uVar3 != 0) {
      iVar4 = 1;
    }
  }
  return iVar4;
}
