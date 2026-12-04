// ===== 8019da58 FUN_8019da58 =====

void FUN_8019da58(void)

{
  bool bVar1;
  undefined1 uVar2;
  int *piVar3;
  int *piVar4;
  float *pfVar5;
  uint uVar6;
  uint uVar7;
  uint unaff_r29;
  uint uVar8;
  int iVar9;
  
  piVar3 = (int *)FUN_80255a04();
  bVar1 = false;
  iVar9 = 3;
  piVar4 = piVar3;
  do {
    if ((piVar4[0x4f] != 0) && (*(int *)(piVar4[0x4f] + 0xbc) != 0)) {
      bVar1 = true;
      break;
    }
    if ((piVar4[0x50] != 0) && (*(int *)(piVar4[0x50] + 0xbc) != 0)) {
      bVar1 = true;
      break;
    }
    if ((piVar4[0x51] != 0) && (*(int *)(piVar4[0x51] + 0xbc) != 0)) {
      bVar1 = true;
      break;
    }
    piVar4 = piVar4 + 3;
    iVar9 = iVar9 + -1;
  } while (iVar9 != 0);
  FUN_8019ddc0((int)piVar3);
  iVar9 = (**(code **)(*piVar3 + 0x68))(piVar3);
  if ((!bVar1) && (iVar9 != 0)) {
    uVar8 = 1;
    bVar1 = (*(uint *)(iVar9 + 0x30) & 0x200) != 0;
    if (bVar1) {
      unaff_r29 = (uint)(byte)(&DAT_8049f7cf)
                              [(*(int *)(*(int *)(iVar9 + 0x2c) + 0x5c0) + -0x1f8) * 0x14];
      uVar8 = FUN_80040b64();
      uVar8 = unaff_r29 * 3 + uVar8 % 6 >> 1;
    }
    if (-1 < (int)(piVar3[0x20] << 4 | (uint)piVar3[0x20] >> 0x1c)) {
      pfVar5 = (float *)(**(code **)(*piVar3 + 0x28))(piVar3);
      FUN_8010a794(-0x7fb46260,0x2717,pfVar5);
    }
    if (*(byte *)(piVar3 + 0x4c) < uVar8) {
      uVar8 = (uint)*(byte *)(piVar3 + 0x4c);
    }
    uVar6 = FUN_80040b64();
    if ((uVar6 % 0x65 & 1) == 0) {
      piVar4 = piVar3 + 8;
      uVar6 = unaff_r29 * 4 + 1;
      iVar9 = 8;
      do {
        if (piVar4[0x4f] != 0) {
          uVar2 = 1;
          if (bVar1) {
            uVar7 = FUN_80040b64();
            uVar2 = (undefined1)(unaff_r29 + (uVar7 - (uVar7 / uVar6) * uVar6) + 1 >> 1);
          }
          *(undefined1 *)(piVar4[0x4f] + 0x78) = uVar2;
          uVar7 = FUN_80040b64();
          FUN_80221fcc(piVar4[0x4f],(uVar7 & 0xf) + 0xf);
          uVar8 = uVar8 - 1;
          if (uVar8 == 0) break;
        }
        iVar9 = iVar9 + -1;
        piVar4 = piVar4 + -1;
      } while (-1 < iVar9);
    }
    else {
      uVar6 = unaff_r29 * 4 + 1;
      iVar9 = 0;
      piVar4 = piVar3;
      do {
        if (piVar4[0x4f] != 0) {
          uVar2 = 1;
          if (bVar1) {
            uVar7 = FUN_80040b64();
            uVar2 = (undefined1)(unaff_r29 + (uVar7 - (uVar7 / uVar6) * uVar6) + 1 >> 1);
          }
          *(undefined1 *)(piVar4[0x4f] + 0x78) = uVar2;
          uVar7 = FUN_80040b64();
          FUN_80221fcc(piVar4[0x4f],(uVar7 & 0xf) + 0xf);
          uVar8 = uVar8 - 1;
          if (uVar8 == 0) break;
        }
        iVar9 = iVar9 + 1;
        piVar4 = piVar4 + 1;
      } while (iVar9 < 9);
    }
    iVar9 = 0;
    piVar4 = piVar3;
    do {
      if ((piVar4[0x4f] != 0) && (*(int *)(piVar4[0x4f] + 0xbc) != 0)) {
        uVar8 = FUN_80040b64();
        FUN_80221fb0(piVar4[0x4f],(uVar8 & 0xf) + 10);
      }
      iVar9 = iVar9 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar9 < 9);
    if (piVar3[0x4e] == 0) {
      uVar8 = piVar3[0x20];
      piVar3[0x4e] = 1;
      if ((int)(uVar8 << 2 | uVar8 >> 0x1e) < 0) {
        piVar3[0x20] = uVar8 | 0x8000000;
      }
      FUN_800841d4(piVar3,0,0);
    }
  }
  thunk_FUN_80084004((int)piVar3);
  if ((piVar3[0x4e] != 0) &&
     (*(float *)(*(int *)(piVar3[0x1c] + 0x48) + 0x18) <= *(float *)(piVar3[0x1c] + 0x54))) {
    piVar3[0x4e] = 0;
    piVar3[0x20] = piVar3[0x20] & 0xf7ffffff;
  }
  FUN_80255a50();
  return;
}
