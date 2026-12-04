// ===== 800590b4 FUN_800590b4 =====

undefined4 FUN_800590b4(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (*(int *)(param_1 + param_2 * 0x14 + 8) <= param_3) {
    param_3 = 0;
  }
  iVar1 = *(int *)(param_1 + param_2 * 0x14 + 4);
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + param_3 * 4);
}
