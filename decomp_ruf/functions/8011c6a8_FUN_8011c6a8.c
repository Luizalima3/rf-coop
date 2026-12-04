// ===== 8011c6a8 FUN_8011c6a8 =====

void FUN_8011c6a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  ushort uVar3;
  undefined4 *puVar2;
  byte bVar4;
  undefined4 extraout_r4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  undefined4 in_stack_ffffffc8;
  
  (**(code **)(**(int **)(param_9 + 0x14) + 0x24))();
  iVar1 = FUN_802ee834(param_9);
  iVar10 = *(int *)(*(int *)(param_9 + 0x14) + 0x14);
  uVar3 = FUN_8011c79c(param_9);
  puVar9 = *(undefined4 **)(param_9 + 0x10);
  for (iVar8 = 0; iVar8 < (int)(uint)uVar3; iVar8 = iVar8 + 1) {
    puVar2 = FUN_802e5528(iVar10,iVar1);
    bVar4 = FUN_802ee854(param_9);
    pcVar5 = (char *)(uint)bVar4;
    uVar6 = 0;
    uVar12 = FUN_802efee4(puVar2,*puVar9,pcVar5,0);
    for (puVar11 = (undefined4 *)puVar2[4]; puVar11 != puVar2 + 4; puVar11 = (undefined4 *)*puVar11)
    {
      if (puVar11 == (undefined4 *)0x0) {
        pcVar5 = s_NW4R_Pointer_must_not_be_NULL__p_80360700;
        FUN_802e41c0(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s_LinkList_h_80360724,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80360700,uVar6,
                     in_r7,in_r8,in_r9,in_r10,in_stack_ffffffc8);
      }
      iVar7 = puVar11[2];
      uVar12 = FUN_8011da7c(iVar7);
      uVar12 = FUN_8011daac(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar7,
                            extraout_r4,pcVar5,uVar6,in_r7,in_r8,in_r9,in_r10);
    }
    iVar1 = iVar1 + 0x14;
    puVar9 = puVar9 + 1;
  }
  return;
}
