// ===== 802b24c0 FUN_802b24c0 =====

undefined4 FUN_802b24c0(undefined2 *param_1,int *param_2)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  bool bVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  undefined1 *puVar10;
  undefined4 uVar11;
  uint uVar12;
  
  uVar11 = 9;
  if (*param_2 == 0) {
    *param_2 = DAT_8054283c;
  }
  piVar5 = FUN_802b2ba8(*param_2);
  if (piVar5 == (int *)0x0) {
    *param_2 = 0;
  }
  else {
    FUN_8000443c((int)param_1,0,0xfa);
    uVar11 = 0;
    iVar6 = FUN_802b2c04((int)piVar5,0x200,0x200);
    if (iVar6 != 0) {
      *param_1 = **(undefined2 **)(iVar6 + 4);
    }
    iVar6 = FUN_802b2c04((int)piVar5,0x201,0x201);
    if (iVar6 != 0) {
      param_1[1] = **(undefined2 **)(iVar6 + 4);
    }
    iVar6 = FUN_802b2c04((int)piVar5,0x202,0x202);
    if (iVar6 != 0) {
      param_1[3] = **(undefined2 **)(iVar6 + 4);
    }
    iVar6 = FUN_802b2c04((int)piVar5,0x203,0x203);
    if (iVar6 != 0) {
      param_1[4] = **(undefined2 **)(iVar6 + 4);
    }
    iVar6 = FUN_802b2c04((int)piVar5,0x205,0x205);
    if (iVar6 != 0) {
      param_1[2] = **(undefined2 **)(iVar6 + 4);
    }
    iVar6 = FUN_802b2c04((int)piVar5,0x204,0x204);
    if (iVar6 != 0) {
      *(undefined1 *)(param_1 + 5) = **(undefined1 **)(iVar6 + 4);
    }
    puVar7 = (uint *)FUN_802b2c04((int)piVar5,0xb,0xb);
    if (puVar7 != (uint *)0x0) {
      uVar9 = 0x50;
      if (*puVar7 < 0x50) {
        uVar9 = *puVar7;
      }
      puVar10 = (undefined1 *)puVar7[1];
      iVar6 = 0;
      if (0 < (int)uVar9) {
        if (8 < (int)uVar9) {
          bVar3 = false;
          if ((-1 < (int)uVar9) && ((int)uVar9 < 0x7fffffff)) {
            bVar3 = true;
          }
          if (bVar3) {
            puVar8 = (undefined1 *)((int)param_1 + 0xb);
            uVar12 = uVar9 - 1 >> 3;
            if (0 < (int)(uVar9 - 8)) {
              do {
                iVar6 = iVar6 + 8;
                *puVar8 = *puVar10;
                puVar8[1] = puVar10[1];
                puVar8[2] = puVar10[2];
                puVar8[3] = puVar10[3];
                puVar8[4] = puVar10[4];
                puVar8[5] = puVar10[5];
                puVar8[6] = puVar10[6];
                puVar1 = puVar10 + 7;
                puVar10 = puVar10 + 8;
                puVar8[7] = *puVar1;
                puVar8 = puVar8 + 8;
                uVar12 = uVar12 - 1;
              } while (uVar12 != 0);
            }
          }
        }
        iVar4 = uVar9 - iVar6;
        puVar8 = (undefined1 *)((int)param_1 + iVar6 + 0xb);
        if (iVar6 < (int)uVar9) {
          do {
            uVar2 = *puVar10;
            puVar10 = puVar10 + 1;
            *puVar8 = uVar2;
            puVar8 = puVar8 + 1;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
      }
    }
    puVar7 = (uint *)FUN_802b2c04((int)piVar5,0x101,0x101);
    if (puVar7 != (uint *)0x0) {
      uVar9 = 0x50;
      if (*puVar7 < 0x50) {
        uVar9 = *puVar7;
      }
      puVar10 = (undefined1 *)puVar7[1];
      iVar6 = 0;
      if (0 < (int)uVar9) {
        if (8 < (int)uVar9) {
          bVar3 = false;
          if ((-1 < (int)uVar9) && ((int)uVar9 < 0x7fffffff)) {
            bVar3 = true;
          }
          if (bVar3) {
            puVar8 = (undefined1 *)((int)param_1 + 0x5b);
            uVar12 = uVar9 - 1 >> 3;
            if (0 < (int)(uVar9 - 8)) {
              do {
                iVar6 = iVar6 + 8;
                *puVar8 = *puVar10;
                puVar8[1] = puVar10[1];
                puVar8[2] = puVar10[2];
                puVar8[3] = puVar10[3];
                puVar8[4] = puVar10[4];
                puVar8[5] = puVar10[5];
                puVar8[6] = puVar10[6];
                puVar1 = puVar10 + 7;
                puVar10 = puVar10 + 8;
                puVar8[7] = *puVar1;
                puVar8 = puVar8 + 8;
                uVar12 = uVar12 - 1;
              } while (uVar12 != 0);
            }
          }
        }
        iVar4 = uVar9 - iVar6;
        puVar8 = (undefined1 *)((int)param_1 + iVar6 + 0x5b);
        if (iVar6 < (int)uVar9) {
          do {
            uVar2 = *puVar10;
            puVar10 = puVar10 + 1;
            *puVar8 = uVar2;
            puVar8 = puVar8 + 1;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
      }
    }
    puVar7 = (uint *)FUN_802b2c04((int)piVar5,10,10);
    if (puVar7 != (uint *)0x0) {
      uVar9 = 0x50;
      if (*puVar7 < 0x50) {
        uVar9 = *puVar7;
      }
      puVar10 = (undefined1 *)puVar7[1];
      iVar6 = 0;
      if (0 < (int)uVar9) {
        if (8 < (int)uVar9) {
          bVar3 = false;
          if ((-1 < (int)uVar9) && ((int)uVar9 < 0x7fffffff)) {
            bVar3 = true;
          }
          if (bVar3) {
            puVar8 = (undefined1 *)((int)param_1 + 0xab);
            uVar12 = uVar9 - 1 >> 3;
            if (0 < (int)(uVar9 - 8)) {
              do {
                iVar6 = iVar6 + 8;
                *puVar8 = *puVar10;
                puVar8[1] = puVar10[1];
                puVar8[2] = puVar10[2];
                puVar8[3] = puVar10[3];
                puVar8[4] = puVar10[4];
                puVar8[5] = puVar10[5];
                puVar8[6] = puVar10[6];
                puVar1 = puVar10 + 7;
                puVar10 = puVar10 + 8;
                puVar8[7] = *puVar1;
                puVar8 = puVar8 + 8;
                uVar12 = uVar12 - 1;
              } while (uVar12 != 0);
            }
          }
        }
        iVar4 = uVar9 - iVar6;
        puVar8 = (undefined1 *)((int)param_1 + iVar6 + 0xab);
        if (iVar6 < (int)uVar9) {
          do {
            uVar2 = *puVar10;
            puVar10 = puVar10 + 1;
            *puVar8 = uVar2;
            puVar8 = puVar8 + 1;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
        }
      }
    }
  }
  return uVar11;
}
