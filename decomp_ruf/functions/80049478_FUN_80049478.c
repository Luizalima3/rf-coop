// ===== 80049478 FUN_80049478 =====

void FUN_80049478(void)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    piVar1 = (int *)FUN_80048d78();
    FUN_800495cc(piVar1);
    if (((iVar2 < 2) && ((DAT_803c1de6 & 1) == 0)) &&
       (piVar1[1] + DAT_803c1e04 == DAT_803c1d90 + -1)) {
      FUN_80046720(1);
    }
    if (iVar2 == 2) {
      FUN_80046720(1);
    }
    FUN_80048e3c(piVar1);
    iVar2 = iVar2 + 1;
  } while( true );
}
