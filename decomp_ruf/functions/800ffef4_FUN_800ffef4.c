// ===== 800ffef4 FUN_800ffef4 =====

int * FUN_800ffef4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  int param_9,uint *param_10,undefined4 param_11,int param_12,uint param_13,
                  undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined8 uVar2;
  float afStack_20 [5];
  
  piVar1 = (int *)FUN_800fe3d4(0x100);
  if (piVar1 != (int *)0x0) {
    FUN_800fe444(piVar1);
  }
  if (*(int *)(param_9 + 0xe4) == 0) {
    *(int **)(param_9 + 0xe4) = piVar1;
    *(int **)(param_9 + 0xe8) = piVar1;
    FUN_800fe560((int)piVar1,0);
    FUN_800fe538((int)piVar1,0);
  }
  else {
    FUN_800fe560((int)piVar1,*(int *)(param_9 + 0xe8));
    FUN_800fe538((int)piVar1,0);
    FUN_800fe538(*(int *)(param_9 + 0xe8),(int)piVar1);
    *(int **)(param_9 + 0xe8) = piVar1;
  }
  piVar1[0x30] = param_9;
  piVar1[0x3f] = param_9 + 0x24;
  uVar2 = FUN_800fea0c((int)piVar1,param_10);
  FUN_800fe704(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1);
  FUN_800fea20(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,piVar1,(char *)0x0,
               param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_802e619c(afStack_20,(int)piVar1);
  FUN_80100014(-0x7fb462d0,afStack_20);
  DAT_804b9d68 = piVar1[6];
  DAT_804b9d6c = piVar1[7];
  *(int *)(param_9 + 0xd8) = *(int *)(param_9 + 0xd8) + 1;
  return piVar1;
}
