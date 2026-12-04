// ===== 8015cef0 FUN_8015cef0 =====

void FUN_8015cef0(void)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_80097da4();
  iVar1 = *(int *)(*(int *)(iVar2 + 8) + 0x6c);
  iVar2 = 100;
  if (100 < iVar1) {
    iVar2 = iVar1;
  }
  iVar1 = FUN_80097da4();
  *(int *)(*(int *)(iVar1 + 8) + 0x6c) = iVar2;
  return;
}
