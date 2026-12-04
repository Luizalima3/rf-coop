// ===== 80250618 FUN_80250618 =====

void FUN_80250618(short param_1,ushort param_2)

{
  *(ushort *)(DAT_80571958 + 6) = param_1 << 8 | param_2 & 0xff;
  return;
}
