// ===== 802506f0 FUN_802506f0 =====

void FUN_802506f0(ushort param_1,ushort param_2,ushort param_3)

{
  *DAT_80571958 = (param_3 & 1) << 4 | (param_2 & 7) << 1 | param_1 & 1;
  return;
}
