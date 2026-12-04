// ===== 802574d8 FUN_802574d8 =====

void FUN_802574d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 extraout_r4;
  undefined8 uVar4;
  undefined4 in_stack_ffffffe8;
  
  if (DAT_80570a48 == -1) {
    uVar4 = FUN_80228554(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_GCN_Mem_Alloc_c___InitDefaultHea_8033cac8,param_10,param_11,param_12,
                         param_13,param_14,param_15,param_16,in_stack_ffffffe8);
    FUN_80228554(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_Metrowerks_CW_runtime_library_in_8033cafe,extraout_r4,param_11,param_12,param_13,
                 param_14,param_15,param_16,in_stack_ffffffe8);
    uVar1 = FUN_802271d8();
    uVar2 = FUN_802271c0();
    iVar3 = FUN_802270d4(uVar1,uVar2,1);
    FUN_80227208(iVar3);
    iVar3 = FUN_80227144(iVar3 + 0x1fU & 0xffffffe0,uVar2 & 0xffffffe0);
    FUN_802270c4(iVar3);
    FUN_80227208(uVar2 & 0xffffffe0);
  }
  FUN_8022704c(DAT_80570a48,param_9);
  return;
}
