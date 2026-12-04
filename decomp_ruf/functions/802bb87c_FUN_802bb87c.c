// ===== 802bb87c FUN_802bb87c =====

undefined4 FUN_802bb87c(void)

{
  byte bVar1;
  char *pcVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  
  *(int *)(DAT_80571bc4 + 0x69c) = *(int *)(DAT_80571bc4 + 0x69c) + 2;
  pcVar2 = *(char **)(DAT_80571bc4 + 0x69c);
  *(char **)(DAT_80571bc4 + 0x69c) = pcVar2 + 1;
  if (*pcVar2 != '\x03') {
    return 0xc;
  }
  uVar7 = 0;
  iVar8 = 3;
  while( true ) {
    iVar5 = (uVar7 & 0xff) * 6;
    *(int *)(DAT_80571bc4 + 0x69c) = *(int *)(DAT_80571bc4 + 0x69c) + 1;
    pbVar3 = *(byte **)(DAT_80571bc4 + 0x69c);
    *(byte **)(DAT_80571bc4 + 0x69c) = pbVar3 + 1;
    bVar1 = *pbVar3;
    iVar4 = (int)(uint)bVar1 >> 4;
    uVar6 = bVar1 & 0xf;
    *(char *)(DAT_80571bc4 + iVar5 + 0x681) = (char)iVar4;
    *(char *)(DAT_80571bc4 + iVar5 + 0x682) = (char)uVar6;
    if (((uint)*(byte *)(DAT_80571bc4 + 0x6a8) & 1 << iVar4) == 0) {
      return 0xf;
    }
    if (((uint)*(byte *)(DAT_80571bc4 + 0x6a8) & 1 << uVar6 + 1) == 0) break;
    uVar7 = uVar7 + 1;
    iVar8 = iVar8 + -1;
    if (iVar8 == 0) {
      *(int *)(DAT_80571bc4 + 0x69c) = *(int *)(DAT_80571bc4 + 0x69c) + 3;
      *(short *)(DAT_80571bc4 + 0x696) =
           (short)((int)(*(ushort *)(DAT_80571bc4 + 0x692) + 0xf) >> 4);
      *(undefined2 *)(DAT_80571bc4 + 0x684) = 0;
      *(undefined2 *)(DAT_80571bc4 + 0x68a) = 0;
      *(undefined2 *)(DAT_80571bc4 + 0x690) = 0;
      return 0;
    }
  }
  return 0xf;
}
