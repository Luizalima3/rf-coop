// ===== 801cab20 FUN_801cab20 =====

void FUN_801cab20(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x8c);
  *(undefined4 *)(param_1 + 0x28) = 1;
  if (bVar1 != 3) {
    if (2 < bVar1) {
      return;
    }
    if (bVar1 != 0) {
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x8c) = 1;
  return;
}
