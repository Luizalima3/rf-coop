// ===== 800308a0 FUN_800308a0 =====

void FUN_800308a0(void)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  
  fVar2 = FLOAT_80571e44;
  fVar1 = FLOAT_80571e40;
  pfVar3 = (float *)&DAT_8039de80;
  pfVar4 = (float *)&DAT_803a0e80;
  iVar5 = 0x80;
  do {
    *pfVar3 = fVar1;
    *pfVar4 = fVar1;
    pfVar3[4] = fVar2;
    pfVar4[4] = fVar2;
    pfVar3[8] = fVar2;
    pfVar4[8] = fVar2;
    pfVar3[1] = fVar2;
    pfVar4[1] = fVar2;
    pfVar3[5] = fVar1;
    pfVar4[5] = fVar1;
    pfVar3[9] = fVar2;
    pfVar4[9] = fVar2;
    pfVar3[2] = fVar2;
    pfVar4[2] = fVar2;
    pfVar3[6] = fVar2;
    pfVar4[6] = fVar2;
    pfVar3[10] = fVar1;
    pfVar4[10] = fVar1;
    pfVar3[3] = fVar2;
    pfVar4[3] = fVar2;
    pfVar3[7] = fVar2;
    pfVar4[7] = fVar2;
    pfVar3[0xb] = fVar2;
    pfVar4[0xb] = fVar2;
    pfVar3[0xc] = fVar1;
    pfVar4[0xc] = fVar1;
    pfVar3[0x10] = fVar2;
    pfVar4[0x10] = fVar2;
    pfVar3[0x14] = fVar2;
    pfVar4[0x14] = fVar2;
    pfVar3[0xd] = fVar2;
    pfVar4[0xd] = fVar2;
    pfVar3[0x11] = fVar1;
    pfVar4[0x11] = fVar1;
    pfVar3[0x15] = fVar2;
    pfVar4[0x15] = fVar2;
    pfVar3[0xe] = fVar2;
    pfVar4[0xe] = fVar2;
    pfVar3[0x12] = fVar2;
    pfVar4[0x12] = fVar2;
    pfVar3[0x16] = fVar1;
    pfVar4[0x16] = fVar1;
    pfVar3[0xf] = fVar2;
    pfVar4[0xf] = fVar2;
    pfVar3[0x13] = fVar2;
    pfVar4[0x13] = fVar2;
    pfVar3[0x17] = fVar2;
    pfVar3 = pfVar3 + 0x18;
    pfVar4[0x17] = fVar2;
    pfVar4 = pfVar4 + 0x18;
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  FUN_8007b12c(1,1,1);
  FUN_8007d104((double)FLOAT_80571e40);
  FUN_8007d10c(1);
  return;
}
