// ===== 80100244 FUN_80100244 =====

int * FUN_80100244(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  int param_9,int param_10,int param_11,int param_12,undefined4 param_13,
                  undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined4 *)FUN_801b3a7c(0);
  piVar2 = (int *)FUN_801b39d8(puVar1,0x100);
  if (piVar2 != (int *)0x0) {
    FUN_800ff9b8(piVar2);
  }
  if (*(int *)(param_9 + 0x1c) == 0) {
    *(int **)(param_9 + 0x1c) = piVar2;
    *(int **)(param_9 + 0x20) = piVar2;
    FUN_800ffac0((int)piVar2,0);
    uVar3 = FUN_800ffa94((int)piVar2,0);
  }
  else {
    uVar3 = FUN_800ffa94(*(int *)(param_9 + 0x20),(int)piVar2);
    *(int **)(param_9 + 0x20) = piVar2;
  }
  if (param_11 == 0) {
    FUN_800ffaec(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,param_10);
  }
  else {
    FUN_800ffc00(uVar3,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar2,param_10,
                 param_11,param_12,param_13,param_14,param_15,param_16);
  }
  *(int *)(param_9 + 0x18) = *(int *)(param_9 + 0x18) + 1;
  return piVar2;
}
