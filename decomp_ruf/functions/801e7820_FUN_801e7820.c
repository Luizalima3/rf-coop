// ===== 801e7820 FUN_801e7820 =====

bool FUN_801e7820(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int iVar1;
  bool bVar2;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  
  iVar1 = (**(code **)(*param_9 + 0x194))();
  FUN_8020bf1c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int)(param_9 + 0x295),iVar1);
  iVar1 = (**(code **)(*param_9 + 0x198))(param_9);
  bVar2 = FUN_8020bf1c(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int)(param_9 + 0x2e6),iVar1);
  return bVar2;
}
