// ===== 801866a0 FUN_801866a0 =====

void FUN_801866a0(int param_1,int param_2)

{
  if ((param_2 == 0) && (*(int *)(param_1 + 0x830) != -1)) {
    FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0x830));
    *(undefined4 *)(param_1 + 0x830) = 0xffffffff;
  }
  return;
}
