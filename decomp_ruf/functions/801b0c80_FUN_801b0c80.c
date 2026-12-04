// ===== 801b0c80 FUN_801b0c80 =====

int FUN_801b0c80(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (DAT_805706e8 != 7) {
    return 0;
  }
  puVar3 = *(undefined4 **)(&DAT_8046d8d0 + DAT_80471a18 * 0x4150);
  do {
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    puVar2 = (undefined4 *)*puVar3;
    iVar1 = puVar3[2];
    puVar3 = puVar2;
  } while ((*(int *)(iVar1 + 0x84) != 0x1f41) || (*(int *)(iVar1 + 0x88) != 1));
  return iVar1;
}
