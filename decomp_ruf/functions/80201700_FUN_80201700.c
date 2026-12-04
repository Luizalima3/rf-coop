// ===== 80201700 FUN_80201700 =====

int FUN_80201700(int param_1,int param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x28) = &DAT_80377408;
    if (*(int *)(param_1 + 0x90) != 0) {
      FUN_80255794(*(int *)(param_1 + 0x90),FUN_802017d0,FUN_80122258,0);
      *(undefined4 *)(param_1 + 0x90) = 0;
    }
    if ((undefined4 *)(param_1 + 0x94) != (undefined4 *)0x0) {
      *(undefined **)(param_1 + 0x1f8) = &DAT_80360450;
      FUN_8007ae84((undefined4 *)(param_1 + 0x94));
      if ((undefined4 *)(param_1 + 0x94) != (undefined4 *)0x0) {
        FUN_8007ae30((undefined4 *)(param_1 + 0x94),0);
      }
    }
    FUN_801f0de8(param_1 + 0x40,-1);
    FUN_8019720c(param_1,0);
    if (0 < param_2) {
      FUN_80189294(param_1);
    }
  }
  return param_1;
}
