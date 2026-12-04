// ===== 801d5a50 FUN_801d5a50 =====

int FUN_801d5a50(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_80040b64();
  uVar1 = (uVar1 >> 2) % 100;
  iVar2 = FUN_801d55f8(param_1);
  if (*(int *)(iVar2 + 0x48) < (int)uVar1) {
    iVar2 = 3 - (uint)!CARRY4((*(int *)(iVar2 + 0x4c) + *(int *)(iVar2 + 0x48)) - uVar1,
                              uVar1 ^ 0x80000000);
  }
  else {
    iVar2 = 1;
  }
  return iVar2;
}
