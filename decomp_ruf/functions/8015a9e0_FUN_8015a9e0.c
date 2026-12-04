// ===== 8015a9e0 FUN_8015a9e0 =====

undefined *
FUN_8015a9e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined *puVar1;
  undefined1 auStackY_1c [4];
  ushort in_stack_ffffffea;
  uint uVar2;
  
  if ((param_10 < 3) && (-1 < param_10)) {
    if (param_9 == 0x20) {
      param_9 = 0x13;
      param_10 = 1;
    }
    else if (param_9 == 0x13) {
      param_10 = 2;
    }
    uVar2 = (uint)in_stack_ffffffea;
    if (((param_9 == 7) || (param_9 == 0x13)) || (param_9 - 0x1eU < 2)) {
      uVar2 = CONCAT13((&DAT_80570850)[param_10],(uint3)in_stack_ffffffea);
    }
    FUN_8025b994(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb40fd0,
                 s_Face__02d_s_8033a6af,param_9,auStackY_1c + 4,param_13,param_14,param_15,param_16,
                 uVar2);
    puVar1 = &DAT_804bf030;
  }
  else {
    puVar1 = (undefined *)0x0;
  }
  return puVar1;
}
