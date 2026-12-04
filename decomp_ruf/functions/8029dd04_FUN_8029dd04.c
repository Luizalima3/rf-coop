// ===== 8029dd04 FUN_8029dd04 =====

void FUN_8029dd04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 byte *param_9)

{
  uint uVar1;
  uint in_r7;
  uint in_r8;
  uint in_r9;
  undefined4 in_r10;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  byte local_28;
  byte local_27;
  byte local_26;
  byte local_25;
  byte local_24;
  byte local_23;
  undefined2 auStack_20 [2];
  undefined1 auStack_1c [20];
  
  uVar3 = (uint)*param_9;
  local_23 = param_9[3];
  uVar2 = CONCAT11(param_9[2],param_9[1]) & 0xfff;
  local_24 = param_9[4];
  local_25 = param_9[5];
  local_26 = param_9[6];
  local_27 = param_9[7];
  local_28 = param_9[8];
  uVar1 = (uint)param_9[10];
  if (param_9[9] == 1) {
    uVar4 = FUN_8029c23c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_28,
                         uVar2,uVar3,uVar1,in_r7,in_r8,in_r9,in_r10);
    FUN_802a7770(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar3,uVar2,
                 (uint)&local_28,uVar1,in_r7,in_r8,in_r9,in_r10);
  }
  else {
    FUN_8000443c((int)auStack_20,0,0xe);
    uVar4 = FUN_80004338((uint)auStack_1c,(uint)&local_28,6);
    FUN_80299d50(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar3,&local_28,
                 (short)uVar2,auStack_20);
  }
  return;
}
