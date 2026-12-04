// ===== 8022373c FUN_8022373c =====

/* WARNING: Removing unreachable block (ram,0x80223758) */

void FUN_8022373c(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x371);
  if (bVar1 == 3) {
    return;
  }
  if (bVar1 < 3) {
    if (bVar1 == 0) {
      return;
    }
  }
  else {
    if (bVar1 == 5) {
      return;
    }
    if (4 < bVar1) {
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x371) = 3;
  return;
}
