// ===== 80287d5c FUN_80287d5c =====

void FUN_80287d5c(void)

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
    iVar2 = FUN_802592d8(puVar3[7] + 0x40,iVar1 + 0x40,6);
    if (iVar2 == 0) {
      piVar5 = &DAT_8050f11c + iVar4 * 3;
      iVar1 = FUN_802592d8(*DAT_8050f114 + 0x40,(&DAT_8050f11c)[iVar4 * 3] + 0x40,6);
      if (iVar1 != 0) {
        *(undefined4 *)((&DAT_8050f120)[iVar4 * 3] + 8) = (&DAT_8050f124)[iVar4 * 3];
        iVar1 = FUN_802592d8(*DAT_8050f118 + 0x40,*piVar5 + 0x40,6);
        if (iVar1 == 0) {
          DAT_8050f118 = (int *)(&DAT_8050f120)[iVar4 * 3];
        }
        else {
          *(undefined4 *)((&DAT_8050f124)[iVar4 * 3] + 4) = (&DAT_8050f120)[iVar4 * 3];
        }
        (&DAT_8050f124)[iVar4 * 3] = DAT_8050f114;
        DAT_8050f114[1] = (int)piVar5;
        DAT_8050f114 = piVar5;
        (&DAT_8050f120)[iVar4 * 3] = 0;
      }
      break;
    }
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 3;
  } while (iVar4 < 6);
  FUN_8022c2d8();
  FUN_80255a58();
  return;
}
