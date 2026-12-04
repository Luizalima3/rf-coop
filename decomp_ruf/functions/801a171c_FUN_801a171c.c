// ===== 801a171c FUN_801a171c =====

void FUN_801a171c(int *param_1)

{
  int iVar1;
  
  if ((-1 < (int)(param_1[0x52] << 1 | (uint)param_1[0x52] >> 0x1f)) &&
     (iVar1 = FUN_800a8f70(param_1), iVar1 != 0)) {
    if (param_1[0xac] != 0) {
      FUN_801a1d34((int)param_1);
    }
    FUN_801a1dd8((int)param_1);
  }
  return;
}
