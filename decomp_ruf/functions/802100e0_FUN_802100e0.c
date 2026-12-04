// ===== 802100e0 FUN_802100e0 =====

void FUN_802100e0(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_80320fe4((int *)(param_1 + 0x124));
  if (uVar1 == 0) {
    FUN_80157e6c((int *)(param_1 + 0x124));
  }
  if (*(int *)(param_1 + 0x184) != -1) {
    FUN_801206f4(-0x7fb46180,*(int *)(param_1 + 0x184));
    *(undefined4 *)(param_1 + 0x184) = 0xffffffff;
  }
  return;
}
