// ===== 8029a574 FUN_8029a574 =====

undefined4 FUN_8029a574(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  puVar2 = &DAT_8053f1ac;
  while ((iVar1 = FUN_802592d8((int)(puVar2 + 10),param_1,6), iVar1 != 0 ||
         (*(short *)(puVar2 + 2) != 4))) {
    uVar3 = uVar3 + 1;
    puVar2 = puVar2 + 0xd;
    if (2 < uVar3) {
      return 0;
    }
  }
  return 1;
}
