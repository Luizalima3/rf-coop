// ===== 8029c0c0 FUN_8029c0c0 =====

void FUN_8029c0c0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9,uint param_10,uint param_11,uint param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  uint uVar2;
  undefined *puVar3;
  undefined *extraout_r4;
  undefined4 unaff_r30;
  
  piVar1 = (int *)FUN_802952a8(param_9);
  puVar3 = &DAT_8053d958;
  if (3 < DAT_80540118) {
    if (piVar1 == (int *)0x0) {
      param_12 = 0;
    }
    else {
      param_12 = (uint)*(byte *)((int)piVar1 + 0x7f);
    }
    param_11 = param_10;
    param_1 = FUN_8028cc84(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                           s_Security_Manager__encrypt_change_80394870,param_10,param_12,param_13,
                           param_14,param_15,param_16,unaff_r30);
    puVar3 = extraout_r4;
  }
  if (piVar1 != (int *)0x0) {
    if (param_10 == 0x23) {
      DAT_8053f2c4 = FUN_8029d4ac;
      DAT_8053f290 = piVar1;
      FUN_8028d220((int *)&DAT_8053f2b4,0x16,1);
    }
    else if (param_10 == 0) {
      *(byte *)((int)piVar1 + 0x76) = *(byte *)((int)piVar1 + 0x76) | 6;
      if (*(char *)((int)piVar1 + 0x7f) == '\x02') {
        *(undefined1 *)((int)piVar1 + 0x7f) = 0;
        uVar2 = FUN_8029cfb0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,
                             puVar3,param_11,param_12,param_13,param_14,param_15,param_16);
        if (((uVar2 & 0xff) != 1) && ((code *)piVar1[1] != (code *)0x0)) {
          (*(code *)piVar1[1])(piVar1 + 7,piVar1[2]);
          piVar1[1] = 0;
        }
      }
    }
    else if ((code *)piVar1[1] != (code *)0x0) {
      (*(code *)piVar1[1])(piVar1 + 7,piVar1[2],10);
      piVar1[1] = 0;
    }
  }
  return;
}
