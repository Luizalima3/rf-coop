// ===== 80052cf8 FUN_80052cf8 =====

void FUN_80052cf8(void)

{
  uint uVar1;
  undefined *puVar2;
  
  puVar2 = &DAT_803cba90;
  uVar1 = 0;
  do {
    if (*(int *)(puVar2 + 0x73c) != 0) {
      FUN_800d3a7c((int)puVar2);
    }
    uVar1 = uVar1 + 1;
    puVar2 = puVar2 + 0x740;
  } while (uVar1 < 10);
  return;
}
