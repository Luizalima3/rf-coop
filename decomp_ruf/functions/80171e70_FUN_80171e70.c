// ===== 80171e70 FUN_80171e70 =====

uint FUN_80171e70(int param_1)

{
  uint uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x16f8) != 3) {
    if (*(byte *)(param_1 + 0x16e4) != 8) {
      iVar2 = param_1 + *(int *)(param_1 + 0x16f8) * 4;
      uVar1 = (uint)*(byte *)(param_1 + 0x16e4) + *(int *)(param_1 + 0x16f4) * 8;
      if (uVar1 < *(uint *)(iVar2 + 0x1804)) {
        return (uint)*(byte *)(*(int *)(iVar2 + 0x1798) + uVar1 * 0xc + 8);
      }
    }
    return 0xffffffff;
  }
  if ((*(byte *)(param_1 + 0x16e4) == 8) ||
     (uVar1 = (uint)*(byte *)(param_1 + (uint)*(byte *)(param_1 + 0x16e4) * 0xc + 0x17ac),
     uVar1 == 0x3c)) {
    return 0xffffffff;
  }
  return uVar1;
}
