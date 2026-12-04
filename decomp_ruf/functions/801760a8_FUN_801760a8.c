// ===== 801760a8 FUN_801760a8 =====

void FUN_801760a8(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = FUN_800da8b8(param_1,param_2,param_1[0x48]);
  if (iVar2 != 0) {
    if (((*(int *)(param_2 + 0x2c) == 0) ||
        (uVar1 = countLeadingZeros(*(undefined4 *)(*(int *)(param_2 + 0x2c) + 0xb8)),
        uVar1 >> 5 == 0)) || (0 < DAT_80499178)) {
      (**(code **)(*param_1 + 0xc0))(param_1);
    }
  }
  return;
}
