// ===== 802a99ac FUN_802a99ac =====

char * FUN_802a99ac(int param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  
  iVar3 = 0;
  pcVar2 = &DAT_80540a28;
  while ((*pcVar2 == '\0' || (iVar1 = FUN_802592d8((int)(pcVar2 + 0x2a),param_1,6), iVar1 != 0))) {
    iVar3 = iVar3 + 1;
    pcVar2 = pcVar2 + 0x5c;
    if (3 < iVar3) {
      return (char *)0x0;
    }
  }
  return pcVar2;
}
