// ===== 8007b16c FUN_8007b16c =====

void FUN_8007b16c(int param_1,int param_2)

{
  if (param_2 == 0) {
    *(ushort *)(param_1 + 0x34) = *(ushort *)(param_1 + 0x34) & 0xffef;
    return;
  }
  *(ushort *)(param_1 + 0x34) = *(ushort *)(param_1 + 0x34) | 0x10;
  return;
}
