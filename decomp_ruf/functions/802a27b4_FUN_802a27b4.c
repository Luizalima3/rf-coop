// ===== 802a27b4 FUN_802a27b4 =====

undefined4
FUN_802a27b4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            byte *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,uint param_15,uint param_16)

{
  undefined4 uVar1;
  bool bVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined2 local_28 [2];
  undefined2 local_24;
  
  if (DAT_80540998 == '\0') {
    piVar3 = (int *)local_28;
    local_28[0] = 2;
    uVar4 = 0;
    uVar5 = 0;
    local_24 = 0x1124;
    DAT_805409a0 = param_10;
    uVar6 = FUN_802b1b2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                         param_11,1,piVar3,0,(undefined2 *)0x0,param_15,param_16);
    bVar2 = FUN_802b1ea4(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         param_10,FUN_802a287c,(uint)piVar3,uVar4,uVar5,param_15,param_16);
    if (bVar2) {
      uVar1 = 0;
      DAT_80540998 = '\x01';
      DAT_8054099c = param_12;
    }
    else {
      uVar1 = 3;
    }
  }
  else {
    uVar1 = 0x10;
  }
  return uVar1;
}
