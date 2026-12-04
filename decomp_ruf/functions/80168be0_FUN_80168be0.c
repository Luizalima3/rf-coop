// ===== 80168be0 FUN_80168be0 =====

void FUN_80168be0(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_2 + 0x1f8))(param_2);
  FUN_800b5248((double)FLOAT_80574c28,(int)param_2,uVar1,1,1,0,0);
  param_2[0x3de] = param_2[0x3de] | param_2[0x3de] ^ 0x10000U;
  FUN_800b32d0((int)param_2,DAT_804863d8);
  return;
}
