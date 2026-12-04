// ===== 80116608 FUN_80116608 =====

int FUN_80116608(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_1 / 10 + (param_1 >> 0x1f);
  iVar3 = 0;
  iVar1 = (iVar1 - (iVar1 >> 0x1f)) * 10;
  while ((iVar2 = FUN_800c8794(-0x7fb63b00,iVar1), -1 < iVar2 && (iVar2 < 0xab))) {
    iVar3 = iVar3 + 1;
    iVar1 = iVar1 + 1;
    if (9 < iVar3) {
      return -1;
    }
  }
  return iVar1;
}
