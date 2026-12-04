// ===== 801f74cc FUN_801f74cc =====

int FUN_801f74cc(int param_1,int param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x28) = &DAT_80363558;
    FUN_801f0ff4(param_1 + 0x30);
    FUN_800f8388((undefined4 *)(param_1 + 0x80));
    FUN_801f0de8(param_1 + 0x30,-1);
    FUN_80189440(param_1,0);
    if (0 < param_2) {
      FUN_80189294(param_1);
    }
  }
  return param_1;
}
