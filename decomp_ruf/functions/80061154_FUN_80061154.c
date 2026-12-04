// ===== 80061154 FUN_80061154 =====

bool FUN_80061154(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  bool bVar1;
  
  bVar1 = *(int *)(param_9 + 0x174) == 3;
  if (bVar1) {
    FUN_80059270(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    DAT_805706e0 = 0;
  }
  else {
    FUN_800611a4(param_9);
  }
  return !bVar1;
}
