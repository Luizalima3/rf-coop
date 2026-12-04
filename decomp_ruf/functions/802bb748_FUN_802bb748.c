// ===== 802bb748 FUN_802bb748 =====

undefined4 FUN_802bb748(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  undefined1 *puVar5;
  byte bVar6;
  int iVar7;
  
  *(int *)(DAT_80571bc4 + 0x69c) = *(int *)(DAT_80571bc4 + 0x69c) + 2;
  pcVar4 = *(char **)(DAT_80571bc4 + 0x69c);
  *(char **)(DAT_80571bc4 + 0x69c) = pcVar4 + 1;
  if (*pcVar4 != '\b') {
    return 10;
  }
  *(undefined2 *)(DAT_80571bc4 + 0x694) = **(undefined2 **)(DAT_80571bc4 + 0x69c);
  *(int *)(DAT_80571bc4 + 0x69c) = *(int *)(DAT_80571bc4 + 0x69c) + 2;
  *(undefined2 *)(DAT_80571bc4 + 0x692) = **(undefined2 **)(DAT_80571bc4 + 0x69c);
  *(int *)(DAT_80571bc4 + 0x69c) = *(int *)(DAT_80571bc4 + 0x69c) + 2;
  pcVar4 = *(char **)(DAT_80571bc4 + 0x69c);
  *(char **)(DAT_80571bc4 + 0x69c) = pcVar4 + 1;
  if (*pcVar4 != '\x03') {
    return 0xc;
  }
  bVar6 = 0;
  iVar7 = 3;
  while( true ) {
    *(int *)(DAT_80571bc4 + 0x69c) = *(int *)(DAT_80571bc4 + 0x69c) + 1;
    pcVar4 = *(char **)(DAT_80571bc4 + 0x69c);
    *(char **)(DAT_80571bc4 + 0x69c) = pcVar4 + 1;
    iVar2 = DAT_80571bc4;
    cVar1 = *pcVar4;
    if (((bVar6 == 0) && (cVar1 != '\"')) || ((bVar6 != 0 && (cVar1 != '\x11')))) break;
    uVar3 = (uint)bVar6;
    bVar6 = bVar6 + 1;
    puVar5 = *(undefined1 **)(DAT_80571bc4 + 0x69c);
    *(undefined1 *)(DAT_80571bc4 + uVar3 * 6 + 0x680) = *puVar5;
    *(undefined1 **)(iVar2 + 0x69c) = puVar5 + 1;
    iVar7 = iVar7 + -1;
    if (iVar7 == 0) {
      return 0;
    }
  }
  return 0x13;
}
