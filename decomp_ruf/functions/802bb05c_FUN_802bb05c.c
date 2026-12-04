// ===== 802bb05c FUN_802bb05c =====

/* WARNING: Removing unreachable block (ram,0x802bb0d8) */
/* WARNING: Removing unreachable block (ram,0x802bb06c) */

void FUN_802bb05c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  double dVar4;
  
  dVar4 = (double)FLOAT_80570e98;
  FUN_8022c2b0();
  FLOAT_80570e98 = (float)dVar4;
  FLOAT_80571bb0 = (float)(dVar4 / (double)FLOAT_8057739c);
  FLOAT_80571bb4 = FLOAT_80571bb0;
  FUN_8022c2d8();
  iVar2 = 3;
  iVar3 = -0x7fab9400;
  do {
    iVar1 = thunk_FUN_80286d1c();
    if (iVar1 == 3) {
      FUN_8027a740(iVar2,0);
    }
    iVar2 = iVar2 + -1;
    *(undefined1 *)(iVar3 + 0x51d) = 1;
    iVar3 = iVar3 + -0x538;
  } while (-1 < iVar2);
  return;
}
