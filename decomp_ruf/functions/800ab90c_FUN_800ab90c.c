// ===== 800ab90c FUN_800ab90c =====

void FUN_800ab90c(void)

{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)FUN_800a7854();
  if (piVar1 != (int *)0x0) {
    FUN_8006db64(piVar1);
    uVar2 = FUN_800ab8bc();
    if (uVar2 == 0) {
      FUN_800c4b50(piVar1);
    }
    else {
      FUN_800c4ea8(piVar1);
    }
  }
  return;
}
