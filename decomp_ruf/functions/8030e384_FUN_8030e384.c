// ===== 8030e384 FUN_8030e384 =====

void FUN_8030e384(void)

{
  int iVar1;
  int *piVar2;
  undefined8 uVar3;
  int local_28;
  int local_24 [9];
  
  uVar3 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar3 >> 0x20);
  FUN_8022c2b0();
  FUN_8022c2b0();
  piVar2 = (int *)((int)uVar3 + 0x114);
  FUN_802debd0((int *)(iVar1 + 4),piVar2);
  local_24[0] = iVar1 + 0x14;
  FUN_802deba4((int *)(iVar1 + 0x10),local_24,piVar2);
  FUN_8022c2d8();
  FUN_8022c2b0();
  FUN_802debd0((int *)(iVar1 + 0x10),piVar2);
  local_28 = iVar1 + 8;
  while ((local_28 != *(int *)(iVar1 + 8) &&
         (*(int *)((int)uVar3 + 0xa4) < *(int *)(*(int *)(local_28 + 4) + -0x70)))) {
    local_28 = *(int *)(local_28 + 4);
  }
  FUN_802deba4((int *)(iVar1 + 4),&local_28,piVar2);
  FUN_8022c2d8();
  for (; (piVar2 != (int *)(iVar1 + 8) && (1 < piVar2[-0x1c])); piVar2 = (int *)*piVar2) {
    if (piVar2[-0x1c] != 0xff) {
      FUN_8030c8bc();
    }
  }
  FUN_8022c2d8();
  FUN_80255a58();
  return;
}
