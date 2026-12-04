// ===== 8013ecb4 FUN_8013ecb4 =====

int FUN_8013ecb4(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1 + param_2 * 0x20;
  if (*(int *)(iVar1 + 0x70) == 0) {
    return 0;
  }
  iVar1 = *(int *)(iVar1 + 0x60);
  if (iVar1 == 0) {
    return 0;
  }
  return iVar1;
}
