// ===== 800d38e4 FUN_800d38e4 =====

void FUN_800d38e4(int param_1)

{
  int iVar1;
  
  *(float *)(param_1 + 0x4e8) = FLOAT_80573124;
  iVar1 = FUN_800d5148(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_800d5158(param_1);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x524) = (&DAT_804b1598)[*(int *)(param_1 + 0x518) + 5];
    }
  }
  else {
    FUN_800d3830(param_1,*(int *)(param_1 + 0x518));
  }
  return;
}
