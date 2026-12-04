// ===== 802dbfb0 FUN_802dbfb0 =====

int FUN_802dbfb0(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  pcVar1 = &DAT_80547558;
  iVar2 = 0;
  iVar3 = 0x10;
  do {
    if (*pcVar1 < '\0') {
      (&DAT_80547558)[iVar2] = (char)param_1;
      (&DAT_80547568)[param_1] = (char)iVar2;
      return iVar2;
    }
    pcVar1 = pcVar1 + 1;
    iVar2 = iVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return -1;
}
