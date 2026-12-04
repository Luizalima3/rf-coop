// ===== 80294470 FUN_80294470 =====

void FUN_80294470(void)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  uint uVar4;
  
  iVar1 = FUN_80255a0c();
  uVar4 = 0;
  puVar3 = &DAT_8053d98c;
  do {
    if ((*(char *)((int)puVar3 + 0x119) != '\0') &&
       (iVar2 = FUN_802592d8((int)(puVar3 + 4),iVar1,6), iVar2 == 0)) goto LAB_802944d4;
    uVar4 = uVar4 + 1;
    puVar3 = puVar3 + 0x8e;
  } while (uVar4 < 4);
  puVar3 = (undefined2 *)0x0;
LAB_802944d4:
  if (puVar3 == (undefined2 *)0x0) {
    FUN_802592d8(-0x7fac2078,iVar1,6);
  }
  FUN_80255a58();
  return;
}
