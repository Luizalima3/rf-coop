// ===== 80278c28 FUN_80278c28 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80278c28(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  byte bVar2;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int *piVar7;
  undefined *puVar8;
  undefined8 uVar9;
  undefined4 in_stack_ffffffd8;
  
  FUN_80255a00();
  FUN_8022c2b0();
  _DAT_cd0000c0 = _DAT_cd0000c0 | 0x100;
  FUN_8022c2d8();
  DAT_8050c960 = 0xff;
  DAT_8050c961 = 0xff;
  DAT_8050c962 = 0xff;
  DAT_8050c963 = 0xff;
  DAT_8050c964 = 0xff;
  DAT_8050c965 = 0xff;
  DAT_8050c966 = 0xff;
  DAT_8050c967 = 0xff;
  DAT_8050c968 = 0xff;
  DAT_8050c969 = 0xff;
  DAT_8050c96a = 0xff;
  DAT_8050c96b = 0xff;
  DAT_8050c96c = 0xff;
  DAT_8050c96d = 0xff;
  DAT_8050c96e = 0xff;
  DAT_8050c96f = 0xff;
  FUN_80284b24();
  puVar8 = &DAT_8050c980;
  piVar7 = &DAT_8050b950;
  iVar3 = 0;
  puVar6 = &DAT_80571af0;
  puVar5 = &DAT_80571ad8;
  puVar4 = &DAT_80571adc;
  do {
    *piVar7 = (int)puVar8;
    *puVar6 = 0;
    *(undefined4 *)(*piVar7 + 0x8a4) = 0;
    FUN_802789b4();
    uVar9 = FUN_8022efd4((undefined4 *)(puVar8 + 0x8e4));
    iVar3 = iVar3 + 1;
    *puVar5 = 0;
    piVar7 = piVar7 + 1;
    *puVar4 = 0;
    puVar6 = puVar6 + 1;
    puVar5 = puVar5 + 1;
    puVar4 = puVar4 + 1;
    puVar8 = puVar8 + 0x9a0;
  } while (iVar3 < 4);
  DAT_80571b02 = 5;
  DAT_80571af4 = FUN_80226620();
  DAT_80571af8 = FUN_802266a4();
  uVar1 = FUN_802752b4();
  uVar1 = uVar1 & 0xff;
  if (uVar1 == 0) {
    uVar1 = 1;
  }
  DAT_80571b01 = (undefined1)uVar1;
  if (5 < uVar1) {
    DAT_80571b01 = 5;
  }
  bVar2 = FUN_80275378();
  uVar1 = countLeadingZeros(bVar2 - 1);
  DAT_80571b00 = (undefined1)(uVar1 >> 5);
  bVar2 = FUN_8027531c();
  uVar1 = countLeadingZeros(bVar2 - 1);
  DAT_80571afc = uVar1 >> 5;
  bVar2 = FUN_802753cc();
  uVar1 = (uint)bVar2;
  if (bVar2 == 0) {
    uVar1 = 0;
  }
  if (0x7e < bVar2) {
    uVar1 = 0x7f;
  }
  DAT_80571afa = (undefined1)uVar1;
  DAT_80571ad2 = 0;
  DAT_80571ad4 = 0;
  DAT_80571ad6 = 0;
  DAT_80571aed = 0;
  DAT_80571af9 = 0;
  DAT_80571aee = 1;
  DAT_80571aec = 0xff;
  FUN_80226610(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80570db0,1,0,uVar1,
               in_r7,in_r8,in_r9,in_r10,in_stack_ffffffd8);
  FUN_8022671c((undefined4 *)&DAT_8050b920);
  uVar9 = FUN_8023029c();
  FUN_802269ec(&DAT_8050b920,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar9,0,
               DAT_800000f8 / 4000,&LAB_80278994);
  FUN_80255a4c();
  return;
}
