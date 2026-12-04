// ===== 802faf94 FUN_802faf94 =====

void FUN_802faf94(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  byte bVar4;
  bool bVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  byte *pbVar11;
  undefined1 *puVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint in_LR;
  undefined8 uVar18;
  
  uVar18 = FUN_802559fc();
  piVar6 = (int *)((ulonglong)uVar18 >> 0x20);
  iVar8 = (int)uVar18;
  pbVar11 = *(byte **)(iVar8 + 0x54);
  iVar17 = *(int *)(iVar8 + 0xec);
  *(byte **)(iVar8 + 0x54) = pbVar11 + 1;
  iVar16 = 0;
  bVar5 = false;
  uVar15 = 1;
  uVar14 = (uint)*pbVar11;
  if (uVar14 == 0xa2) {
    *(byte **)(iVar8 + 0x54) = pbVar11 + 2;
    uVar15 = -(uint)*(byte *)(iVar8 + 0x58);
    in_LR = uVar15 | *(byte *)(iVar8 + 0x58);
    uVar14 = (uint)pbVar11[1];
    uVar15 = uVar15 >> 0x1f;
  }
  if (uVar14 == 0xa3) {
    pbVar11 = *(byte **)(iVar8 + 0x54);
    iVar16 = 2;
    *(byte **)(iVar8 + 0x54) = pbVar11 + 1;
    uVar14 = (uint)*pbVar11;
  }
  else if (uVar14 == 0xa4) {
    pbVar11 = *(byte **)(iVar8 + 0x54);
    iVar16 = 4;
    *(byte **)(iVar8 + 0x54) = pbVar11 + 1;
    uVar14 = (uint)*pbVar11;
  }
  else if (uVar14 == 0xa5) {
    pbVar11 = *(byte **)(iVar8 + 0x54);
    iVar16 = 5;
    *(byte **)(iVar8 + 0x54) = pbVar11 + 1;
    uVar14 = (uint)*pbVar11;
  }
  if (uVar14 == 0xa0) {
    pbVar11 = *(byte **)(iVar8 + 0x54);
    in_LR = 4;
    bVar5 = true;
    *(byte **)(iVar8 + 0x54) = pbVar11 + 1;
    uVar14 = (uint)*pbVar11;
  }
  else if (uVar14 == 0xa1) {
    pbVar11 = *(byte **)(iVar8 + 0x54);
    in_LR = 5;
    bVar5 = true;
    *(byte **)(iVar8 + 0x54) = pbVar11 + 1;
    uVar14 = (uint)*pbVar11;
  }
  if ((uVar14 & 0x80) == 0) {
    puVar12 = *(undefined1 **)(iVar8 + 0x54);
    *(undefined4 *)(iVar8 + 0x54) = puVar12 + 1;
    uVar1 = *puVar12;
    uVar7 = 3;
    if (bVar5) {
      uVar7 = in_LR;
    }
    uVar7 = FUN_802fbf34((uint)piVar6,(undefined4 *)(iVar8 + 0x54),iVar17,iVar8,uVar7);
    uVar14 = uVar14 + (int)*(char *)(iVar8 + 0xbb);
    if (uVar15 != 0) {
      if ((int)uVar14 < 0x80) {
        uVar14 = uVar14 & ~((int)uVar14 >> 0x1f);
      }
      else {
        uVar14 = 0x7f;
      }
      if ((*(char *)(iVar8 + 0x7c) == '\0') && (param_3 != 0)) {
        uVar15 = 0xffffffff;
        if (0 < (int)uVar7) {
          uVar15 = uVar7;
        }
        (**(code **)(*piVar6 + 0xc))(piVar6,iVar8,uVar14,uVar1,uVar15,*(undefined1 *)(iVar8 + 0x5a))
        ;
      }
      if ((*(char *)(iVar8 + 0x59) != '\0') && (*(uint *)(iVar8 + 0x78) = uVar7, uVar7 == 0)) {
        *(undefined1 *)(iVar8 + 0x7e) = 1;
      }
    }
    goto LAB_802fb64c;
  }
  uVar9 = uVar14 & 0xf0;
  uVar13 = 0;
  uVar7 = 0;
  if (uVar9 != 0xc0) {
    if (uVar9 < 0xc0) {
      if (uVar9 == 0xa0) goto LAB_802fb64c;
      if (uVar9 < 0xa0) {
        if (uVar9 == 0x90) {
          if (uVar15 != 0) {
            (**(code **)(*piVar6 + 8))(piVar6,iVar8,uVar14,0,0);
          }
        }
        else if ((uVar9 < 0x90) && (uVar9 == 0x80)) {
          if (uVar14 == 0x88) {
            puVar12 = *(undefined1 **)(iVar8 + 0x54);
            *(undefined1 **)(iVar8 + 0x54) = puVar12 + 1;
            uVar1 = *puVar12;
            *(undefined1 **)(iVar8 + 0x54) = puVar12 + 2;
            uVar3 = puVar12[1];
            *(undefined1 **)(iVar8 + 0x54) = puVar12 + 3;
            uVar2 = puVar12[2];
            *(undefined1 **)(iVar8 + 0x54) = puVar12 + 4;
            if (uVar15 != 0) {
              (**(code **)(*piVar6 + 8))
                        (piVar6,iVar8,0x88,uVar1,(uint)CONCAT21(CONCAT11(uVar3,uVar2),puVar12[3]));
            }
          }
          else if (uVar14 < 0x88) {
            if (uVar14 == 0x81) {
              uVar14 = 3;
              if (bVar5) {
                uVar14 = in_LR;
              }
              uVar14 = FUN_802fbf34((uint)piVar6,(undefined4 *)(iVar8 + 0x54),iVar17,iVar8,uVar14);
              if (uVar15 != 0) {
                (**(code **)(*piVar6 + 8))(piVar6,iVar8,0x81,uVar14,0);
              }
            }
            else if ((uVar14 < 0x81) && (0x7f < uVar14)) {
              uVar14 = 3;
              if (bVar5) {
                uVar14 = in_LR;
              }
              uVar14 = FUN_802fbf34((uint)piVar6,(undefined4 *)(iVar8 + 0x54),iVar17,iVar8,uVar14);
              if (uVar15 != 0) {
                *(uint *)(iVar8 + 0x78) = uVar14;
              }
            }
          }
          else if (uVar14 == 0x8a) {
            puVar12 = *(undefined1 **)(iVar8 + 0x54);
            *(undefined1 **)(iVar8 + 0x54) = puVar12 + 1;
            uVar1 = *puVar12;
            *(undefined1 **)(iVar8 + 0x54) = puVar12 + 2;
            uVar3 = puVar12[1];
            *(undefined1 **)(iVar8 + 0x54) = puVar12 + 3;
            if (uVar15 != 0) {
              (**(code **)(*piVar6 + 8))
                        (piVar6,iVar8,0x8a,(uint)CONCAT21(CONCAT11(uVar1,uVar3),puVar12[2]),0);
            }
          }
          else if (uVar14 < 0x8a) {
            puVar12 = *(undefined1 **)(iVar8 + 0x54);
            *(undefined1 **)(iVar8 + 0x54) = puVar12 + 1;
            uVar1 = *puVar12;
            *(undefined1 **)(iVar8 + 0x54) = puVar12 + 2;
            uVar3 = puVar12[1];
            *(undefined1 **)(iVar8 + 0x54) = puVar12 + 3;
            if (uVar15 != 0) {
              (**(code **)(*piVar6 + 8))
                        (piVar6,iVar8,uVar14,(uint)CONCAT21(CONCAT11(uVar1,uVar3),puVar12[2]),0);
            }
          }
        }
        goto LAB_802fb64c;
      }
      if (uVar9 != 0xb0) goto LAB_802fb64c;
    }
    else {
      if (uVar9 == 0xe0) {
        uVar7 = 2;
        if (bVar5) {
          uVar7 = in_LR;
        }
        uVar7 = FUN_802fbf34((uint)piVar6,(undefined4 *)(iVar8 + 0x54),iVar17,iVar8,uVar7);
        if (uVar15 != 0) {
          (**(code **)(*piVar6 + 8))(piVar6,iVar8,uVar14,(int)(short)uVar7,0);
        }
        goto LAB_802fb64c;
      }
      if (0xdf < uVar9) {
        if (uVar9 != 0xf0) goto LAB_802fb64c;
        if (uVar14 == 0xfe) {
          *(int *)(iVar8 + 0x54) = *(int *)(iVar8 + 0x54) + 2;
          goto LAB_802fb64c;
        }
        if (uVar14 < 0xfe) {
          if (uVar14 == 0xf0) {
            pbVar11 = *(byte **)(iVar8 + 0x54);
            *(byte **)(iVar8 + 0x54) = pbVar11 + 1;
            bVar4 = *pbVar11;
            bVar10 = bVar4 & 0xf0;
            if (bVar10 == 0x90) {
LAB_802fb5b8:
              pbVar11 = *(byte **)(iVar8 + 0x54);
              *(undefined4 *)(iVar8 + 0x54) = pbVar11 + 1;
              uVar13 = (uint)*pbVar11;
              uVar7 = 2;
              if (bVar5) {
                uVar7 = in_LR;
              }
              uVar7 = FUN_802fbf34((uint)piVar6,(undefined4 *)(iVar8 + 0x54),iVar17,iVar8,uVar7);
              uVar7 = (uint)(short)uVar7;
              if (uVar15 != 0) {
                (**(code **)(*piVar6 + 8))(piVar6,iVar8,bVar4 + 0xf000,uVar13,uVar7);
              }
            }
            else if (bVar10 < 0x90) {
              if (bVar10 == 0x80) goto LAB_802fb5b8;
            }
            else if (bVar10 == 0xe0) {
              uVar13 = 2;
              if (bVar5) {
                uVar13 = in_LR;
              }
              uVar13 = FUN_802fbf34((uint)piVar6,(undefined4 *)(iVar8 + 0x54),iVar17,iVar8,uVar13);
              uVar13 = uVar13 & 0xffff;
              if (uVar15 != 0) {
                (**(code **)(*piVar6 + 8))(piVar6,iVar8,bVar4 + 0xf000,uVar13,0);
              }
            }
          }
        }
        else if (uVar14 < 0x100) goto LAB_802fb64c;
        if (uVar15 != 0) {
          (**(code **)(*piVar6 + 8))(piVar6,iVar8,uVar14,uVar13,uVar7);
        }
        goto LAB_802fb64c;
      }
      if (uVar9 != 0xd0) goto LAB_802fb64c;
    }
  }
  uVar13 = 1;
  if (bVar5) {
    uVar13 = in_LR;
  }
  uVar13 = FUN_802fbf34((uint)piVar6,(undefined4 *)(iVar8 + 0x54),iVar17,iVar8,uVar13);
  if (iVar16 != 0) {
    uVar7 = FUN_802fbf34((uint)piVar6,(undefined4 *)(iVar8 + 0x54),iVar17,iVar8,iVar16);
  }
  if (uVar15 != 0) {
    if ((uVar14 < 0xc5) && (0xc2 < uVar14)) {
      uVar13 = (uint)(char)uVar13;
    }
    else {
      uVar13 = uVar13 & 0xff;
    }
    (**(code **)(*piVar6 + 8))(piVar6,iVar8,uVar14,uVar13,uVar7);
  }
LAB_802fb64c:
  FUN_80255a48();
  return;
}
