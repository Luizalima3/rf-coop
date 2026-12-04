// ===== 800f4524 FUN_800f4524 =====

undefined4 FUN_800f4524(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  iVar1 = *(int *)(param_1 + 0x4c);
  if (iVar1 == 1) {
    if (*(int *)(*(int *)(param_1 + 0x44) + 0x124) == 2) {
      uVar2 = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0;
    }
  }
  else if ((iVar1 < 1) && (-1 < iVar1)) {
    iVar1 = FUN_8014ea80(*(int *)(param_1 + 0x44));
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
      *(undefined4 *)(param_1 + 0x4c) = 1;
    }
  }
  return uVar2;
}
