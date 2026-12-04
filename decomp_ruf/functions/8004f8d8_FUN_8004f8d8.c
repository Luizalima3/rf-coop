// ===== 8004f8d8 FUN_8004f8d8 =====

void FUN_8004f8d8(void)

{
  int iVar1;
  undefined *puVar2;
  
  puVar2 = &DAT_803c68d0;
  iVar1 = 0;
  do {
    if (*(int *)(puVar2 + 0x1c) != 0) {
      FUN_803058a4((int)puVar2);
      FUN_8030582c((int)puVar2);
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x2c;
  } while (iVar1 < 8);
  return;
}
