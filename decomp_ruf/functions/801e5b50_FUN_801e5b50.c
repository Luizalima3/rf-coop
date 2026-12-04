// ===== 801e5b50 FUN_801e5b50 =====

void FUN_801e5b50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined8 extraout_f1;
  undefined8 uVar3;
  int iStackY_2c;
  int in_stack_ffffffd8;
  
  uVar2 = param_12;
  puVar1 = (undefined4 *)FUN_801e5ed8(0x20);
  uVar3 = extraout_f1;
  if (puVar1 != (undefined4 *)0x0) {
    uVar3 = FUN_801e5f48(puVar1,param_9,param_10,param_11,param_12);
    uVar2 = param_11;
    param_13 = param_12;
  }
  if ((DAT_804dcaf4 == 0) && (DAT_805713b8 == (undefined4 *)0x0)) {
    FUN_801e5f70(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar1);
    DAT_805713b8 = puVar1;
  }
  else {
    if (puVar1 == (undefined4 *)0x0) {
      FUN_802e41c0(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_LinkList_h_80375934,0x233,s_NW4R_Pointer_must_not_be_NULL__p_80375910,uVar2,
                   param_13,param_14,param_15,param_16,in_stack_ffffffd8);
    }
    FUN_802deba4(&DAT_804dcaf4,(int *)((int)register0x00000004 + -0x28),puVar1 + 4);
  }
  return;
}
