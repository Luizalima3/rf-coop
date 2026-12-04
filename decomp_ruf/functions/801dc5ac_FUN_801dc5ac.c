// ===== 801dc5ac FUN_801dc5ac =====

void FUN_801dc5ac(int param_1,int *param_2)

{
  FUN_8006f570((double)*(float *)(param_1 + 0x20),(double)*(float *)(param_1 + 0x24),param_1,0,
               (undefined4 *)(param_1 + 8),param_2,0,*(undefined4 *)(param_1 + 0x30));
  FUN_8006ff58(param_1);
  *(undefined4 *)(param_1 + 0x1a0) = 1;
  *(undefined4 *)(param_1 + 0x19c) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}
