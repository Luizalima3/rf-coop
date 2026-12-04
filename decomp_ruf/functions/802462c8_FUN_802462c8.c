// ===== 802462c8 FUN_802462c8 =====

void FUN_802462c8(int param_1,uint param_2)

{
  FUN_8022c2b0();
  if (*(ushort *)(param_1 + 0x38) == param_2) {
    FUN_8022c2d8();
  }
  else {
    *(short *)(param_1 + 0x38) = (short)param_2;
    *(uint *)(param_1 + 0x1c) = *(uint *)(param_1 + 0x1c) | 4;
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x20) = 1;
    }
    FUN_8022c2d8();
  }
  return;
}
