// ===== 8007a078 FUN_8007a078 =====

void FUN_8007a078(int param_1)

{
  if (*(int *)(param_1 + 0x18) != -1) {
    FUN_8004bc54(*(int *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return;
}
