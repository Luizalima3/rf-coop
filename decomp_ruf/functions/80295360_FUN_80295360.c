// ===== 80295360 FUN_80295360 =====

undefined * FUN_80295360(int param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  
  puVar3 = &DAT_8053f888;
  iVar2 = 0;
  while (((puVar3[0x76] & 0x80) == 0 ||
         (iVar1 = FUN_802592d8((int)(puVar3 + 0x1c),param_1,6), iVar1 != 0))) {
    iVar2 = iVar2 + 1;
    puVar3 = puVar3 + 0x88;
    if (0xf < iVar2) {
      return (undefined *)0x0;
    }
  }
  return puVar3;
}
