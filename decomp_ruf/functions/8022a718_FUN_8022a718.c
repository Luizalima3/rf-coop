// ===== 8022a718 FUN_8022a718 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8022a718(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined8 extraout_f1;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar7 = FUN_80255a00();
  puVar1 = (undefined1 *)((ulonglong)uVar7 >> 0x20);
  puVar5 = (undefined1 *)uVar7;
  uVar6 = param_11;
  FUN_8022c2b0();
  FUN_8022eff0();
  FUN_80228148(-0x7fb200e0);
  FUN_80227f20(0x804dff20);
  uVar7 = FUN_8022762c();
  FUN_8023dc80(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int)((ulonglong)uVar7 >> 0x20),(int)uVar7,uVar6,param_12,param_13,param_14,param_15,
               param_16);
  FUN_8022c6c0(0x80);
  FUN_8023f300(1);
  FUN_8023f180();
  FUN_8023d8d0(0);
  FUN_8023d914(0);
  FUN_8022c2c4();
  iVar2 = FUN_8023f378();
  do {
    iVar3 = FUN_8023f378();
  } while (iVar3 - iVar2 < 1);
  uVar7 = FUN_8023029c();
  do {
    uVar4 = FUN_8022d940(0,0);
    if (uVar4 != 0) break;
    uVar8 = FUN_8023029c();
  } while (((int)((ulonglong)uVar8 >> 0x20) -
            ((uint)((uint)uVar8 < (uint)uVar7) + (int)((ulonglong)uVar7 >> 0x20)) ^ 0x80000000) <
           ((uint)uVar8 - (uint)uVar7 < (DAT_800000f8 / 4000) * 1000) + 0x80000000);
  FUN_8022c2b0();
  FUN_8022d940(1,0);
  FUN_80263648();
  FUN_80263648();
  while (iVar2 = FUN_802641b0(0,1,0), iVar2 == 0) {
    FUN_802633cc(0);
    FUN_80263b4c(0);
    FUN_802642ac(0);
  }
  FUN_802642ac(0);
  do {
  } while ((_DAT_cd00680c & 1) == 1);
  FUN_80226494(8,&DAT_80226554);
  FUN_80250380();
  FUN_80227208(0x81400000);
  if (DAT_80000038 == 0) {
    FUN_802271f0(_DAT_80003110);
  }
  else {
    FUN_802271f0(DAT_80000038);
  }
  DAT_804e01e8 = *puVar1;
  DAT_804e01e9 = puVar1[1];
  DAT_804e01ea = puVar1[2];
  DAT_804e01eb = puVar1[3];
  DAT_804e01ec = *puVar5;
  DAT_804e01ed = puVar5[1];
  DAT_804e01ee = puVar5[2];
  DAT_804e01ef = puVar5[3];
  DAT_804e01f0 = param_11;
  iVar2 = FUN_802271c0();
  FUN_802280e8(FUN_8022a930,iVar2);
  FUN_80255a4c();
  return;
}
