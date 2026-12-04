// ===== 8031fe18 FUN_8031fe18 =====

void FUN_8031fe18(void)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  ushort *puVar10;
  byte *pbVar11;
  uint uVar12;
  ushort uVar13;
  uint uVar14;
  byte *pbVar15;
  
  puVar4 = (undefined4 *)FUN_802559f8();
  uVar14 = 0;
  do {
    if ((uint)puVar4[3] <= uVar14) {
      FUN_80255a44();
      return;
    }
    cVar3 = '\0';
    piVar5 = (int *)FUN_802de9f0(puVar4,0);
    uVar12 = uVar14;
    for (; piVar5 != (int *)0x0; piVar5 = (int *)FUN_802de9f0(puVar4,(int)piVar5)) {
      uVar2 = (uint)*(ushort *)((int)piVar5 + *piVar5 + 4);
      if (uVar12 < uVar2) {
        pbVar15 = FUN_8031f878(piVar5,uVar12 & 0xffff);
        goto LAB_8031fe9c;
      }
      uVar12 = uVar12 - uVar2;
    }
    pbVar15 = (byte *)0x0;
LAB_8031fe9c:
    if (pbVar15 != (byte *)0x0) {
      iVar9 = 0;
      puVar10 = (ushort *)(pbVar15 + *(int *)(pbVar15 + 4) + 0x94);
      pbVar11 = pbVar15 + *(int *)(pbVar15 + 4) + 0x74;
      do {
        uVar13 = *puVar10;
        if (*(char *)(puVar10 + 1) == '\0') {
          iVar6 = 0;
        }
        else {
          for (iVar7 = FUN_802dea10((int)(puVar4 + 4),0); iVar7 != 0;
              iVar7 = FUN_802dea10((int)(puVar4 + 4),iVar7)) {
            iVar6 = FUN_8031f998();
            if (iVar6 != 0) goto LAB_8031ff1c;
          }
          iVar6 = 0;
        }
LAB_8031ff1c:
        *(int *)pbVar11 = iVar6;
        if ((*(char *)(puVar10 + 1) != '\0') && (*(int *)pbVar11 == 0)) {
          cVar3 = cVar3 + '\x01';
        }
        iVar9 = iVar9 + 1;
        puVar10 = (ushort *)((int)(puVar10 + 1) + (uint)uVar13);
        pbVar11 = pbVar11 + 4;
      } while (iVar9 < 3);
      for (uVar13 = 0; iVar9 = *(int *)(pbVar15 + 4) + 8,
          uVar13 < *(ushort *)(pbVar15 + *(int *)(pbVar15 + iVar9) + iVar9 + 4); uVar13 = uVar13 + 1
          ) {
        if ((byte)(**(char **)(pbVar15 + (uint)uVar13 * 4 + *(int *)(pbVar15 + iVar9) + iVar9 + 8) +
                  0x55U) < 2) {
          bVar1 = (*(char **)(pbVar15 + (uint)uVar13 * 4 + *(int *)(pbVar15 + iVar9) + iVar9 + 8))
                  [2];
          if (bVar1 == 4) {
            cVar8 = FUN_8031fbfc();
            cVar3 = cVar3 + cVar8;
          }
          else if (bVar1 < 4) {
            if (bVar1 == 2) {
LAB_8031ffcc:
              cVar8 = FUN_8031fd1c();
              cVar3 = cVar3 + cVar8;
            }
          }
          else if (bVar1 < 6) goto LAB_8031ffcc;
        }
      }
      if (cVar3 == '\0') {
        *(uint *)(pbVar15 + 8) = *(uint *)(pbVar15 + 8) | 0x40000000;
      }
      else {
        *(uint *)(pbVar15 + 8) = *(uint *)(pbVar15 + 8) & 0xbfffffff;
      }
    }
    uVar14 = uVar14 + 1;
  } while( true );
}
