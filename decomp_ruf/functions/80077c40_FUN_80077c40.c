// ===== 80077c40 FUN_80077c40 =====

void FUN_80077c40(void)

{
  float *pfVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  float local_18;
  float local_14;
  float local_10;
  
  pfVar1 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
  local_18 = *pfVar1;
  local_14 = pfVar1[1];
  puVar4 = &DAT_80488d80;
  uVar3 = 0;
  local_10 = pfVar1[2];
  while ((*(int *)(puVar4 + 4) == 0 || (iVar2 = FUN_801a6498((int)puVar4,&local_18), iVar2 == 0))) {
    uVar3 = uVar3 + 1;
    puVar4 = puVar4 + 0x1c;
    if (0x1d < uVar3) {
      return;
    }
  }
  FUN_801a6424((undefined4 *)(&DAT_80488d80 + uVar3 * 0x1c));
  return;
}
