// ===== 80250640 FUN_80250640 =====

void FUN_80250640(ushort param_1)

{
  *(ushort *)(DAT_80571958 + 2) = (param_1 & 1) << 4 | *(ushort *)(DAT_80571958 + 2) & 0xffef;
  return;
}
