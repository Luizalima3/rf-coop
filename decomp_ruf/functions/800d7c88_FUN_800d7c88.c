// ===== 800d7c88 FUN_800d7c88 =====

undefined * FUN_800d7c88(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = (int *)&DAT_804b1df8;
  iVar4 = 0;
  while( true ) {
    bVar1 = false;
    uVar3 = FUN_80320fe4(piVar5);
    if ((uVar3 == 0) && (piVar5[7] == 0)) {
      bVar1 = true;
    }
    if (bVar1) break;
    iVar4 = iVar4 + 1;
    piVar5 = piVar5 + 0x15;
    if (0x13f < iVar4) {
      return (undefined *)0x0;
    }
  }
  iVar2 = DAT_80571200 + 1;
  (&DAT_804b1e30)[iVar4 * 0x15] = DAT_80571200;
  DAT_80571200 = iVar2;
  return &DAT_804b1df8 + iVar4 * 0x54;
}
