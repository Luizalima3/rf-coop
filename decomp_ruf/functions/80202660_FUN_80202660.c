// ===== 80202660 FUN_80202660 =====

int FUN_80202660(int param_1,int param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x28) = &DAT_80377430;
    FUN_80202704(param_1);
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
