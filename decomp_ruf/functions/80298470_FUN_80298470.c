// ===== 80298470 FUN_80298470 =====

void FUN_80298470(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  code *pcVar7;
  char cVar9;
  int iVar8;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte bVar13;
  byte bVar14;
  uint uVar15;
  uint *puVar16;
  byte bVar17;
  undefined8 uVar18;
  byte local_58;
  byte local_57;
  byte local_56;
  byte local_54;
  byte local_53;
  byte local_52;
  byte local_51;
  byte local_50;
  byte local_4f;
  
  uVar18 = FUN_802559e0();
  pcVar7 = DAT_8053f00c;
  pbVar11 = (byte *)((ulonglong)uVar18 >> 0x20);
  iVar10 = (int)uVar18;
  bVar6 = true;
  bVar14 = 0;
  bVar13 = 0;
  if (DAT_8053f1a0 != 0) {
    bVar1 = *pbVar11;
    pbVar11 = pbVar11 + 1;
    for (bVar17 = 0; bVar17 < bVar1; bVar17 = bVar17 + 1) {
      local_4f = *pbVar11;
      local_50 = pbVar11[1];
      local_51 = pbVar11[2];
      local_52 = pbVar11[3];
      local_53 = pbVar11[4];
      local_54 = pbVar11[5];
      bVar2 = pbVar11[6];
      bVar3 = pbVar11[7];
      pbVar12 = pbVar11 + 8;
      if (iVar10 == 0) {
        bVar14 = *pbVar12;
        pbVar12 = pbVar11 + 9;
      }
      local_56 = *pbVar12;
      local_57 = pbVar12[1];
      local_58 = pbVar12[2];
      bVar4 = pbVar12[4];
      bVar5 = pbVar12[3];
      pbVar11 = pbVar12 + 5;
      if (iVar10 != 0) {
        bVar13 = *pbVar11;
        pbVar11 = pbVar12 + 6;
      }
      cVar9 = FUN_80297f8c();
      if ((cVar9 == '\0') &&
         ((DAT_8053f1a4 == (code *)0x0 ||
          (cVar9 = (*DAT_8053f1a4)(&local_54,&local_58), cVar9 != '\0')))) {
        puVar16 = &DAT_8053f03c;
        uVar15 = 0;
        do {
          if ((*(char *)((int)puVar16 + 0x1a) != '\0') &&
             (iVar8 = FUN_802592d8((int)puVar16 + 10,(int)&local_54,6), iVar8 == 0))
          goto LAB_802985c8;
          uVar15 = uVar15 + 1;
          puVar16 = puVar16 + 7;
        } while (uVar15 < 0xc);
        puVar16 = (uint *)0x0;
LAB_802985c8:
        if (puVar16 == (uint *)0x0) {
          puVar16 = FUN_80298068((uint)&local_54);
          bVar6 = true;
        }
        else if (puVar16[1] == DAT_8053f018) {
          bVar6 = false;
        }
        if (bVar6) {
          *(byte *)((int)puVar16 + 0x13) = bVar2;
          *(byte *)(puVar16 + 5) = bVar3;
          *(byte *)((int)puVar16 + 0x15) = bVar14;
          *(byte *)(puVar16 + 4) = local_58;
          *(byte *)((int)puVar16 + 0x11) = local_57;
          *(byte *)((int)puVar16 + 0x12) = local_56;
          *(ushort *)(puVar16 + 2) = CONCAT11(bVar4,bVar5) | 0x8000;
          if (iVar10 == 0) {
            *(undefined1 *)((int)puVar16 + 0x16) = 0x7f;
          }
          else {
            *(byte *)((int)puVar16 + 0x16) = bVar13;
          }
          uVar15 = FUN_8028b0f4();
          *puVar16 = uVar15;
          puVar16[1] = DAT_8053f018;
          cVar9 = DAT_8053f197 + '\x01';
          if ((((DAT_8053f1a0 & 4) == 0) && (DAT_8053f18e != '\0')) &&
             ((char)(DAT_8053f197 + '\x01') == DAT_8053f18e)) {
            DAT_8053f197 = cVar9;
            FUN_8029fbd4();
            cVar9 = DAT_8053f197;
          }
          DAT_8053f197 = cVar9;
          *(undefined1 *)(puVar16 + 6) = 0;
          if (pcVar7 != (code *)0x0) {
            (*pcVar7)(puVar16 + 2);
          }
          if (DAT_8053f014 != (code *)0x0) {
            (*DAT_8053f014)(puVar16 + 2,1);
          }
        }
      }
    }
  }
  FUN_80255a2c();
  return;
}
