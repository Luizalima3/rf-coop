// ===== 802df688 FUN_802df688 =====

void FUN_802df688(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  
  uVar17 = FUN_802559f8();
  puVar2 = (undefined4 *)((ulonglong)uVar17 >> 0x20);
  puVar3 = (undefined4 *)uVar17;
  *(undefined1 *)(puVar2 + 0x1b) = 0;
  *puVar2 = &DAT_8039c998;
  puVar2[5] = 0;
  puVar2[6] = 0;
  *(undefined1 *)((int)puVar2 + 0x6d) = 0;
  *(undefined1 *)((int)puVar2 + 0x6e) = 0;
  *(undefined1 *)(puVar2 + 1) = 0;
  puVar2[0x1a] = 2;
  puVar2[3] = 0;
  puVar2[4] = 0;
  puVar2[2] = 0;
  puVar2[7] = 0;
  *(undefined1 *)(puVar2 + 9) = 0;
  puVar2[8] = 0;
  puVar2[0x19] = puVar2;
  uVar4 = puVar3[0xd];
  uVar11 = puVar3[1];
  uVar12 = puVar3[2];
  uVar13 = puVar3[3];
  uVar14 = puVar3[4];
  uVar15 = puVar3[5];
  uVar16 = puVar3[6];
  uVar10 = puVar3[7];
  uVar9 = puVar3[8];
  uVar8 = puVar3[9];
  uVar7 = puVar3[10];
  uVar6 = puVar3[0xb];
  uVar5 = puVar3[0xc];
  uVar1 = puVar3[0xe];
  puVar2[10] = *puVar3;
  puVar2[0xb] = uVar11;
  puVar2[0xc] = uVar12;
  puVar2[0xd] = uVar13;
  puVar2[0xe] = uVar14;
  puVar2[0xf] = uVar15;
  puVar2[0x10] = uVar16;
  puVar2[0x11] = uVar10;
  puVar2[0x12] = uVar9;
  puVar2[0x13] = uVar8;
  puVar2[0x14] = uVar7;
  puVar2[0x15] = uVar6;
  puVar2[0x16] = uVar5;
  puVar2[0x17] = uVar4;
  puVar2[0x18] = uVar1;
  puVar2[5] = uVar4;
  FUN_802df4d4(puVar2 + 5,0,0);
  *(undefined1 *)((int)puVar2 + 0x6d) = 0;
  *(undefined1 *)((int)puVar2 + 0x6e) = param_3;
  *(undefined1 *)(puVar2 + 1) = 1;
  FUN_80255a44();
  return;
}
