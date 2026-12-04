// ===== 802afac0 FUN_802afac0 =====

void FUN_802afac0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,byte *param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  puVar1 = FUN_802acd40(param_9,param_10);
  if ((puVar1[2] == '\x02') && (puVar1[0x68] == '\x04')) {
    uVar2 = 1;
    puVar1[100] = puVar1[100] | 1;
    puVar1[0x69] = puVar1[0x69] | 8;
    uVar3 = FUN_802b0360(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,1,param_11);
    FUN_802b167c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)puVar1,0x3c,
                 uVar2,param_11,param_13,param_14,param_15,param_16);
  }
  return;
}
