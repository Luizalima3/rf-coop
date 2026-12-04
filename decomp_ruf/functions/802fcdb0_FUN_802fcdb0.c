// ===== 802fcdb0 FUN_802fcdb0 =====

void FUN_802fcdb0(int param_1)

{
  int iVar1;
  
  FUN_8022c2b0();
  iVar1 = FUN_80226ea0(param_1);
  if (*(char *)(iVar1 + 7) != '\0') {
    FUN_80226a70((int *)(iVar1 + 0x40));
    *(undefined1 *)(iVar1 + 6) = 0;
  }
  *(undefined1 *)(iVar1 + 7) = 0;
  FUN_8022c2d8();
  return;
}
