// ===== 80292f00 FUN_80292f00 =====

void FUN_80292f00(int param_1)

{
  undefined1 uVar1;
  
  if (*(byte *)(param_1 + 0x16) != 0xff) {
    (&DAT_8053d93c)[*(byte *)(param_1 + 0x16)] = 0x10;
  }
  uVar1 = *(undefined1 *)(param_1 + 0x12);
  FUN_8028d9f0((int *)(param_1 + 4));
  FUN_8000443c(param_1,0,0x20);
  *(undefined1 *)(param_1 + 0x12) = uVar1;
  *(undefined1 *)(param_1 + 0x1c) = 1;
  *(undefined1 *)(param_1 + 0x16) = 0xff;
  return;
}
