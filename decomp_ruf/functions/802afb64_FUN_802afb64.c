// ===== 802afb64 FUN_802afb64 =====

void FUN_802afb64(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined8 uVar5;
  
  puVar2 = FUN_802acd40(param_9,param_10);
  if ((puVar2[2] == '\x02') && (puVar2[0x68] == '\x04')) {
    uVar1 = countLeadingZeros(param_11);
    pbVar4 = puVar2 + 0x5a;
    puVar2[0x5e] = (char)(uVar1 >> 5);
    uVar3 = 1;
    puVar2[0x69] = puVar2[0x69] | 8;
    uVar5 = FUN_802b0360(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,1,pbVar4);
    FUN_802b167c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)puVar2,0x3c,
                 uVar3,pbVar4,param_13,param_14,param_15,param_16);
  }
  return;
}
