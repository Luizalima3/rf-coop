// ===== 802aaf40 FUN_802aaf40 =====

char * FUN_802aaf40(uint param_1)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = &DAT_80541070;
  iVar2 = 2;
  while( true ) {
    if ((*pcVar1 != '\0') && (*(ushort *)(pcVar1 + 2) == param_1)) {
      return pcVar1;
    }
    if ((pcVar1[0x2c] != '\0') && (*(ushort *)(pcVar1 + 0x2e) == param_1)) {
      return pcVar1 + 0x2c;
    }
    if ((pcVar1[0x58] != '\0') && (*(ushort *)(pcVar1 + 0x5a) == param_1)) {
      return pcVar1 + 0x58;
    }
    if ((pcVar1[0x84] != '\0') && (*(ushort *)(pcVar1 + 0x86) == param_1)) break;
    pcVar1 = pcVar1 + 0xb0;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      return (char *)0x0;
    }
  }
  return pcVar1 + 0x84;
}
