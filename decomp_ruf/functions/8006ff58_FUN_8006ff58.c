// ===== 8006ff58 FUN_8006ff58 =====

void FUN_8006ff58(int param_1)

{
  FUN_8007b03c(&DAT_8046ad24,param_1);
  *(undefined4 *)(param_1 + 0x48) = DAT_8046ad28;
  FUN_8006ffec(param_1);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x10);
  FUN_8007ae84((undefined4 *)(param_1 + 0x68));
  FUN_8007ae84((undefined4 *)(param_1 + 0x84));
  FUN_8007ae84((undefined4 *)(param_1 + 0xa8));
  FUN_8007ae84((undefined4 *)(param_1 + 0xc4));
  *(undefined4 *)(param_1 + 0xa0) = 0;
  return;
}
