// ===== 800d990c FUN_800d990c =====

void FUN_800d990c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 in_stack_ffffffd8;
  
  iVar3 = FUN_802de9f0((undefined4 *)(*(int *)(param_9 + 0x18) + 0x10),0);
  while (iVar3 != 0) {
    iVar6 = FUN_802de9f0((undefined4 *)(*(int *)(param_9 + 0x18) + 0x10),iVar3);
    iVar5 = *(int *)(iVar3 + 0x44);
    while (iVar5 != 0) {
      iVar7 = *(int *)(iVar5 + (uint)*(ushort *)(iVar3 + 0x4e) + 4);
      if (*(int *)(iVar5 + 0x10) != 0) {
        param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               s_memorymanagertmp_h_80356884,0x17a,
                               s_NW4R_Failed_assertion_pp_>GetRef_80356854,param_12,param_13,
                               param_14,param_15,param_16,in_stack_ffffffd8);
      }
      bVar2 = true;
      bVar1 = true;
      iVar4 = *(int *)(*(int *)(iVar5 + 200) + 0xc);
      if ((iVar4 != 1) && (iVar4 != 2)) {
        bVar1 = false;
      }
      if ((!bVar1) && (iVar4 != 3)) {
        bVar2 = false;
      }
      if (!bVar2) {
        FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s_memorymanagertmp_h_80356840,0x17d,s_NW4R_Failed_assertion_pp_>mParti_80356718
                     ,param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
      }
      FUN_802de984((undefined4 *)(*(int *)(iVar5 + 200) + 0x44),iVar5);
      FUN_802de984((undefined4 *)(*(int *)(param_9 + 0x20) + 0x10),iVar5);
      param_1 = FUN_802de7f4((int *)(*(int *)(param_9 + 0x20) + 4),iVar5);
      iVar5 = iVar7;
    }
    iVar3 = iVar6;
  }
  iVar3 = *(int *)(param_9 + 0x18);
  if ((iVar3 != 0) && (iVar5 = FUN_802de9f0((undefined4 *)(iVar3 + 0x10),0), iVar5 != 0)) {
    iVar6 = FUN_802de9f0((undefined4 *)(iVar3 + 0x10),iVar5);
    while (iVar7 = iVar6, iVar5 != 0) {
      if ((*(int *)(iVar5 + 0xc) == 3) && (*(int *)(iVar5 + 0x10) == 0)) {
        FUN_802de984((undefined4 *)(*(int *)(iVar5 + 0x20) + 0xcc),iVar5);
        FUN_802de984((undefined4 *)(iVar3 + 0x10),iVar5);
        FUN_802de7f4((int *)(iVar3 + 4),iVar5);
      }
      iVar6 = FUN_802de9f0((undefined4 *)(iVar3 + 0x10),iVar7);
      iVar5 = iVar7;
    }
  }
  iVar3 = *(int *)(param_9 + 0x10);
  if ((iVar3 != 0) && (iVar5 = FUN_802de9f0((undefined4 *)(iVar3 + 0x10),0), iVar5 != 0)) {
    iVar6 = FUN_802de9f0((undefined4 *)(iVar3 + 0x10),iVar5);
    while (iVar7 = iVar6, iVar5 != 0) {
      if ((*(int *)(iVar5 + 0xc) == 3) && (*(int *)(iVar5 + 0x10) == 0)) {
        FUN_802de984((undefined4 *)(*(int *)(iVar5 + 0xbc) + 0x30),iVar5);
        FUN_802de984((undefined4 *)(iVar3 + 0x10),iVar5);
        FUN_802de7f4((int *)(iVar3 + 4),iVar5);
      }
      iVar6 = FUN_802de9f0((undefined4 *)(iVar3 + 0x10),iVar7);
      iVar5 = iVar7;
    }
  }
  iVar3 = *(int *)(param_9 + 8);
  if ((iVar3 != 0) && (iVar5 = FUN_802de9f0((undefined4 *)(iVar3 + 0x10),0), iVar5 != 0)) {
    iVar6 = FUN_802de9f0((undefined4 *)(iVar3 + 0x10),iVar5);
    while (iVar7 = iVar6, iVar5 != 0) {
      if ((*(int *)(iVar5 + 0xc) == 3) && (*(int *)(iVar5 + 0x10) == 0)) {
        FUN_802de984((undefined4 *)
                     (*(int *)(*(int *)(iVar5 + 0x20) + 0xc018) + *(int *)(iVar5 + 0x40) * 0x1c +
                     0xc),iVar5);
        FUN_802de984((undefined4 *)(iVar3 + 0x10),iVar5);
        FUN_802de7f4((int *)(iVar3 + 4),iVar5);
      }
      iVar6 = FUN_802de9f0((undefined4 *)(iVar3 + 0x10),iVar7);
      iVar5 = iVar7;
    }
  }
  return;
}
