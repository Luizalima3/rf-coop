// ===== 80103148 FUN_80103148 =====

uint FUN_80103148(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,int param_10,int param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  uint uVar2;
  undefined4 unaff_r22;
  uint uVar3;
  undefined4 *puVar4;
  
  if ((*(byte *)(param_10 + 0xbb) & 4) != 0) {
    param_11 = 1;
  }
  piVar1 = FUN_801011dc(param_10);
  if (piVar1 != (int *)0x0) {
    FUN_80100628((int)piVar1);
    param_1 = FUN_80101080(piVar1);
    piVar1[0xc] = param_11;
  }
  uVar3 = (uint)(piVar1 != (int *)0x0);
  for (puVar4 = *(undefined4 **)(param_10 + 0x14); puVar4 != (undefined4 *)(param_10 + 0x14);
      puVar4 = (undefined4 *)*puVar4) {
    if (puVar4 == (undefined4 *)0x0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_803604e4,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_803604c0
                             ,param_12,param_13,param_14,param_15,param_16,unaff_r22);
    }
    if (puVar4 + -1 == (undefined4 *)0x0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80360514,0x193,s_NW4R_Pointer_must_not_be_NULL__p_803604f0
                             ,param_12,param_13,param_14,param_15,param_16,unaff_r22);
    }
    uVar2 = FUN_80103148(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                         (int)(puVar4 + -1),param_11,param_12,param_13,param_14,param_15,param_16);
    uVar3 = uVar3 + uVar2;
  }
  return uVar3;
}
