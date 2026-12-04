// ===== 800716f4 FUN_800716f4 =====

void FUN_800716f4(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  iVar1 = FUN_80255a04();
  uVar3 = 0;
  iVar2 = 0;
  do {
    if (uVar3 < 0x21) {
                    /* WARNING: Could not recover jumptable at 0x80071738. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)&PTR_LAB_803502d0 + iVar2))
                (*(code **)((int)&PTR_LAB_803502d0 + iVar2),0x80480000);
      return;
    }
    uVar3 = uVar3 + 1;
    iVar2 = iVar2 + 4;
  } while (uVar3 < 0x21);
  if (DAT_805711a4 == -1) {
    iVar1 = iVar1 * 0xc;
    local_30 = *(undefined4 *)(&DAT_803366a8 + iVar1);
    local_34 = *(undefined4 *)(&DAT_803366a4 + iVar1);
    local_38 = *(undefined4 *)(&DAT_803366a0 + iVar1);
    (**(code **)(*DAT_804863d8 + 0x48))(DAT_804863d8,0,&local_38,&DAT_804890c8);
  }
  else {
    local_28 = DAT_80492c64;
    local_2c = DAT_80492c60;
    local_24 = DAT_80492c68;
    (**(code **)(*DAT_804863d8 + 0x48))(DAT_804863d8,0,&local_2c,&DAT_804890c8);
  }
  DAT_804863d8[0x27] = DAT_804863d8[0x27] & 0xbfffffff;
  FUN_80255a50();
  return;
}
