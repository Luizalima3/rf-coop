// ===== 8012542c FUN_8012542c =====

undefined4 FUN_8012542c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x42c);
  uVar1 = 0;
  if (iVar2 == 1) {
    uVar1 = *(undefined4 *)(param_1 + 0xc4c);
  }
  else if ((iVar2 < 1) && (-1 < iVar2)) {
    uVar1 = *(undefined4 *)(param_1 + 0xc48);
  }
  return uVar1;
}
