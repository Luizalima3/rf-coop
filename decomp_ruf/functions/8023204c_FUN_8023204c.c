// ===== 8023204c FUN_8023204c =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8023204c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  int iVar2;
  undefined8 extraout_f1;
  
  for (iVar1 = DAT_800000dc; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x2fc)) {
    FUN_8022fe50(iVar1);
  }
  iVar2 = _DAT_80003128 - 0x1320;
  iVar1 = FUN_8022f550(iVar2,&LAB_802323a4,0,_DAT_80003128,0x1000,0,0);
  if (iVar1 == 0) {
    FUN_8022e19c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  FUN_8022fbb8(iVar2);
  return;
}
