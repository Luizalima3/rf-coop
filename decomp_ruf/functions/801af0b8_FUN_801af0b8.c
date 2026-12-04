// ===== 801af0b8 FUN_801af0b8 =====

void FUN_801af0b8(int param_1,int param_2)

{
  FUN_801c2590(param_1 + 0x18);
  FUN_801c2590(param_1 + 0x104);
  if (*(int *)(param_1 + 0x238) != 0) {
    FUN_80070068(param_1 + 0x1f0);
  }
  if (-1 < *(int *)(param_1 + 0x14)) {
    FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  }
  FUN_801b12e8(0);
  FUN_801b1194((double)FLOAT_80575b04,0);
  *(undefined4 *)(param_2 + 0xd34) = 1;
  return;
}
