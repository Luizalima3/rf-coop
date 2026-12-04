// ===== 80266e50 FUN_80266e50 =====

undefined4 FUN_80266e50(void)

{
  int iVar1;
  undefined *puVar2;
  
  puVar2 = &DAT_80500d40;
  iVar1 = 0;
  do {
    FUN_802689e4();
    FUN_802689dc();
    *(undefined4 *)(puVar2 + 4) = 0;
    FUN_802689d4();
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x890;
  } while (iVar1 < 3);
  return 0;
}
