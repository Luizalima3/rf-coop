// ===== 8012c8d0 FUN_8012c8d0 =====

void FUN_8012c8d0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  uVar1 = thunk_FUN_80037178(0x644);
  puVar2 = (undefined4 *)FUN_801b3a7c(0);
  iVar3 = FUN_801b39d8(puVar2,uVar1);
  *(int *)(param_9 + 0x38) = iVar3;
  uVar1 = FUN_801bfb7c(0x1d);
  uVar5 = 0;
  piVar4 = FUN_800f9458(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  *(int **)(param_9 + 0x82c) = piVar4;
  FUN_800fef2c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar4,1,uVar5,
               param_12,param_13,param_14,param_15,param_16);
  FUN_801f0e3c((undefined4 *)(param_9 + 0x834),*(undefined4 *)(param_9 + 0x82c));
  FUN_801f100c((int *)(param_9 + 0x834),-0x7fcc600d);
  uVar6 = FUN_801f10b8(param_9 + 0x834,0);
  uVar1 = FUN_801bfb7c(0x1c);
  uVar5 = 0;
  piVar4 = FUN_800f9458(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar1,
                        (char *)0x0,0,param_12,param_13,param_14,param_15,param_16);
  *(int **)(param_9 + 0x884) = piVar4;
  FUN_800fef2c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar4,1,uVar5,param_12
               ,param_13,param_14,param_15,param_16);
  FUN_801f0e3c((undefined4 *)(param_9 + 0x88c),*(undefined4 *)(param_9 + 0x884));
  FUN_801f100c((int *)(param_9 + 0x88c),-0x7fcc600d);
  uVar6 = FUN_801f10b8(param_9 + 0x88c,0);
  uVar5 = FUN_800f939c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x646,
                       -0x7fed3638,param_9,param_12,param_13,param_14,param_15,param_16);
  *(undefined4 *)(param_9 + 0x30) = uVar5;
  return;
}
