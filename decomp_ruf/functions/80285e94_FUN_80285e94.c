// ===== 80285e94 FUN_80285e94 =====

void FUN_80285e94(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint3 uVar1;
  uint3 uVar2;
  undefined8 uVar3;
  undefined2 local_18;
  ushort local_16;
  
  if (DAT_8050f10f == 2) {
    DAT_8050f10f = FUN_80285d80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                param_9,param_10,param_11,param_12,param_13,param_14,param_15,
                                param_16);
  }
  else if (DAT_8050f10f < 2) {
    if (DAT_8050f10f != 0) {
      if (DAT_8050f840 == 1) {
        DAT_8050f10e = '\x01';
        FUN_802969a4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     (undefined1 *)0x0,-0x7fd77048,param_11,param_12,param_13,param_14,param_15,
                     param_16);
      }
      DAT_8050f10f = 2;
    }
  }
  else if (DAT_8050f10f < 4) {
    if (DAT_8050f10e == '\0') {
      FUN_80226a70((int *)&DAT_8050f810);
      FUN_802965c8(&local_18);
      FUN_80289ba4();
      FUN_80289ba4();
      FUN_80289ba4();
      FUN_80289ba4();
      FUN_80289ba4();
      uVar3 = FUN_80289ba4();
      if ((local_16 & 0xfff) == 0xa7) {
        uVar3 = FUN_80289ba4();
        uVar1 = CONCAT21(CONCAT11(DAT_80391b8f,DAT_80391b8e),DAT_80391b8d);
        uVar2 = CONCAT21(CONCAT11(DAT_80391b93,DAT_80391b92),DAT_80391b91);
        DAT_80571b3c = CONCAT31(uVar1,DAT_80391b8c);
        DAT_80571b44 = CONCAT31(uVar2,DAT_80391b90);
        FUN_802966cc(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xfc4f,1,
                     -0x7fa8e4c8,-0x7fd78cd4,(uint)uVar2 * 0x100,DAT_80571b3c,(uint)uVar1 * 0x100,
                     &DAT_80391b8c);
      }
      else {
        FUN_802877a8(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      }
      DAT_8050f10f = 4;
    }
    else {
      DAT_8050f10f = 2;
    }
  }
  return;
}
