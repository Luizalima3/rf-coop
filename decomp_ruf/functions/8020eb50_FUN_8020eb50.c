// ===== 8020eb50 FUN_8020eb50 =====

void FUN_8020eb50(int param_1)

{
  int iVar1;
  
  if ((*(int *)(param_1 + 0x170) != 0) && (iVar1 = FUN_8020ec68(param_1), iVar1 == 0)) {
    *(undefined4 *)(param_1 + 0x170) = 0;
  }
  return;
}
