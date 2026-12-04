// ===== 802ff4dc FUN_802ff4dc =====

void FUN_802ff4dc(int param_1,uint param_2)

{
  undefined *puVar1;
  int iVar2;
  
  puVar1 = FUN_80306860();
  FUN_8022d56c((int *)(puVar1 + 0x354));
  for (iVar2 = *(int *)(param_1 + 0xf0); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xf0)) {
    if ((*(char *)(iVar2 + 0x36) != '\0') && (param_2 != -(uint)*(byte *)(iVar2 + 0x35) >> 0x1f)) {
      *(char *)(iVar2 + 0x35) = (char)param_2;
      FUN_8030c3b4(*(int *)(iVar2 + 0xec),param_2);
    }
  }
  puVar1 = FUN_80306860();
  FUN_8022d648((int *)(puVar1 + 0x354));
  return;
}
