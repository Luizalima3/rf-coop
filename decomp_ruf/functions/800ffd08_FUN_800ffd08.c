// ===== 800ffd08 FUN_800ffd08 =====

bool FUN_800ffd08(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint *param_9,uint param_10,char *param_11,uint param_12,undefined4 param_13,
                 undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  bool bVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 in_stack_ffffffe8;
  
  uVar5 = param_12;
  if (param_12 == 0) {
    *param_9 = param_10;
  }
  else {
    puVar1 = (undefined4 *)FUN_801b3a7c(0);
    uVar2 = FUN_801b39d8(puVar1,(int)param_11);
    *param_9 = uVar2;
    param_1 = FUN_80004338(uVar2,param_10,(int)param_11);
  }
  if (*param_9 == 0) {
    param_11 = s_NW4R_Pointer_must_not_be_NULL__m_80339297;
    param_1 = FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s_CMenuLayoutFileMgr_cpp_80339280,0xb3,
                           s_NW4R_Pointer_must_not_be_NULL__m_80339297,uVar5,param_13,param_14,
                           param_15,param_16,in_stack_ffffffe8);
  }
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  piVar3 = (int *)FUN_801b39d8(puVar1,0x54);
  if (piVar3 != (int *)0x0) {
    FUN_800f7e14(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3,
                 (int *)*param_9,param_11,uVar5,param_13,param_14,param_15,param_16);
  }
  param_9[0x3c] = (uint)piVar3;
  uVar6 = FUN_800ffdec((int *)param_9);
  bVar4 = FUN_802ef220(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)(param_9 + 9),(int *)*param_9,(int)(param_9 + 1),uVar5,param_13,param_14
                       ,param_15,param_16);
  param_9[0x35] = param_12;
  return bVar4;
}
