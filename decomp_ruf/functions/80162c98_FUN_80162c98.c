// ===== 80162c98 FUN_80162c98 =====

void FUN_80162c98(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x44) == 0) {
    *(int *)(param_1 + 0x44) = param_2;
    *(int *)(param_1 + 0x48) = param_2;
  }
  else {
    iVar2 = FUN_8011e538((int *)(*(int *)(param_1 + 0x44) + 8));
    uVar1 = countLeadingZeros(iVar2 + -2);
    if (uVar1 >> 5 == 0) {
      *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(param_1 + 0x44);
      *(int *)(param_1 + 0x44) = param_2;
    }
    else {
      *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(*(int *)(param_1 + 0x44) + 0x44);
      *(int *)(*(int *)(param_1 + 0x44) + 0x44) = param_2;
      if (*(int *)(param_1 + 0x44) == *(int *)(param_1 + 0x48)) {
        *(int *)(param_1 + 0x48) = param_2;
      }
    }
  }
  return;
}
