// ===== 8016ba5c FUN_8016ba5c =====

void FUN_8016ba5c(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 0xecc) != -1) {
    if (0x77 < *(int *)(param_2 + 0xf00)) {
      FUN_800b31a0(param_2,*(int *)(param_2 + 0xecc));
      return;
    }
  }
  if ((*(uint *)(param_2 + 0xe88) & 0x40) == 0) {
    return;
  }
  FUN_800b31a0(param_2,0x17);
  return;
}
