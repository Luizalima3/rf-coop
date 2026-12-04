// ===== 802fc3fc FUN_802fc3fc =====

void FUN_802fc3fc(int param_1)

{
  undefined *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  iVar3 = *(int *)(param_1 + 0xc);
  puVar2 = FUN_802f85a0();
  FUN_802f86b8(puVar2,iVar3,*(int *)(param_1 + 0x14) - iVar3);
  iVar3 = *(int *)(param_1 + 0xc);
  puVar2 = FUN_802f85a0();
  FUN_802f87f4(puVar2,iVar3,*(int *)(param_1 + 0x14) - iVar3);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0xc);
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return;
}
