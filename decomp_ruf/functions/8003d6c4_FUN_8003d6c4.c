// ===== 8003d6c4 FUN_8003d6c4 =====

void FUN_8003d6c4(void)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  puVar2 = FUN_8004d970();
  DAT_803be600 = 0;
  piVar5 = &DAT_803be2f8;
  iVar3 = 0;
  DAT_803be604 = 0;
  do {
    uVar4 = 1 << iVar3;
    if ((DAT_803be5f8 & uVar4) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = (-(DAT_803be5fc & uVar4) | DAT_803be5fc & uVar4) >> 0x1f;
    }
    if (uVar1 != 0) {
      FUN_8003d520(iVar3,(float *)(puVar2 + 10));
      DAT_803be5fc = DAT_803be5fc & ~uVar4;
    }
    if ((DAT_803be5f8 & uVar4) != 0) {
      (&DAT_803be600)[*piVar5] = (&DAT_803be600)[*piVar5] | uVar4;
    }
    iVar3 = iVar3 + 1;
    piVar5 = piVar5 + 0x18;
  } while (iVar3 < 8);
  return;
}
