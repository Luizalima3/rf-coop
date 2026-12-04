// ===== 8003caf0 FUN_8003caf0 =====

void FUN_8003caf0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  undefined8 uVar2;
  
  FUN_8023f300(1);
  uVar2 = FUN_8023e1c8();
  FUN_8023e748(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_8023f180();
  FUN_8023e1c8();
  FUN_8023e1c8();
  iVar1 = 0;
  do {
    FUN_8023f180();
    FUN_8023e1c8();
    iVar1 = iVar1 + 1;
  } while (iVar1 < 100);
  FUN_8023f300(0);
  return;
}
