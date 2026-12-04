// ===== 800cec60 FUN_800cec60 =====

/* WARNING: Removing unreachable block (ram,0x800cf19c) */
/* WARNING: Removing unreachable block (ram,0x800cf194) */
/* WARNING: Removing unreachable block (ram,0x800cec78) */
/* WARNING: Removing unreachable block (ram,0x800cec70) */

void FUN_800cec60(void)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int *piVar11;
  int *unaff_r29;
  double dVar12;
  undefined8 uVar13;
  double dVar14;
  
  iVar2 = FUN_80255a08();
  puVar10 = *(undefined4 **)(&DAT_8046d8d0 + DAT_80471a18 * 0x4150);
  while (puVar10 != (undefined4 *)0x0) {
    puVar9 = (undefined4 *)*puVar10;
    piVar11 = (int *)puVar10[2];
    uVar3 = piVar11[0x24];
    puVar10 = puVar9;
    if (((uVar3 & 7) == 0) || ((uVar3 & 0x400) != 0)) {
      if ((uVar3 & 0x70) == 0) {
        if ((uVar3 & 0x2000000) != 0) {
          piVar4 = (int *)FUN_800545e4();
          if (piVar4[4] == 0) {
            if (piVar4[8] == 0) {
              piVar4 = (int *)FUN_80040cd8(*piVar4,0x58,piVar4[3],piVar4 + 6);
            }
            else {
              piVar4 = (int *)FUN_80094e80((int)(piVar4 + 9),0x20,0x58);
            }
          }
          else {
            piVar4 = (int *)FUN_80040db8(*piVar4,0x58,piVar4[3],piVar4 + 6);
          }
          if (piVar4 != (int *)0x0) {
            FUN_801ca318(piVar4);
          }
          uVar13 = (**(code **)(*piVar11 + 0x2c))(piVar11);
          uVar6 = (**(code **)(*piVar11 + 0x28))(piVar11);
          (**(code **)(*piVar4 + 0x40))(uVar13,piVar4,piVar11,uVar6);
          FUN_800cf688((int)piVar4);
          piVar7 = (int *)FUN_800545e4();
          if (piVar7[4] == 0) {
            if (piVar7[8] == 0) {
              piVar7 = (int *)FUN_80040cd8(*piVar7,0x58,piVar7[3],piVar7 + 6);
            }
            else {
              piVar7 = (int *)FUN_80094e80((int)(piVar7 + 9),0x20,0x58);
            }
          }
          else {
            piVar7 = (int *)FUN_80040db8(*piVar7,0x58,piVar7[3],piVar7 + 6);
          }
          if (piVar7 != (int *)0x0) {
            FUN_801b3658(piVar7);
          }
          uVar13 = (**(code **)(*piVar11 + 0x2c))(piVar11);
          uVar6 = (**(code **)(*piVar11 + 0x28))(piVar11);
          (**(code **)(*piVar7 + 0x40))(uVar13,piVar7,piVar11,uVar6);
          FUN_800cf688((int)piVar7);
          FUN_80180000((int)piVar11,piVar4);
          FUN_80180000((int)piVar11,piVar7);
        }
      }
      else {
        if ((uVar3 & 0x40) == 0) {
          if ((uVar3 & 0x20) == 0) {
            if ((uVar3 & 0x10) != 0) {
              piVar4 = (int *)FUN_800545e4();
              if (piVar4[4] == 0) {
                if (piVar4[8] == 0) {
                  unaff_r29 = (int *)FUN_80040cd8(*piVar4,0x54,piVar4[3],piVar4 + 6);
                }
                else {
                  unaff_r29 = (int *)FUN_80094e80((int)(piVar4 + 9),0x20,0x54);
                }
              }
              else {
                unaff_r29 = (int *)FUN_80040db8(*piVar4,0x54,piVar4[3],piVar4 + 6);
              }
              if (unaff_r29 != (int *)0x0) {
                FUN_80176718(unaff_r29);
              }
            }
          }
          else {
            piVar4 = (int *)FUN_800545e4();
            if (piVar4[4] == 0) {
              if (piVar4[8] == 0) {
                unaff_r29 = (int *)FUN_80040cd8(*piVar4,0x54,piVar4[3],piVar4 + 6);
              }
              else {
                unaff_r29 = (int *)FUN_80094e80((int)(piVar4 + 9),0x20,0x54);
              }
            }
            else {
              unaff_r29 = (int *)FUN_80040db8(*piVar4,0x54,piVar4[3],piVar4 + 6);
            }
            if (unaff_r29 != (int *)0x0) {
              FUN_801740d8(unaff_r29);
            }
          }
        }
        else {
          piVar4 = (int *)FUN_800545e4();
          if (piVar4[4] == 0) {
            if (piVar4[8] == 0) {
              unaff_r29 = (int *)FUN_80040cd8(*piVar4,0x54,piVar4[3],piVar4 + 6);
            }
            else {
              unaff_r29 = (int *)FUN_80094e80((int)(piVar4 + 9),0x20,0x54);
            }
          }
          else {
            unaff_r29 = (int *)FUN_80040db8(*piVar4,0x54,piVar4[3],piVar4 + 6);
          }
          if (unaff_r29 != (int *)0x0) {
            FUN_80173d50(unaff_r29);
          }
        }
        uVar13 = (**(code **)(*piVar11 + 0x2c))(piVar11);
        uVar6 = (**(code **)(*piVar11 + 0x28))(piVar11);
        (**(code **)(*unaff_r29 + 0x40))(uVar13,unaff_r29,piVar11,uVar6);
        FUN_800cf688((int)unaff_r29);
      }
    }
    else {
      piVar4 = (int *)FUN_800545e4();
      if (piVar4[4] == 0) {
        if (piVar4[8] == 0) {
          puVar9 = (undefined4 *)FUN_80040cd8(*piVar4,0x7c,piVar4[3],piVar4 + 6);
        }
        else {
          puVar9 = (undefined4 *)FUN_80094e80((int)(piVar4 + 9),0x20,0x7c);
        }
      }
      else {
        puVar9 = (undefined4 *)FUN_80040db8(*piVar4,0x7c,piVar4[3],piVar4 + 6);
      }
      if (puVar9 != (undefined4 *)0x0) {
        FUN_800d1938(puVar9);
      }
      if ((iVar2 == 0x1e) || (fVar1 = FLOAT_80573058, iVar2 - 0x3bU < 4)) {
        fVar1 = FLOAT_8057305c;
      }
      dVar14 = (double)fVar1;
      dVar12 = (double)(**(code **)(*piVar11 + 0x2c))(piVar11);
      puVar5 = (undefined4 *)(**(code **)(*piVar11 + 0x28))(piVar11);
      FUN_800d1af8(dVar12,dVar14,(int)puVar9,(int)piVar11,puVar5,0);
      FUN_800cf688((int)puVar9);
    }
  }
  puVar10 = DAT_8046adec;
  while (puVar10 != (undefined4 *)0x0) {
    puVar9 = (undefined4 *)*puVar10;
    piVar11 = (int *)puVar10[2];
    puVar10 = puVar9;
    if (iVar2 == piVar11[0x1f]) {
      (**(code **)(*piVar11 + 0x4c))(piVar11);
      iVar8 = (**(code **)(*piVar11 + 0x50))(piVar11);
      if (iVar8 != 0) {
        FUN_800cf688(iVar8);
      }
    }
  }
  FUN_80255a54();
  return;
}
