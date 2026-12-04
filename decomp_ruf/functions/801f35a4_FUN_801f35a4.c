// ===== 801f35a4 FUN_801f35a4 =====

undefined4 *
FUN_801f35a4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10)

{
  int iVar1;
  int iVar2;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 *puVar3;
  undefined4 in_stack_fffffff8;
  
  iVar1 = param_9 + *(int *)(param_9 + 0xfb4) * 0x48 + *(int *)(param_9 + 0xfb8) * 0xc;
  puVar3 = *(undefined4 **)(iVar1 + 0x3c8);
  for (iVar2 = 0; (puVar3 != (undefined4 *)(iVar1 + 0x3c8) && (iVar2 < param_10)); iVar2 = iVar2 + 1
      ) {
    puVar3 = (undefined4 *)*puVar3;
  }
  *(int *)(param_9 + 0xfd8) = iVar1 + 0x3c4;
  if (puVar3 == (undefined4 *)0x0) {
    FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_LinkList_h_80376b00,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80376adc,
                 (undefined4 *)(iVar1 + 0x3c8),iVar2,in_r8,in_r9,in_r10,in_stack_fffffff8);
  }
  return puVar3 + 2;
}
