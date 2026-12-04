// ===== 8004da2c FUN_8004da2c =====

void FUN_8004da2c(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_80032054(*(int *)(param_1 + 0x58),param_2);
  *(int *)(param_1 + 0x58) = iVar1;
  iVar1 = FUN_80031d44((int)*(char *)(param_1 + 0x68),*(int *)(param_1 + 0x5c),param_2);
  *(int *)(param_1 + 0x5c) = iVar1;
  iVar1 = FUN_80031d44((int)*(char *)(param_1 + 0x6a),*(int *)(param_1 + 100),param_2);
  *(int *)(param_1 + 100) = iVar1;
  iVar1 = FUN_80031d44((int)*(char *)(param_1 + 0x69),*(int *)(param_1 + 0x60),param_2);
  *(int *)(param_1 + 0x60) = iVar1;
  return;
}
