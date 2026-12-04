// ===== 802b1384 FUN_802b1384 =====

uint FUN_802b1384(short param_1,byte *param_2,uint param_3)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  
  uVar3 = 0xff;
  while( true ) {
    bVar1 = param_1 == 0;
    param_1 = param_1 + -1;
    if (bVar1) break;
    bVar2 = *param_2;
    param_2 = param_2 + 1;
    uVar3 = (uint)(byte)(&DAT_80348480)[uVar3 ^ bVar2];
  }
  uVar3 = countLeadingZeros((byte)(&DAT_80348480)[uVar3 ^ param_3] - 0xcf);
  return uVar3 >> 5 & 0xff;
}
