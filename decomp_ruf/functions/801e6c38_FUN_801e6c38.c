// ===== 801e6c38 FUN_801e6c38 =====

void FUN_801e6c38(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  iVar2 = param_1;
  do {
    if (*(int *)(iVar2 + 0x3f70) != -1) {
      FUN_801206f4(-0x7fb46180,*(int *)(iVar2 + 0x3f70));
    }
    uVar1 = uVar1 + 1;
    iVar2 = iVar2 + 0x18;
  } while (uVar1 < 0x14);
  FUN_801e6570(param_1);
  return;
}
