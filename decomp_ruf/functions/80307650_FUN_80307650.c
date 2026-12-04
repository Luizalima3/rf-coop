// ===== 80307650 FUN_80307650 =====

bool FUN_80307650(int param_1,undefined1 *param_2,int param_3)

{
  bool bVar1;
  
  bVar1 = *(int *)(param_1 + 4) != 0;
  if (bVar1) {
    FUN_80307144(param_1 + 4,param_2,param_3);
  }
  return bVar1;
}
