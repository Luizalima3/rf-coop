// ===== 800602c0 FUN_800602c0 =====

undefined4 FUN_800602c0(void)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  puVar2 = FUN_8007d150(*(undefined4 *)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
  if (puVar2 == (undefined *)0x0) {
    iVar1 = 3;
  }
  else {
    iVar1 = *(int *)(puVar2 + 4);
  }
  if ((iVar1 == 0) && (iVar1 = FUN_800c3ec8(DAT_804863d8), iVar1 != 0)) {
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
