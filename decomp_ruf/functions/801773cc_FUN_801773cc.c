// ===== 801773cc FUN_801773cc =====

void FUN_801773cc(void)

{
  int iVar1;
  undefined *puVar2;
  
  puVar2 = &DAT_804c0f98;
  iVar1 = 0;
  do {
    if (*(int *)(puVar2 + 0x48) != 0) {
      FUN_80177c88((int)puVar2);
    }
    iVar1 = iVar1 + 1;
    puVar2 = puVar2 + 0x1ec;
  } while (iVar1 < 200);
  return;
}
