// ===== 801df0cc FUN_801df0cc =====

void FUN_801df0cc(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_801df0bc(param_1);
  if (uVar1 != 0) {
    FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0xd60));
    *(undefined4 *)(param_1 + 0xd60) = 0xffffffff;
  }
  return;
}
