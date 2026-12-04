// ===== 802b2994 FUN_802b2994 =====

void FUN_802b2994(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  ushort *puVar6;
  uint *puVar7;
  ushort uVar8;
  uint *puVar9;
  ushort uVar10;
  undefined8 uVar11;
  
  uVar11 = FUN_80255a00();
  iVar3 = (int)((ulonglong)uVar11 >> 0x20);
  puVar6 = (ushort *)uVar11;
  uVar2 = (uint)DAT_80542842;
  if (iVar3 == 0) {
    puVar9 = &DAT_80542844;
  }
  else {
    puVar9 = (uint *)(iVar3 + 0x298);
  }
  for (; puVar9 < &DAT_80542844 + uVar2 * 0xa6; puVar9 = puVar9 + 0xa6) {
    for (uVar10 = 0; uVar10 < *puVar6; uVar10 = uVar10 + 1) {
      puVar1 = puVar9;
      for (uVar8 = 0; puVar7 = puVar1 + 3, uVar8 < *(ushort *)(puVar9 + 2); uVar8 = uVar8 + 1) {
        if (*(char *)((int)puVar1 + 0x16) == '\x03') {
          uVar4 = FUN_802b6e40((char *)puVar1[4],*puVar7,(char *)(puVar6 + (uint)uVar10 * 9 + 2),
                               (uint)puVar6[(uint)uVar10 * 9 + 1]);
          if ((uVar4 & 0xff) != 0) break;
        }
        else if ((*(char *)((int)puVar1 + 0x16) == '\x06') &&
                (cVar5 = FUN_802b2ad0(puVar1[4],*puVar7,(char *)(puVar6 + (uint)uVar10 * 9 + 2),
                                      (uint)puVar6[(uint)uVar10 * 9 + 1],0), cVar5 != '\0')) break;
        puVar1 = puVar7;
      }
      if (uVar8 == *(ushort *)(puVar9 + 2)) break;
    }
    if (uVar10 == *puVar6) break;
  }
  FUN_80255a4c();
  return;
}
