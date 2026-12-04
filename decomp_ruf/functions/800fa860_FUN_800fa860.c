// ===== 800fa860 FUN_800fa860 =====

void FUN_800fa860(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_800fb14c(param_9);
  if (iVar1 != 0) {
    iVar1 = FUN_800fb14c(param_9);
    FUN_80185b88(iVar1);
  }
  uVar2 = FUN_801c13d4(*(int *)(DAT_80571398 + 0x38));
  FUN_80221898(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  return;
}
