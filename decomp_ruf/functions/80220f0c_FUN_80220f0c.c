// ===== 80220f0c FUN_80220f0c =====

int FUN_80220f0c(int param_1)

{
  *(undefined **)(param_1 + 0x40) = &DAT_8036045c;
  FUN_800f82d0((undefined4 *)(param_1 + 4));
  *(undefined **)(param_1 + 0x40) = &DAT_80378a48;
  FUN_800f82d0((undefined4 *)(param_1 + 0x44));
  return param_1;
}
