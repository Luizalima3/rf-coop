// ===== 8007c218 FUN_8007c218 =====

undefined * FUN_8007c218(int param_1)

{
  if (*(int *)(param_1 + 0x38) == 0) {
    return (undefined *)0x0;
  }
  if ((*(ushort *)(param_1 + 0x34) & 0x100) == 0) {
    return FUN_8007bf90;
  }
  return FUN_8007c164;
}
