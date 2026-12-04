// ===== 80296d5c FUN_80296d5c =====

void FUN_80296d5c(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  code *pcVar12;
  byte bVar13;
  undefined1 *puVar14;
  
  pcVar12 = DAT_8053dec8;
  if (DAT_8053dec8 != (code *)0x0) {
    puVar14 = (undefined1 *)(param_1 + 2);
    for (bVar13 = 0; bVar13 < *(byte *)(param_1 + 1); bVar13 = bVar13 + 1) {
      uVar1 = *puVar14;
      uVar2 = puVar14[1];
      uVar3 = puVar14[2];
      uVar4 = puVar14[6];
      uVar5 = puVar14[7];
      uVar6 = puVar14[8];
      uVar7 = puVar14[9];
      uVar8 = puVar14[10];
      uVar9 = puVar14[0xb];
      uVar10 = puVar14[0xc];
      uVar11 = puVar14[0xd];
      *puVar14 = puVar14[5];
      puVar14[1] = puVar14[4];
      puVar14[2] = puVar14[3];
      puVar14[3] = uVar3;
      puVar14[4] = uVar2;
      puVar14[5] = uVar1;
      puVar14[6] = puVar14[0x15];
      puVar14[7] = puVar14[0x14];
      puVar14[8] = puVar14[0x13];
      puVar14[9] = puVar14[0x12];
      puVar14[10] = puVar14[0x11];
      puVar14[0xb] = puVar14[0x10];
      puVar14[0xc] = puVar14[0xf];
      puVar14[0xd] = puVar14[0xe];
      puVar14[0xe] = uVar11;
      puVar14[0xf] = uVar10;
      puVar14[0x10] = uVar9;
      puVar14[0x11] = uVar8;
      puVar14[0x12] = uVar7;
      puVar14[0x13] = uVar6;
      puVar14[0x14] = uVar5;
      puVar14[0x15] = uVar4;
      puVar14 = puVar14 + 0x16;
    }
    (*pcVar12)();
  }
  return;
}
