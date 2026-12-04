// ===== 802693bc FUN_802693bc =====

int FUN_802693bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int *param_9,undefined4 param_10,undefined4 param_11,undefined4 *param_12,
                int param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = 0;
  if ((*param_9 < 5) && (2 < *param_9)) {
    puVar2 = &DAT_8038f464;
    if (DAT_8038f464 != 0) {
      param_13 = 1;
      param_12 = &DAT_805027b8;
      DAT_805029b0 = DAT_805029b0 & 0xfffffbff;
      if ((DAT_80502ab0 & 0xffff) == 0xd00) {
        if (DAT_8038f468 == 1) {
          if ((DAT_8038f470 <= DAT_80502838) && (DAT_80502838 <= DAT_8038f474)) {
            param_13 = 0;
          }
        }
        else if (((DAT_8038f468 < 1) && (-1 < DAT_8038f468)) && (DAT_8038f46c != 0)) {
          param_13 = 0;
        }
      }
      if (param_13 == 0) {
        puVar2 = (undefined4 *)0x1;
        DAT_805029b0 = DAT_805029b0 | 0x400;
        DAT_8038f464 = 1;
        if ((DAT_8038f468 == 0) || (DAT_8038f468 == 0x10)) {
          puVar2 = &DAT_8038f464;
          DAT_8038f46c = DAT_8038f46c + -1;
        }
        DAT_805027ac = 0;
        param_13 = DAT_8038f468;
      }
      else {
        DAT_8038f464 = 0;
      }
    }
    if (DAT_8038f464 == 0) {
      DAT_805027ac = 1;
      iVar1 = FUN_802689ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x90,
                           &DAT_80502714,puVar2,param_12,param_13,param_14,param_15,param_16);
    }
  }
  return iVar1;
}
