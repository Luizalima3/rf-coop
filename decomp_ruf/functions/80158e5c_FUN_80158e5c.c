// ===== 80158e5c FUN_80158e5c =====

void FUN_80158e5c(int param_1,int param_2)

{
  if ((param_2 == 0) && (*(int *)(param_1 + 0x91c) != -1)) {
    FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0x91c));
    *(undefined4 *)(param_1 + 0x91c) = 0xffffffff;
  }
  return;
}
