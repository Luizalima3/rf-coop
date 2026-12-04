// ===== 802af9e4 FUN_802af9e4 =====

void FUN_802af9e4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,undefined1 *param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,int param_16)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  puVar1 = FUN_802acd40(param_9,param_10);
  if (*(char *)(param_9 + 0x6c) == '\x05') {
    if (param_11 == (undefined1 *)0x0) {
      puVar1[0x69] = puVar1[0x69] | 2;
    }
    else {
      puVar1[0x69] = puVar1[0x69] | 4;
    }
    uVar2 = 1;
    uVar3 = 0x3f7f;
    uVar4 = FUN_802b0530(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,1,param_11,0x3f7f,param_14,param_15,param_16);
    FUN_802b167c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)puVar1,0x3c,
                 uVar2,param_11,uVar3,param_14,param_15,param_16);
  }
  else {
    FUN_802abf70(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,0,
                 1,param_13,param_14,param_15,param_16);
  }
  return;
}
