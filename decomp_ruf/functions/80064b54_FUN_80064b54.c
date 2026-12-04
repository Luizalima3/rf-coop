// ===== 80064b54 FUN_80064b54 =====

void FUN_80064b54(int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)(*(int *)(param_1 + 0x70) + 0x58) = *(undefined4 *)(param_1 + 0x10c);
  uVar1 = FUN_800355ac(*(int *)(param_1 + 0x70),0);
  *(undefined4 *)(param_1 + 0x110) = uVar1;
  return;
}
