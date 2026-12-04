// ===== 80258774 FUN_80258774 =====

void FUN_80258774(int param_1)

{
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x1c);
  *(uint *)(param_1 + 0x28) =
       *(int *)(param_1 + 0x20) - (*(uint *)(param_1 + 0x18) & *(uint *)(param_1 + 0x2c));
  *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x18);
  return;
}
