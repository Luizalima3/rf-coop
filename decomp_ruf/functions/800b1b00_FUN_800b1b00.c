// ===== 800b1b00 FUN_800b1b00 =====

undefined4 FUN_800b1b00(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = *(undefined4 *)(param_1 + 0xed8);
  iVar1 = param_1;
  for (iVar3 = 0; iVar3 < *(int *)(param_1 + 0xed4); iVar3 = iVar3 + 1) {
    *(undefined4 *)(iVar1 + 0xed8) = *(undefined4 *)(iVar1 + 0xedc);
    iVar1 = iVar1 + 4;
  }
  *(int *)(param_1 + 0xed4) = *(int *)(param_1 + 0xed4) + -1;
  return uVar2;
}
