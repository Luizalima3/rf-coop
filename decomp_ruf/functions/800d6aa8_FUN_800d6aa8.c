// ===== 800d6aa8 FUN_800d6aa8 =====

undefined4 FUN_800d6aa8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 == 1) {
    uVar2 = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  else if ((iVar1 < 1) && (-1 < iVar1)) {
    FUN_800c3fc0(DAT_804863d8);
    (**(code **)(**(int **)(param_1 + 0x20) + 0x4c))(*(int **)(param_1 + 0x20),DAT_804863d8);
    if (DAT_804863d8[0x292] == 0) {
      DAT_804863d8[0x292] = *(int *)(param_1 + 0x20);
    }
    *(undefined4 *)(param_1 + 0x3c) = 1;
  }
  return uVar2;
}
