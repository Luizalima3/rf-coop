// ===== 802180f0 FUN_802180f0 =====

void FUN_802180f0(int *param_1,int param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  
  if (0 < param_1[2]) {
    iVar4 = param_2 << 2;
    for (; iVar8 = param_1[2] + -1, param_2 < iVar8; param_2 = param_2 + 1) {
      puVar10 = (undefined4 *)(param_1[1] + iVar4);
      iVar4 = iVar4 + 4;
      *puVar10 = puVar10[1];
    }
    param_1[2] = iVar8;
    if (param_1[3] < iVar8) {
      iVar5 = param_1[4];
      iVar5 = iVar5 * ((iVar8 + iVar5 + -1) / iVar5);
      piVar3 = (int *)FUN_80097e5c();
      iVar4 = iVar5 * 4;
      if (iVar4 == 0) {
        puVar10 = (undefined4 *)0x0;
      }
      else if (piVar3[4] == 0) {
        if (piVar3[8] == 0) {
          puVar10 = (undefined4 *)FUN_80040cd8(*piVar3,iVar4,piVar3[3],piVar3 + 6);
        }
        else {
          puVar10 = (undefined4 *)FUN_80094e80((int)(piVar3 + 9),0x20,iVar4);
        }
      }
      else {
        puVar10 = (undefined4 *)FUN_80040db8(*piVar3,iVar4,piVar3[3],piVar3 + 6);
      }
      if (puVar10 != (undefined4 *)0x0) {
        iVar8 = param_1[2];
        iVar4 = 0;
        if (0 < iVar8) {
          if (8 < iVar8) {
            bVar2 = false;
            if ((-1 < iVar8) && (iVar8 < 0x7fffffff)) {
              bVar2 = true;
            }
            if (bVar2) {
              uVar11 = iVar8 - 1U >> 3;
              iVar6 = 0;
              puVar7 = puVar10;
              if (0 < iVar8 + -8) {
                do {
                  iVar4 = iVar4 + 8;
                  *puVar7 = *(undefined4 *)(param_1[1] + iVar6);
                  puVar7[1] = *(undefined4 *)(param_1[1] + iVar6 + 4);
                  puVar7[2] = *(undefined4 *)(param_1[1] + iVar6 + 8);
                  puVar7[3] = *(undefined4 *)(param_1[1] + iVar6 + 0xc);
                  puVar7[4] = *(undefined4 *)(param_1[1] + iVar6 + 0x10);
                  puVar7[5] = *(undefined4 *)(param_1[1] + iVar6 + 0x14);
                  puVar7[6] = *(undefined4 *)(param_1[1] + iVar6 + 0x18);
                  iVar9 = param_1[1] + iVar6;
                  iVar6 = iVar6 + 0x20;
                  puVar7[7] = *(undefined4 *)(iVar9 + 0x1c);
                  puVar7 = puVar7 + 8;
                  uVar11 = uVar11 - 1;
                } while (uVar11 != 0);
              }
            }
          }
          iVar6 = iVar4 * 4;
          iVar9 = iVar8 - iVar4;
          puVar7 = puVar10 + iVar4;
          if (iVar4 < iVar8) {
            do {
              puVar1 = (undefined4 *)(param_1[1] + iVar6);
              iVar6 = iVar6 + 4;
              *puVar7 = *puVar1;
              puVar7 = puVar7 + 1;
              iVar9 = iVar9 + -1;
            } while (iVar9 != 0);
          }
        }
        (**(code **)(*param_1 + 0xc))(param_1);
        param_1[2] = iVar8;
      }
      param_1[1] = (int)puVar10;
      param_1[3] = iVar5;
    }
    else {
      iVar4 = param_1[4];
      if ((iVar8 < param_1[3] / 2 + iVar4 + -1) || (iVar8 == 0)) {
        puVar10 = (undefined4 *)0x0;
        iVar4 = iVar4 * ((iVar8 + iVar4 + -1) / iVar4);
        if (iVar4 != 0) {
          piVar3 = (int *)FUN_80097e5c();
          iVar8 = iVar4 * 4;
          if (iVar8 == 0) {
            puVar10 = (undefined4 *)0x0;
          }
          else if (piVar3[4] == 0) {
            if (piVar3[8] == 0) {
              puVar10 = (undefined4 *)FUN_80040cd8(*piVar3,iVar8,piVar3[3],piVar3 + 6);
            }
            else {
              puVar10 = (undefined4 *)FUN_80094e80((int)(piVar3 + 9),0x20,iVar8);
            }
          }
          else {
            puVar10 = (undefined4 *)FUN_80040db8(*piVar3,iVar8,piVar3[3],piVar3 + 6);
          }
        }
        if (param_1[1] != 0) {
          iVar5 = param_1[2];
          iVar8 = 0;
          if (0 < iVar5) {
            if (8 < iVar5) {
              bVar2 = false;
              if ((-1 < iVar5) && (iVar5 < 0x7fffffff)) {
                bVar2 = true;
              }
              if (bVar2) {
                uVar11 = iVar5 - 1U >> 3;
                iVar6 = 0;
                puVar7 = puVar10;
                if (0 < iVar5 + -8) {
                  do {
                    iVar8 = iVar8 + 8;
                    *puVar7 = *(undefined4 *)(param_1[1] + iVar6);
                    puVar7[1] = *(undefined4 *)(param_1[1] + iVar6 + 4);
                    puVar7[2] = *(undefined4 *)(param_1[1] + iVar6 + 8);
                    puVar7[3] = *(undefined4 *)(param_1[1] + iVar6 + 0xc);
                    puVar7[4] = *(undefined4 *)(param_1[1] + iVar6 + 0x10);
                    puVar7[5] = *(undefined4 *)(param_1[1] + iVar6 + 0x14);
                    puVar7[6] = *(undefined4 *)(param_1[1] + iVar6 + 0x18);
                    iVar9 = param_1[1] + iVar6;
                    iVar6 = iVar6 + 0x20;
                    puVar7[7] = *(undefined4 *)(iVar9 + 0x1c);
                    puVar7 = puVar7 + 8;
                    uVar11 = uVar11 - 1;
                  } while (uVar11 != 0);
                }
              }
            }
            iVar6 = iVar8 * 4;
            iVar9 = iVar5 - iVar8;
            puVar7 = puVar10 + iVar8;
            if (iVar8 < iVar5) {
              do {
                puVar1 = (undefined4 *)(param_1[1] + iVar6);
                iVar6 = iVar6 + 4;
                *puVar7 = *puVar1;
                puVar7 = puVar7 + 1;
                iVar9 = iVar9 + -1;
              } while (iVar9 != 0);
            }
          }
          (**(code **)(*param_1 + 0xc))(param_1);
          param_1[2] = iVar5;
        }
        param_1[1] = (int)puVar10;
        param_1[3] = iVar4;
      }
    }
  }
  return;
}
