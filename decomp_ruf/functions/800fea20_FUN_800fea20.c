// ===== 800fea20 FUN_800fea20 =====

void FUN_800fea20(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,char *param_10,undefined4 param_11,int param_12,uint param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  ushort uVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar11;
  undefined4 in_stack_ffffffd8;
  
  piVar9 = *(int **)(param_9[0x30] + 0xf0);
  FUN_800f7f80(piVar9);
  FUN_800f7f48(piVar9,0);
  FUN_800f7ed8(piVar9,&DAT_80339200);
  iVar8 = *piVar9;
  uVar7 = 0;
  for (uVar10 = 0; (int)uVar10 < iVar8; uVar10 = uVar10 + 1) {
    iVar3 = FUN_800f8060((int)piVar9,uVar10,param_10);
    if (iVar3 != 0) {
      uVar7 = uVar7 + 1;
    }
  }
  param_9[0x2e] = uVar7;
  piVar1 = (int *)FUN_800fe364(uVar7 * 0x4c + 0x10);
  piVar2 = (int *)0x0;
  uVar11 = extraout_f1;
  if (piVar1 != (int *)0x0) {
    param_12 = 0x4c;
    piVar2 = FUN_80255464(piVar1,FUN_800fe4cc,(undefined *)0x0,0x4c,uVar7);
    param_13 = uVar7;
  }
  param_9[0x2d] = (int)piVar2;
  for (uVar7 = 0; (int)uVar7 < iVar8; uVar7 = uVar7 + 1) {
    *piVar2 = (int)param_9;
    pcVar6 = param_10;
    iVar3 = FUN_800f8060((int)piVar9,uVar7,param_10);
    if (iVar3 != 0) {
      iVar3 = FUN_800f7e70(uVar11,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (int)piVar9,uVar7,pcVar6,param_12,param_13,param_14,param_15,param_16);
      piVar2[2] = iVar3;
      iVar3 = FUN_800f7fec((int)piVar9,uVar7);
      param_12 = 0;
      piVar1 = (int *)(**(code **)(*(int *)param_9[0x3f] + 0xc))((int *)param_9[0x3f],0,iVar3);
      if (piVar1 == (int *)0x0) {
        FUN_802e41c0(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     s_CMenuLayout_cpp_803391c9,0x214,s_NW4R_Pointer_must_not_be_NULL__l_80339205,
                     param_12,param_13,param_14,param_15,param_16,in_stack_ffffffd8);
      }
      FUN_802ee708(piVar2 + 5,piVar1);
      puVar4 = (uint *)FUN_800f7fec((int)piVar9,uVar7);
      FUN_8025bd34((uint *)(piVar2 + 0xb),puVar4);
      uVar11 = (**(code **)(*param_9 + 0x28))(param_9,piVar2 + 5,param_9[0x3f]);
      uVar5 = FUN_802ee818((int)(piVar2 + 5));
      piVar2[1] = (uint)uVar5;
    }
    piVar2 = piVar2 + 0x13;
  }
  return;
}
