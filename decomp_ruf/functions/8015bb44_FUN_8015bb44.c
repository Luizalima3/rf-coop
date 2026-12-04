// ===== 8015bb44 FUN_8015bb44 =====

void FUN_8015bb44(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 extraout_r4;
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 1;
  iVar1 = 0;
  uVar3 = param_9[0x5a];
  do {
    if ((uVar3 & uVar2) != 0) {
      param_1 = FUN_8015b224(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                             ,param_10,param_11,param_12,param_13,param_14,param_15,param_16);
      param_10 = extraout_r4;
    }
    iVar1 = iVar1 + 1;
    uVar2 = uVar2 << 1;
    param_9 = param_9 + 9;
  } while (iVar1 < 10);
  return;
}
