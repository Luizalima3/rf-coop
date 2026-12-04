// ===== 8020caa8 FUN_8020caa8 =====

bool FUN_8020caa8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,int param_11)

{
  bool bVar1;
  
  bVar1 = FUN_8020bf1c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9 + 4,
                       param_10);
  if ((bVar1) && (param_11 != -1)) {
    bVar1 = FUN_8020c6c4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         param_9 + 0x148,param_11);
  }
  return bVar1;
}
