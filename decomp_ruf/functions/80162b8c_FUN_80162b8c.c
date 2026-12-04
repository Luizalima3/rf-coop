// ===== 80162b8c FUN_80162b8c =====

void FUN_80162b8c(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar3 = 0;
  iVar5 = param_1;
  do {
    if (*(int *)(*(int *)(iVar5 + 4) + 0x4c) == 3) {
      iVar2 = FUN_8011e538((int *)(*(int *)(iVar5 + 4) + 8));
      uVar1 = countLeadingZeros(iVar2 + -2);
      if (uVar1 >> 5 == 0) {
        FUN_80163e64(*(int *)(iVar5 + 4));
      }
      else {
        iVar4 = *(int *)(iVar5 + 4);
      }
    }
    iVar3 = iVar3 + 1;
    iVar5 = iVar5 + 4;
  } while (iVar3 < 0x10);
  if (iVar4 != 0) {
    while (iVar5 = FUN_8004f248(), iVar5 != 0) {
      FUN_8011e5a0((undefined4 *)(iVar4 + 8),0);
      FUN_80163e64(iVar4);
    }
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x74) = 1;
  return;
}
