// ===== 8030f97c FUN_8030f97c =====

void FUN_8030f97c(int param_1,uint param_2)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  
  puVar2 = FUN_80306860();
  FUN_8022d56c((int *)(puVar2 + 0x354));
  bVar1 = false;
  *(byte *)(param_1 + 0xea) = (byte)(-(param_2 & 0xff) >> 0x1f);
  if ((*(int *)(param_1 + 0x130) != 0) && (*(char *)(*(int *)(param_1 + 0x130) + 0x36) != '\0')) {
    bVar1 = true;
  }
  if ((bVar1) &&
     (iVar3 = *(int *)(param_1 + 0x130), param_2 != -(uint)*(byte *)(iVar3 + 0x35) >> 0x1f)) {
    *(char *)(iVar3 + 0x35) = (char)param_2;
    FUN_8030c3b4(*(int *)(iVar3 + 0xec),param_2);
  }
  puVar2 = FUN_80306860();
  FUN_8022d648((int *)(puVar2 + 0x354));
  return;
}
