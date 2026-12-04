// ===== 802c150c FUN_802c150c =====

void FUN_802c150c(void)

{
  undefined4 *puVar1;
  int iVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined4 *)FUN_80255a0c();
  if (*(char *)(puVar1 + 0x7b) != '\0') {
    FUN_8022671c(puVar1 + 0x68);
    uVar3 = FUN_8023029c();
    FUN_802269ec(puVar1 + 0x68,DAT_800000f8 / 500000,(int)((ulonglong)uVar3 >> 0x20),(uint)uVar3,0,
                 ((DAT_800000f8 / 500000) * 0x65b9ab) / 8000,FUN_802c1118);
    iVar2 = 0;
    do {
      FUN_8022671c(puVar1);
      puVar1[0x14] = 0;
      iVar2 = iVar2 + 1;
      puVar1[0x16] = 0xffffffff;
      *(undefined1 *)(puVar1 + 0x17) = 1;
      *(undefined1 *)((int)puVar1 + 0x62) = 1;
      puVar1 = puVar1 + 0x1a;
    } while (iVar2 < 4);
  }
  FUN_80255a58();
  return;
}
