// ===== 80255b5c FUN_80255b5c =====

undefined8 FUN_80255b5c(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  bool bVar15;
  
  uVar9 = param_1 & 0x80000000;
  if (uVar9 != 0) {
    bVar14 = param_2 != 0;
    param_2 = -param_2;
    param_1 = -(bVar14 + param_1);
  }
  uVar12 = param_3 & 0x80000000;
  if (uVar12 != 0) {
    bVar14 = param_4 != 0;
    param_4 = -param_4;
    param_3 = -(bVar14 + param_3);
  }
  iVar3 = countLeadingZeros(param_1);
  iVar10 = countLeadingZeros(param_2);
  if (param_1 == 0) {
    iVar3 = iVar10 + 0x20;
  }
  iVar10 = countLeadingZeros(param_3);
  iVar13 = countLeadingZeros(param_4);
  if (param_3 == 0) {
    iVar10 = iVar13 + 0x20;
  }
  if (iVar10 < iVar3) {
    iVar10 = 0;
    iVar3 = 0;
  }
  else {
    iVar13 = 0x40 - (iVar10 + 1);
    iVar10 = iVar3 + iVar13;
    iVar13 = (0x40 - iVar3) - iVar13;
    if (iVar13 < 0x20) {
      uVar7 = param_2 >> iVar13 | param_1 << 0x20 - iVar13;
      uVar6 = param_1 >> iVar13;
    }
    else {
      uVar7 = param_1 >> iVar13 + -0x20;
      uVar6 = 0;
    }
    if (iVar10 < 0x20) {
      uVar4 = param_1 << iVar10 | param_2 >> 0x20 - iVar10;
      uVar5 = param_2 << iVar10;
    }
    else {
      uVar4 = param_2 << iVar10 + -0x20;
      uVar5 = 0;
    }
    bVar14 = false;
    do {
      bVar15 = CARRY4(uVar5,(uint)bVar14);
      uVar1 = uVar5 + bVar14;
      bVar14 = CARRY4(uVar5,uVar1);
      uVar5 = uVar5 + uVar1;
      uVar1 = (uint)(bVar15 || bVar14);
      bVar15 = CARRY4(uVar4,uVar1);
      uVar1 = uVar4 + uVar1;
      bVar14 = CARRY4(uVar4,uVar1);
      uVar4 = uVar4 + uVar1;
      uVar1 = (uint)(bVar15 || bVar14);
      uVar2 = uVar7 + uVar1;
      uVar8 = uVar7 + uVar2;
      uVar1 = uVar6 * 2 + (uint)(CARRY4(uVar7,uVar1) || CARRY4(uVar7,uVar2));
      uVar2 = (uVar8 < param_4) + param_3;
      uVar11 = uVar1 - uVar2;
      uVar6 = uVar1;
      uVar7 = uVar8;
      if (-1 < (int)uVar11) {
        uVar6 = uVar11;
        uVar7 = uVar8 - param_4;
      }
      bVar14 = -1 < (int)uVar11 || uVar2 <= uVar1;
      iVar13 = iVar13 + -1;
    } while (iVar13 != 0);
    uVar6 = uVar5 + bVar14;
    iVar10 = uVar5 + uVar6;
    iVar3 = uVar4 * 2 + (uint)(CARRY4(uVar5,(uint)bVar14) || CARRY4(uVar5,uVar6));
    if (uVar9 != uVar12) {
      bVar14 = iVar10 != 0;
      iVar10 = -iVar10;
      iVar3 = -((uint)bVar14 + iVar3);
    }
  }
  return CONCAT44(iVar3,iVar10);
}
