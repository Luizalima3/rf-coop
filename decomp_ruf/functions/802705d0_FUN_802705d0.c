// ===== 802705d0 FUN_802705d0 =====

int FUN_802705d0(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -4;
  FUN_8022c2b0();
  if (((uint)param_1 & 0x1f) == 0) {
    iVar2 = 0;
    if (((((DAT_805032a0 != 0) && (iVar2 = 1, DAT_805032b0 != 0)) && (iVar2 = 2, DAT_805032c0 != 0))
        && ((iVar2 = 3, DAT_805032d0 != 0 && (iVar2 = 4, DAT_805032e0 != 0)))) &&
       ((iVar2 = 5, DAT_805032f0 != 0 &&
        ((iVar2 = 6, DAT_80503300 != 0 && (iVar2 = 7, DAT_80503310 != 0)))))) {
      iVar2 = 8;
    }
    if (iVar2 == 8) {
      iVar2 = -5;
    }
    else {
      iVar1 = iVar2 * 0x10;
      (&DAT_805032a0)[iVar2 * 4] = (int)param_1;
      *(int *)(&DAT_805032a8 + iVar1) = param_2;
      *(undefined4 **)(&DAT_805032ac + iVar1) = param_1;
      *param_1 = 0xbabe0000;
      *(int *)(*(int *)(&DAT_805032ac + iVar1) + 4) = param_2 + -0x10;
      *(undefined4 *)(*(int *)(&DAT_805032ac + iVar1) + 8) = 0;
      *(undefined4 *)(*(int *)(&DAT_805032ac + iVar1) + 0xc) = 0;
    }
  }
  FUN_8022c2d8();
  return iVar2;
}
