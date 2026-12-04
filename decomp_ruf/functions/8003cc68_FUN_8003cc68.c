// ===== 8003cc68 FUN_8003cc68 =====

void FUN_8003cc68(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined4 uVar1;
  uint *puVar2;
  
  uVar1 = FUN_8003a98c();
  puVar2 = (uint *)FUN_8003c9d0();
  FUN_8023e748(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_8023f294(uVar1);
  FUN_80241510(0);
  FUN_8023f180();
  FUN_8023e1c8();
  FUN_8023f378();
  if ((*puVar2 & 1) != 0) {
    FUN_8023e1c8();
  }
  FUN_8003ab98();
  DAT_80570ff4 = FUN_8023f378();
  return;
}
