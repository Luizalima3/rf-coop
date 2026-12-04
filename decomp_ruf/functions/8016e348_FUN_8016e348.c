// ===== 8016e348 FUN_8016e348 =====

void FUN_8016e348(int param_1)

{
  if (*(char *)(param_1 + 0x16f0) == '\x01') {
    *(undefined1 *)(param_1 + 0x16f0) = 3;
    FUN_8010a74c(-0x7fb46260,0xd3c);
    return;
  }
  return;
}
