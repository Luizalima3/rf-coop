// ===== 801b0718 FUN_801b0718 =====

undefined4 FUN_801b0718(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  
  if ((DAT_8057118c & 8) == 0) {
    uVar6 = 0;
  }
  else if (DAT_805706e8 == 7) {
    iVar7 = FUN_800c423c((int)DAT_804863d8);
    if (iVar7 == 0) {
      uVar6 = 0;
    }
    else {
      puVar9 = *(undefined4 **)(&DAT_8046d8d0 + DAT_80471a18 * 0x4150);
      do {
        if (puVar9 == (undefined4 *)0x0) {
          return 0;
        }
        piVar10 = (int *)puVar9[2];
        puVar9 = (undefined4 *)*puVar9;
      } while (piVar10[0x21] != 0x1f41);
      piVar8 = (int *)(**(code **)(*piVar10 + 0x28))(piVar10);
      piVar3 = DAT_804863d8;
      iVar7 = *piVar8;
      DAT_804863d8[0x21] = iVar7;
      iVar1 = piVar8[1];
      piVar3[0x22] = iVar1;
      iVar2 = piVar8[2];
      piVar3[0x23] = iVar2;
      piVar3[1] = iVar7;
      piVar3[2] = iVar1;
      piVar3[3] = iVar2;
      piVar3 = DAT_804863d8;
      (**(code **)(*piVar10 + 0x2c))(piVar10);
      (**(code **)(*piVar3 + 0x24))(piVar3);
      FUN_800c42fc(DAT_804863d8);
      piVar10[0x2b] = 1;
      fVar4 = FLOAT_80575b70;
      uVar6 = 1;
      piVar10[0x2c] = DAT_804890d4;
      fVar5 = FLOAT_80575b74;
      piVar10[0x2d] = DAT_804890d8;
      piVar10[0x2e] = DAT_804890dc;
      iVar7 = DAT_805710e0 * 0x6d0;
      DAT_80486da8 = DAT_80486da8 & 0xffffffe7;
      *(float *)(&DAT_803d1aa0 + iVar7) = fVar4;
      *(float *)(&DAT_803d1a98 + iVar7) = fVar5;
    }
  }
  else {
    uVar6 = 0;
  }
  return uVar6;
}
