// ===== 80050b58 FUN_80050b58 =====

void FUN_80050b58(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 extraout_r4;
  undefined4 uVar3;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  uint uVar4;
  int *piVar5;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 extraout_f1;
  byte local_18;
  byte local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  piVar5 = (int *)(uint)DAT_80572260;
  uVar4 = (uint)DAT_80572261;
  local_18 = DAT_80572260;
  local_17 = DAT_80572261;
  local_16 = DAT_80572262;
  local_15 = DAT_80572263;
  uVar6 = FUN_80051e9c((double)FLOAT_80572264,&local_18);
  uVar7 = FUN_8003cdc0(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1);
  uVar3 = extraout_r4;
  uVar1 = thunk_FUN_802391bc();
  uVar6 = CONCAT44(uVar1,uVar3);
  if (uVar1 < 3) {
    uVar7 = RefreshPlayerInputPointers();
    uVar3 = extraout_r4_00;
    if (param_9 != 0) {
      FUN_80035bd4();
      uVar7 = FUN_801dbe40();
      uVar3 = extraout_r4_01;
    }
    uVar2 = FUN_8010b258(-0x7fb46260);
    uVar6 = CONCAT44(uVar2,uVar3);
    if (param_9 != 0) {
      uVar6 = FUN_80051fdc(2);
      uVar6 = FUN_80051b20(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,2,
                           extraout_r4_02,uVar4,piVar5,in_r7,in_r8,in_r9,in_r10);
      uVar7 = extraout_f1;
    }
  }
  FUN_8003ce24(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int)((ulonglong)uVar6 >> 0x20),(int)uVar6,uVar4,piVar5,in_r7,in_r8,in_r9,in_r10);
  return;
}
