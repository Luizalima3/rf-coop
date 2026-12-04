// ===== 80297d20 FUN_80297d20 =====

void FUN_80297d20(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  iVar1 = FUN_80255a0c();
  if (((DAT_8053f1a0 == '\0') && (DAT_8053f006 == '\0')) && (DAT_8053f19c == '\0')) {
    puVar3 = &DAT_8053f03c;
    uVar4 = 0;
    do {
      if (((*(char *)((int)puVar3 + 0x1a) != '\0') &&
          ((iVar1 == 0 || (iVar2 = FUN_802592d8((int)puVar3 + 10,iVar1,6), iVar2 == 0)))) &&
         (*(undefined1 *)((int)puVar3 + 0x1a) = 0, DAT_8053f014 != (code *)0x0)) {
        (*DAT_8053f014)(puVar3 + 2,0);
      }
      uVar4 = uVar4 + 1;
      puVar3 = puVar3 + 7;
    } while (uVar4 < 0xc);
  }
  FUN_80255a58();
  return;
}
