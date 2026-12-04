// ===== 802b8234 FUN_802b8234 =====

void FUN_802b8234(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,ushort *param_12,
                 ushort *param_13,undefined *param_14,undefined4 *param_15,undefined4 param_16,
                 undefined4 param_17)

{
  undefined8 extraout_f1;
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_802559fc();
  uVar1 = extraout_f1;
  FUN_80227738((uint)param_15,(int)param_14);
  FUN_802b7c90(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int)((ulonglong)uVar2 >> 0x20),(int)uVar2,param_11,param_12,param_13,param_14,
               param_15,param_16,param_17,'\x01');
  FUN_80255a48();
  return;
}
