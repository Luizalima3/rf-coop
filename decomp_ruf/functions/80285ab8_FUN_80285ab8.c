// ===== 80285ab8 FUN_80285ab8 =====

undefined4 FUN_80285ab8(void)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = 0;
  puVar2 = &DAT_8050f1e4;
  do {
    if (1 < (byte)puVar2[0x59]) {
      FUN_80294bd8((int)(puVar2 + 0x40));
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x60;
  } while (iVar1 < 10);
  puVar2 = &DAT_8050f5a4;
  iVar1 = 0;
  do {
    if (1 < (byte)puVar2[0x59]) {
      FUN_80294bd8((int)(puVar2 + 0x40));
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x60;
  } while (iVar1 < 6);
  return 3;
}
