// ===== 802eea28 FUN_802eea28 =====

void FUN_802eea28(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  byte bVar8;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  byte bVar12;
  ushort uVar13;
  int iVar14;
  ushort uVar15;
  ushort uVar16;
  uint uVar17;
  undefined8 uVar18;
  ushort local_58 [44];
  
  uVar18 = FUN_802559e8();
  puVar4 = (undefined4 *)((ulonglong)uVar18 >> 0x20);
  piVar9 = (int *)uVar18;
  iVar14 = param_3[1];
  iVar2 = *(int *)(iVar14 + 0x10);
  for (uVar16 = 0; uVar16 < *(ushort *)(iVar14 + 0xe); uVar16 = uVar16 + 1) {
    iVar5 = iVar14 + *(int *)(iVar14 + iVar2 + (uint)uVar16 * 4);
    if ((*(char *)(iVar5 + 0x15) == '\0') &&
       (uVar7 = FUN_802ef36c(iVar5,(int)(piVar9 + 0x2f)), uVar7 != 0)) goto LAB_802eeaac;
  }
  uVar16 = 0xffff;
LAB_802eeaac:
  uVar13 = (ushort)(uVar16 != 0xffff);
  bVar8 = (**(code **)(*piVar9 + 100))(piVar9);
  bVar12 = 0;
  do {
    if (bVar8 <= bVar12) {
      if (uVar13 != 0) {
        uVar11 = param_3[1];
        uVar7 = 0;
        uVar10 = param_3[2];
        uVar3 = param_3[3];
        *puVar4 = *param_3;
        puVar4[1] = uVar11;
        puVar4[2] = uVar10;
        puVar4[3] = uVar3;
        *(ushort *)(puVar4 + 4) = uVar16;
        *(byte *)((int)puVar4 + 0x26) = bVar8;
        if (bVar8 != 0) {
          if (8 < bVar8) {
            uVar17 = (byte)(bVar8 - 8) + 7 >> 3;
            uVar1 = (uint)(byte)(bVar8 - 8);
            while (uVar1 != 0) {
              uVar1 = uVar7 & 0xff;
              iVar2 = uVar1 * 2;
              uVar7 = uVar7 + 8;
              *(ushort *)((int)puVar4 + iVar2 + 0x14) = local_58[uVar1];
              uVar16 = local_58[uVar1 + 2];
              *(ushort *)((int)puVar4 + iVar2 + 0x16) = local_58[uVar1 + 1];
              uVar15 = local_58[uVar1 + 3];
              *(ushort *)((int)puVar4 + iVar2 + 0x18) = uVar16;
              uVar16 = local_58[uVar1 + 4];
              *(ushort *)((int)puVar4 + iVar2 + 0x1a) = uVar15;
              uVar15 = local_58[uVar1 + 5];
              *(ushort *)((int)puVar4 + iVar2 + 0x1c) = uVar16;
              uVar16 = local_58[uVar1 + 6];
              *(ushort *)((int)puVar4 + iVar2 + 0x1e) = uVar15;
              uVar15 = local_58[uVar1 + 7];
              *(ushort *)((int)puVar4 + iVar2 + 0x20) = uVar16;
              *(ushort *)((int)puVar4 + iVar2 + 0x22) = uVar15;
              uVar17 = uVar17 - 1;
              uVar1 = uVar17;
            }
          }
          iVar2 = (uint)bVar8 - (uVar7 & 0xff);
          if ((uVar7 & 0xff) < (uint)bVar8) {
            do {
              uVar17 = uVar7 & 0xff;
              uVar7 = uVar7 + 1;
              *(ushort *)((int)puVar4 + uVar17 * 2 + 0x14) = local_58[uVar17];
              iVar2 = iVar2 + -1;
            } while (iVar2 != 0);
          }
        }
        *(ushort *)((int)puVar4 + 0x12) = uVar13;
      }
      FUN_80255a34();
      return;
    }
    iVar5 = (**(code **)(*piVar9 + 0x6c))(piVar9,bVar12);
    iVar2 = *(int *)(iVar14 + 0x10);
    for (uVar15 = 0; uVar15 < *(ushort *)(iVar14 + 0xe); uVar15 = uVar15 + 1) {
      iVar6 = iVar14 + *(int *)(iVar14 + iVar2 + (uint)uVar15 * 4);
      if ((*(char *)(iVar6 + 0x15) == '\x01') &&
         (uVar7 = FUN_802ef36c(iVar6,iVar5 + 0x44), uVar7 != 0)) goto LAB_802eeb58;
    }
    uVar15 = 0xffff;
LAB_802eeb58:
    local_58[bVar12] = uVar15;
    if (uVar15 != 0xffff) {
      uVar13 = uVar13 + 1;
    }
    bVar12 = bVar12 + 1;
  } while( true );
}
