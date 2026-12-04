// ===== 80154adc FUN_80154adc =====

void FUN_80154adc(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0xc) == param_2) {
    *(undefined1 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x48) == param_2) {
    *(undefined1 *)(param_1 + 0x44) = 0;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x84) == param_2) {
    *(undefined1 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x84) = 0;
    *(undefined4 *)(param_1 + 0xb0) = 0xffffffff;
    return;
  }
  return;
}
