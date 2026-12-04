// ===== 802003f0 FUN_802003f0 =====

void FUN_802003f0(int param_1)

{
  if (*(int *)(param_1 + 0x6c) != 2) {
    FUN_80203188(*(int *)(*(int *)(param_1 + 0x28) + 0x30),1);
    FUN_8020257c(*(int *)(*(int *)(param_1 + 0x28) + 0x2c),0);
    *(undefined4 *)(param_1 + 0x6c) = 2;
    FUN_80201690(*(int *)(param_1 + 0x28),2);
    FUN_8020160c(*(int *)(param_1 + 0x28),2);
  }
  return;
}
