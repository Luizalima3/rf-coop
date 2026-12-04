// ===== 8015d2a8 FUN_8015d2a8 =====

/* WARNING: Removing unreachable block (ram,0x8015d4b8) */
/* WARNING: Removing unreachable block (ram,0x8015d4b0) */
/* WARNING: Removing unreachable block (ram,0x8015d2c0) */
/* WARNING: Removing unreachable block (ram,0x8015d2b8) */

void FUN_8015d2a8(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  double dVar9;
  undefined8 uVar10;
  
  uVar10 = FUN_80255a04();
  iVar2 = (int)((ulonglong)uVar10 >> 0x20);
  if (*(int *)(iVar2 + 0x4b4) != 0) {
    FUN_8011ea94(-0x7fb461ec,1);
  }
  dVar8 = (double)FLOAT_805749a8;
  *(undefined4 *)(iVar2 + 0x4b0) = 1;
  iVar5 = *(int *)(iVar2 + 0x480);
  bVar1 = false;
  iVar4 = 1;
  if (param_3 != 0) {
    *(undefined4 *)(iVar2 + 0x474) = 1;
    iVar5 = 3;
  }
  if ((iVar5 != 3) && (iVar5 != 4)) {
    bVar1 = true;
  }
  if (bVar1) {
    dVar9 = dVar8;
    iVar3 = FUN_80097da4();
    iVar7 = *(int *)(*(int *)(iVar3 + 0x40) + 0x7a8);
    iVar3 = FUN_80097da4();
    bVar1 = true;
    iVar6 = *(int *)(*(int *)(iVar3 + 0x40) + 0x7a4);
    if ((iVar7 != *(int *)(iVar2 + 0x48c)) || (iVar6 != *(int *)(iVar2 + 0x488))) {
      bVar1 = false;
    }
    iVar3 = *(int *)(iVar2 + 0x46c);
    if (iVar3 == 0) {
      bVar1 = false;
    }
    if (*(int *)(iVar2 + 0x4b8) != 0) {
      bVar1 = false;
      *(undefined4 *)(iVar2 + 0x4b8) = 0;
    }
    if (bVar1) {
      FUN_800d5c0c();
    }
    else if (iVar3 == 0) {
      iVar3 = FUN_8015d7b4(iVar2);
    }
    else {
      FUN_8015d874(iVar2,0);
      iVar3 = FUN_8015d7b4(iVar2);
      FUN_800d5c0c();
      iVar4 = 0;
    }
    *(int *)(iVar2 + 0x48c) = iVar7;
    *(int *)(iVar2 + 0x488) = iVar6;
  }
  else {
    iVar3 = *(int *)(iVar2 + 0x46c);
    if (iVar3 == 0) {
      iVar3 = FUN_8015d7b4(iVar2);
    }
    else if ((*(int *)(iVar3 + 0x518) != 3) && (*(int *)(iVar3 + 0x518) != 4)) {
      FUN_8015d874(iVar2,0);
      iVar3 = FUN_8015d7b4(iVar2);
    }
    if (param_3 != 0) {
      FUN_800d5450(iVar3,(ushort *)uVar10);
      FUN_800d5940(iVar3,*(int *)(iVar2 + 0x4ac));
      FUN_800d3830(iVar3,3);
    }
    dVar9 = (double)FLOAT_805749f0;
    dVar8 = (double)FLOAT_805749f8;
  }
  *(uint *)(iVar3 + 0x72c) =
       (*(uint *)(iVar2 + 0x470) & 1) << 0x1b | *(uint *)(iVar3 + 0x72c) & 0xf7ffffff;
  FUN_8015d018(dVar9,dVar8,iVar2,iVar3,(int)(ushort *)uVar10,iVar5,1,iVar4);
  FUN_8015d1ec(iVar2);
  FUN_80255a50();
  return;
}
