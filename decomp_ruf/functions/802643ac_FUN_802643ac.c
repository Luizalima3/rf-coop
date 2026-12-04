// ===== 802643ac FUN_802643ac =====

void FUN_802643ac(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  code *pcVar13;
  int unaff_r31;
  longlong lVar14;
  undefined4 local_38 [14];
  
  lVar14 = FUN_802559fc();
  iVar7 = (int)((ulonglong)lVar14 >> 0x20);
  iVar11 = (int)lVar14;
  iVar1 = iVar7 * 0x40;
  if ((lVar14 == 2) && (DAT_805719e8 != 0)) {
    *param_3 = DAT_805719e8;
    goto LAB_80264740;
  }
  if ((lVar14 < 0x200000000) && (iVar11 == 0)) {
    iVar8 = FUN_802636cc(iVar7);
    if (iVar8 == 0) goto LAB_80264740;
    if ((&DAT_80500a50)[iVar7 * 0x10] == (&DAT_800030c0)[iVar7]) {
      *param_3 = *(int *)(&DAT_80500a4c + iVar1);
      goto LAB_80264740;
    }
    FUN_8022c2b0();
    if (((*(uint *)(&DAT_80500a3c + iVar1) & 8) == 0) && (iVar8 = FUN_802636cc(iVar7), iVar8 != 0))
    {
      *(uint *)(&DAT_cd006800 + iVar7 * 0x14) = *(uint *)(&DAT_cd006800 + iVar7 * 0x14) & 0x7f5 | 2;
      *(undefined4 *)(&DAT_80500a38 + iVar1) = 0;
      FUN_8022c6c0(0x100000 >> iVar7 * 3);
      *(uint *)(&DAT_80500a3c + iVar1) = *(uint *)(&DAT_80500a3c + iVar1) | 8;
      FUN_8022c2d8();
      bVar2 = true;
    }
    else {
      FUN_8022c2d8();
      bVar2 = false;
    }
    if (!bVar2) goto LAB_80264740;
    unaff_r31 = (&DAT_800030c0)[iVar7];
  }
  FUN_8022c2b0();
  uVar12 = 0;
  if ((lVar14 < 0x200000000) && (iVar11 == 0)) {
    uVar12 = 1;
  }
  uVar9 = FUN_802641b0(iVar7,iVar11,(int)(-uVar12 | uVar12) >> 0x1f & 0x80264384);
  uVar12 = countLeadingZeros(uVar9);
  uVar12 = uVar12 >> 5;
  if (uVar12 == 0) {
    uVar9 = FUN_80263a1c(iVar7,iVar11,0);
    uVar3 = countLeadingZeros(uVar9);
    uVar12 = uVar3 >> 5;
    if (uVar12 == 0) {
      local_38[0] = 0;
      uVar9 = FUN_80262fb4(iVar7,local_38,2,1,0);
      uVar12 = countLeadingZeros(uVar9);
      uVar9 = FUN_802633cc(iVar7);
      uVar4 = countLeadingZeros(uVar9);
      uVar9 = FUN_80262fb4(iVar7,param_3,4,0,0);
      uVar5 = countLeadingZeros(uVar9);
      uVar9 = FUN_802633cc(iVar7);
      uVar6 = countLeadingZeros(uVar9);
      uVar10 = FUN_80263b4c(iVar7);
      uVar10 = countLeadingZeros(uVar10);
      uVar12 = (uVar3 | uVar12 | uVar4 | uVar5 | uVar6 | uVar10) >> 5;
    }
    FUN_8022c2b0();
    if ((*(uint *)(&DAT_80500a3c + iVar1) & 0x10) == 0) {
      FUN_8022c2d8();
    }
    else {
      *(uint *)(&DAT_80500a3c + iVar1) = *(uint *)(&DAT_80500a3c + iVar1) & 0xffffffef;
      FUN_80262ec4(iVar7,(int *)(&DAT_80500a30 + iVar1));
      if (0 < *(int *)(&DAT_80500a54 + iVar1)) {
        pcVar13 = *(code **)(&DAT_80500a5c + iVar1);
        iVar8 = *(int *)(&DAT_80500a54 + iVar1) + -1;
        *(int *)(&DAT_80500a54 + iVar1) = iVar8;
        if (0 < iVar8) {
          FUN_802591b4((uint)(&DAT_80500a58 + iVar1),(uint)(&DAT_80500a60 + iVar1),
                       *(int *)(&DAT_80500a54 + iVar1) << 3);
        }
        (*pcVar13)(iVar7,0);
      }
      FUN_8022c2d8();
    }
  }
  FUN_8022c2d8();
  if ((lVar14 < 0x200000000) && (iVar11 == 0)) {
    FUN_8022c2b0();
    if ((*(uint *)(&DAT_80500a3c + iVar1) & 8) == 0) {
      FUN_8022c2d8();
    }
    else if (((*(uint *)(&DAT_80500a3c + iVar1) & 0x10) == 0) ||
            (*(int *)(&DAT_80500a48 + iVar1) != 0)) {
      *(uint *)(&DAT_80500a3c + iVar1) = *(uint *)(&DAT_80500a3c + iVar1) & 0xfffffff7;
      FUN_8022c640(0x500000 >> iVar7 * 3);
      FUN_8022c2d8();
    }
    else {
      FUN_8022c2d8();
    }
    FUN_8022c2b0();
    if (uVar12 == 0 &&
        -1 < ((&DAT_800030c0)[iVar7] - unaff_r31 | unaff_r31 - (&DAT_800030c0)[iVar7])) {
      *(int *)(&DAT_80500a4c + iVar1) = *param_3;
      (&DAT_80500a50)[iVar7 * 0x10] = unaff_r31;
    }
    FUN_8022c2d8();
  }
  else {
    countLeadingZeros(uVar12);
  }
LAB_80264740:
  FUN_80255a48();
  return;
}
