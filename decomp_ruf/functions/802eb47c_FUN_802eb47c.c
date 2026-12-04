// ===== 802eb47c FUN_802eb47c =====

void FUN_802eb47c(int param_1,uint param_2,uint param_3)

{
  *(uint *)(param_1 + 0x18) =
       (param_3 & 1) << 0x13 | (param_2 & 7) << 0x14 | *(uint *)(param_1 + 0x18) & 0xff87ffff;
  return;
}
