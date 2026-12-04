// ===== 80200294 FUN_80200294 =====

void FUN_80200294(int param_1)

{
  if (*(int *)(param_1 + 0x6c) != 1) {
    FUN_8020257c(*(int *)(*(int *)(param_1 + 0x28) + 0x2c),1);
    FUN_80203188(*(int *)(*(int *)(param_1 + 0x28) + 0x30),0);
    *(undefined4 *)(param_1 + 0x6c) = 1;
    FUN_80201690(*(int *)(param_1 + 0x28),1);
    FUN_8020160c(*(int *)(param_1 + 0x28),1);
  }
  return;
}
