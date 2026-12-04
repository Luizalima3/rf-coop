// ===== 801c2ab8 FUN_801c2ab8 =====

void FUN_801c2ab8(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  if (DAT_804863d8 != (int *)0x0) {
    puVar1 = (undefined4 *)(**(code **)(*DAT_804863d8 + 0x28))();
    *param_2 = *puVar1;
    param_2[1] = puVar1[1];
    param_2[2] = puVar1[2];
  }
  return;
}
