// ===== 8013ece4 FUN_8013ece4 =====

undefined4 FUN_8013ece4(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1 + param_2 * 0x20;
  if (*(int *)(iVar1 + 0x70) == 0) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 0x6c);
}
