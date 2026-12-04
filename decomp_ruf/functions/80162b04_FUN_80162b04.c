// ===== 80162b04 FUN_80162b04 =====

undefined4 FUN_80162b04(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  iVar3 = param_1;
  do {
    uVar2 = FUN_8011e538((int *)(*(int *)(iVar3 + 4) + 8));
    uVar1 = countLeadingZeros(uVar2);
    if (uVar1 >> 5 != 0) {
      iVar3 = param_1 + iVar4 * 4;
      *(undefined4 *)(*(int *)(iVar3 + 4) + 0x44) = 0;
      return *(undefined4 *)(iVar3 + 4);
    }
    iVar4 = iVar4 + 1;
    iVar3 = iVar3 + 4;
  } while (iVar4 < 0x10);
  return 0;
}
