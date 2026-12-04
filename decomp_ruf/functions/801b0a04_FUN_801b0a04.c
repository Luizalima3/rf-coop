// ===== 801b0a04 FUN_801b0a04 =====

undefined4 FUN_801b0a04(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  double dVar10;
  
  piVar6 = DAT_804863d8;
  if ((DAT_8057118c & 8) == 0) {
    uVar7 = 0;
  }
  else if (DAT_805706e8 == 7) {
    puVar8 = *(undefined4 **)(&DAT_8046d8d0 + DAT_80471a18 * 0x4150);
    do {
      if (puVar8 == (undefined4 *)0x0) {
        return 0;
      }
      iVar9 = puVar8[2];
      puVar8 = (undefined4 *)*puVar8;
    } while (*(int *)(iVar9 + 0x84) != 0x1f41);
    iVar1 = *param_1;
    iVar2 = param_1[1];
    DAT_804863d8[0x21] = iVar1;
    iVar3 = param_1[2];
    piVar6[0x22] = iVar2;
    dVar10 = (double)FLOAT_80575b78;
    piVar6[0x23] = iVar3;
    piVar6[1] = iVar1;
    piVar6[2] = iVar2;
    piVar6[3] = iVar3;
    (**(code **)(*DAT_804863d8 + 0x24))(dVar10);
    FUN_800c4b50(DAT_804863d8);
    FUN_800c4394((int)DAT_804863d8);
    *(undefined4 *)(iVar9 + 0xac) = 0;
    uVar5 = DAT_803365b0;
    uVar4 = DAT_803365a8;
    *(undefined4 *)(iVar9 + 0xb0) = DAT_804890d4;
    uVar7 = 1;
    *(undefined4 *)(iVar9 + 0xb4) = DAT_804890d8;
    *(undefined4 *)(iVar9 + 0xb8) = DAT_804890dc;
    DAT_80486da8 = 0x7f;
    iVar9 = DAT_805710e0 * 0x6d0;
    *(undefined4 *)(&DAT_803d1aa0 + iVar9) = uVar5;
    *(undefined4 *)(&DAT_803d1a98 + iVar9) = uVar4;
  }
  else {
    uVar7 = 0;
  }
  return uVar7;
}
