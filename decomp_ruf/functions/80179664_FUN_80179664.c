// ===== 80179664 FUN_80179664 =====

int FUN_80179664(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (DAT_804863d8 == *(int *)(param_1 + 0x1a0)) {
    return DAT_804863d8;
  }
  puVar3 = DAT_8046ad74;
  do {
    if (puVar3 == (undefined4 *)0x0) {
      return 0;
    }
    puVar2 = (undefined4 *)*puVar3;
    iVar1 = puVar3[2];
    puVar3 = puVar2;
  } while ((-1 < *(int *)(iVar1 + 0x9c)) || (iVar1 != *(int *)(param_1 + 0x1a0)));
  return iVar1;
}
