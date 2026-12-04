// ===== 801e7e04 FUN_801e7e04 =====

void FUN_801e7e04(int param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar2 = DAT_80571188 | 1;
  if (*(int *)(param_1 + 0xa2c) != 0) {
    uVar2 = DAT_80571188 & 0xfffffffe;
  }
  uVar1 = uVar2 | 2;
  if (*(int *)(param_1 + 0xa30) != 0) {
    uVar1 = uVar2 & 0xfffffffd;
  }
  uVar2 = uVar1 | 4;
  if (*(int *)(param_1 + 0xa34) != 0) {
    uVar2 = uVar1 & 0xfffffffb;
  }
  DAT_80571188 = uVar2 | 0x10;
  if (*(int *)(param_1 + 0xa3c) != 0) {
    DAT_80571188 = uVar2 & 0xffffffef;
  }
  DAT_8057118c = DAT_8057118c | 0x40000;
  if (DAT_80571140 != (int *)0x0) {
    (**(code **)(*DAT_80571140 + 0x68))(DAT_80571140,*(undefined4 *)(param_1 + 0xa50));
  }
  *(undefined4 *)(param_1 + 0xa50) = 0;
  return;
}
