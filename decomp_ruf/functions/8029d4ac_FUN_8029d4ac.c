// ===== 8029d4ac FUN_8029d4ac =====

void FUN_8029d4ac(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,uint param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 extraout_r4;
  int *piVar2;
  undefined4 unaff_r30;
  
  if (3 < DAT_80540118) {
    param_1 = FUN_8028cc54(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xd0003,
                           s_btm_sec_collision_timeout___80394bf4,param_11,param_12,param_13,
                           param_14,param_15,param_16,unaff_r30);
    param_10 = extraout_r4;
  }
  DAT_8053f2c4 = 0;
  uVar1 = FUN_8029cfb0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_8053f290,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  if (((uVar1 & 0xff) != 1) && (DAT_8053f290[1] != 0)) {
    if ((*(char *)(DAT_8053f290 + 0x20) != '\0') &&
       ((piVar2 = (int *)*DAT_8053f290, piVar2 != (int *)0x0 && (*piVar2 == 3)))) {
      piVar2[1] = 0;
    }
    (*(code *)DAT_8053f290[1])(DAT_8053f290 + 7,DAT_8053f290[2],uVar1 & 0xff);
    DAT_8053f290[1] = 0;
  }
  return;
}
