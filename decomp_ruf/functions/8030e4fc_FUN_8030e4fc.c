// ===== 8030e4fc FUN_8030e4fc =====

double FUN_8030e4fc(uint param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  double dVar6;
  double dVar7;
  
  uVar2 = (0xbff - param_1) / 0xc00;
  dVar7 = (double)FLOAT_805777f0;
  uVar4 = 0;
  if ((int)param_1 < 0) {
    uVar5 = uVar2 >> 3;
    iVar1 = uVar2 * 0xc00;
    if (uVar5 == 0) {
LAB_8030e53c:
      do {
        uVar4 = uVar4 - 1;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    else {
      do {
        uVar4 = uVar4 - 8;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
      uVar2 = uVar2 & 7;
      if (uVar2 != 0) goto LAB_8030e53c;
    }
    param_1 = param_1 + iVar1;
  }
  uVar2 = param_1 / 0xc00;
  if (0xbff < (int)param_1) {
    uVar5 = uVar2 >> 3;
    if (uVar5 == 0) {
LAB_8030e57c:
      do {
        uVar4 = uVar4 + 1;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    else {
      do {
        uVar4 = uVar4 + 8;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
      uVar2 = uVar2 & 7;
      if (uVar2 != 0) goto LAB_8030e57c;
    }
    param_1 = param_1 % 0xc00;
  }
  dVar6 = (double)FLOAT_805777f4;
  if (0 < (int)uVar4) {
    uVar2 = uVar4 >> 3;
    if (uVar2 == 0) {
LAB_8030e5d8:
      do {
        dVar7 = (double)(float)(dVar7 * dVar6);
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    else {
      do {
        dVar7 = (double)(float)((double)(float)((double)(float)((double)(float)((double)(float)((
                                                  double)(float)((double)(float)((double)(float)(
                                                  dVar7 * dVar6) * dVar6) * dVar6) * dVar6) * dVar6)
                                                  * dVar6) * dVar6) * dVar6);
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
      uVar4 = uVar4 & 7;
      if (uVar4 != 0) goto LAB_8030e5d8;
    }
    uVar4 = 0;
  }
  dVar6 = (double)FLOAT_805777f8;
  uVar2 = -uVar4;
  if ((int)uVar4 < 0) {
    uVar4 = uVar2 >> 3;
    if (uVar4 != 0) {
      do {
        dVar7 = (double)(float)((double)(float)((double)(float)((double)(float)((double)(float)((
                                                  double)(float)((double)(float)((double)(float)(
                                                  dVar7 * dVar6) * dVar6) * dVar6) * dVar6) * dVar6)
                                                  * dVar6) * dVar6) * dVar6);
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
      uVar2 = uVar2 & 7;
      if (uVar2 == 0) goto LAB_8030e638;
    }
    do {
      dVar7 = (double)(float)(dVar7 * dVar6);
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
  }
LAB_8030e638:
  iVar1 = (int)param_1 >> 0x1f;
  iVar3 = ((int)param_1 >> 8) + (uint)((int)param_1 < 0 && (param_1 & 0xff) != 0);
  iVar1 = (iVar1 * 0x100 | param_1 * 0x1000000 + iVar1 >> 0x18) - iVar1;
  if (iVar3 != 0) {
    dVar7 = (double)(float)(dVar7 * (double)*(float *)(&DAT_80349ed8 + iVar3 * 4));
  }
  if (iVar1 == 0) {
    return dVar7;
  }
  return (double)(float)(dVar7 * (double)*(float *)(&DAT_80349f08 + iVar1 * 4));
}
