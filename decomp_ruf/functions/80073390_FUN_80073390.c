// ===== 80073390 FUN_80073390 =====

void FUN_80073390(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)((&DAT_804863d8)[param_1] + 0x260) != 0) {
    FUN_80074bc0((&DAT_804863d8)[param_1]);
    piVar1 = FUN_8007b0f4(&DAT_8046b7e4,(&DAT_804863d8)[param_1],(undefined4 *)0x0);
    if (piVar1 != (int *)0x0) {
      FUN_8007aff0(&DAT_8046b7e4,piVar1);
    }
    if (*(int *)((&DAT_804863d8)[param_1] + 0x268) != 0) {
      FUN_800cf790(*(int *)((&DAT_804863d8)[param_1] + 0x268));
    }
    iVar3 = ((int *)(&DAT_804863d8)[param_1])[0x2b];
    (**(code **)(*(int *)(&DAT_804863d8)[param_1] + 0x18))();
    iVar2 = FUN_8007dad4(iVar3);
    FUN_80057c10((int *)&DAT_80469958,*(int *)(iVar2 + 8),1);
    iVar2 = FUN_8007dad4(iVar3);
    FUN_80058f78(-0x7fb95e00,*(int *)(iVar2 + 0xc),1);
    FUN_80073544(param_1);
    if (param_1 == 0xb) {
      FUN_80073390(0x18);
    }
    FUN_80073544(param_1);
  }
  return;
}
