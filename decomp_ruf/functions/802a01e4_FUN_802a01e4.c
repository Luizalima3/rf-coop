// ===== 802a01e4 FUN_802a01e4 =====

undefined4 FUN_802a01e4(undefined1 *param_1,int param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  piVar5 = FUN_8028a274(2);
  if (piVar5 == (int *)0x0) {
    return 0;
  }
  *(undefined2 *)((int)piVar5 + 2) = 0x1a;
  *(undefined2 *)(piVar5 + 1) = 0;
  puVar6 = (undefined1 *)((int)piVar5 + 0x12);
  iVar7 = 0;
  *(undefined1 *)(piVar5 + 2) = 0xd;
  *(undefined1 *)((int)piVar5 + 9) = 4;
  *(undefined1 *)((int)piVar5 + 10) = 0x17;
  *(undefined1 *)((int)piVar5 + 0xb) = param_1[5];
  *(undefined1 *)(piVar5 + 3) = param_1[4];
  *(undefined1 *)((int)piVar5 + 0xd) = param_1[3];
  *(undefined1 *)((int)piVar5 + 0xe) = param_1[2];
  *(undefined1 *)((int)piVar5 + 0xf) = param_1[1];
  *(undefined1 *)(piVar5 + 4) = *param_1;
  *(char *)((int)piVar5 + 0x11) = (char)param_2;
  if (0 < param_2) {
    if (8 < param_2) {
      bVar3 = false;
      if ((-1 < param_2) && (param_2 < 0x7fffffff)) {
        bVar3 = true;
      }
      if ((bVar3) && (uVar8 = param_2 - 1U >> 3, 0 < param_2 + -8)) {
        do {
          iVar7 = iVar7 + 8;
          *puVar6 = *param_3;
          puVar6[1] = param_3[1];
          puVar6[2] = param_3[2];
          puVar6[3] = param_3[3];
          puVar6[4] = param_3[4];
          puVar6[5] = param_3[5];
          puVar6[6] = param_3[6];
          puVar1 = param_3 + 7;
          param_3 = param_3 + 8;
          puVar6[7] = *puVar1;
          puVar6 = puVar6 + 8;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
    }
    iVar4 = param_2 - iVar7;
    if (iVar7 < param_2) {
      do {
        uVar2 = *param_3;
        iVar7 = iVar7 + 1;
        param_3 = param_3 + 1;
        *puVar6 = uVar2;
        puVar6 = puVar6 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
  }
  uVar8 = 0x10 - iVar7;
  if (iVar7 < 0x10) {
    uVar9 = uVar8 >> 3;
    if (uVar9 != 0) {
      do {
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6[2] = 0;
        puVar6[3] = 0;
        puVar6[4] = 0;
        puVar6[5] = 0;
        puVar6[6] = 0;
        puVar6[7] = 0;
        puVar6 = puVar6 + 8;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
      uVar8 = uVar8 & 7;
      if (uVar8 == 0) goto LAB_802a03a4;
    }
    do {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
LAB_802a03a4:
  FUN_8029db78((undefined2 *)piVar5);
  return 1;
}
