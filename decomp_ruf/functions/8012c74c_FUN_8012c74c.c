// ===== 8012c74c FUN_8012c74c =====

void FUN_8012c74c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,char *param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_80164328(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x38),param_10,param_11,param_12,param_13,param_14,param_15,
               param_16);
  iVar3 = param_9;
  for (iVar2 = 0; iVar2 < *(int *)(param_9 + 0xc) * 10; iVar2 = iVar2 + 1) {
    iVar1 = *(int *)(iVar3 + 0xb8);
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 100) + 8))(iVar1,1);
      *(undefined4 *)(iVar3 + 0xb8) = 0;
    }
    iVar3 = iVar3 + 4;
  }
  return;
}
