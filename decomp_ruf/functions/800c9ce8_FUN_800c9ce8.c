// ===== 800c9ce8 FUN_800c9ce8 =====

void FUN_800c9ce8(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_8025e7a4(param_2);
  if ((uint)(iVar1 + *(int *)(param_1 + 0x48c)) < 0x200) {
    if (*(int *)(param_1 + 0x490) != 0) {
      *(undefined4 *)(param_1 + 0x490) = 1;
      FUN_8025e820(param_1 + 0xc,-0x7fa8f8b0);
    }
    *(int *)(param_1 + 0x48c) = *(int *)(param_1 + 0x48c) + iVar1;
    FUN_8025e820(param_1 + 0xc,param_2);
  }
  return;
}
