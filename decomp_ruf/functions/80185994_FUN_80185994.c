// ===== 80185994 FUN_80185994 =====

void FUN_80185994(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_2 * 4;
  FUN_80161d30(*(int *)(*(int *)(param_1 + 0x2c) + iVar1),param_3);
  if (param_3 == 0) {
    *(int *)(*(int *)(*(int *)(param_1 + 0x2c) + iVar1) + 0xa8) = param_1 + 0x3c;
  }
  else {
    *(int *)(*(int *)(*(int *)(param_1 + 0x2c) + iVar1) + 0xa8) = param_1 + 0x1a4;
  }
  return;
}
