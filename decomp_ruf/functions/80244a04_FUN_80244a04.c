// ===== 80244a04 FUN_80244a04 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80244a04(void)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined *puVar4;
  ushort uVar6;
  undefined1 *puVar5;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined8 uVar10;
  int local_28;
  undefined *local_24;
  undefined *local_20;
  undefined *local_1c;
  
  _DAT_804e9700 = FUN_8023029c();
  uVar3 = FUN_80242ca8();
  if (DAT_80571868 == 1) {
    FUN_80245be0();
  }
  else {
    FUN_80245be0();
  }
  FUN_80245348();
  puVar4 = FUN_80243f84();
  FUN_8024cbc8(0xbabe0080);
  do {
    uVar6 = FUN_8024cb94();
  } while (uVar6 != 0);
  FUN_8024cbc8(puVar4);
  do {
    uVar6 = FUN_8024cb94();
  } while (uVar6 != 0);
  FUN_802431fc();
  _DAT_804e9708 = FUN_8023029c();
  FUN_80243a68();
  uVar10 = FUN_8023029c();
  DAT_804e9710 = (undefined4)((ulonglong)uVar10 >> 0x20);
  DAT_804e9714 = (undefined4)uVar10;
  uVar10 = FUN_8023029c();
  DAT_804e9718 = (undefined4)((ulonglong)uVar10 >> 0x20);
  DAT_804e971c = (undefined4)uVar10;
  if (DAT_80571884 != (code *)0x0) {
    (*DAT_80571884)();
    uVar10 = CONCAT44(DAT_804e9718,DAT_804e971c);
  }
  DAT_804e9718 = (undefined4)((ulonglong)uVar10 >> 0x20);
  DAT_804e971c = (undefined4)uVar10;
  uVar10 = FUN_8023029c();
  DAT_804e9720 = (undefined4)((ulonglong)uVar10 >> 0x20);
  DAT_804e9724 = (undefined4)uVar10;
  iVar9 = DAT_80571860 * 2;
  iVar7 = DAT_80571860 + 0x12;
  local_28 = (int)&DAT_804e9740 + iVar9;
  local_24 = &DAT_804e98a8 + iVar9;
  local_20 = &DAT_804e9a10 + iVar9;
  local_1c = &DAT_804e9b78 + iVar9;
  if (DAT_80571864 <= iVar7) {
    iVar7 = 0;
  }
  if ((DAT_80571860 <= DAT_8057185c) && (DAT_8057185c < DAT_80571860 + 0x12)) {
    DAT_8057185c = iVar7;
  }
  DAT_80571860 = iVar7;
  FUN_80243fb4(&DAT_804e9ce0,&DAT_804e9fe0 + DAT_80571890 * 0x60,&local_28);
  if (DAT_80571868 == 1) {
    DAT_80571890 = (DAT_80571890 + 1) % 3;
  }
  else {
    DAT_80571890 = DAT_80571890 + 1 & 1;
    FUN_80242c04(&DAT_804e9fe0 + DAT_80571890 * 0x60,0x180);
  }
  uVar10 = FUN_8023029c();
  DAT_804e9728 = (undefined4)((ulonglong)uVar10 >> 0x20);
  DAT_804e972c = (undefined4)uVar10;
  puVar8 = &DAT_804e9700;
  DAT_804e9730 = FUN_80245688();
  puVar5 = (undefined1 *)FUN_802465c8();
  uVar10 = _DAT_804e9708;
  uVar2 = _DAT_804e9700;
  if (puVar5 != (undefined1 *)0x0) {
    iVar9 = 7;
    do {
      *puVar5 = *puVar8;
      puVar5[1] = puVar8[1];
      puVar5[2] = puVar8[2];
      puVar5[3] = puVar8[3];
      puVar5[4] = puVar8[4];
      puVar5[5] = puVar8[5];
      puVar5[6] = puVar8[6];
      puVar1 = puVar8 + 7;
      puVar8 = puVar8 + 8;
      puVar5[7] = *puVar1;
      puVar5 = puVar5 + 8;
      iVar9 = iVar9 + -1;
      uVar10 = _DAT_804e9708;
      uVar2 = _DAT_804e9700;
    } while (iVar9 != 0);
  }
  _DAT_804e9700 = (undefined4)((ulonglong)uVar2 >> 0x20);
  _DAT_804e9704 = (undefined4)uVar2;
  _DAT_804e9708 = (undefined4)((ulonglong)uVar10 >> 0x20);
  _DAT_804e970c = (undefined4)uVar10;
  return (0x60 - (uVar3 >> 2)) * 0xed5;
}
