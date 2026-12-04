// ===== 80262ec0 thunk_FUN_80262c78 =====

/* WARNING: Removing unreachable block (ram,0x80262e68) */
/* WARNING: Removing unreachable block (ram,0x80262e70) */
/* WARNING: Removing unreachable block (ram,0x80262e74) */

double thunk_FUN_80262c78(double param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uStack_18;
  int iStack_14;
  undefined8 uStack_10;
  
  uStack_18 = (uint)((ulonglong)param_1 >> 0x20);
  iStack_14 = SUB84(param_1,0);
  if ((uStack_18 & 0x7ff00000) == 0x7ff00000) {
    DAT_805719c0 = 0x21;
    return param_1 + param_1 * param_1;
  }
  if ((longlong)param_1 < 0x100000000) {
    if (iStack_14 == 0 && ((ulonglong)param_1 & 0x7fffffff00000000) == 0) {
      return param_1;
    }
    if ((longlong)param_1 < 0) {
      DAT_805719c0 = 0x21;
      return (double)DAT_80570c00;
    }
  }
  iVar2 = (int)uStack_18 >> 0x14;
  if (iVar2 == 0) {
    iVar2 = 0;
    while( true ) {
      uVar6 = (uint)((ulonglong)param_1 >> 0x20);
      uVar3 = SUB84(param_1,0);
      if (uVar6 != 0) break;
      param_1 = (double)CONCAT44(uVar3 >> 0xb,uVar3 << 0x15);
      iVar2 = iVar2 + -0x15;
    }
    iVar5 = 0;
    for (; (uVar6 & 0x100000) == 0; uVar6 = uVar6 << 1) {
      iVar5 = iVar5 + 1;
    }
    iVar2 = iVar2 - (iVar5 + -1);
    param_1 = (double)CONCAT44(uVar6 | uVar3 >> 0x20 - iVar5,uVar3 << iVar5);
  }
  uVar6 = SUB84(param_1,0);
  uVar3 = (uint)((ulonglong)param_1 >> 0x20) & 0xfffff | 0x100000;
  if ((iVar2 - 0x3ffU & 1) != 0) {
    uVar3 = uVar3 * 2 - ((int)uVar6 >> 0x1f);
    uVar6 = uVar6 * 2;
  }
  iVar4 = uVar3 * 2 - ((int)uVar6 >> 0x1f);
  uVar7 = 0;
  iVar5 = 0;
  uVar8 = 0;
  uVar10 = 0;
  for (uVar3 = 0x200000; uVar1 = uVar6 * 2, uVar3 != 0; uVar3 = uVar3 >> 1) {
    iVar9 = iVar5 + uVar3;
    if (iVar9 <= iVar4) {
      iVar5 = iVar9 + uVar3;
      iVar4 = iVar4 - iVar9;
      uVar10 = uVar10 + uVar3;
    }
    iVar4 = ((uVar6 & 0x7fffffff) >> 0x1e) + iVar4 * 2;
    uVar6 = uVar1;
  }
  for (uVar6 = 0x80000000; uVar6 != 0; uVar6 = uVar6 >> 1) {
    uVar3 = uVar7 + uVar6;
    iVar9 = iVar5;
    if ((iVar5 < iVar4) || ((iVar5 == iVar4 && (uVar3 <= uVar1)))) {
      uVar7 = uVar3 + uVar6;
      if (((uVar3 & 0x80000000) == 0x80000000) && ((uVar7 & 0x80000000) == 0)) {
        iVar9 = iVar5 + 1;
      }
      iVar4 = iVar4 - iVar5;
      if (uVar1 < uVar3) {
        iVar4 = iVar4 + -1;
      }
      uVar1 = uVar1 - uVar3;
      uVar8 = uVar8 + uVar6;
    }
    iVar4 = iVar4 * 2 - ((int)uVar1 >> 0x1f);
    uVar1 = uVar1 * 2;
    iVar5 = iVar9;
  }
  if (iVar4 != 0 || uVar1 != 0) {
    if (uVar8 == 0xffffffff) {
      uVar8 = 0;
      uVar10 = uVar10 + 1;
    }
    else {
      uVar8 = uVar8 + (uVar8 & 1);
    }
  }
  uVar8 = uVar8 >> 1;
  if ((uVar10 & 1) == 1) {
    uVar8 = uVar8 | 0x80000000;
  }
  uStack_10 = (double)CONCAT44(((int)uVar10 >> 1) + 0x3fe00000 +
                               ((iVar2 + -0x3ff) * 0x80000 & 0xfff00000U),uVar8);
  return uStack_10;
}
