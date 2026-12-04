// ===== 800b0050 FUN_800b0050 =====

void FUN_800b0050(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0xed4) = 0;
  if (param_2 == 0) {
    FUN_800b31a0(param_1,0xd);
    *(undefined4 *)(param_1 + 0xed0) = 0xd;
  }
  else {
    FUN_800b31a0(param_1,0);
    *(undefined4 *)(param_1 + 0xed0) = 0;
  }
  *(int *)(param_1 + 0xe8c) = param_2;
  return;
}
