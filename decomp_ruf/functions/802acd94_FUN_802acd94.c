// ===== 802acd94 FUN_802acd94 =====

undefined1 * FUN_802acd94(uint param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  iVar4 = 5;
  do {
    iVar2 = (uVar3 & 0xffff) * 0xa4;
    if (((&DAT_80541271)[iVar2] != '\0') && ((&DAT_805412dc)[(uVar3 & 0xffff) * 0x29] == 0)) {
      bVar1 = (&DAT_8054127d)[iVar2];
      if (bVar1 == param_1) {
        return &DAT_80541270 + iVar2;
      }
      if (((param_1 & 1) != 0) && ((uint)bVar1 == param_1 - 1)) {
        (&DAT_8054127d)[iVar2] = bVar1 + 1;
        return &DAT_80541270 + iVar2;
      }
    }
    uVar3 = uVar3 + 1;
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      return (undefined1 *)0x0;
    }
  } while( true );
}
