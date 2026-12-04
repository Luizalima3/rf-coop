// ===== 8014f1e8 FUN_8014f1e8 =====

undefined4 FUN_8014f1e8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_800da124((int)param_1,param_2,param_3);
  param_1[0x48] = 0;
  param_1[0x1d] = param_1[0x1d] & 0xfbffffff;
  FUN_80147160((int)(param_1 + 0x56));
  (**(code **)(*param_1 + 0xe0))(param_1);
  return uVar1;
}
