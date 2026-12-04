// ===== 80219680 FUN_80219680 =====

undefined4 FUN_80219680(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x44);
  if (iVar3 == -1) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_80218678(param_1);
    uVar2 = *(undefined4 *)(*(int *)(iVar1 + 0x3e0) + iVar3 * 0x10 + 0xc);
  }
  return uVar2;
}
