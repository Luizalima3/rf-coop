// ===== 80100188 FUN_80100188 =====

void FUN_80100188(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 unaff_r30;
  int iVar3;
  undefined8 extraout_f1;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(param_9,param_10);
  iVar3 = *param_9;
  if (iVar3 != 0) {
    puVar1 = (undefined4 *)FUN_801b3a7c(1);
    uVar4 = FUN_801b3a38(puVar1,iVar3);
    param_1 = extraout_f1;
  }
  FUN_802e4254(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int)((ulonglong)uVar4 >> 0x20),(int)uVar4,param_11,param_12,param_13,param_14,
               param_15,param_16);
  puVar1 = (undefined4 *)FUN_801b3a7c(1);
  iVar3 = FUN_801b39d8(puVar1,0x100000);
  *param_9 = iVar3;
  FUN_8000443c(iVar3,0,0x100000);
  uVar2 = FUN_8026cd2c(*param_9,0x100000,0);
  param_9[1] = uVar2;
  if (uVar2 == 0) {
    FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 s_CMenuLayoutMgr_cpp_803392c8,0x48,s_NW4R_Pointer_must_not_be_NULL__m_803392db,
                 param_12,param_13,param_14,param_15,param_16,unaff_r30);
  }
  FUN_8026d4b0(param_9 + 2,param_9[1],4);
  DAT_80571d40 = param_9 + 2;
  return;
}
