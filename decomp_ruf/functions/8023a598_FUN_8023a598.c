// ===== 8023a598 FUN_8023a598 =====

bool FUN_8023a598(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10)

{
  bool bVar1;
  undefined8 extraout_f1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  DAT_804e5e88 = param_9;
  uVar3 = FUN_8023029c();
  uVar2 = extraout_f1;
  uVar3 = FUN_80255b5c((uint)((ulonglong)uVar3 >> 0x20),(uint)uVar3,0,DAT_800000f8 >> 2);
  DAT_804e5e8c = (undefined4)uVar3;
  DAT_80571660 = param_10;
  bVar1 = FUN_8023cc3c(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_8023a508);
  return bVar1;
}
