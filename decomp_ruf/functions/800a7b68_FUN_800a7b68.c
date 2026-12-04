// ===== 800a7b68 FUN_800a7b68 =====

uint FUN_800a7b68(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_800a4500(param_1);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(byte *)(iVar1 + 0x205) - 1;
    uVar2 = (~uVar2 | 1) - (1 - uVar2 >> 1) >> 0x1f;
  }
  return uVar2;
}
