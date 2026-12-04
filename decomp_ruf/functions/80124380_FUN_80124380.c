// ===== 80124380 FUN_80124380 =====

void FUN_80124380(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  
  *(undefined4 *)(param_9 + 8) = 0;
  FUN_801f100c(*(int **)(param_9 + 0x10),-0x7fcc6312);
  uVar4 = FUN_801f10b8(*(int *)(param_9 + 0x10),0);
  piVar3 = (int *)(param_9 + 0x80);
  iVar1 = 0;
  iVar2 = param_9;
  do {
    uVar4 = FUN_801f10e4(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar3);
    uVar4 = FUN_800fef2c(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         *(undefined4 *)(iVar2 + 0x78),0,param_11,param_12,param_13,param_14,
                         param_15,param_16);
    iVar1 = iVar1 + 1;
    iVar2 = iVar2 + 0x58;
    piVar3 = piVar3 + 0x16;
  } while (iVar1 < 10);
  *(undefined4 *)(param_9 + 0x6c) = 0;
  return;
}
