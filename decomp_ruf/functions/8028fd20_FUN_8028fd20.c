// ===== 8028fd20 FUN_8028fd20 =====

void FUN_8028fd20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,uint param_14,uint param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *extraout_r4;
  
  puVar2 = &DAT_8053d4b8;
  DAT_8053d536 = 1;
  piVar1 = FUN_8028a274(2);
  if (piVar1 != (int *)0x0) {
    param_1 = FUN_802a1684((undefined2 *)piVar1,0);
    puVar2 = extraout_r4;
  }
  FUN_8029576c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x8028fd1c,puVar2,
               param_11,param_12,param_13,param_14,param_15,param_16);
  return;
}
