// ===== 801d6358 FUN_801d6358 =====

int FUN_801d6358(int param_1,int param_2)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 600) != 0) {
      *(undefined4 *)(param_1 + 600) = 0;
    }
    if (*(int *)(param_1 + 0x25c) != 0) {
      *(undefined4 *)(param_1 + 0x25c) = 0;
    }
    if (*(int *)(param_1 + 0x260) != 0) {
      *(undefined4 *)(param_1 + 0x260) = 0;
    }
    if (*(int *)(param_1 + 0x264) != 0) {
      *(undefined4 *)(param_1 + 0x264) = 0;
    }
    if (param_1 != -0x1e0) {
      FUN_80157e18((int *)(param_1 + 500),-1);
    }
    if (param_1 != -0x168) {
      FUN_80157e18((int *)(param_1 + 0x17c),-1);
    }
    if (param_1 != -0xf0) {
      FUN_80157e18((int *)(param_1 + 0x104),-1);
    }
    if (param_1 != -0x78) {
      FUN_80157e18((int *)(param_1 + 0x8c),-1);
    }
    if (param_1 != 0) {
      FUN_80157e18((int *)(param_1 + 0x14),-1);
    }
    if (0 < param_2) {
      FUN_80040cd4();
    }
  }
  return param_1;
}
