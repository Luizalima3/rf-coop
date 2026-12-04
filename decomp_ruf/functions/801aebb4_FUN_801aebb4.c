// ===== 801aebb4 FUN_801aebb4 =====

void FUN_801aebb4(int param_1,int param_2)

{
  FUN_801c2590(param_1 + 0x2c);
  if (-1 < *(int *)(param_1 + 0x118)) {
    FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0x118));
    *(undefined4 *)(param_1 + 0x118) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_800f732c((int *)(param_1 + 8),0);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_2 + 0xd30) = 0;
  *(undefined4 *)(param_2 + 0xd34) = 1;
  return;
}
