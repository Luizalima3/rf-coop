// ===== 800a06a0 FUN_800a06a0 =====

void FUN_800a06a0(int param_1,int param_2,int *param_3,char param_4)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *param_3;
  uVar1 = (**(code **)(param_2 + 8))(iVar2 + 1);
  if (param_4 == '\0') {
    FUN_8009f6fc(uVar1,(undefined4 *)param_1);
  }
  else {
    FUN_8009f64c(uVar1,param_1);
  }
  *param_3 = iVar2 + 5;
  return;
}
