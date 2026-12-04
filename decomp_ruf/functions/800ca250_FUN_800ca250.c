// ===== 800ca250 FUN_800ca250 =====

void FUN_800ca250(int param_1,undefined4 param_2,undefined4 param_3)

{
  while( true ) {
    *(undefined4 *)(param_1 + 0x134) = param_2;
    *(undefined4 *)(param_1 + 0x138) = param_3;
    if (*(int *)(param_1 + 0x94) == 0) break;
    param_1 = *(int *)(param_1 + 0x94);
  }
  return;
}
