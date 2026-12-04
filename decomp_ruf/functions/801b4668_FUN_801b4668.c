// ===== 801b4668 FUN_801b4668 =====

void FUN_801b4668(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  
  FUN_800fe848(*(int *)(*(int *)(param_9 + 0x1c) + 0x24),s_cu_in_8033b6f6,(char *)0x0);
  FUN_800ff574(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  iVar1 = FUN_801b4340(*(int *)(param_9 + 0x1c));
  FUN_8014b890(iVar1);
  FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xb98,0);
  iVar1 = *(int *)(param_9 + 0x1c);
  if (*(int *)(iVar1 + 0x1284) == 0x21) {
    FUN_8020f18c(*(int *)(iVar1 + 0x1c) + 0xbd0,0x19);
  }
  else if ((((&DAT_8049b037)[*(int *)(iVar1 + 0x1284) * 0x38] & 2) == 0) &&
          (((&DAT_8049b037)[*(int *)(iVar1 + 0x1284) * 0x38] & 4) == 0)) {
    FUN_8020f18c(*(int *)(iVar1 + 0x1c) + 0xbd0,0x19);
  }
  else {
    FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xbd0,0x13);
  }
  FUN_8020f18c(*(int *)(*(int *)(param_9 + 0x1c) + 0x1c) + 0xc08,0x19);
  return;
}
