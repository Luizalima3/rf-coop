// ===== 802dcd5c FUN_802dcd5c =====

void FUN_802dcd5c(int param_1)

{
  *(int *)(param_1 + 0x2c) =
       *(int *)(*(int *)(param_1 + 0x10) + 4) + (&DAT_8039c140)[*(byte *)(param_1 + 0xe)];
  return;
}
