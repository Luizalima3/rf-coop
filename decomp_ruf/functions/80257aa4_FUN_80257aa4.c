// ===== 80257aa4 FUN_80257aa4 =====

void FUN_80257aa4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)&DAT_8038e8b0;
  while( true ) {
    piVar2 = piVar1;
    if (piVar2 == (int *)0x0) break;
    if (((uint)piVar2[1] >> 0x16 & 7) != 0) {
      FUN_80258b5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,param_10,
                   param_11,param_12,param_13,param_14,param_15,param_16);
    }
    piVar1 = (int *)piVar2[0x13];
    if (*(char *)(piVar2 + 3) == '\0') {
      piVar2[1] = piVar2[1] & 0xfe3fffffU | 0xc00000;
      if ((piVar1 != (int *)0x0) && (*(char *)(piVar1 + 3) != '\0')) {
        piVar2[0x13] = 0;
      }
    }
    else {
      param_1 = FUN_80257974(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,
                             param_10,param_11,param_12,param_13,param_14,param_15,param_16);
      param_10 = extraout_r4;
    }
  }
  return;
}
