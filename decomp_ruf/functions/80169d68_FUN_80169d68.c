// ===== 80169d68 FUN_80169d68 =====

undefined4 FUN_80169d68(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x2c))();
  if (iVar1 == -1) {
    uVar2 = *(undefined4 *)(param_2 + 0xcec);
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0x2c))(param_1);
  }
  return uVar2;
}
