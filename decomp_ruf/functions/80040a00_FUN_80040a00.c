// ===== 80040a00 FUN_80040a00 =====

double FUN_80040a00(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  
  DAT_80570670 = DAT_80570670 + -1;
  if (DAT_80570670 == 0) {
    puVar1 = &DAT_803be700;
    DAT_80570670 = 0x270;
    iVar3 = 0xe4;
    DAT_80571010 = &DAT_803be700;
    while( true ) {
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) break;
      *puVar1 = puVar1[0x18d] ^
                (*puVar1 & 0x80000000 | puVar1[1] & 0x7fffffff) >> 1 ^ -(puVar1[1] & 1) & 0x9908b0df
      ;
      puVar1 = puVar1 + 1;
    }
    iVar3 = 0x18d;
    while( true ) {
      iVar3 = iVar3 + -1;
      if (iVar3 == 0) break;
      *puVar1 = puVar1[-0xe3] ^
                (*puVar1 & 0x80000000 | puVar1[1] & 0x7fffffff) >> 1 ^ -(puVar1[1] & 1) & 0x9908b0df
      ;
      puVar1 = puVar1 + 1;
    }
    *puVar1 = puVar1[-0xe3] ^
              (*puVar1 & 0x80000000 | DAT_803be700 & 0x7fffffff) >> 1 ^
              -(DAT_803be700 & 1) & 0x9908b0df;
  }
  puVar1 = DAT_80571010;
  DAT_80571010 = DAT_80571010 + 1;
  uVar2 = *puVar1 ^ *puVar1 >> 0xb;
  uVar2 = uVar2 ^ (uVar2 & 0x13a58ad) << 7;
  uVar2 = uVar2 ^ (uVar2 & 0x1df8c) << 0xf;
  return (double)(FLOAT_80571fe8 *
                 (float)((double)CONCAT44(0x43300000,uVar2 ^ uVar2 >> 0x12) - DOUBLE_80571ff0));
}
