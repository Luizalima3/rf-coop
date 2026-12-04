// ===== 802b134c FUN_802b134c =====

uint FUN_802b134c(short param_1,byte *param_2)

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
  return 0xff - uVar3 & 0xff;
}
