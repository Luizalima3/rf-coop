// ===== 8016d7d0 FUN_8016d7d0 =====

void FUN_8016d7d0(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  iVar1 = FUN_800b5b00();
  if (iVar1 != -1) {
    local_18 = (&DAT_8049e614)[iVar1 * 4];
    local_14 = (&DAT_8049e618)[iVar1 * 4];
    local_10 = (&DAT_8049e61c)[iVar1 * 4];
    FUN_800b2cdc((double)FLOAT_80574cd4,param_2,&local_18,0,0,0,0);
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    if (0xb3 < iVar1) {
      iVar1 = 0xb3;
    }
    *(int *)(param_2 + 0x160c) = iVar1;
  }
  return;
}
