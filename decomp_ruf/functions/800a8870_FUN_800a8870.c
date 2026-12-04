// ===== 800a8870 FUN_800a8870 =====

void FUN_800a8870(void)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  undefined1 uStack00000027;
  float local_58 [13];
  undefined4 local_24;
  undefined4 local_1c;
  float local_18 [5];
  
  fVar1 = FLOAT_80572b60;
  DAT_8049e24c = FLOAT_80572b60;
  DAT_8049e254 = FLOAT_80572b60;
  DAT_8049e250 = FLOAT_80572b60;
  DAT_8049e260 = FLOAT_80572b60;
  DAT_8049e25c = FLOAT_80572b60;
  DAT_8049e258 = FLOAT_80572b60;
  DAT_8049e26c = FLOAT_80572b60;
  DAT_8049e268 = FLOAT_80572b60;
  DAT_8049e264 = FLOAT_80572b60;
  DAT_8049e278 = FLOAT_80572b60;
  DAT_8049e274 = FLOAT_80572b60;
  DAT_8049e270 = FLOAT_80572b60;
  pfVar3 = (float *)&DAT_8049e28c;
  iVar2 = 1;
  do {
    pfVar3[2] = fVar1;
    pfVar3[1] = fVar1;
    *pfVar3 = fVar1;
    pfVar3[5] = fVar1;
    pfVar3[4] = fVar1;
    pfVar3[3] = fVar1;
    pfVar3[8] = fVar1;
    pfVar3[7] = fVar1;
    pfVar3[6] = fVar1;
    pfVar3[0xb] = fVar1;
    pfVar3[10] = fVar1;
    pfVar3[9] = fVar1;
    pfVar3 = pfVar3 + 0x10;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  pfVar3 = local_58;
  if (pfVar3 < local_18) {
    uVar4 = (uint)(&uStack00000027 + -(int)pfVar3) >> 6;
    do {
      pfVar3[2] = FLOAT_80572b60;
      pfVar3[1] = FLOAT_80572b60;
      *pfVar3 = FLOAT_80572b60;
      pfVar3[5] = FLOAT_80572b60;
      pfVar3[4] = FLOAT_80572b60;
      pfVar3[3] = FLOAT_80572b60;
      pfVar3[8] = FLOAT_80572b60;
      pfVar3[7] = FLOAT_80572b60;
      pfVar3[6] = FLOAT_80572b60;
      pfVar3[0xb] = FLOAT_80572b60;
      pfVar3[10] = FLOAT_80572b60;
      pfVar3[9] = FLOAT_80572b60;
      pfVar3 = pfVar3 + 0x10;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  local_24 = 10;
  local_1c = 0xffffffff;
  local_18[0] = 0.0;
  FUN_802551b8(&DAT_8049e24c,FUN_800a8a08,(undefined4 *)&DAT_8049e240);
  DAT_8049e2d8 = FLOAT_80572b60;
  DAT_8049e2d4 = FLOAT_80572b60;
  DAT_8049e2d0 = FLOAT_80572b60;
  return;
}
