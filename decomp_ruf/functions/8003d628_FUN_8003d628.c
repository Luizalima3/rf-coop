// ===== 8003d628 FUN_8003d628 =====

void FUN_8003d628(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  puVar1 = FUN_8004d970();
  DAT_803be600 = 0;
  piVar4 = &DAT_803be2f8;
  iVar2 = 0;
  DAT_803be604 = 0;
  do {
    uVar3 = 1 << iVar2;
    if ((DAT_803be5f8 & uVar3) != 0) {
      FUN_8003d520(iVar2,(float *)(puVar1 + 10));
      DAT_803be5fc = DAT_803be5fc & ~uVar3;
      (&DAT_803be600)[*piVar4] = (&DAT_803be600)[*piVar4] | uVar3;
    }
    iVar2 = iVar2 + 1;
    piVar4 = piVar4 + 0x18;
  } while (iVar2 < 8);
  return;
}
