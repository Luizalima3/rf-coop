// ===== 8016b928 FUN_8016b928 =====

void FUN_8016b928(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_800b32f4(param_2);
  if (iVar1 == 0) {
    if (0x3b < *(int *)(param_2 + 0xf00)) {
      FUN_800b31a0(param_2,*(undefined4 *)(param_2 + 0xed0));
    }
  }
  else {
    FUN_800b3344(param_2);
    FUN_800b31a0(param_2,0x1a);
  }
  return;
}
