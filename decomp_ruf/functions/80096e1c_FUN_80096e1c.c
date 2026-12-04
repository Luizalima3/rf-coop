// ===== 80096e1c FUN_80096e1c =====

uint FUN_80096e1c(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_800efcb0();
  if (iVar1 == 0) {
    uVar2 = countLeadingZeros(*(int *)(*(int *)(param_1 + 0x4c) + 0xc) + -1);
    uVar2 = uVar2 >> 5;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
