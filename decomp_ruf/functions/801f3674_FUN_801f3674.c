// ===== 801f3674 FUN_801f3674 =====

void FUN_801f3674(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined8 uVar6;
  int iStackY_2c;
  int *in_stack_ffffffd8;
  int *piVar7;
  int local_24;
  
  *(undefined4 *)(param_9 + 0xf10) = 0;
  for (iVar5 = 0; iVar5 < *(int *)(param_9 + 0x3c0); iVar5 = iVar5 + 1) {
    pbVar1 = (byte *)FUN_8013f718(iVar5);
    piVar7 = in_stack_ffffffd8;
    if (((uint)*pbVar1 & 1 << 7 - param_10) != 0) {
      iVar2 = FUN_8013f39c(iVar5);
      iVar2 = FUN_801f33e8(param_9,iVar2);
      uVar6 = FUN_8013fdd0(iVar5);
      if (iVar2 == 4) {
        uVar6 = FUN_8013fc7c(iVar5);
      }
      else if (iVar2 < 4) {
        if (0 < iVar2) {
          FUN_8013fe24(iVar5);
          uVar6 = FUN_8013fcd0(iVar5);
        }
      }
      else if (iVar2 < 6) {
        uVar6 = FUN_8013fc7c(iVar5);
      }
      piVar3 = (int *)FUN_801f4614(param_9,iVar2);
      if (piVar3 == (int *)0x0) {
        FUN_802e41c0(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s_LinkList_h_80376ad0,0x233,s_NW4R_Pointer_must_not_be_NULL__p_80376aac,
                     param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
      }
      local_24 = param_9 + 0xf08;
      FUN_802deba4((int *)(param_9 + 0xf04),&local_24,piVar3);
      *(int *)(param_9 + 0xf10) = *(int *)(param_9 + 0xf10) + 1;
      uVar6 = FUN_801f4b58((int)piVar3,iVar5);
      piVar7 = in_stack_ffffffd8;
      if (iVar2 == 1) {
        piVar4 = (int *)FUN_801f4614(param_9,1);
        piVar7 = piVar3 + 9;
        if (piVar4 == (int *)0x0) {
          FUN_802e41c0(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       s_LinkList_h_80376ad0,0x233,s_NW4R_Pointer_must_not_be_NULL__p_80376aac,
                       param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
        }
        FUN_802deba4(piVar3 + 8,(int *)((int)register0x00000004 + -0x28),piVar4);
        FUN_801f4b58((int)piVar4,iVar5);
        piVar3[0x10] = piVar3[9];
      }
    }
    in_stack_ffffffd8 = piVar7;
  }
  *(int *)(param_9 + 0xfd8) = param_9 + 0xf04;
  return;
}
