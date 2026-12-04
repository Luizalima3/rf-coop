// ===== 8024daa8 FUN_8024daa8 =====

void FUN_8024daa8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  uint *puVar17;
  int iVar18;
  undefined8 extraout_f1;
  undefined8 uVar19;
  undefined4 in_stack_ffffffe8;
  
  uVar19 = FUN_80255a08();
  FUN_80226610(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80570b88,
               (uint)uVar19,param_11,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffe8)
  ;
  iVar3 = DAT_80576c88;
  *(undefined1 *)(DAT_80576c88 + 0x5f8) = 0;
  *(undefined1 *)(iVar3 + 0x5f9) = 1;
  *(undefined1 *)(iVar3 + 0x5fa) = 1;
  *(undefined4 *)(iVar3 + 0x5e4) = 0;
  *(undefined4 *)(iVar3 + 0x5e8) = 0;
  FUN_80250190(1,0);
  DAT_80571954 = &DAT_cc000000;
  DAT_80571950 = &DAT_cc003000;
  DAT_80571958 = &DAT_cc001000;
  DAT_8057195c = &DAT_cc004000;
  FUN_8024f060();
  uVar19 = FUN_8024ea20((int *)&DAT_80500000,(int)((ulonglong)uVar19 >> 0x20),(uint)uVar19);
  uVar19 = FUN_8024eba4(uVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_8024ed84(uVar19,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if (DAT_80571974 == 0) {
    FUN_8022d8b8(-0x7fc71f50);
    DAT_80571974 = 1;
  }
  FUN_80250898();
  FUN_80225134();
  FUN_80225144();
  FUN_8022513c();
  iVar6 = DAT_80576c88;
  *(undefined4 *)(DAT_80576c88 + 0x254) = 0;
  *(undefined4 *)(iVar6 + 0x174) = 0xf0000ff;
  *(undefined4 *)(iVar6 + 0x7c) = 0x22000000;
  uVar11 = 0;
  iVar8 = 0xc0;
  iVar18 = 8;
  iVar7 = iVar6;
  do {
    *(undefined4 *)(iVar7 + 0x180) = 0;
    uVar1 = uVar11 >> 1;
    *(undefined4 *)(iVar7 + 0x1c0) = 0;
    iVar13 = iVar6 + uVar11 * 2;
    uVar12 = uVar11 + 1;
    *(undefined4 *)(iVar13 + 0x150) = 0;
    uVar2 = uVar12 >> 1;
    *(undefined4 *)(iVar7 + 0x5a4) = 0xff;
    uVar11 = uVar11 + 2;
    *(uint *)(iVar7 + 0x180) = iVar8 << 0x18 | *(uint *)(iVar7 + 0x180) & 0xffffff;
    iVar10 = iVar8 + 3;
    iVar9 = iVar8 + 2;
    *(uint *)(iVar7 + 0x1c0) = (iVar8 + 1) * 0x1000000 | *(uint *)(iVar7 + 0x1c0) & 0xffffff;
    *(uint *)(iVar13 + 0x200) = (uVar1 + 0xf6) * 0x1000000 | *(uint *)(iVar13 + 0x200) & 0xffffff;
    *(uint *)(iVar13 + 0x150) = (uVar1 + 0x28) * 0x1000000 | *(uint *)(iVar13 + 0x150) & 0xffffff;
    iVar13 = iVar6 + (uVar12 * 2 & 0xfffffffc);
    *(undefined4 *)(iVar7 + 0x184) = 0;
    *(undefined4 *)(iVar7 + 0x1c4) = 0;
    *(undefined4 *)(iVar13 + 0x150) = 0;
    *(undefined4 *)(iVar7 + 0x5a8) = 0xff;
    iVar8 = iVar8 + 4;
    *(uint *)(iVar7 + 0x184) = iVar9 * 0x1000000 | *(uint *)(iVar7 + 0x184) & 0xffffff;
    *(uint *)(iVar7 + 0x1c4) = iVar10 * 0x1000000 | *(uint *)(iVar7 + 0x1c4) & 0xffffff;
    iVar7 = iVar7 + 8;
    *(uint *)(iVar13 + 0x200) = (uVar2 + 0xf6) * 0x1000000 | *(uint *)(iVar13 + 0x200) & 0xffffff;
    *(uint *)(iVar13 + 0x150) = (uVar2 + 0x28) * 0x1000000 | *(uint *)(iVar13 + 0x150) & 0xffffff;
    iVar18 = iVar18 + -1;
  } while (iVar18 != 0);
  iVar7 = 0x30;
  *(undefined4 *)(iVar3 + 0x170) = 0x27000000;
  iVar8 = 2;
  do {
    *(int *)(iVar6 + 0x108) = iVar7 << 0x18;
    *(int *)(iVar6 + 0x128) = (iVar7 + 1) * 0x1000000;
    *(int *)(iVar6 + 0x10c) = (iVar7 + 2) * 0x1000000;
    *(int *)(iVar6 + 300) = (iVar7 + 3) * 0x1000000;
    *(int *)(iVar6 + 0x110) = (iVar7 + 4) * 0x1000000;
    iVar18 = iVar7 + 7;
    *(int *)(iVar6 + 0x130) = (iVar7 + 5) * 0x1000000;
    *(int *)(iVar6 + 0x114) = (iVar7 + 6) * 0x1000000;
    iVar7 = iVar7 + 8;
    *(int *)(iVar6 + 0x134) = iVar18 * 0x1000000;
    iVar18 = DAT_80576c88;
    iVar6 = iVar6 + 0x10;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  *(uint *)(DAT_80576c88 + 0x148) = *(uint *)(DAT_80576c88 + 0x148) & 0xffffff | 0x20000000;
  fVar5 = FLOAT_80576c90;
  fVar4 = FLOAT_80576c8c;
  *(uint *)(iVar18 + 0x14c) = *(uint *)(iVar18 + 0x14c) & 0xffffff | 0x21000000;
  *(uint *)(iVar18 + 0x220) = *(uint *)(iVar18 + 0x220) & 0xffffff | 0x41000000;
  *(uint *)(iVar18 + 0x224) = *(uint *)(iVar18 + 0x224) & 0xffffff | 0x42000000;
  *(uint *)(iVar18 + 0x228) = *(uint *)(iVar18 + 0x228) & 0xffffff | 0x40000000;
  *(uint *)(iVar18 + 0x22c) = *(uint *)(iVar18 + 0x22c) & 0xffffff | 0x43000000;
  *(uint *)(iVar18 + 0x24c) = *(uint *)(iVar18 + 0x24c) & 0xfffffe7f;
  *(float *)(iVar18 + 0x560) = fVar4;
  *(float *)(iVar18 + 0x55c) = fVar5;
  *(undefined4 *)(iVar18 + 0x5fc) = 0;
  *(undefined1 *)(iVar18 + 0x5fb) = 0;
  uVar11 = DAT_800000f8 / 500;
  FUN_8025333c();
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = uVar11 >> 0xb | 0x69000400;
  FUN_8025333c();
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = uVar11 / 0x1080 | 0x46000200;
  FUN_8024d978();
  puVar16 = (uint *)(iVar18 + 600);
  puVar14 = (uint *)(iVar18 + 0x2d8);
  puVar17 = (uint *)(iVar18 + 0x358);
  puVar15 = &DAT_8038dff0;
  uVar11 = 0;
  do {
    FUN_80252830(puVar16,0,*puVar15,0,puVar15[8],0);
    FUN_80252830(puVar14,0,puVar15[0x10],0,puVar15[0x18],0);
    FUN_80252830(puVar17,1,puVar15[0x20],0,puVar15[0x28],0);
    uVar11 = uVar11 + 1;
    puVar16 = puVar16 + 4;
    puVar14 = puVar14 + 4;
    puVar17 = puVar17 + 4;
    puVar15 = puVar15 + 1;
  } while (uVar11 < 8);
  puVar14 = (uint *)(iVar3 + 0x3d8);
  uVar11 = 0;
  iVar6 = 0xc0000;
  do {
    FUN_802528e4(puVar14,iVar6,0x10);
    uVar11 = uVar11 + 1;
    puVar14 = puVar14 + 4;
    iVar6 = iVar6 + 0x2000;
  } while (uVar11 < 0x10);
  uVar11 = 0;
  iVar6 = 0xe0000;
  do {
    FUN_802528e4((uint *)(iVar3 + 0x3d8 + (uVar11 + 0x10) * 0x10),iVar6,0x40);
    uVar11 = uVar11 + 1;
    iVar6 = iVar6 + 0x8000;
  } while (uVar11 < 4);
  *(undefined2 *)(DAT_80571954 + 6) = 0;
  *(uint *)(iVar3 + 0x5f4) = *(uint *)(iVar3 + 0x5f4) & 0xffffff0f;
  DAT_cc008000._0_1_ = 8;
  DAT_cc008000._0_1_ = 0x20;
  DAT_cc008000 = *(undefined4 *)(iVar3 + 0x5f4);
  DAT_cc008000._0_1_ = 0x10;
  DAT_cc008000 = 0x1006;
  DAT_cc008000 = 0;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = 0x23000000;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = 0x24000000;
  DAT_cc008000._0_1_ = 0x61;
  DAT_cc008000 = 0x67000000;
  FUN_8025330c(0);
  FUN_80252b6c(2);
  FUN_8024dfac();
  FUN_80255a54();
  return;
}
