// ===== 80031188 FUN_80031188 =====

int FUN_80031188(int param_1)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_1 + 0x66);
  *(ushort *)(param_1 + 0x66) = uVar1 + 1;
  return *(int *)(param_1 + 0x6c) + (uint)uVar1 * 0x30;
}
