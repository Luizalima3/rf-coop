// ===== 801f39a4 FUN_801f39a4 =====

int FUN_801f39a4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                undefined4 param_9,int param_10,int *param_11,undefined4 param_12,
                undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  int iStackY_3c;
  int in_stack_ffffffc8;
  undefined4 *local_34;
  
  iVar3 = 0;
  puVar4 = *(undefined4 **)(param_10 + 4);
  do {
    if (puVar4 == (undefined4 *)(param_10 + 4)) {
      return iVar3;
    }
    if (puVar4 == (undefined4 *)0x0) {
      uVar5 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s_LinkList_h_80376b00,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80376adc,
                           param_12,param_13,param_14,param_15,param_16,in_stack_ffffffc8);
      param_1 = FUN_802e41c0(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80376aa0,0x193,s_NW4R_Pointer_must_not_be_NULL__p_80376a7c
                             ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffc8);
    }
    if (puVar4[2] == 0) {
      iVar2 = 1;
      do {
        uVar1 = FUN_8013f678(puVar4[6],(char)iVar2);
        if ((uint)uVar1 == param_11[6]) {
          if (param_11 == (int *)0x0) {
            param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   s_LinkList_h_80376ad0,0x233,
                                   s_NW4R_Pointer_must_not_be_NULL__p_80376aac,param_12,param_13,
                                   param_14,param_15,param_16,in_stack_ffffffc8);
          }
          local_34 = puVar4 + 9;
          FUN_802deba4(puVar4 + 8,(int *)&local_34,param_11);
          iVar3 = 1;
          break;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < 4);
      if (iVar3 != 0) {
        return iVar3;
      }
      iVar3 = FUN_801f3b18(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           (int)(puVar4 + 8),(int)param_11,param_12,param_13,param_14,param_15,
                           param_16);
      if (iVar3 != 0) {
        if (param_11 == (int *)0x0) {
          FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_LinkList_h_80376ad0,0x233,s_NW4R_Pointer_must_not_be_NULL__p_80376aac,
                       param_12,param_13,param_14,param_15,param_16,in_stack_ffffffc8);
        }
        FUN_802deba4(puVar4 + 8,(int *)((int)register0x00000004 + -0x38),param_11);
        return iVar3;
      }
    }
    puVar4 = (undefined4 *)*puVar4;
  } while( true );
}
