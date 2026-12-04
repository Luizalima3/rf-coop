// ===== 803065e4 FUN_803065e4 =====

/* WARNING: Removing unreachable block (ram,0x80306650) */

void FUN_803065e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar11;
  byte bVar12;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  int *piVar9;
  undefined *puVar10;
  int iVar13;
  int iVar14;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar15;
  undefined4 in_stack_ffffffe8;
  
  uVar15 = FUN_80255a08();
  puVar1 = (undefined4 *)((ulonglong)uVar15 >> 0x20);
  iVar13 = (int)uVar15;
  if (DAT_80571dc0 == '\0') {
    DAT_80571dc0 = '\x01';
    FUN_80226610(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_80570f40,
                 iVar13,param_11,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffe8);
    puVar2 = FUN_802f08cc();
    uVar15 = FUN_802f09a8((int)puVar2);
    FUN_80273694(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)((ulonglong)uVar15 >> 0x20),(int)uVar15,param_11,param_12,param_13,param_14,
                 param_15,param_16);
    do {
      cVar11 = FUN_80273734();
    } while (cVar11 == '\x01');
    bVar12 = FUN_802751e0();
    if (bVar12 == 1) {
      FUN_802f08cc();
      FUN_802f0f88();
    }
    else if (bVar12 == 0) {
      FUN_802f08cc();
      FUN_802f0f88();
    }
    else if (bVar12 < 3) {
      FUN_802f08cc();
      FUN_802f0f88();
    }
    else {
      FUN_802f08cc();
      FUN_802f0f88();
    }
    pcVar3 = (char *)FUN_802fce20();
    FUN_802fcec8(pcVar3);
    iVar4 = puVar1[3];
    iVar14 = iVar13 + iVar4 + puVar1[1];
    DAT_80571dc4 = FUN_802465c0();
    puVar2 = FUN_802f46b8();
    iVar5 = FUN_802f47e0(puVar2,DAT_80571dc4);
    iVar5 = iVar14 + iVar5;
    puVar2 = FUN_802f46b8();
    uVar6 = FUN_802f47e0(puVar2,DAT_80571dc4);
    puVar2 = FUN_802f46b8();
    FUN_802f47ec((int)puVar2,iVar14,uVar6);
    puVar7 = FUN_8030de70();
    iVar14 = FUN_8030df6c(puVar7,DAT_80571dc4);
    puVar7 = FUN_8030de70();
    uVar6 = FUN_8030df6c(puVar7,DAT_80571dc4);
    puVar7 = FUN_8030de70();
    FUN_8030df74(puVar7,iVar5,uVar6);
    puVar2 = FUN_802f74ec();
    FUN_802f75c8(puVar2,DAT_80571dc4);
    puVar2 = FUN_802f74ec();
    iVar8 = FUN_802f75c8(puVar2,DAT_80571dc4);
    piVar9 = FUN_802f74ec();
    FUN_802f75d4(piVar9,iVar5 + iVar14,iVar8);
    FUN_802fd190();
    FUN_8030b2f4(-0x7fab72d0,puVar1[2],iVar13,puVar1[3]);
    puVar10 = FUN_80306860();
    FUN_80306994(puVar10,*puVar1,iVar13 + iVar4,puVar1[1]);
  }
  FUN_80255a54();
  return;
}
