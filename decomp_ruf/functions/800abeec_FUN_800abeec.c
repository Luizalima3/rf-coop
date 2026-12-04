// ===== 800abeec FUN_800abeec =====

void FUN_800abeec(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    iVar1 = FUN_80097da4();
    FUN_800ac390(*(int *)(iVar1 + 0x4c));
    FUN_800ab460(0);
    FUN_800ab73c();
    iVar1 = FUN_80097da4();
    FUN_8015d874(*(int *)(iVar1 + 0x30),1);
  }
  return;
}
