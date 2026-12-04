// ===== 80132058 FUN_80132058 =====

void FUN_80132058(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  int local_68 [4];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  
  uVar14 = 0;
  iVar12 = *(int *)(param_9 + 0x44);
  local_68[0] = DAT_8033a1a0;
  local_68[1] = DAT_8033a1a4;
  local_68[2] = DAT_8033a1a8;
  local_68[3] = DAT_8033a1ac;
  local_58 = DAT_8033a1b0;
  local_54 = DAT_8033a1b4;
  local_50 = DAT_8033a1b8;
  if (iVar12 == 7) {
    iVar15 = 2;
    uVar14 = (uint)DAT_804990b5;
    goto LAB_80132130;
  }
  if (iVar12 < 7) {
    if (5 < iVar12) {
      iVar15 = 1;
      uVar14 = (uint)DAT_804990b4;
      goto LAB_80132130;
    }
    if (-1 < iVar12) {
      iVar15 = 0;
      uVar14 = (uint)DAT_804990b2;
      goto LAB_80132130;
    }
  }
  else if (iVar12 < 9) {
    iVar15 = 3;
    uVar14 = (uint)DAT_804990b3;
    goto LAB_80132130;
  }
  iVar15 = 4;
LAB_80132130:
  uVar3 = FUN_80165898(&DAT_804ac83c,iVar15);
  iVar9 = 0;
  if (iVar12 < 6) {
    iVar9 = FUN_80165a20(&DAT_804ac83c,iVar15,local_68[iVar12]);
  }
  else {
    for (iVar5 = 0; iVar5 < (int)uVar3; iVar5 = iVar5 + 1) {
      iVar10 = FUN_80165a20(&DAT_804ac83c,iVar15,iVar5);
      iVar9 = iVar9 + iVar10;
    }
  }
  *(int *)(param_9 + 0x8e8) = iVar9;
  *(undefined4 *)(param_9 + 0x8e4) = 0;
  if (0 < iVar9) {
    puVar4 = (undefined4 *)FUN_801b3a7c(0);
    iVar9 = FUN_801b39d8(puVar4,iVar9 * 0x24);
    *(int *)(param_9 + 0x8e4) = iVar9;
  }
  uVar13 = *(uint *)(param_9 + 0x8e4);
  iVar9 = 0;
  if (iVar12 < 6) {
    iVar5 = FUN_80165a20(&DAT_804ac83c,iVar15,local_68[iVar12]);
    uVar6 = FUN_801658e0(-0x7fb537c4,iVar15,local_68[iVar12]);
    param_1 = FUN_80004338(uVar13,uVar6,iVar5 * 0x24);
    iVar10 = 0;
    for (uVar11 = 0; (int)uVar11 < iVar5; uVar11 = uVar11 + 1) {
      bVar1 = false;
      iVar8 = *(int *)(uVar13 + 4) + 0x1ce;
      if ((0x1cd < iVar8) && (iVar8 < 0x1f8)) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar2 = countLeadingZeros((byte)(&DAT_80499134)[*(int *)(uVar13 + 4)] - 1);
        uVar2 = uVar2 >> 5;
      }
      else {
        uVar2 = 0;
      }
      if (((uVar2 != 0) ||
          (uVar2 = FUN_800839a4(-0x7fb6d800,iVar15,local_68[iVar12],uVar11), uVar2 != 0)) &&
         (*(int *)(uVar6 + iVar10) != 0x2e8)) {
        iVar9 = iVar9 + 1;
      }
      iVar10 = iVar10 + 0x24;
      uVar13 = uVar13 + 0x24;
    }
  }
  else {
    for (iVar5 = 0; iVar5 < (int)uVar3; iVar5 = iVar5 + 1) {
      iVar10 = FUN_80165a20(&DAT_804ac83c,iVar15,iVar5);
      uVar6 = FUN_801658e0(-0x7fb537c4,iVar15,iVar5);
      param_1 = FUN_80004338(uVar13,uVar6,iVar10 * 0x24);
      iVar8 = 0;
      for (uVar11 = 0; (int)uVar11 < iVar10; uVar11 = uVar11 + 1) {
        bVar1 = false;
        iVar7 = *(int *)(uVar13 + 4) + 0x1ce;
        if ((0x1cd < iVar7) && (iVar7 < 0x1f8)) {
          bVar1 = true;
        }
        if (bVar1) {
          uVar2 = countLeadingZeros((byte)(&DAT_80499134)[*(int *)(uVar13 + 4)] - 1);
          uVar2 = uVar2 >> 5;
        }
        else {
          uVar2 = 0;
        }
        if (((uVar2 != 0) || (uVar2 = FUN_800839a4(-0x7fb6d800,iVar15,iVar5,uVar11), uVar2 != 0)) &&
           (*(int *)(uVar6 + iVar8) != 0x2e8)) {
          iVar9 = iVar9 + 1;
        }
        iVar8 = iVar8 + 0x24;
        uVar13 = uVar13 + 0x24;
      }
    }
  }
  *(int *)(param_9 + 0x8f0) = iVar9;
  *(undefined4 *)(param_9 + 0x8ec) = 0;
  if (0 < iVar9) {
    puVar4 = (undefined4 *)FUN_801b3a7c(0);
    iVar9 = FUN_801b39d8(puVar4,iVar9 * 0x24);
    *(int *)(param_9 + 0x8ec) = iVar9;
  }
  uVar6 = *(uint *)(param_9 + 0x8e4);
  uVar13 = *(uint *)(param_9 + 0x8ec);
  if (iVar12 < 6) {
    iVar9 = FUN_80165a20(&DAT_804ac83c,iVar15,local_68[iVar12]);
    iVar5 = FUN_801658e0(-0x7fb537c4,iVar15,local_68[iVar12]);
    iVar10 = 0;
    for (uVar3 = 0; (int)uVar3 < iVar9; uVar3 = uVar3 + 1) {
      bVar1 = false;
      iVar8 = *(int *)(uVar6 + 4) + 0x1ce;
      if ((0x1cd < iVar8) && (iVar8 < 0x1f8)) {
        bVar1 = true;
      }
      if (bVar1) {
        uVar11 = countLeadingZeros((byte)(&DAT_80499134)[*(int *)(uVar6 + 4)] - 1);
        uVar11 = uVar11 >> 5;
      }
      else {
        uVar11 = 0;
      }
      if (((uVar11 != 0) ||
          (uVar11 = FUN_800839a4(-0x7fb6d800,iVar15,local_68[iVar12],uVar3), uVar11 != 0)) &&
         (*(int *)(iVar5 + iVar10) != 0x2e8)) {
        param_1 = FUN_80004338(uVar13,uVar6,0x24);
        uVar13 = uVar13 + 0x24;
      }
      iVar10 = iVar10 + 0x24;
      uVar6 = uVar6 + 0x24;
    }
  }
  else {
    for (iVar12 = 0; iVar12 < (int)uVar3; iVar12 = iVar12 + 1) {
      iVar9 = FUN_80165a20(&DAT_804ac83c,iVar15,iVar12);
      iVar5 = FUN_801658e0(-0x7fb537c4,iVar15,iVar12);
      iVar10 = 0;
      for (uVar11 = 0; (int)uVar11 < iVar9; uVar11 = uVar11 + 1) {
        bVar1 = false;
        iVar8 = *(int *)(uVar6 + 4) + 0x1ce;
        if ((0x1cd < iVar8) && (iVar8 < 0x1f8)) {
          bVar1 = true;
        }
        if (bVar1) {
          uVar2 = countLeadingZeros((byte)(&DAT_80499134)[*(int *)(uVar6 + 4)] - 1);
          uVar2 = uVar2 >> 5;
        }
        else {
          uVar2 = 0;
        }
        if (((uVar2 != 0) || (uVar2 = FUN_800839a4(-0x7fb6d800,iVar15,iVar12,uVar11), uVar2 != 0))
           && (*(int *)(iVar5 + iVar10) != 0x2e8)) {
          param_1 = FUN_80004338(uVar13,uVar6,0x24);
          uVar13 = uVar13 + 0x24;
        }
        iVar10 = iVar10 + 0x24;
        uVar6 = uVar6 + 0x24;
      }
    }
  }
  *(uint *)(param_9 + 0x8f4) = uVar14;
  FUN_80132608(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}
