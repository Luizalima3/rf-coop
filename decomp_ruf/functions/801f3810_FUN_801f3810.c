// ===== 801f3810 FUN_801f3810 =====

void FUN_801f3810(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  char cVar6;
  int iVar1;
  byte *pbVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  int iStackY_3c;
  int *in_stack_ffffffc8;
  int local_34 [3];
  
  iVar9 = 0;
  *(undefined4 *)(param_9 + 0xf10) = 0;
  while( true ) {
    if (*(int *)(param_9 + 0x3c0) <= iVar9) break;
    cVar6 = FUN_8013f5b0(iVar9);
    iVar1 = FUN_8013f39c(iVar9);
    iVar1 = FUN_801f33e8(param_9,iVar1);
    pbVar2 = (byte *)FUN_8013f718(iVar9);
    piVar7 = in_stack_ffffffc8;
    if (((uint)*pbVar2 & 1 << 7 - param_10) != 0) {
      piVar3 = (int *)FUN_801f4614(param_9,iVar1);
      uVar10 = FUN_801f4b58((int)piVar3,iVar9);
      iVar8 = cVar6 * 0x48;
      iVar4 = FUN_801f39a4(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                           param_9 + iVar8 + 0x3d0,piVar3,param_12,param_13,param_14,param_15,
                           param_16);
      piVar7 = in_stack_ffffffc8;
      if (iVar4 == 0) {
        iVar4 = param_9 + iVar8 + iVar1 * 0xc;
        if (piVar3 == (int *)0x0) {
          uVar10 = FUN_802e41c0(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                s_LinkList_h_80376ad0,0x233,
                                s_NW4R_Pointer_must_not_be_NULL__p_80376aac,param_12,param_13,
                                param_14,param_15,param_16,in_stack_ffffffc8);
        }
        local_34[0] = iVar4 + 0x3c8;
        FUN_802deba4((int *)(iVar4 + 0x3c4),local_34,piVar3);
        piVar7 = (int *)(param_9 + cVar6 * 0x18);
        piVar7[iVar1] = piVar7[iVar1] + 1;
        *piVar7 = *piVar7 + 1;
        piVar7 = in_stack_ffffffc8;
        if (iVar1 == 1) {
          piVar5 = (int *)FUN_801f4614(param_9,1);
          piVar7 = piVar3 + 9;
          if (piVar5 == (int *)0x0) {
            FUN_802e41c0(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_LinkList_h_80376ad0,0x233,s_NW4R_Pointer_must_not_be_NULL__p_80376aac,
                         param_12,param_13,param_14,param_15,param_16,in_stack_ffffffc8);
          }
          FUN_802deba4(piVar3 + 8,local_34 + -1,piVar5);
          FUN_801f4b58((int)piVar5,iVar9);
          piVar3[0x10] = piVar3[9];
        }
      }
    }
    iVar9 = iVar9 + 1;
    in_stack_ffffffc8 = piVar7;
  }
  return;
}
