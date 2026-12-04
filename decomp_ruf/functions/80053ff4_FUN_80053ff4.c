// ===== 80053ff4 FUN_80053ff4 =====

void FUN_80053ff4(void)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = FUN_8007d150(*(undefined4 *)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
  if (puVar1 == (undefined *)0x0) {
    iVar2 = 3;
  }
  else {
    iVar2 = *(int *)(puVar1 + 4);
  }
  if ((DAT_8057118c & 0x2000) != 0) {
    FUN_8005336c(iVar2);
  }
  if (DAT_805706d8 != 0) {
    FUN_80054bc8((int *)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
  }
  FUN_80053f58(iVar2);
  return;
}
