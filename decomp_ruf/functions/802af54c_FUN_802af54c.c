// ===== 802af54c FUN_802af54c =====

void FUN_802af54c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,byte *param_11,undefined4 param_12,undefined4 param_13,
                 uint param_14,uint param_15,undefined4 param_16)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  
  if (param_10 == 0) {
    puVar2 = FUN_802acd40(param_9,(uint)*param_11);
    if (puVar2 != (undefined1 *)0x0) {
      bVar1 = puVar2[0x69];
      if ((bVar1 & 0x10) != 0) {
        puVar2[0x69] = bVar1 & 0xef;
        FUN_802b16fc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)puVar2,
                     (uint)bVar1,param_11,param_12,param_13,param_14,param_15,param_16);
      }
    }
  }
  else {
    uVar3 = FUN_802ac2c4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         (uint)*param_11,(uint)param_11[9],param_12,param_13,param_14,param_15,
                         param_16);
    FUN_802b0480(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                 (uint)*param_11,0,(uint)param_11[9],param_13,param_14,param_15,param_16);
  }
  return;
}
