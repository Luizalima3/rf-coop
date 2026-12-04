// ===== 800f7018 FUN_800f7018 =====

undefined4 FUN_800f7018(int param_1,undefined4 *param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x154) < 0x10) {
    iVar1 = param_1 + *(int *)(param_1 + 0x154) * 0xc;
    *(undefined4 *)(iVar1 + 0x88) = *param_2;
    *(undefined4 *)(iVar1 + 0x8c) = param_2[1];
    *(undefined4 *)(iVar1 + 0x90) = param_2[2];
    iVar1 = *(int *)(param_1 + 0x154) + 1;
    *(int *)(param_1 + 0x154) = iVar1;
    iVar1 = param_1 + iVar1 * 0xc;
    *(undefined4 *)(iVar1 + 0x88) = *param_2;
    *(undefined4 *)(iVar1 + 0x8c) = param_2[1];
    *(undefined4 *)(iVar1 + 0x90) = param_2[2];
    return *(undefined4 *)(param_1 + 0x154);
  }
  return 0x10;
}
