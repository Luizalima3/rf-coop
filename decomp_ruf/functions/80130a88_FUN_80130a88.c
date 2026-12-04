// ===== 80130a88 FUN_80130a88 =====

void FUN_80130a88(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar1 = 0;
  iVar2 = param_9;
  do {
    param_1 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           *(undefined4 *)(iVar2 + 0x2c),param_10,param_11,param_12,param_13,
                           param_14,param_15,param_16);
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 4;
  } while (iVar1 < 3);
  uVar3 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(undefined4 *)(param_9 + 0x864),param_10,param_11,param_12,param_13,param_14
                       ,param_15,param_16);
  FUN_800fef2c(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(undefined4 *)(param_9 + 0x860),param_10,param_11,param_12,param_13,param_14,
               param_15,param_16);
  return;
}
