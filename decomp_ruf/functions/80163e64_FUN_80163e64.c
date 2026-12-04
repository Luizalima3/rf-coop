// ===== 80163e64 FUN_80163e64 =====

void FUN_80163e64(int param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = FUN_8011e538((int *)(param_1 + 8));
  uVar1 = countLeadingZeros(iVar2 + -2);
  if (uVar1 >> 5 == 0) {
    FUN_8011e5a0((undefined4 *)(param_1 + 8),0);
    *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x4c) = 0xffffffff;
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}
