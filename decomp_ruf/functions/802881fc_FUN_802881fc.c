// ===== 802881fc FUN_802881fc =====

void FUN_802881fc(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  
  iVar1 = FUN_80255a0c();
  FUN_8022c2b0();
  puVar3 = &DAT_8050f100;
  iVar4 = 0;
  do {
    iVar2 = FUN_802592d8(puVar3[0x1b] + 0x40,iVar1 + 0x40,6);
    if (iVar2 == 0) {
      piVar5 = &DAT_8050f16c + iVar4 * 3;
      iVar1 = FUN_802592d8(*DAT_8050f168 + 0x40,(&DAT_8050f16c)[iVar4 * 3] + 0x40,6);
      if (iVar1 != 0) {
        *(undefined4 *)((&DAT_8050f174)[iVar4 * 3] + 4) = (&DAT_8050f170)[iVar4 * 3];
        iVar1 = FUN_802592d8(*DAT_8050f164 + 0x40,*piVar5 + 0x40,6);
        if (iVar1 == 0) {
          DAT_8050f164 = (int *)(&DAT_8050f174)[iVar4 * 3];
        }
        else {
          *(undefined4 *)((&DAT_8050f170)[iVar4 * 3] + 8) = (&DAT_8050f174)[iVar4 * 3];
        }
        (&DAT_8050f170)[iVar4 * 3] = DAT_8050f168;
        DAT_8050f168[2] = (int)piVar5;
        DAT_8050f168 = piVar5;
        (&DAT_8050f174)[iVar4 * 3] = 0;
      }
      break;
    }
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 3;
  } while (iVar4 < 10);
  FUN_8022c2d8();
  FUN_80255a58();
  return;
}
