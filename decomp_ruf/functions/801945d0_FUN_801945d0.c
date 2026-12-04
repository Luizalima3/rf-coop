// ===== 801945d0 FUN_801945d0 =====

void FUN_801945d0(int param_1,int param_2)

{
  int iVar1;
  
  *(int *)(param_1 + 0xac) = param_2;
  iVar1 = param_1 + param_2 * 0x30;
  if (*(int *)(*(int *)(*(int *)(iVar1 + 0x2c) + 8) + 0x18) != 0) {
    FUN_8025279c((uint *)(iVar1 + 0x20),param_2);
  }
  FUN_80252720((uint *)(param_1 + *(int *)(param_1 + 0xac) * 0x30),0);
  return;
}
