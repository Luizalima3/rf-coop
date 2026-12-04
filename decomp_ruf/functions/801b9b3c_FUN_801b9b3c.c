// ===== 801b9b3c FUN_801b9b3c =====

void FUN_801b9b3c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  *(undefined4 *)(param_9 + 0x2c) = 0;
  uVar1 = FUN_801bfb7c(0x14);
  uVar3 = 0;
  piVar2 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  *(int **)(param_9 + 0x38) = piVar2;
  uVar4 = FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,1,
                       uVar3,param_12,param_13,param_14,param_15,param_16);
  FUN_800fe848(*(int *)(param_9 + 0x38),&DAT_8033b7b6,(char *)0x0);
  FUN_800ff574(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar1 = countLeadingZeros(DAT_8049e134 - 1);
  if (uVar1 >> 5 == 0) {
    *(undefined4 *)(param_9 + 0x2c) = 1;
  }
  else {
    *(undefined4 *)(param_9 + 0x2c) = 0;
  }
  *(undefined4 *)(param_9 + 0x30) = *(undefined4 *)(param_9 + 0x2c);
  *(undefined4 *)(param_9 + 0x34) = *(undefined4 *)(param_9 + 0x2c);
  return;
}
