// ===== 8015f770 FUN_8015f770 =====

void FUN_8015f770(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x94))();
  if (((iVar1 == 0) && (FUN_800d9ffc(param_1), param_1[0x1d] < 0)) && (param_1[0x48] == 0)) {
    param_1[0x48] = 2;
  }
  return;
}
