// ===== 800ac284 FUN_800ac284 =====

void FUN_800ac284(int param_1,int param_2)

{
  *(int *)(param_1 + 0x20) = param_2;
  if (param_2 != 0) {
    DAT_8057118c = DAT_8057118c & 0xffff7fff;
    return;
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    DAT_8057118c = DAT_8057118c | 0x8000;
    return;
  }
  return;
}
