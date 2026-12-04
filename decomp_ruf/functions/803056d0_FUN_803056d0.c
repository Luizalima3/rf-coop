// ===== 803056d0 FUN_803056d0 =====

void FUN_803056d0(int *param_1,int param_2)

{
  uint uVar1;
  
  *param_1 = param_2;
  uVar1 = FUN_802f743c(param_2);
  if (uVar1 != 0) {
    FUN_802f7450(*param_1);
  }
  *(int **)(*param_1 + 8) = param_1;
  return;
}
