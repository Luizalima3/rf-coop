// ===== 801f3f3c FUN_801f3f3c =====

void FUN_801f3f3c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 in_r9;
  undefined4 in_r10;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  undefined8 uVar8;
  int iStackY_5c;
  int *in_stack_ffffffa8;
  int *piVar9;
  int *local_54;
  int local_50 [4];
  undefined4 local_40;
  
  iVar1 = param_9 + param_10 * 0x48;
  puVar4 = &DAT_8033c294;
  local_50[0] = DAT_8033c294;
  local_50[1] = DAT_8033c298;
  local_50[2] = DAT_8033c29c;
  local_50[3] = DAT_8033c2a0;
  local_40 = DAT_8033c2a4;
  uVar2 = DAT_8033c298;
  iVar3 = DAT_8033c294;
  piVar7 = *(int **)(iVar1 + 0x3c8);
  while (piVar7 != (int *)(iVar1 + 0x3c8)) {
    piVar6 = (int *)*piVar7;
    local_54 = piVar7;
    FUN_802deab0((int *)(iVar1 + 0x3c4),&local_54);
    if (piVar7 == (int *)0x0) {
      uVar8 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s_LinkList_h_80376b00,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80376adc,
                           uVar2,iVar3,puVar4,in_r9,in_r10,in_stack_ffffffa8);
      param_1 = FUN_802e41c0(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80376aa0,0x193,s_NW4R_Pointer_must_not_be_NULL__p_80376a7c
                             ,uVar2,iVar3,puVar4,in_r9,in_r10,in_stack_ffffffa8);
    }
    piVar5 = (int *)(iVar1 + 0x3c4) + local_50[piVar7[2]] * 3;
    piVar9 = piVar5 + 1;
    if (piVar7 == (int *)0x0) {
      param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80376ad0,0x233,s_NW4R_Pointer_must_not_be_NULL__p_80376aac
                             ,uVar2,iVar3,puVar4,in_r9,in_r10,in_stack_ffffffa8);
    }
    FUN_802deba4(piVar5,local_50 + -2,piVar7);
    piVar7 = piVar6;
    in_stack_ffffffa8 = piVar9;
  }
  return;
}
