// ===== 801a6424 FUN_801a6424 =====

void FUN_801a6424(undefined4 *param_1)

{
  if ((int *)param_1[1] != (int *)0x0) {
    FUN_80157e6c((int *)param_1[1]);
    param_1[1] = 0;
  }
  if (param_1[3] != -1) {
    FUN_801206f4(-0x7fb46180,param_1[3]);
    param_1[3] = 0xffffffff;
  }
  param_1[2] = 0;
  *param_1 = 0;
  return;
}
