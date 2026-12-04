// ===== 8029df6c FUN_8029df6c =====

void FUN_8029df6c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 byte *param_9)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined8 uVar4;
  byte local_28;
  byte local_27;
  byte local_26;
  byte local_25;
  byte local_24;
  byte local_23;
  undefined2 local_20;
  undefined2 local_1e;
  undefined1 auStack_1c [6];
  byte local_16;
  byte local_15;
  byte local_14;
  byte local_13;
  
  bVar1 = param_9[2];
  bVar2 = *param_9;
  bVar3 = param_9[1];
  local_23 = param_9[3];
  local_24 = param_9[4];
  local_25 = param_9[5];
  local_26 = param_9[6];
  local_27 = param_9[7];
  local_28 = param_9[8];
  local_16 = param_9[9];
  local_15 = param_9[10];
  local_14 = param_9[0xb];
  local_20 = CONCAT11(param_9[0xd],param_9[0xc]);
  local_1e = CONCAT11(param_9[0xf],param_9[0xe]);
  local_13 = param_9[0x10];
  uVar4 = FUN_80004338((uint)auStack_1c,(uint)&local_28,6);
  FUN_80299d50(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)bVar2,&local_28,
               CONCAT11(bVar1,bVar3),&local_20);
  return;
}
