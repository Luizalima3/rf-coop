// ===== 800c9458 FUN_800c9458 =====

undefined1 FUN_800c9458(int param_1)

{
  bool bVar1;
  
  if ((*(byte *)(param_1 + 0x2a) == 0) || (0xd < *(byte *)(param_1 + 0x2a))) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    return *(undefined1 *)(param_1 + 0x2a);
  }
  return 0;
}
