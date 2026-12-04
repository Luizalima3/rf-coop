// ===== 800b1fb8 FUN_800b1fb8 =====

undefined4 FUN_800b1fb8(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + param_2 * 4 + 0x348);
  if (iVar1 == 0) {
    return 0x21;
  }
  return *(undefined4 *)(iVar1 + 4);
}
