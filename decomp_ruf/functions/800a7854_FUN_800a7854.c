// ===== 800a7854 FUN_800a7854 =====

undefined4 FUN_800a7854(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_80097da4();
  if (*(int *)(*(int *)(iVar1 + 0x4c) + 0x10) == 0) {
    uVar2 = DAT_804863d8;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
