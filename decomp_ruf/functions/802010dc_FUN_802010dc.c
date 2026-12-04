// ===== 802010dc FUN_802010dc =====

int FUN_802010dc(int param_1,int param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x28) = &DAT_803773f0;
    FUN_8020134c(param_1);
    FUN_801f0de8(param_1 + 0x40,-1);
    FUN_80189440(param_1,0);
    if (0 < param_2) {
      FUN_80189294(param_1);
    }
  }
  return param_1;
}
