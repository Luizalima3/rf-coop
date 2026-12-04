// ===== 80215140 FUN_80215140 =====

undefined4 FUN_80215140(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 1;
  bVar1 = true;
  iVar2 = *(int *)(*(int *)(param_1 + param_2 * 4 + 0x60) + 0x6c);
  if ((iVar2 != 2) && (iVar2 != 1)) {
    bVar1 = false;
  }
  if ((!bVar1) && (iVar2 != 3)) {
    uVar3 = 0;
  }
  return uVar3;
}
