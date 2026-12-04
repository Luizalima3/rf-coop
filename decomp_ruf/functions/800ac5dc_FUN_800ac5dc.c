// ===== 800ac5dc FUN_800ac5dc =====

void FUN_800ac5dc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  if ((*(int *)(param_9 + 0x58) != 0) && (*(int *)(param_9 + 0xc) == 2)) {
    FUN_800ac540(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                 *(int *)(param_9 + 0x58));
    *(undefined4 *)(param_9 + 0x58) = 0;
  }
  return;
}
