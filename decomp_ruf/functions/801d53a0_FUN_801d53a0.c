// ===== 801d53a0 FUN_801d53a0 =====

undefined4 *
FUN_801d53a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined4 in_stack_fffffff8;
  
  puVar2 = (undefined4 *)0x0;
  iVar3 = 0;
  puVar4 = *(undefined4 **)(param_9 + 4);
  while( true ) {
    bVar1 = false;
    if ((iVar3 < param_10) && (puVar4 != (undefined4 *)(param_9 + 4))) {
      bVar1 = true;
    }
    if (!bVar1) break;
    puVar4 = (undefined4 *)*puVar4;
    iVar3 = iVar3 + 1;
  }
  if (puVar4 != (undefined4 *)(param_9 + 4)) {
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s_LinkList_h_80374af4,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80374ad0,0
                           ,iVar3,in_r8,in_r9,in_r10,in_stack_fffffff8);
      FUN_802e41c0(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_LinkList_h_80374b24,0x193,s_NW4R_Pointer_must_not_be_NULL__p_80374b00,puVar2,
                   iVar3,in_r8,in_r9,in_r10,in_stack_fffffff8);
    }
    puVar2 = puVar4;
  }
  return puVar2;
}
