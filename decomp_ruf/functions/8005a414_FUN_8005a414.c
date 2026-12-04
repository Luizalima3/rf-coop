// ===== 8005a414 FUN_8005a414 =====

void FUN_8005a414(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = DAT_804863d8;
  *(undefined4 *)(DAT_804863d8 + 0x28) = *(undefined4 *)(DAT_804863d8 + 4);
  *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(iVar1 + 8);
  *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(iVar1 + 0xc);
  *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(iVar1 + 0x10);
  *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(iVar1 + 0x14);
  *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(iVar1 + 0x18);
  puVar3 = DAT_8046b7e4;
  while (puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar3;
    iVar1 = puVar3[2];
    *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(iVar1 + 8);
    *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(iVar1 + 0x10);
    *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(iVar1 + 0x14);
    *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(iVar1 + 0x18);
    puVar3 = puVar2;
  }
  puVar3 = DAT_8046ad74;
  while (puVar3 != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)*puVar3;
    iVar1 = puVar3[2];
    *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(iVar1 + 4);
    *(undefined4 *)(iVar1 + 0x2c) = *(undefined4 *)(iVar1 + 8);
    *(undefined4 *)(iVar1 + 0x30) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(iVar1 + 0x10);
    *(undefined4 *)(iVar1 + 0x38) = *(undefined4 *)(iVar1 + 0x14);
    *(undefined4 *)(iVar1 + 0x3c) = *(undefined4 *)(iVar1 + 0x18);
    puVar3 = puVar2;
  }
  return;
}
