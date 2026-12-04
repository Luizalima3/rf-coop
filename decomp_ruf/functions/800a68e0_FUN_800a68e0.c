// ===== 800a68e0 FUN_800a68e0 =====

undefined4 FUN_800a68e0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xf8);
  if (((((iVar1 == 0xb) || (iVar1 == 0xc)) || (iVar1 == 0xd)) ||
      ((((iVar1 == 0xe || (iVar1 == 0xf)) ||
        ((iVar1 == 0x10 || ((iVar1 == 0x11 || (iVar1 == 0x13)))))) || (iVar1 == 0x14)))) ||
     (((iVar1 == 0x15 || (iVar1 == 0x3a)) || (iVar1 == 0x46)))) {
    return 1;
  }
  return 0;
}
