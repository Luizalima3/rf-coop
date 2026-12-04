// ===== 80229174 FUN_80229174 =====

void FUN_80229174(undefined4 *param_1)

{
  if (DAT_800030f0 < 0x80000000) {
    *param_1 = 0;
    return;
  }
  FUN_80004338((uint)param_1,DAT_800030f0,0x1c);
  return;
}
