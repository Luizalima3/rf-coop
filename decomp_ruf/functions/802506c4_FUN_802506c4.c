// ===== 802506c4 FUN_802506c4 =====

void FUN_802506c4(ushort param_1,ushort param_2)

{
  *(ushort *)(DAT_80571958 + 4) = (param_1 & 1) << 8 | param_2 & 0xff;
  return;
}
