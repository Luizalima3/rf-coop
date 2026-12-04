// ===== 80132d54 FUN_80132d54 =====

undefined4 FUN_80132d54(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x430);
  uVar1 = 0;
  if (iVar2 == 1) {
    uVar1 = *(undefined4 *)(param_1 + 0x45c);
  }
  else if (iVar2 < 1) {
    if (-1 < iVar2) {
      uVar1 = *(undefined4 *)(param_1 + 0x454);
    }
  }
  else if (iVar2 < 3) {
    uVar1 = *(undefined4 *)(param_1 + 0x458);
  }
  return uVar1;
}
