// ===== 801bac58 FUN_801bac58 =====

int FUN_801bac58(int param_1,int param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x28) = &DAT_80372bf0;
    if (*(int *)(param_1 + 0x34) != 0) {
      FUN_80255794(*(int *)(param_1 + 0x34),FUN_801617b8,FUN_80122258,0);
      *(undefined4 *)(param_1 + 0x34) = 0;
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
