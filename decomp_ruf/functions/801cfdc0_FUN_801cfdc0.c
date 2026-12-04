// ===== 801cfdc0 FUN_801cfdc0 =====

undefined4 FUN_801cfdc0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0xb;
  iVar1 = *(int *)(param_1 + 0xe10);
  iVar2 = FUN_801cfa98(param_1);
  if (iVar2 <= 7 - iVar1) {
    uVar3 = 9;
  }
  return uVar3;
}
