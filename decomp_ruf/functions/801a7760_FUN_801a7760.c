// ===== 801a7760 FUN_801a7760 =====

void FUN_801a7760(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  
  if (param_9[0x4c] == 0) {
    iVar1 = (**(code **)(*param_9 + 0x68))();
    if (iVar1 != 0) {
      param_9[0x4c] = 1;
      DAT_8057118c = DAT_8057118c & 0xffff7fff;
    }
  }
  else if (*(int *)(DAT_804863d8 + 0x110) != 0) {
    DAT_8057118c = DAT_8057118c | 0x8000;
    FUN_80097bc8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_803d29f8,
                 param_9[0x21],param_11,param_12,param_13,param_14,param_15,param_16);
  }
  thunk_FUN_80084004((int)param_9);
  return;
}
