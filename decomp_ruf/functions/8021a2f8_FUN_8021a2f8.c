// ===== 8021a2f8 FUN_8021a2f8 =====

/* WARNING: Removing unreachable block (ram,0x8021a33c) */

uint FUN_8021a2f8(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = 0xffffffff;
  if (((*(int *)(param_1 + 0x60) != 0) && (*(char *)(param_1 + 4) == '\0')) &&
     (*(int *)(param_1 + 0x1c) != -1)) {
    uVar2 = (uint)*(ushort *)(*(int *)(param_1 + 0x60) + *(int *)(param_1 + 0x1c) * 8 + 0x10);
  }
  if (((*(int *)(param_1 + 0x5c) != 0) && (*(char *)(param_1 + 3) == '\0')) &&
     ((*(int *)(param_1 + 0x18) != -1 &&
      ((uVar1 = (uint)*(ushort *)(*(int *)(param_1 + 0x5c) + *(int *)(param_1 + 0x18) * 8 + 0x10),
       uVar2 == 0xffffffff || ((int)uVar1 < (int)uVar2)))))) {
    uVar2 = uVar1;
  }
  if ((((*(int *)(param_1 + 0x58) != 0) && (*(char *)(param_1 + 2) == '\0')) &&
      (*(int *)(param_1 + 0x14) != -1)) &&
     ((uVar1 = (uint)*(ushort *)(*(int *)(param_1 + 0x58) + *(int *)(param_1 + 0x14) * 8 + 0x10),
      uVar2 == 0xffffffff || ((int)uVar1 < (int)uVar2)))) {
    uVar2 = uVar1;
  }
  return uVar2;
}
