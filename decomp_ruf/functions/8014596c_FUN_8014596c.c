// ===== 8014596c FUN_8014596c =====

void FUN_8014596c(undefined4 param_1,int param_2)

{
  if (*(float *)(param_2 + 0x80) <= FLOAT_80574550) {
    return;
  }
  if (DAT_80571100 == 1) {
    *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_2 + 0x8c);
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_2 + 0x84);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_2 + 0x88);
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_2 + 0x78);
    return;
  }
  *(float *)(param_2 + 0x14) = *(float *)(param_2 + 0x80);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_2 + 0x84);
  *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_2 + 0x74);
  *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_2 + 0x78);
  return;
}
