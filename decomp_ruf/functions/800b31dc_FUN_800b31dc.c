// ===== 800b31dc FUN_800b31dc =====

void FUN_800b31dc(int param_1,int param_2)

{
  int iVar1;
  
  if (param_2 != -1) {
    if ((param_2 == -2) && (iVar1 = *(int *)(param_1 + 0xe5c), iVar1 != -1)) {
      *(undefined4 *)(param_1 + 0xe5c) = 0xffffffff;
      param_2 = iVar1;
    }
    if (param_2 == -2) {
      FUN_8016d614((int *)&DAT_805711d4,param_1);
    }
    else {
      FUN_8016d4d0((int *)&DAT_805711d4,param_1,param_2);
    }
    *(undefined4 *)(param_1 + 0xe60) = 0xffffffff;
    *(undefined4 *)(param_1 + 0xe64) = 0xffffffff;
  }
  return;
}
