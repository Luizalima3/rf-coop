// ===== 801ebc04 FUN_801ebc04 =====

int FUN_801ebc04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 extraout_f1;
  int iStackY_1c;
  int in_stack_ffffffe8;
  
  puVar2 = (undefined4 *)FUN_801ed1a4(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_802e41c0(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_LinkList_h_8037618c,0x233,s_NW4R_Pointer_must_not_be_NULL__p_80376168,param_12,
                 param_13,param_14,param_15,param_16,in_stack_ffffffe8);
  }
  else {
    FUN_801ebfb0(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,puVar2,param_9,
                 param_11,param_12,param_13,param_14,param_15,param_16);
  }
  FUN_802deba4(&DAT_804de0f4,(int *)((int)register0x00000004 + -0x18),puVar2 + 1);
  iVar1 = DAT_805713d0;
  DAT_805713d0 = DAT_805713d0 + 1;
  return iVar1;
}
