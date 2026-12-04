// ===== 80197ea0 FUN_80197ea0 =====

int FUN_80197ea0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                int param_9,int param_10,int param_11,undefined4 param_12,undefined4 param_13,
                undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int iStackY_3c;
  int iVar8;
  
  piVar5 = (int *)((int)register0x00000004 + -0x38);
  iVar4 = param_11 << 2;
  iVar3 = 0;
  iVar2 = DAT_80575628;
  iVar8 = DAT_80575628;
  do {
    iVar1 = param_10 + *piVar5 * 0xc;
    for (puVar7 = *(undefined4 **)(iVar1 + 4); puVar7 != (undefined4 *)(iVar1 + 4);
        puVar7 = (undefined4 *)*puVar7) {
      iVar6 = *(int *)(*(int *)(param_9 + 0x2c) + iVar4);
      if (puVar7 == (undefined4 *)0x0) {
        FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s_LinkList_h_80370b08,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80370ae4,iVar2,
                     param_13,param_14,param_15,param_16,iVar8);
      }
      param_1 = FUN_801980cc((int)(puVar7 + -0x35),iVar6);
      iVar4 = iVar4 + 4;
      param_11 = param_11 + 1;
    }
    iVar3 = iVar3 + 1;
    piVar5 = piVar5 + 1;
  } while (iVar3 < 2);
  return param_11;
}
