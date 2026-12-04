// ===== 800fed0c FUN_800fed0c =====

void FUN_800fed0c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,int param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  ushort uVar2;
  undefined4 unaff_r22;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (param_10 == 0) {
    iVar1 = *(int *)(param_9 + 0x14);
    for (puVar5 = *(undefined4 **)(iVar1 + 4); puVar5 != (undefined4 *)(iVar1 + 4);
        puVar5 = (undefined4 *)*puVar5) {
      if (puVar5 == (undefined4 *)0x0) {
        param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               s_LinkList_h_80360754,0x23d,
                               s_NW4R_Pointer_must_not_be_NULL__p_80360730,param_12,param_13,
                               param_14,param_15,param_16,unaff_r22);
      }
      for (puVar4 = (undefined4 *)puVar5[3]; puVar4 != puVar5 + 3; puVar4 = (undefined4 *)*puVar4) {
        if (puVar4 == (undefined4 *)0x0) {
          param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 s_LinkList_h_80360724,0x23d,
                                 s_NW4R_Pointer_must_not_be_NULL__p_80360700,param_12,param_13,
                                 param_14,param_15,param_16,unaff_r22);
        }
        param_1 = FUN_800fee64(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               param_9,puVar4[2],param_11,param_12,param_13,param_14,param_15,
                               param_16);
      }
    }
  }
  else {
    iVar1 = FUN_802ee834(param_10 + 0x14);
    for (iVar3 = 0; uVar2 = FUN_802ee818(param_10 + 0x14), iVar3 < (int)(uint)uVar2;
        iVar3 = iVar3 + 1) {
      puVar5 = FUN_802e5528(*(int *)(param_9 + 0x14),iVar1);
      if (puVar5 != (undefined4 *)0x0) {
        for (puVar4 = (undefined4 *)puVar5[4]; puVar4 != puVar5 + 4; puVar4 = (undefined4 *)*puVar4)
        {
          if (puVar4 == (undefined4 *)0x0) {
            param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   s_LinkList_h_80360724,0x23d,
                                   s_NW4R_Pointer_must_not_be_NULL__p_80360700,param_12,param_13,
                                   param_14,param_15,param_16,unaff_r22);
          }
          param_1 = FUN_800fee64(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 param_9,puVar4[2],param_11,param_12,param_13,param_14,param_15,
                                 param_16);
        }
      }
      iVar1 = iVar1 + 0x14;
    }
  }
  return;
}
