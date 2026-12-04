// ===== 80248c04 FUN_80248c04 =====

void FUN_80248c04(void)

{
  bool bVar1;
  float fVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  int *piVar6;
  uint uVar7;
  ulonglong uVar8;
  
  piVar3 = (int *)FUN_80255a0c();
  FUN_8022c2b0();
  piVar3[7] = 0xc80;
  piVar3[0x1f] = piVar3[0x1f] | 1;
  uVar7 = 0;
  piVar6 = piVar3;
  do {
    iVar4 = (*DAT_80570b78)(piVar3[7] << 2);
    *piVar6 = iVar4;
    if (iVar4 == 0) {
      bVar1 = false;
      goto LAB_80248c7c;
    }
    uVar7 = uVar7 + 1;
    piVar6 = piVar6 + 1;
  } while (uVar7 < 3);
  bVar1 = true;
LAB_80248c7c:
  if (bVar1) {
    uVar7 = 0;
    piVar6 = piVar3;
    do {
      if (*piVar6 == 0) {
        bVar1 = false;
        goto LAB_80248d58;
      }
      FUN_8000443c(*piVar6,0,piVar3[7] << 2);
      fVar2 = FLOAT_80576c58;
      uVar7 = uVar7 + 1;
      piVar6 = piVar6 + 1;
    } while (uVar7 < 3);
    piVar3[3] = 0;
    iVar4 = FUN_802558e4((double)(fVar2 * (float)piVar3[0x20]));
    bVar1 = true;
    iVar4 = (piVar3[7] - iVar4) * 0x10000;
    piVar3[6] = piVar3[7] << 0x10;
    piVar3[4] = iVar4;
    piVar3[5] = iVar4;
LAB_80248d58:
    if (bVar1) {
      iVar4 = FUN_80249400((int)piVar3);
      if (iVar4 == 0) {
        uVar8 = FUN_8022c2b0();
        uVar5 = (undefined4)uVar8;
        uVar7 = 0;
        piVar3[0x1f] = piVar3[0x1f] | 1;
        do {
          if (*piVar3 != 0) {
            (*DAT_80570b7c)(*piVar3,uVar5);
            uVar5 = extraout_r4_01;
          }
          uVar7 = uVar7 + 1;
          *piVar3 = 0;
          piVar3 = piVar3 + 1;
        } while (uVar7 < 3);
        FUN_8022c2d8();
        FUN_8022c2d8();
      }
      else {
        piVar3[0x1f] = piVar3[0x1f] & 0xfffffffe;
        FUN_8022c2d8();
      }
    }
    else {
      uVar8 = FUN_8022c2b0();
      uVar5 = (undefined4)uVar8;
      uVar7 = 0;
      piVar3[0x1f] = piVar3[0x1f] | 1;
      do {
        if (*piVar3 != 0) {
          (*DAT_80570b7c)(*piVar3,uVar5);
          uVar5 = extraout_r4_00;
        }
        uVar7 = uVar7 + 1;
        *piVar3 = 0;
        piVar3 = piVar3 + 1;
      } while (uVar7 < 3);
      FUN_8022c2d8();
      FUN_8022c2d8();
    }
  }
  else {
    uVar8 = FUN_8022c2b0();
    uVar5 = (undefined4)uVar8;
    uVar7 = 0;
    piVar3[0x1f] = piVar3[0x1f] | 1;
    do {
      if (*piVar3 != 0) {
        (*DAT_80570b7c)(*piVar3,uVar5);
        uVar5 = extraout_r4;
      }
      uVar7 = uVar7 + 1;
      *piVar3 = 0;
      piVar3 = piVar3 + 1;
    } while (uVar7 < 3);
    FUN_8022c2d8();
    FUN_8022c2d8();
  }
  FUN_80255a58();
  return;
}
