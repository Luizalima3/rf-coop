// ===== 8016407c FUN_8016407c =====

void FUN_8016407c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 *param_9,undefined4 *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  ushort uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined8 extraout_f1;
  undefined8 uVar9;
  undefined4 in_stack_ffffffc8;
  
  param_9[1] = *param_10;
  puVar1 = (undefined4 *)FUN_80164438(0x20);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_801644a8(puVar1);
  }
  *param_9 = puVar1;
  uVar5 = param_11;
  FUN_80164674((int)puVar1,*(int *)(param_9[1] + 0x10));
  piVar7 = (int *)*param_9;
  *(undefined4 *)(param_9[1] + 0xd4) = 0;
  iVar2 = FUN_802ee834((int)(param_10 + 5));
  for (iVar6 = 0; uVar4 = FUN_802ee818((int)(param_10 + 5)), iVar6 < (int)(uint)uVar4;
      iVar6 = iVar6 + 1) {
    puVar1 = FUN_802e5528(*(int *)(param_9[1] + 0x14),iVar2);
    if (puVar1 != (undefined4 *)0x0) {
      for (puVar8 = (undefined4 *)puVar1[4]; puVar8 != puVar1 + 4; puVar8 = (undefined4 *)*puVar8) {
        piVar3 = (int *)FUN_80164438(0x20);
        uVar9 = extraout_f1;
        if (piVar3 != (int *)0x0) {
          uVar9 = FUN_801644a8(piVar3);
        }
        uVar9 = FUN_8016455c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             (int)piVar7,piVar3,uVar5,param_12,param_13,param_14,param_15,param_16);
        if (puVar8 == (undefined4 *)0x0) {
          FUN_802e41c0(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_LinkList_h_80360724,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80360700,
                       param_12,param_13,param_14,param_15,param_16,in_stack_ffffffc8);
        }
        uVar9 = FUN_80164674((int)piVar3,puVar8[2]);
        uVar5 = param_11;
        FUN_80164250(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                     (int)piVar3,param_11,param_12,param_13,param_14,param_15,param_16);
        piVar7 = piVar3;
      }
    }
    iVar2 = iVar2 + 0x14;
  }
  return;
}
