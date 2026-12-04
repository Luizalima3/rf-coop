// ===== 80121220 FUN_80121220 =====

undefined4 FUN_80121220(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x20) + 4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_802f70e0(iVar1);
  }
  if ((int)uVar2 < 1) {
    FUN_8011e5a0(*(undefined4 **)(param_1 + 0x24),0);
  }
  return 1;
}
