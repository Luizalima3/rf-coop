// ===== 80207f20 FUN_80207f20 =====

void FUN_80207f20(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_800c87e4(-0x7fb63b00,param_1[1]);
  iVar2 = (**(code **)(*param_1 + 8))(param_1,0);
  if (iVar2 < param_2) {
    param_2 = (**(code **)(*param_1 + 8))(param_1,0);
  }
  *(int *)(iVar1 + 0x1c) = param_2;
  return;
}
