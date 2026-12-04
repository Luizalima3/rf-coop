// ===== 8014f6cc FUN_8014f6cc =====

void FUN_8014f6cc(int param_1,int param_2)

{
  if ((param_2 == 0) && (*(int *)(param_1 + 0x874) != -1)) {
    FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0x874));
    *(undefined4 *)(param_1 + 0x874) = 0xffffffff;
  }
  return;
}
