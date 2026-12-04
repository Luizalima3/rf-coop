// ===== 8018f750 FUN_8018f750 =====

void FUN_8018f750(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  uVar2 = countLeadingZeros(param_2);
  iVar4 = 1;
  iVar1 = param_1;
  do {
    iVar3 = FUN_80190000(param_1,*(int *)(iVar1 + 8));
    if (iVar3 != 0) {
      *(uint *)(iVar3 + 0x9c) = (uVar2 >> 5 & 1) << 0x1b | *(uint *)(iVar3 + 0x9c) & 0xf7ffffff;
    }
    iVar4 = iVar4 + 1;
    iVar1 = iVar1 + 4;
  } while (iVar4 < 4);
  return;
}
