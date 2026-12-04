// ===== 801ce7d8 FUN_801ce7d8 =====

void FUN_801ce7d8(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int iVar1;
  uint uVar2;
  
  if ((uint)param_9[0x9c] < 4) {
    FUN_801e72c0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  }
  else {
    FUN_800a8e24(param_9);
    FUN_801ccb88((int)param_9);
    iVar1 = FUN_801ccc2c((int)param_9);
    if (iVar1 == 0) {
      FUN_801ccd3c((int)param_9);
    }
    uVar2 = 0;
    iVar1 = 0;
    do {
      (**(code **)(**(int **)(param_9[0xc9] + iVar1) + 0xc))();
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 4;
    } while (uVar2 < 10);
    param_9[0x341] = 0;
  }
  return;
}
