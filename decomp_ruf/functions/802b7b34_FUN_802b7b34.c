// ===== 802b7b34 FUN_802b7b34 =====

void FUN_802b7b34(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,undefined4 *param_12,
                 undefined *param_13,undefined4 *param_14)

{
  undefined8 extraout_f1;
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_80255a08();
  uVar1 = extraout_f1;
  FUN_8022770c((uint)param_12,param_11);
  FUN_802b77f8(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int)((ulonglong)uVar2 >> 0x20),(int)uVar2,param_11,param_12,(undefined4 *)0x2,
               param_13,param_14,1);
  FUN_80255a54();
  return;
}
