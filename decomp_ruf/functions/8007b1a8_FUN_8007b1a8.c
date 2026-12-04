// ===== 8007b1a8 FUN_8007b1a8 =====

void FUN_8007b1a8(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_80031774(param_2);
  if (iVar1 != 0) {
    (**(code **)(param_2 + 0x5c))(param_1,param_2);
    FUN_80040278();
  }
  return;
}
