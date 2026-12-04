// ===== 801fdf34 FUN_801fdf34 =====

void FUN_801fdf34(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,int param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = *(int *)(param_9 + 0x1c);
  *(undefined2 *)(iVar2 + 0x9c8) = 0;
  *(undefined2 *)(iVar2 + 0x9ca) = 0;
  *(undefined2 *)(iVar2 + 0x9cc) = 0;
  *(undefined2 *)(iVar2 + 0x9ce) = 0;
  *(undefined2 *)(iVar2 + 0x9d0) = 0;
  *(undefined2 *)(iVar2 + 0x9d2) = 0;
  *(undefined2 *)(iVar2 + 0x9d4) = 0;
  *(undefined2 *)(iVar2 + 0x9d6) = 0;
  *(undefined2 *)(iVar2 + 0x9d8) = 0;
  *(undefined2 *)(iVar2 + 0x9da) = 0;
  uVar3 = FUN_80130f78(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       *(int *)(param_9 + 0x1c) + 0x10c,*(int *)(param_9 + 0x1c) + 0x9c8,param_11,
                       param_12,param_13,param_14,param_15,param_16);
  *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0xa54) = 0;
  *(undefined4 *)(*(int *)(param_9 + 0x1c) + 0xa58) = 0;
  iVar2 = *(int *)(param_9 + 0x1c);
  *(undefined4 *)(iVar2 + 0xa5c) = 0;
  iVar2 = FUN_801f45ac(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb21eb4,
                       iVar2,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar1 = countLeadingZeros(*(undefined4 *)(iVar2 + 0xc));
  *(uint *)(*(int *)(param_9 + 0x1c) + 0xa4c) = uVar1 >> 5;
  FUN_80130a88(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               *(int *)(param_9 + 0x1c) + 0x10c,0,param_11,param_12,param_13,param_14,param_15,
               param_16);
  return;
}
