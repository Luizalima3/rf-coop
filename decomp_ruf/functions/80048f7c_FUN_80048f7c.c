// ===== 80048f7c FUN_80048f7c =====

void FUN_80048f7c(void)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    if (DAT_803c1de7 != '\0') {
      for (; uVar2 != 0; uVar2 = uVar2 - 1) {
        piVar1 = (int *)FUN_80048e08();
        if (((piVar1[1] + DAT_803c1e04) -
             ((uint)(piVar1[1] + DAT_803c1e04) / DAT_803c1d90) * DAT_803c1d90 == DAT_803c1d90 - 1)
           && ((DAT_803c1de6 & 1) == 0)) {
          FUN_80049178(piVar1);
        }
        FUN_80048df4(piVar1);
        DAT_803c1e18 = DAT_803c1e18 + 1;
      }
    }
    if (DAT_803c1de7 == '\0') {
      piVar1 = (int *)FUN_80048d78();
    }
    else {
      piVar1 = (int *)FUN_80048e08();
    }
    uVar2 = FUN_80049178(piVar1);
    FUN_80048df4(piVar1);
  } while( true );
}
