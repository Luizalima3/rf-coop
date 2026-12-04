// ===== 800d753c FUN_800d753c =====

int * FUN_800d753c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  int param_9,int param_10,undefined4 param_11,undefined4 param_12,
                  undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 in_stack_fffffff8;
  
  uVar3 = param_10 + 0x1fU & 0xffffffe0;
  piVar2 = *(int **)(param_9 + 0x30);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      FUN_802e41c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                   s_memorymanagertmp_h_803568b4,0x244,s_NW4R_Failed_assertion_false_80356898,
                   param_12,uVar3,param_14,param_15,param_16,in_stack_fffffff8);
      return (int *)0x0;
    }
    if (uVar3 <= (uint)piVar2[4]) break;
    piVar2 = (int *)piVar2[1];
  }
  if ((uint)piVar2[4] < uVar3 + 0x40) {
    if (*piVar2 == 0) {
      *(int *)(param_9 + 0x30) = piVar2[1];
    }
    else {
      *(int *)(*piVar2 + 4) = piVar2[1];
    }
    if ((int *)piVar2[1] != (int *)0x0) {
      *(int *)piVar2[1] = *piVar2;
    }
    if (*(undefined4 **)(param_9 + 0x2c) != (undefined4 *)0x0) {
      **(undefined4 **)(param_9 + 0x2c) = piVar2;
    }
    piVar2[1] = *(int *)(param_9 + 0x2c);
    *piVar2 = 0;
    *(undefined1 *)(piVar2 + 5) = 1;
    *(int **)(param_9 + 0x2c) = piVar2;
  }
  else {
    piVar1 = (int *)((int)piVar2 + uVar3 + 0x20);
    *piVar1 = *piVar2;
    *(int *)((int)piVar2 + uVar3 + 0x24) = piVar2[1];
    *(uint *)((int)piVar2 + uVar3 + 0x30) = (piVar2[4] - uVar3) + -0x20;
    *(undefined1 *)((int)piVar2 + uVar3 + 0x34) = 0;
    *(int *)((int)piVar2 + uVar3 + 0x2c) = piVar2[3];
    if (piVar2[3] != 0) {
      *(int **)(piVar2[3] + 8) = piVar1;
    }
    *(int **)((int)piVar2 + uVar3 + 0x28) = piVar2;
    piVar2[3] = (int)piVar1;
    if (*piVar2 == 0) {
      *(int **)(param_9 + 0x30) = piVar1;
    }
    else {
      *(int **)(*piVar2 + 4) = piVar1;
    }
    if (piVar2[1] != 0) {
      **(int **)((int)piVar2 + uVar3 + 0x24) = (int)piVar1;
    }
    if (*(undefined4 **)(param_9 + 0x2c) != (undefined4 *)0x0) {
      **(undefined4 **)(param_9 + 0x2c) = piVar2;
    }
    piVar2[1] = *(int *)(param_9 + 0x2c);
    *piVar2 = 0;
    piVar2[4] = uVar3;
    *(undefined1 *)(piVar2 + 5) = 1;
    *(int **)(param_9 + 0x2c) = piVar2;
  }
  return piVar2 + 8;
}
