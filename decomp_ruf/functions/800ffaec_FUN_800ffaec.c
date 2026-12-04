// ===== 800ffaec FUN_800ffaec =====

bool FUN_800ffaec(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  bool bVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar8;
  undefined4 in_stack_ffffffe8;
  
  uVar1 = thunk_FUN_80037178(param_10);
  puVar2 = (undefined4 *)FUN_801b3a7c(0);
  piVar3 = (int *)FUN_801b39d8(puVar2,uVar1);
  *param_9 = (int)piVar3;
  pcVar5 = (char *)0x1;
  uVar6 = 0;
  uVar7 = 0xffffffff;
  uVar8 = FUN_80050da4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,
                       param_10,1,0,0xffffffff,in_r8,in_r9,in_r10);
  if (*param_9 == 0) {
    pcVar5 = s_NW4R_Pointer_must_not_be_NULL__m_80339297;
    uVar8 = FUN_802e41c0(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s_CMenuLayoutFileMgr_cpp_80339280,0x70,
                         s_NW4R_Pointer_must_not_be_NULL__m_80339297,uVar6,uVar7,in_r8,in_r9,in_r10,
                         in_stack_ffffffe8);
  }
  puVar2 = (undefined4 *)FUN_801b3a7c(0);
  piVar3 = (int *)FUN_801b39d8(puVar2,0x54);
  if (piVar3 != (int *)0x0) {
    FUN_800f7e14(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,
                 (int *)*param_9,pcVar5,uVar6,uVar7,in_r8,in_r9,in_r10);
  }
  param_9[0x3c] = (int)piVar3;
  uVar8 = FUN_800ffdec(param_9);
  bVar4 = FUN_802ef220(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)(param_9 + 9),(int *)*param_9,(int)(param_9 + 1),uVar6,uVar7,in_r8,in_r9
                       ,in_r10);
  param_9[0x35] = 1;
  return bVar4;
}
