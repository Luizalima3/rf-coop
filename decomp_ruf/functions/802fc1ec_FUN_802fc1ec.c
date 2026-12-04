// ===== 802fc1ec FUN_802fc1ec =====

void FUN_802fc1ec(int param_1,int *param_2)

{
  param_2[0x3b] = 0;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 8))(param_2,0xffffffff);
    FUN_802fad08((undefined4 *)(param_1 + 8),param_2);
  }
  return;
}
