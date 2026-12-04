// ===== 802bf5e0 FUN_802bf5e0 =====

void FUN_802bf5e0(int param_1,int param_2)

{
  int iVar1;
  
  for (iVar1 = FUN_802d7bac((undefined4 *)(param_1 + 8),0);
      (iVar1 != 0 && (*(int *)(iVar1 + 4) != param_2));
      iVar1 = FUN_802d7bac((undefined4 *)(param_1 + 8),iVar1)) {
  }
  FUN_802d7b40((undefined4 *)(param_1 + 8),iVar1);
  if (*(int **)(param_1 + 0x14) == (int *)0x0) {
    FUN_80040cd4();
  }
  else {
    FUN_8026d4a0(*(int **)(param_1 + 0x14));
  }
  return;
}
