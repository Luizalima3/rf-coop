// ===== 800c9c98 FUN_800c9c98 =====

void FUN_800c9c98(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  if (*(int *)(param_1 + 0x490) != 0) {
    piVar1 = (int *)FUN_80097da4();
    uVar2 = FUN_800a3460(*piVar1);
    if (uVar2 == 0) {
      FUN_800c985c(param_1);
    }
  }
  return;
}
