// ===== 80142f50 FUN_80142f50 =====

void FUN_80142f50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,int param_10,char param_11,undefined1 param_12)

{
  int iVar1;
  undefined4 uVar2;
  
  *(int *)(*param_9 + 0x34) = param_10;
  *(char *)(*param_9 + 0x38) = param_11;
  *(undefined1 *)(*param_9 + 0x4c) = param_12;
  iVar1 = FUN_801424dc(*param_9,param_10,param_11);
  *(int *)(*param_9 + 0x3c) = iVar1;
  uVar2 = FUN_8014243c(*param_9,param_10,param_11,*(int *)(*param_9 + 0x3c));
  *(undefined4 *)(*param_9 + 0x28) = uVar2;
  iVar1 = FUN_80142580(*param_9,param_10,param_11,*(int *)(*param_9 + 0x3c));
  *(int *)(*param_9 + 0x2c) = iVar1;
  param_9[1] = 0;
  FUN_80141170(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x15);
  return;
}
