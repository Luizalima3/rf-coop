// ===== 80307614 FUN_80307614 =====

bool FUN_80307614(int param_1,undefined4 *param_2)

{
  bool bVar1;
  
  bVar1 = *(int *)(param_1 + 4) != 0;
  if (bVar1) {
    FUN_80307030(param_1 + 4,param_2);
  }
  return bVar1;
}
