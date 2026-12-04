// ===== 800c677c FUN_800c677c =====

byte FUN_800c677c(undefined4 param_1,float *param_2)

{
  float fVar1;
  bool bVar2;
  float fVar3;
  uint uVar4;
  byte bVar5;
  
  bVar2 = true;
  if (((DAT_80499094 & 0x20) == 0) && (uVar4 = FUN_801a8f18(-0x7fb61ec0,0x20), uVar4 == 0)) {
    bVar2 = false;
  }
  fVar1 = FLOAT_80572f38;
  if (bVar2) {
    bVar5 = 0;
    param_2[2] = FLOAT_80572f38;
    param_2[1] = fVar1;
    *param_2 = fVar1;
  }
  else {
    fVar1 = *(float *)(DAT_805711cc + 0x58);
    if (ABS(fVar1) <= FLOAT_80572f3c) {
      fVar1 = FLOAT_80572f38;
    }
    *param_2 = fVar1;
    fVar3 = FLOAT_80572f38;
    fVar1 = *(float *)(DAT_805711cc + 0x5c);
    if (ABS(fVar1) <= FLOAT_80572f3c) {
      fVar1 = FLOAT_80572f38;
    }
    param_2[2] = fVar1;
    bVar5 = fVar3 != *param_2;
    param_2[1] = fVar3;
    if (FLOAT_80572f38 != param_2[2]) {
      bVar5 = bVar5 | 2;
    }
  }
  return bVar5;
}
