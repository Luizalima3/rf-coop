// ===== 80059ed4 FUN_80059ed4 =====

void FUN_80059ed4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  
  iVar1 = FUN_80059f14();
  if (iVar1 == 0) {
    FUN_800590f4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  else {
    iVar1 = FUN_8005947c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    if (iVar1 == 0) {
      FUN_800593d0();
    }
  }
  return;
}
