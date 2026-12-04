// ===== 80051b20 FUN_80051b20 =====

void FUN_80051b20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  undefined8 extraout_f1_03;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar3 = FUN_80255a08();
  iVar2 = DAT_805710ec;
  uVar1 = DAT_805710e8;
  DAT_805710ec = 0;
  FUN_8003d790(0);
  DAT_805710e8 = 0;
  FUN_8004e22c(0);
  FUN_80051d5c();
  uVar5 = FUN_8004ca7c(1);
  uVar4 = extraout_f1;
  if ((uVar3 & 2) != 0) {
    uVar5 = FUN_8005251c();
    uVar4 = extraout_f1_00;
  }
  if ((uVar3 & 0x10) != 0) {
    FUN_80052d54(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)((ulonglong)uVar5 >> 0x20),(int)uVar5,param_11,param_12,param_13,param_14,
                 param_15,param_16);
  }
  FUN_8004ca7c(0);
  DAT_805710ec = 1;
  FUN_8003d790(1);
  DAT_803d26a4 = 0;
  FUN_8003d7b0(DAT_803d2678,0);
  DAT_803d272c = 0;
  FUN_8003d7b0(DAT_803d2708,0);
  DAT_803d26d4 = 0;
  FUN_8003d7b0(DAT_803d26a8,0);
  DAT_803d2754 = 0;
  FUN_8003d7b0(DAT_803d2730,0);
  DAT_803d2704 = 1;
  FUN_8003d7b0(DAT_803d26d8,1);
  DAT_803d277c = 1;
  FUN_8003d7b0(DAT_803d2758,1);
  FUN_8005768c(-0x7fc2d988,2);
  if ((uVar3 & 8) != 0) {
    FUN_80052648();
  }
  DAT_803d26a4 = 1;
  FUN_8003d7b0(DAT_803d2678,1);
  DAT_803d272c = 1;
  FUN_8003d7b0(DAT_803d2708,1);
  DAT_803d2704 = 0;
  FUN_8003d7b0(DAT_803d26d8,0);
  DAT_803d277c = 0;
  FUN_8003d7b0(DAT_803d2758,0);
  DAT_805710ec = 0;
  FUN_8003d790(0);
  uVar5 = FUN_8004ca7c(1);
  uVar4 = extraout_f1_01;
  if ((uVar3 & 4) != 0) {
    uVar5 = FUN_80052b08();
    uVar4 = extraout_f1_02;
  }
  if ((uVar3 & 0x20) != 0) {
    uVar5 = FUN_80052e68(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)((ulonglong)uVar5 >> 0x20),(int)uVar5,param_11,param_12,param_13,
                         param_14,param_15,param_16);
    uVar4 = extraout_f1_03;
  }
  if ((uVar3 & 0x40) != 0) {
    FUN_80052dd8(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)((ulonglong)uVar5 >> 0x20),(int)uVar5,param_11,param_12,param_13,param_14,
                 param_15,param_16);
  }
  if ((uVar3 & 1) != 0) {
    FUN_800522a8();
  }
  if (DAT_803d18b0 != 0) {
    FUN_80051e9c((double)DAT_803d18ac,&DAT_803d18a8);
    DAT_803d18b0 = 0;
  }
  FUN_8004ca7c(0);
  DAT_805710ec = iVar2;
  FUN_8003d790((byte)((byte)((uint)-iVar2 >> 0x18) | (byte)((uint)iVar2 >> 0x18)) >> 7);
  DAT_805710e8 = uVar1;
  FUN_8004e22c((-uVar1 | uVar1) >> 0x1f);
  FUN_80051aec();
  FUN_80255a54();
  return;
}
