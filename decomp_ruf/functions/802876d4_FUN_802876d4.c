// ===== 802876d4 FUN_802876d4 =====

void FUN_802876d4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  char local_108;
  undefined1 auStack_107 [255];
  
  if (param_9 == 0) {
    FUN_802956d0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80287328,param_10
                 ,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  else {
    uVar3 = (uint)DAT_80571b39;
    if (DAT_80571b3a == uVar3) {
      FUN_802956d0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80287328,
                   param_10,uVar3,param_12,param_13,param_14,param_15,param_16);
    }
    else {
      uVar2 = DAT_80571b3a - uVar3;
      uVar1 = 0x13;
      if ((int)uVar2 < 0x13) {
        uVar1 = uVar2;
      }
      iVar4 = (uVar1 & 0xff) * 0xd;
      local_108 = (char)uVar1;
      uVar5 = FUN_80004338((uint)auStack_107,(uint)(&DAT_80391c49 + uVar3 * 0xd),iVar4);
      DAT_80571b39 = DAT_80571b39 + (char)uVar1;
      FUN_802966cc(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xfc4f,
                   iVar4 + 1U & 0xff,(int)&local_108,-0x7fd7892c,param_13,param_14,param_15,param_16
                  );
    }
  }
  return;
}
