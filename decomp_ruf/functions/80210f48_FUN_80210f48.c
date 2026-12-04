// ===== 80210f48 FUN_80210f48 =====

int FUN_80210f48(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                undefined1 param_5,undefined1 param_6)

{
  int iVar1;
  
  iVar1 = FUN_8007d808(param_1,param_2,param_3,param_4,param_5,param_6);
  if (iVar1 != 0) {
    FUN_80051534((int *)(param_1 + 0x1a0),*(int *)(param_1 + 0x70));
  }
  return iVar1;
}
