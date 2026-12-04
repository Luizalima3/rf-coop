// ===== 80162838 FUN_80162838 =====

void FUN_80162838(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x44) != 0) {
    FUN_8011e5d8((int *)(*(int *)(param_1 + 0x44) + 8));
    uVar2 = FUN_8011e538((int *)(*(int *)(param_1 + 0x44) + 8));
    uVar1 = countLeadingZeros(uVar2);
    if (uVar1 >> 5 != 0) {
      iVar3 = *(int *)(*(int *)(param_1 + 0x44) + 0x44);
      *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x44) = 0;
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 0x48) = 0;
        *(undefined4 *)(param_1 + 0x74) = 1;
      }
      *(int *)(param_1 + 0x44) = iVar3;
    }
  }
  return;
}
