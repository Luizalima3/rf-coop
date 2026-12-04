// ===== 802006f0 FUN_802006f0 =====

void FUN_802006f0(int param_1)

{
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_80255794(*(int *)(param_1 + 0x34),FUN_801617b8,FUN_80122258,0);
    *(undefined4 *)(param_1 + 0x34) = 0;
  }
  FUN_801909d8();
  FUN_801e656c();
  return;
}
