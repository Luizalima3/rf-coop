// ===== 802a5f58 FUN_802a5f58 =====

undefined4
FUN_802a5f58(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,undefined2 param_10,int param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined *puVar1;
  char *pcVar2;
  undefined4 unaff_r30;
  
  if (param_11 == 0) {
    puVar1 = FUN_802aae88(0,param_9);
    if (puVar1 == (undefined *)0x0) {
      if (1 < DAT_80540a20) {
        FUN_8028cc6c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x80001,
                     s_L2CAP___no_CCB_for_L2CA_SetIdleT_80395b80,param_9,param_12,param_13,param_14,
                     param_15,param_16,unaff_r30);
      }
      return 0;
    }
    pcVar2 = *(char **)(puVar1 + 0x10);
    if (((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) || (*(int *)(pcVar2 + 4) != 4)) {
      return 0;
    }
    *(undefined2 *)(pcVar2 + 0x58) = param_10;
  }
  else {
    DAT_805411da = param_10;
  }
  return 1;
}
