// ===== 8012d6e0 FUN_8012d6e0 =====

int FUN_8012d6e0(int param_1)

{
  if (*(int *)(param_1 + 0xc) == 6) {
    return *(int *)(param_1 + 0x810) % 3;
  }
  return *(int *)(param_1 + 0x810);
}
