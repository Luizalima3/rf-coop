// ===== 801b9bec FUN_801b9bec =====

void FUN_801b9bec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_801032a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250
                       ,param_10,s_Icn_iList00_8033b7bb,param_12,param_13,param_14,param_15,param_16
                      );
  uVar2 = FUN_801894c8(param_9,0,uVar1);
  uVar1 = FUN_801032a4(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80571250,
                       param_10,s_Icn_iList01_8033b7c7,param_12,param_13,param_14,param_15,param_16)
  ;
  FUN_801894c8(param_9,1,uVar1);
  return;
}
