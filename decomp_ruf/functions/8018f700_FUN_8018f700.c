// ===== 8018f700 FUN_8018f700 =====

int FUN_8018f700(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  uVar1 = FUN_80040b64();
  uVar3 = *(int *)(param_1 + 0x88) - 1;
  iVar2 = uVar1 - (uVar1 / uVar3) * uVar3;
  if (iVar2 == *(int *)(param_1 + 0x8c)) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}
