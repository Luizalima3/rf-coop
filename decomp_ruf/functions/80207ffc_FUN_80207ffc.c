// ===== 80207ffc FUN_80207ffc =====

int FUN_80207ffc(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_800c87e4(-0x7fb63b00,param_1[1]);
  iVar2 = (**(code **)(*param_1 + 0xc))(param_1,0);
  iVar2 = param_3 + iVar2;
  iVar3 = (**(code **)(*param_1 + 8))(param_1,0);
  if (iVar3 < iVar2) {
    iVar2 = (**(code **)(*param_1 + 8))(param_1,0);
  }
  *(int *)(iVar1 + 0x1c) = iVar2;
  return iVar2;
}
