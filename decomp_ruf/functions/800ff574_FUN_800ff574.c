// ===== 800ff574 FUN_800ff574 =====

void FUN_800ff574(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  char *extraout_r4;
  char *extraout_r4_00;
  char *pcVar4;
  char *pcVar5;
  undefined4 in_r6;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined8 extraout_f1;
  undefined8 uVar8;
  undefined4 in_stack_ffffffd8;
  
  uVar8 = FUN_802559f8();
  piVar1 = (int *)((ulonglong)uVar8 >> 0x20);
  pcVar3 = (char *)uVar8;
  pcVar5 = (char *)*piVar1;
  iVar2 = *(int *)(pcVar5 + 0x14);
  pcVar4 = pcVar3;
  uVar8 = extraout_f1;
  for (puVar7 = *(undefined4 **)(iVar2 + 4); puVar7 != (undefined4 *)(iVar2 + 4);
      puVar7 = (undefined4 *)*puVar7) {
    if (puVar7 == (undefined4 *)0x0) {
      pcVar5 = s_NW4R_Pointer_must_not_be_NULL__p_80360730;
      uVar8 = FUN_802e41c0(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s_LinkList_h_80360754,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80360730,
                           in_r6,in_r7,in_r8,in_r9,in_r10,in_stack_ffffffd8);
      pcVar4 = extraout_r4;
    }
    for (puVar6 = (undefined4 *)puVar7[3]; puVar6 != puVar7 + 3; puVar6 = (undefined4 *)*puVar6) {
      if (puVar6 == (undefined4 *)0x0) {
        uVar8 = FUN_802e41c0(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             s_LinkList_h_80360724,0x23d,s_NW4R_Pointer_must_not_be_NULL__p_80360700
                             ,in_r6,in_r7,in_r8,in_r9,in_r10,in_stack_ffffffd8);
      }
      pcVar5 = pcVar3;
      uVar8 = FUN_800ff660(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)piVar1
                           ,(int *)puVar6[2],pcVar3,in_r6,in_r7,in_r8,in_r9,in_r10);
      pcVar4 = extraout_r4_00;
    }
  }
  if ((pcVar3 != (char *)piVar1[10]) && (pcVar3 == (char *)0x1)) {
    piVar1[3] = (int)FLOAT_80573c30;
  }
  piVar1[10] = (int)pcVar3;
  FUN_800ff1ec(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,pcVar4,pcVar5,
               in_r6,in_r7,in_r8,in_r9,in_r10);
  FUN_80255a44();
  return;
}
