// ===== 8029e2bc FUN_8029e2bc =====

void FUN_8029e2bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,uint param_10,uint param_11,undefined4 param_12,uint param_13,
                 uint param_14,uint param_15,undefined4 param_16)

{
  ushort uVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined2 auStack_20 [12];
  
  if (param_9 != 0x802) {
    if ((int)param_9 < 0x802) {
      if (0x800 < (int)param_9) {
LAB_8029e2f8:
        FUN_802994ec(param_10);
        return;
      }
    }
    else if ((int)param_9 < 0x807) goto LAB_8029e2f8;
  }
  if (param_10 != 0) {
    if (param_9 == 0x419) {
      uVar2 = param_10;
      uVar3 = FUN_8029893c(0,0,0,param_10);
      FUN_8029b998(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0,param_10,uVar2,
                   param_13,param_14,param_15,param_16);
    }
    else {
      if ((int)param_9 < 0x419) {
        if (param_9 == 0x401) {
          FUN_802986e8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10);
          return;
        }
        if ((int)param_9 < 0x401) {
          if (param_9 == 0xd) {
            FUN_80294654(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,0,
                         (undefined1 *)0x0,0xd,param_13,param_14,param_15,param_16);
            return;
          }
        }
        else if (param_9 == 0x405) {
          if (param_11 == 0) {
            return;
          }
          local_23 = *(undefined1 *)(param_11 + 1);
          uVar2 = 0;
          local_24 = *(undefined1 *)(param_11 + 2);
          local_25 = *(undefined1 *)(param_11 + 3);
          local_26 = *(undefined1 *)(param_11 + 4);
          local_27 = *(undefined1 *)(param_11 + 5);
          local_28 = *(undefined1 *)(param_11 + 6);
          uVar3 = FUN_8029c23c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               &local_28,0xffff,param_10,0,param_13,param_14,param_15,param_16);
          FUN_802a7770(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,0xffff
                       ,(uint)&local_28,uVar2,param_13,param_14,param_15,param_16);
          return;
        }
      }
      else {
        if (param_9 == 0x80b) {
          uVar3 = FUN_80294220(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               param_10,0,0xff,0x80b,param_13,param_14,param_15,param_16);
          FUN_802a861c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          return;
        }
        if (((int)param_9 < 0x80b) && (param_9 == 0x428)) {
          if (param_11 == 0) {
            return;
          }
          uVar1 = CONCAT11(*(undefined1 *)(param_11 + 2),*(undefined1 *)(param_11 + 1));
          uVar2 = FUN_8029a4a4((uint)uVar1);
          if ((uVar2 & 0xff) == 0) {
            FUN_80299d50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,0,
                         uVar1,auStack_20);
            return;
          }
          FUN_8029a3a0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_10,
                       (uint)uVar1,0,0,0,0,param_15,param_16);
          return;
        }
      }
      if ((param_9 & 0xfc00) == 0xfc00) {
        FUN_802967c8(param_11,(short)param_9,1);
      }
    }
  }
  return;
}
