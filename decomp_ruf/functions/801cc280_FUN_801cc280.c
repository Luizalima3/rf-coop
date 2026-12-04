// ===== 801cc280 FUN_801cc280 =====

void FUN_801cc280(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x20);
  if (*(int *)(iVar2 + 700) != 0) {
    puVar1 = FUN_802f08cc();
    FUN_802f11f0(puVar1,*(undefined4 *)(iVar2 + 0x2b8),(int *)(iVar2 + 0x40));
  }
  iVar2 = *(int *)(param_1 + 0x20);
  if (*(int *)(iVar2 + 0x2c0) != 0) {
    puVar1 = FUN_802f08cc();
    FUN_802f11f0(puVar1,*(undefined4 *)(iVar2 + 0x2b8),(int *)(iVar2 + 0x168));
  }
  iVar2 = *(int *)(param_1 + 0x20);
  if (*(int *)(iVar2 + 0x2c4) != 0) {
    puVar1 = FUN_802f08cc();
    FUN_802f11f0(puVar1,*(undefined4 *)(iVar2 + 0x2b8),(int *)(iVar2 + 0x1ec));
  }
  return;
}
