// ===== 80321010 FUN_80321010 =====

int FUN_80321010(int *param_1)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = param_1[1];
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = countLeadingZeros(*(int *)(iVar2 + 8) - *param_1);
    uVar1 = uVar1 >> 5;
  }
  if (uVar1 == 0) {
    return 0;
  }
  return iVar2;
}
