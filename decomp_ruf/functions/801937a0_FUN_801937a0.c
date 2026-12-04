// ===== 801937a0 FUN_801937a0 =====

int FUN_801937a0(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x28) = &DAT_803705c8;
    if (*(int *)(param_1 + 0x1a0) != 0) {
      FUN_801972a4(param_1);
      iVar1 = *(int *)(param_1 + 0x1a0);
      *(undefined4 *)(iVar1 + 0x54) = 0;
      FUN_80161ac4(iVar1);
      iVar1 = *(int *)(param_1 + 0x1a0);
      if (iVar1 != 0) {
        (**(code **)(*(int *)(iVar1 + 0xcc) + 8))(iVar1,1);
      }
      *(undefined4 *)(param_1 + 0x1a0) = 0;
    }
    if ((undefined4 *)(param_1 + 0x38) != (undefined4 *)0x0) {
      *(undefined **)(param_1 + 0x19c) = &DAT_80360450;
      FUN_8007ae84((undefined4 *)(param_1 + 0x38));
      if ((undefined4 *)(param_1 + 0x38) != (undefined4 *)0x0) {
        FUN_8007ae30((undefined4 *)(param_1 + 0x38),0);
      }
    }
    FUN_8019720c(param_1,0);
    if (0 < param_2) {
      FUN_80189294(param_1);
    }
  }
  return param_1;
}
