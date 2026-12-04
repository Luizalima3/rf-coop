// ===== 80287f8c FUN_80287f8c =====

void FUN_80287f8c(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  iVar2 = FUN_802559f8();
  FUN_8022c2b0();
  puVar9 = &DAT_8050f100;
  puVar8 = &DAT_8050f11c;
  iVar7 = 0;
  do {
    iVar3 = puVar9[7];
    iVar4 = FUN_802592d8(iVar3 + 0x40,iVar2 + 0x40,6);
    piVar1 = DAT_8050f114;
    if (iVar4 == 0) {
      for (piVar6 = DAT_8050f114; piVar6 != (int *)0x0; piVar6 = (int *)piVar6[2]) {
        iVar5 = *piVar6;
        iVar4 = FUN_802592d8(iVar5 + 0x40,iVar2 + 0x40,6);
        if ((iVar4 != 0) && (*(byte *)(iVar5 + 0x59) < 2)) {
          iVar3 = FUN_802592d8(*piVar1 + 0x40,iVar3 + 0x40,6);
          if (iVar3 == 0) {
            if (piVar6 == (int *)piVar1[2]) break;
            DAT_8050f114 = (int *)puVar9[9];
          }
          else {
            *(undefined4 *)(puVar9[8] + 8) = puVar9[9];
          }
          *(undefined4 *)(puVar9[9] + 4) = puVar9[8];
          if (piVar6 == DAT_8050f114) {
            puVar9[8] = piVar6;
            puVar9[9] = piVar6[2];
            *(undefined4 **)(piVar6[2] + 4) = puVar8;
            piVar6[2] = (int)puVar8;
          }
          else {
            puVar9[8] = piVar6[1];
            puVar9[9] = piVar6;
            *(undefined4 **)(piVar6[1] + 8) = puVar8;
            piVar6[1] = (int)puVar8;
          }
          break;
        }
      }
    }
    iVar7 = iVar7 + 1;
    puVar8 = puVar8 + 3;
    puVar9 = puVar9 + 3;
    if (5 < iVar7) {
      FUN_8022c2d8();
      FUN_80255a44();
      return;
    }
  } while( true );
}
