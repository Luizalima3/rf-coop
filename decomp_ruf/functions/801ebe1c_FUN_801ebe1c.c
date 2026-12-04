// ===== 801ebe1c FUN_801ebe1c =====

undefined4
FUN_801ebe1c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            ,undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
            undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 in_stack_fffffff8;
  
  puVar1 = DAT_804de0f8;
  if (0 < (int)param_9) {
    uVar2 = param_9 >> 3;
    if (uVar2 != 0) {
      do {
        puVar1 = *(undefined4 **)**(undefined4 **)**(undefined4 **)**(undefined4 **)*puVar1;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
      param_9 = param_9 & 7;
      if (param_9 == 0) goto LAB_801ebe84;
    }
    do {
      puVar1 = (undefined4 *)*puVar1;
      param_9 = param_9 - 1;
    } while (param_9 != 0);
  }
LAB_801ebe84:
  if (puVar1 == (undefined4 *)0x0) {
    FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_LinkList_h_8037615c,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80376138,param_12,
                 param_13,param_14,param_15,param_16,in_stack_fffffff8);
  }
  return puVar1[-1];
}
