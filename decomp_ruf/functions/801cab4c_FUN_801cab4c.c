// ===== 801cab4c FUN_801cab4c =====

/* WARNING: Removing unreachable block (ram,0x801cab64) */

void FUN_801cab4c(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x8c);
  if (bVar1 == 3) {
    return;
  }
  if (2 < bVar1) {
    return;
  }
  if (bVar1 == 0) {
    return;
  }
  *(undefined1 *)(param_1 + 0x8c) = 3;
  return;
}
