// ===== 80120678 FUN_80120678 =====

undefined4 FUN_80120678(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_2 < 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + param_2 * 0x80 + 0x44);
    if ((iVar1 != 0) && (iVar1 = FUN_802f6540(iVar1), iVar1 != 0)) {
      uVar2 = 1;
    }
  }
  return uVar2;
}
