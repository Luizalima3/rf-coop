// ===== 8028cb98 FUN_8028cb98 =====

void FUN_8028cb98(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,char *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16,
                 undefined4 param_17)

{
  undefined4 extraout_r4;
  undefined *puVar1;
  undefined8 uVar2;
  undefined1 auStackY_7c [4];
  char local_18 [4];
  undefined4 *local_14;
  undefined1 *local_10;
  
  local_14 = &param_17;
  local_10 = auStackY_7c + 4;
  local_18[0] = '\x02';
  local_18[1] = '\0';
  local_18[2] = '\0';
  local_18[3] = '\0';
  uVar2 = FUN_8025b83c(-0x7fac43e0,param_10,local_18);
  puVar1 = &DAT_8053bc20;
  uVar2 = FUN_8025b994(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fac43e0,
                       &DAT_80570e10,&DAT_8053bc20,param_12,param_13,param_14,param_15,param_16,
                       param_9);
  FUN_80228554(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_8053bc20,
               extraout_r4,puVar1,param_12,param_13,param_14,param_15,param_16,param_9);
  return;
}
