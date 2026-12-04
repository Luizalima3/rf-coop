// ===== 8019736c FUN_8019736c =====

void FUN_8019736c(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[4];
  iVar2 = iVar1 << 2;
  for (; iVar1 < param_1[4] + *param_1; iVar1 = iVar1 + 1) {
    if (*(undefined4 **)(param_1[0xb] + iVar2) != (undefined4 *)0x0) {
      FUN_80161e18(*(undefined4 **)(param_1[0xb] + iVar2));
    }
    iVar2 = iVar2 + 4;
  }
  return;
}
