// ===== 802ffb34 FUN_802ffb34 =====

void FUN_802ffb34(int param_1)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  for (iVar2 = *(int *)(param_1 + 0xf0); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xf0)) {
    FUN_802f8588(iVar2);
  }
  *(undefined4 *)(param_1 + 0xf0) = 0;
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return;
}
