// ===== 8004252c FUN_8004252c =====

void FUN_8004252c(void)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  
  fVar2 = FLOAT_8057203c;
  fVar1 = FLOAT_80572028;
  pfVar3 = (float *)&DAT_803bf0e0;
  iVar4 = 8;
  do {
    *pfVar3 = fVar1;
    pfVar3[4] = fVar2;
    pfVar3[8] = fVar2;
    pfVar3[1] = fVar2;
    pfVar3[5] = fVar1;
    pfVar3[9] = fVar2;
    pfVar3[2] = fVar2;
    pfVar3[6] = fVar2;
    pfVar3[10] = fVar1;
    pfVar3[3] = fVar2;
    pfVar3[7] = fVar2;
    pfVar3[0xb] = fVar2;
    pfVar3[0xc] = fVar1;
    pfVar3[0x10] = fVar2;
    pfVar3[0x14] = fVar2;
    pfVar3[0xd] = fVar2;
    pfVar3[0x11] = fVar1;
    pfVar3[0x15] = fVar2;
    pfVar3[0xe] = fVar2;
    pfVar3[0x12] = fVar2;
    pfVar3[0x16] = fVar1;
    pfVar3[0xf] = fVar2;
    pfVar3[0x13] = fVar2;
    pfVar3[0x17] = fVar2;
    pfVar3[0x18] = fVar1;
    pfVar3[0x1c] = fVar2;
    pfVar3[0x20] = fVar2;
    pfVar3[0x19] = fVar2;
    pfVar3[0x1d] = fVar1;
    pfVar3[0x21] = fVar2;
    pfVar3[0x1a] = fVar2;
    pfVar3[0x1e] = fVar2;
    pfVar3[0x22] = fVar1;
    pfVar3[0x1b] = fVar2;
    pfVar3[0x1f] = fVar2;
    pfVar3[0x23] = fVar2;
    pfVar3[0x24] = fVar1;
    pfVar3[0x28] = fVar2;
    pfVar3[0x2c] = fVar2;
    pfVar3[0x25] = fVar2;
    pfVar3[0x29] = fVar1;
    pfVar3[0x2d] = fVar2;
    pfVar3[0x26] = fVar2;
    pfVar3[0x2a] = fVar2;
    pfVar3[0x2e] = fVar1;
    pfVar3[0x27] = fVar2;
    pfVar3[0x2b] = fVar2;
    pfVar3[0x2f] = fVar2;
    pfVar3 = pfVar3 + 0x30;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  DAT_803bf6e0 = &DAT_803bf0e0;
  return;
}
