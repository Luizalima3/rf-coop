// ===== 801c6488 FUN_801c6488 =====

void FUN_801c6488(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_80070068(param_1 + 8);
  }
  *(undefined4 *)(param_2 + 0xd34) = 1;
  return;
}
