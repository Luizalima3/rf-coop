// ===== 801f4ef0 FUN_801f4ef0 =====

undefined4 FUN_801f4ef0(int param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x24) + 0x28) + 0x2c))();
  if (iVar1 == 0) {
    if (DAT_804df100 < 0) {
      if (DAT_804df104 == 6) {
        return 0;
      }
      *(undefined4 *)(param_1 + 0x20) = 0;
      FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x44),0);
    }
    else {
      iVar1 = FUN_8012aafc();
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar1 + 0x3ec);
      FUN_800f8544((int *)(*(int *)(param_1 + 0x1c) + 0x44),2);
    }
  }
  return 1;
}
