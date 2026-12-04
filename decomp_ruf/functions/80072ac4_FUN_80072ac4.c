// ===== 80072ac4 FUN_80072ac4 =====

void FUN_80072ac4(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined8 uVar8;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  uVar8 = FUN_80255a04();
  iVar1 = (int)((ulonglong)uVar8 >> 0x20);
  puVar3 = (undefined4 *)uVar8;
  FUN_80072f78();
  if (iVar1 != 0x18) {
    iVar4 = 0;
    puVar6 = DAT_8046b7e4;
    do {
      if (puVar6 == (undefined4 *)0x0) goto LAB_80072b30;
      piVar5 = puVar6 + 2;
      puVar6 = (undefined4 *)*puVar6;
    } while (*(int *)(*piVar5 + 0xac) != 0x4e);
    iVar4 = 1;
LAB_80072b30:
    if (7U - (-iVar4 >> 0x1f) <= DAT_8046b7ec) goto LAB_80072d14;
  }
  uVar2 = FUN_8007dae8(iVar1);
  local_2c = *puVar3;
  local_28 = puVar3[1];
  local_24 = puVar3[2];
  local_38 = *param_3;
  local_34 = param_3[1];
  local_30 = param_3[2];
  if (((int *)(&DAT_804863d8)[iVar1])[0x98] != 0) {
    puVar3 = (undefined4 *)(**(code **)(*(int *)(&DAT_804863d8)[iVar1] + 0x28))();
    local_2c = *puVar3;
    piVar5 = (int *)(&DAT_804863d8)[iVar1];
    local_28 = puVar3[1];
    local_24 = puVar3[2];
    local_38 = piVar5[4];
    local_34 = piVar5[5];
    local_30 = piVar5[6];
    iVar7 = piVar5[0x2b];
    (**(code **)(*piVar5 + 0x18))(piVar5);
    iVar4 = FUN_8007dad4(iVar7);
    FUN_80057c10((int *)&DAT_80469958,*(int *)(iVar4 + 8),0);
    iVar4 = FUN_8007dad4(iVar7);
    FUN_80058f78(-0x7fb95e00,*(int *)(iVar4 + 0xc),0);
  }
  iVar4 = FUN_8007dad4(uVar2);
  FUN_80082760(*(int *)(iVar4 + 8));
  (**(code **)(*(int *)(&DAT_804863d8)[iVar1] + 0x48))
            ((int *)(&DAT_804863d8)[iVar1],uVar2,&local_2c,&local_38);
  puVar3 = FUN_8007b0f4(&DAT_8046b7e4,(&DAT_804863d8)[iVar1],(undefined4 *)0x0);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_8007b03c((int *)&DAT_8046b7e4,(&DAT_804863d8)[iVar1]);
  }
  uVar2 = FUN_800cf718(*(int *)((&DAT_804863d8)[iVar1] + 0x268));
  if (uVar2 == 0) {
    FUN_800cf688(*(int *)((&DAT_804863d8)[iVar1] + 0x268));
  }
  uVar2 = 0;
  *(uint *)((&DAT_804863d8)[iVar1] + 0x9c) = *(uint *)((&DAT_804863d8)[iVar1] + 0x9c) | 0x8000000;
  *(uint *)((&DAT_804863d8)[iVar1] + 0x9c) = *(uint *)((&DAT_804863d8)[iVar1] + 0x9c) | 0x20000000;
  do {
    (**(code **)(*(int *)(&DAT_804863d8)[iVar1] + 0x4c))();
    uVar2 = uVar2 + 1;
  } while (uVar2 < 10);
  (&DAT_804866fc)[iVar1 * 0xd] = 2;
LAB_80072d14:
  FUN_80255a50();
  return;
}
