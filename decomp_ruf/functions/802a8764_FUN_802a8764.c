// ===== 802a8764 FUN_802a8764 =====

void FUN_802a8764(int param_1)

{
  char *pcVar1;
  
  pcVar1 = FUN_802a99ac(param_1);
  if ((pcVar1 != (char *)0x0) && (*(int *)(pcVar1 + 8) == 0)) {
    FUN_8028d220((int *)(pcVar1 + 0x10),2,0x78);
  }
  return;
}
