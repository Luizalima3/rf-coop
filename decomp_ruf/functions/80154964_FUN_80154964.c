// ===== 80154964 FUN_80154964 =====

/* WARNING: Removing unreachable block (ram,0x80154abc) */
/* WARNING: Removing unreachable block (ram,0x80154974) */

void FUN_80154964(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  double dVar9;
  
  iVar3 = FUN_80255a04();
  pcVar7 = (char *)(iVar3 + 0x80);
  iVar6 = 2;
  while( true ) {
    bVar2 = false;
    if (*pcVar7 != '\0') {
      bVar1 = true;
      if ((*(int *)(pcVar7 + 4) != 0) && (uVar4 = FUN_80153c3c((int)pcVar7), uVar4 != 0)) {
        bVar1 = false;
      }
      if (bVar1) {
        bVar2 = true;
      }
    }
    if (bVar2) break;
    iVar6 = iVar6 + -1;
    pcVar7 = pcVar7 + -0x3c;
    if (iVar6 < 0) {
LAB_80154abc:
      FUN_80255a50();
      return;
    }
  }
  piVar8 = *(int **)(iVar3 + 4);
  pfVar5 = (float *)FUN_80153cd4((int)pcVar7);
  dVar9 = (double)(*pfVar5 - (float)piVar8[0x33d]);
  iVar3 = FUN_80153cd4((int)pcVar7);
  thunk_FUN_8025f2dc(dVar9,(double)(*(float *)(iVar3 + 8) - (float)piVar8[0x33f]));
  (**(code **)(*piVar8 + 0x2c))(piVar8);
  goto LAB_80154abc;
}
