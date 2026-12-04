// ===== 801d4884 FUN_801d4884 =====

void FUN_801d4884(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_1 + 300))();
  iVar2 = (**(code **)(*param_1 + 0x130))(param_1);
  iVar2 = (iVar1 * 100) / iVar2;
  if (iVar2 < 0x33) {
    if (iVar2 < 0x1a) {
      if (param_1[0x35d] != 2) {
        FUN_801d46b4((int)param_1);
      }
    }
    else if (param_1[0x35d] != 1) {
      FUN_801d45e4((int)param_1);
    }
  }
  else if (param_1[0x35d] != 0) {
    FUN_801d4530(param_1);
  }
  return;
}
