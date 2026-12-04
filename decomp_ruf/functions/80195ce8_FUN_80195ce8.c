// ===== 80195ce8 FUN_80195ce8 =====

/* WARNING: Removing unreachable block (ram,0x80195d40) */

undefined4
FUN_80195ce8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  byte bVar1;
  float fVar2;
  int iVar3;
  double dVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  
  iVar3 = DAT_80571100;
  if (DAT_80571100 == 0) {
    fVar2 = FLOAT_8057548c;
  }
  else {
    fVar2 = FLOAT_80575490;
  }
  bVar1 = *(byte *)(param_1 + 0x791);
  *(float *)(param_1 + 0x1b48) = fVar2;
  dVar4 = DOUBLE_805754a8;
  fVar2 = FLOAT_80575470;
  if (bVar1 == 2) {
    FUN_801963a4(param_1,iVar3,param_3,param_4,param_5,param_6,param_7,param_8);
    if (DAT_803541bc == 0) {
      uVar5 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar5 = DAT_80354144;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar5 = DAT_80354178;
    }
    else {
      uVar5 = 0;
    }
    if (DAT_803541bc == 0) {
      uVar5 = 0;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
      uVar5 = uVar5 & *DAT_80354198;
    }
    else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
      uVar5 = uVar5 & *DAT_803541a8;
    }
    else {
      uVar5 = 0;
    }
    if (uVar5 != 0) {
      *(undefined1 *)(param_1 + 0x791) = 3;
    }
  }
  else if (bVar1 < 2) {
    if (bVar1 != 0) {
      uVar5 = (uint)((float)((double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x792)) -
                            DOUBLE_805754a8) + FLOAT_80575470);
      uVar7 = uVar5 & 0xff;
      *(char *)(param_1 + 0x792) = (char)uVar5;
      if ((0xfe < uVar7) || ((float)((double)CONCAT44(0x43300000,uVar7) - dVar4) < fVar2)) {
        *(undefined1 *)(param_1 + 0x792) = 0xff;
        *(undefined1 *)(param_1 + 0x791) = 2;
      }
      uVar6 = *(undefined1 *)(param_1 + 0x792);
      *(undefined1 *)(param_1 + 0x560) = uVar6;
      *(undefined1 *)(param_1 + 0x4cc) = uVar6;
      *(undefined1 *)(param_1 + 0x2c) = uVar6;
      *(undefined1 *)(param_1 + 0x154) = uVar6;
      *(undefined1 *)(param_1 + 0x1e8) = uVar6;
      *(undefined1 *)(param_1 + 0x27c) = uVar6;
      *(undefined1 *)(param_1 + 0x310) = uVar6;
      *(undefined1 *)(param_1 + 0x3a4) = uVar6;
      *(undefined1 *)(param_1 + 0x438) = uVar6;
    }
  }
  else if (bVar1 < 4) {
    uVar5 = (uint)((float)((double)CONCAT44(0x43300000,(uint)*(byte *)(param_1 + 0x792)) -
                          DOUBLE_805754a8) - FLOAT_80575470);
    uVar7 = uVar5 & 0xff;
    uVar6 = (undefined1)uVar5;
    *(undefined1 *)(param_1 + 0x792) = uVar6;
    if ((uVar7 == 0) || (FLOAT_805754a0 < (float)((double)CONCAT44(0x43300000,uVar7) - dVar4))) {
      *(undefined1 *)(param_1 + 0x791) = 0;
      return 0;
    }
    *(undefined1 *)(param_1 + 0x560) = uVar6;
    *(undefined1 *)(param_1 + 0x4cc) = uVar6;
    *(undefined1 *)(param_1 + 0x2c) = uVar6;
    *(undefined1 *)(param_1 + 0x154) = uVar6;
    *(undefined1 *)(param_1 + 0x1e8) = uVar6;
    *(undefined1 *)(param_1 + 0x27c) = uVar6;
    *(undefined1 *)(param_1 + 0x310) = uVar6;
    *(undefined1 *)(param_1 + 0x3a4) = uVar6;
    *(undefined1 *)(param_1 + 0x438) = uVar6;
  }
  return 1;
}
