// ===== 801cc9b0 FUN_801cc9b0 =====

void FUN_801cc9b0(int *param_1,undefined4 param_2,float *param_3)

{
  int iVar1;
  uint uVar2;
  double dVar3;
  
  iVar1 = (**(code **)(*param_1 + 0x70))();
  if (iVar1 == 0) {
    FUN_800a8e24(param_1);
    FUN_801ccb88((int)param_1);
    iVar1 = FUN_801ccc2c((int)param_1);
    if (iVar1 == 0) {
      FUN_801ccd3c((int)param_1);
    }
    dVar3 = (double)(**(code **)(*param_1 + 0x2c))(param_1);
    *param_3 = (float)((double)(float)param_1[0x345] + dVar3);
    FUN_801ccb94((int)param_1);
    uVar2 = 0;
    iVar1 = 0;
    do {
      (**(code **)(**(int **)(param_1[0xc9] + iVar1) + 0xc))();
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 4;
    } while (uVar2 < 10);
  }
  return;
}
