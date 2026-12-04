// ===== 80239b44 FUN_80239b44 =====

int * FUN_80239b44(void)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  FUN_8022c2b0();
  iVar2 = 0;
  puVar1 = &DAT_804e5cf0;
  iVar4 = 4;
  do {
    if ((undefined4 *)*puVar1 != puVar1) {
      FUN_8022c2d8();
      FUN_8022c2b0();
      piVar3 = (int *)(&DAT_804e5cf0)[iVar2 * 2];
      (&DAT_804e5cf0)[iVar2 * 2] = *piVar3;
      *(undefined4 **)(*piVar3 + 4) = &DAT_804e5cf0 + iVar2 * 2;
      FUN_8022c2d8();
      *piVar3 = 0;
      piVar3[1] = 0;
      return piVar3;
    }
    puVar1 = puVar1 + 2;
    iVar2 = iVar2 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_8022c2d8();
  return (int *)0x0;
}
