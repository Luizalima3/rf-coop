// ===== 802950e8 FUN_802950e8 =====

undefined * FUN_802950e8(int param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  
  iVar4 = 0;
  puVar3 = &DAT_8053f888;
  puVar2 = (undefined *)0x0;
  do {
    if (((puVar3[0x76] & 0x80) != 0) &&
       (iVar1 = FUN_802592d8((int)(puVar3 + 0x1c),param_1,6), iVar1 == 0)) goto LAB_80295158;
    iVar4 = iVar4 + 1;
    puVar3 = puVar3 + 0x88;
  } while (iVar4 < 0x10);
  puVar3 = (undefined *)0x0;
LAB_80295158:
  if (puVar3 != (undefined *)0x0) {
    puVar2 = puVar3 + 0x35;
  }
  return puVar2;
}
