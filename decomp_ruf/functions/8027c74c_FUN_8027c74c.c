// ===== 8027c74c FUN_8027c74c =====

void FUN_8027c74c(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_802559f8();
  FUN_8022c2b0();
  FUN_80286d58();
  FUN_8022c2b0();
  FUN_8022c2d8();
  iVar4 = (&DAT_8050b950)[iVar2];
  FUN_8022c2b0();
  iVar3 = *(int *)(iVar4 + 0x8bc);
  cVar1 = *(char *)(iVar4 + 0x8c3);
  FUN_8022c2d8();
  if (iVar3 != -1) {
    FUN_802894b4(cVar1);
  }
  iVar2 = (&DAT_8050b950)[iVar2];
  FUN_8022c2b0();
  iVar3 = *(int *)(iVar2 + 0x8bc);
  cVar1 = *(char *)(iVar2 + 0x8c3);
  FUN_8022c2d8();
  if (iVar3 != -1) {
    FUN_80289510(cVar1);
  }
  FUN_8028956c();
  FUN_8022c2d8();
  FUN_80255a44();
  return;
}
