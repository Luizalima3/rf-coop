// ===== 802eb450 FUN_802eb450 =====

void FUN_802eb450(int param_1,uint param_2,uint param_3)

{
  *(uint *)(param_1 + 0x18) =
       (param_3 & 3) << 0x17 | (param_2 & 3) << 0x19 | *(uint *)(param_1 + 0x18) & 0xf87fffff;
  return;
}
