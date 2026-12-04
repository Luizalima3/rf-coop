// ===== 801e666c FUN_801e666c =====

void FUN_801e666c(int param_1)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (*(int *)(param_1 + 0x3f70) != -1) {
      FUN_8010a864(-0x7fb46260,*(int *)(param_1 + 0x3f70));
    }
    uVar1 = uVar1 + 1;
    param_1 = param_1 + 0x18;
  } while (uVar1 < 0x14);
  return;
}
