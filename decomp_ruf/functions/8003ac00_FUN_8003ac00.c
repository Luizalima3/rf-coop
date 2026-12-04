// ===== 8003ac00 FUN_8003ac00 =====

void FUN_8003ac00(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,int param_5,
                 int param_6)

{
  *param_2 = 0x46524545;
  param_2[1] = 0;
  param_2[2] = param_3;
  param_2[7] = 0;
  param_2[3] = param_5;
  param_2[4] = param_6;
  param_2[5] = 0;
  param_2[6] = 0;
  if (param_5 == 0) {
    *(undefined4 **)(param_4 + 8) = param_2;
  }
  else {
    *(undefined4 **)(param_5 + 0x10) = param_2;
  }
  if (param_6 == 0) {
    *(undefined4 **)(param_4 + 0xc) = param_2;
  }
  else {
    *(undefined4 **)(param_6 + 0xc) = param_2;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    param_2[5] = 0;
    param_2[6] = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 **)(*(int *)(param_1 + 0x10) + 0x14) = param_2;
  }
  *(undefined4 **)(param_1 + 0x10) = param_2;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  return;
}
