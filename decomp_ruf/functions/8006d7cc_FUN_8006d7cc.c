// ===== 8006d7cc FUN_8006d7cc =====

void FUN_8006d7cc(int param_1)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x290);
  if (iVar2 != 0x19) {
    if ((iVar2 == 0x18) || (iVar2 == 0x1a)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (!bVar1) {
      return;
    }
  }
  FUN_800c4f2c();
  return;
}
