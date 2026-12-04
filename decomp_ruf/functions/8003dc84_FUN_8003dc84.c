// ===== 8003dc84 FUN_8003dc84 =====

void FUN_8003dc84(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined *param_11,int *param_12,
                 undefined4 param_13,int param_14,undefined4 param_15,undefined4 param_16)

{
  undefined8 uVar1;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  
  FUN_8003cd10(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = thunk_FUN_80059f1c();
  do {
    uVar1 = FUN_8003cdc0(uVar1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1);
    FUN_8003dba8(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 (int)((ulonglong)uVar1 >> 0x20),(int)uVar1,param_11,param_12,param_13,param_14,
                 param_15,param_16);
    uVar1 = FUN_8003dba0();
    uVar1 = FUN_8003ce24(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (int)((ulonglong)uVar1 >> 0x20),(int)uVar1,param_11,param_12,param_13,
                         param_14,param_15,param_16);
  } while( true );
}
