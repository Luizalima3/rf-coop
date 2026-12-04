// ===== 8029bfc4 FUN_8029bfc4 =====

void FUN_8029bfc4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined *puVar1;
  uint uVar2;
  undefined1 auStackY_1c [4];
  
  puVar1 = FUN_802952a8(param_9);
  if (3 < DAT_80540118) {
    if (puVar1 == (undefined *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (uint)(byte)puVar1[0x7f];
    }
    FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                 s_Security_Manager__mkey_comp_stat_80394840,param_10,uVar2,(uint)DAT_80577380,
                 param_14,param_15,param_16,
                 CONCAT31(CONCAT21(CONCAT11(DAT_80577380,DAT_80577381),DAT_80577382),DAT_80577383));
  }
  if (DAT_80540108 != (code *)0x0) {
    if (puVar1 == (undefined *)0x0) {
      (*DAT_80540108)(auStackY_1c + 4,param_10,param_11);
    }
    else {
      (*DAT_80540108)(puVar1 + 0x1c,param_10,param_11);
    }
  }
  return;
}
