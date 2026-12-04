// ===== 80216e98 FUN_80216e98 =====

void FUN_80216e98(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  
  iVar4 = param_1[2] + 1;
  if (param_1[3] < iVar4) {
    iVar7 = param_1[4];
    iVar7 = iVar7 * ((iVar4 + iVar7 + -1) / iVar7);
    piVar3 = (int *)FUN_80097e5c();
    iVar4 = iVar7 * 4;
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
      iVar9 = param_1[2];
      iVar4 = 0;
      if (0 < iVar9) {
        if (8 < iVar9) {
          bVar2 = false;
          if ((-1 < iVar9) && (iVar9 < 0x7fffffff)) {
            bVar2 = true;
          }
          if (bVar2) {
            uVar11 = iVar9 - 1U >> 3;
            iVar5 = 0;
            puVar6 = puVar10;
            if (0 < iVar9 + -8) {
              do {
                iVar4 = iVar4 + 8;
                *puVar6 = *(undefined4 *)(param_1[1] + iVar5);
                puVar6[1] = *(undefined4 *)(param_1[1] + iVar5 + 4);
                puVar6[2] = *(undefined4 *)(param_1[1] + iVar5 + 8);
                puVar6[3] = *(undefined4 *)(param_1[1] + iVar5 + 0xc);
                puVar6[4] = *(undefined4 *)(param_1[1] + iVar5 + 0x10);
                puVar6[5] = *(undefined4 *)(param_1[1] + iVar5 + 0x14);
                puVar6[6] = *(undefined4 *)(param_1[1] + iVar5 + 0x18);
                iVar8 = param_1[1] + iVar5;
                iVar5 = iVar5 + 0x20;
                puVar6[7] = *(undefined4 *)(iVar8 + 0x1c);
                puVar6 = puVar6 + 8;
                uVar11 = uVar11 - 1;
              } while (uVar11 != 0);
            }
          }
        }
        iVar5 = iVar4 * 4;
        iVar8 = iVar9 - iVar4;
        puVar6 = puVar10 + iVar4;
        if (iVar4 < iVar9) {
          do {
            puVar1 = (undefined4 *)(param_1[1] + iVar5);
            iVar5 = iVar5 + 4;
            *puVar6 = *puVar1;
            puVar6 = puVar6 + 1;
            iVar8 = iVar8 + -1;
          } while (iVar8 != 0);
        }
      }
      (**(code **)(*param_1 + 0xc))(param_1);
      param_1[2] = iVar9;
    }
    param_1[1] = (int)puVar10;
    param_1[3] = iVar7;
  }
  else {
    iVar7 = param_1[4];
    if ((iVar4 < param_1[3] / 2 + iVar7 + -1) || (iVar4 == 0)) {
      puVar10 = (undefined4 *)0x0;
      iVar7 = iVar7 * ((iVar4 + iVar7 + -1) / iVar7);
      if (iVar7 != 0) {
        piVar3 = (int *)FUN_80097e5c();
        iVar4 = iVar7 * 4;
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
      }
      if (param_1[1] != 0) {
        iVar9 = param_1[2];
        iVar4 = 0;
        if (0 < iVar9) {
          if (8 < iVar9) {
            bVar2 = false;
            if ((-1 < iVar9) && (iVar9 < 0x7fffffff)) {
              bVar2 = true;
            }
            if (bVar2) {
              uVar11 = iVar9 - 1U >> 3;
              iVar5 = 0;
              puVar6 = puVar10;
              if (0 < iVar9 + -8) {
                do {
                  iVar4 = iVar4 + 8;
                  *puVar6 = *(undefined4 *)(param_1[1] + iVar5);
                  puVar6[1] = *(undefined4 *)(param_1[1] + iVar5 + 4);
                  puVar6[2] = *(undefined4 *)(param_1[1] + iVar5 + 8);
                  puVar6[3] = *(undefined4 *)(param_1[1] + iVar5 + 0xc);
                  puVar6[4] = *(undefined4 *)(param_1[1] + iVar5 + 0x10);
                  puVar6[5] = *(undefined4 *)(param_1[1] + iVar5 + 0x14);
                  puVar6[6] = *(undefined4 *)(param_1[1] + iVar5 + 0x18);
                  iVar8 = param_1[1] + iVar5;
                  iVar5 = iVar5 + 0x20;
                  puVar6[7] = *(undefined4 *)(iVar8 + 0x1c);
                  puVar6 = puVar6 + 8;
                  uVar11 = uVar11 - 1;
                } while (uVar11 != 0);
              }
            }
          }
          iVar5 = iVar4 * 4;
          iVar8 = iVar9 - iVar4;
          puVar6 = puVar10 + iVar4;
          if (iVar4 < iVar9) {
            do {
              puVar1 = (undefined4 *)(param_1[1] + iVar5);
              iVar5 = iVar5 + 4;
              *puVar6 = *puVar1;
              puVar6 = puVar6 + 1;
              iVar8 = iVar8 + -1;
            } while (iVar8 != 0);
          }
        }
        (**(code **)(*param_1 + 0xc))(param_1);
        param_1[2] = iVar9;
      }
      param_1[1] = (int)puVar10;
      param_1[3] = iVar7;
    }
  }
  *(undefined4 *)(param_1[1] + param_1[2] * 4) = *param_2;
  param_1[2] = param_1[2] + 1;
  return;
}
