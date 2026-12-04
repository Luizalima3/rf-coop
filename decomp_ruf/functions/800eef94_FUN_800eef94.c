// ===== 800eef94 FUN_800eef94 =====

void FUN_800eef94(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  byte bVar6;
  int iVar5;
  uint local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  piVar1 = DAT_804863d8;
  piVar2 = (int *)FUN_800a4500(*(int *)(param_1 + 4));
  local_58 = DAT_80338ccc;
  local_54 = DAT_80338cd0;
  local_50 = DAT_80338cd4;
  local_4c = DAT_80338cd8;
  local_48 = DAT_80338cdc;
  local_44 = DAT_80338ce0;
  local_40 = DAT_80338ce4;
  local_3c = DAT_80338ce8;
  local_38 = DAT_80338cec;
  local_34 = DAT_80338cf0;
  local_30 = DAT_80338cf4;
  local_2c = DAT_80338cf8;
  local_28 = DAT_80338cfc;
  iVar3 = FUN_8007dad4(piVar2[0x2b]);
  piVar4 = (int *)FUN_800f2a0c(*(int *)(iVar3 + 0xc));
  if (*(char *)(*piVar4 + piVar2[0x40] * 0x24 + 2) == '\x02') {
    local_28 = 1;
    iVar3 = FUN_80097da4();
    bVar6 = FUN_800ed39c(*(int *)(iVar3 + 0xc),*(int *)(param_1 + 4),0x59);
    local_58 = (uint)bVar6;
    (**(code **)(*piVar2 + 0x9c))(piVar2,&local_58,0);
    iVar3 = FUN_80097da4();
    bVar6 = FUN_800ed39c(*(int *)(iVar3 + 0xc),*(int *)(param_1 + 4),0x96);
    local_58 = (uint)bVar6;
    (**(code **)(*piVar2 + 0x9c))(piVar2,&local_58,0);
    local_28 = 0xffffffff;
    iVar3 = FUN_80097da4();
    bVar6 = FUN_800ed39c(*(int *)(iVar3 + 0xc),*(int *)(param_1 + 4),0xd7);
    local_58 = (uint)bVar6;
    (**(code **)(*piVar2 + 0x9c))(piVar2,&local_58,0);
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0xc) = 1;
  }
  *(undefined4 *)(param_1 + 0x10) = 1;
  iVar3 = DAT_804863d8[0x292];
  *(int *)(param_1 + 0x14) = iVar3;
  if (iVar3 != 0) {
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(iVar3 + 0x74);
    *(undefined1 *)(param_1 + 0x20) = *(undefined1 *)(iVar3 + 0x78);
    *(undefined1 *)(param_1 + 0x21) = 1;
    iVar5 = *(byte *)(iVar3 + 0x79) - 1;
    if (iVar5 < 1) {
      iVar5 = 1;
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    *(char *)(iVar3 + 0x79) = (char)iVar5;
  }
  local_28 = 1;
  iVar3 = FUN_80097da4();
  bVar6 = FUN_800ed39c(*(int *)(iVar3 + 0xc),0,0x5a);
  local_58 = (uint)bVar6;
  (**(code **)(*piVar1 + 0x9c))(piVar1,&local_58,0);
  local_28 = 0xffffffff;
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar3 = FUN_80097da4();
    bVar6 = FUN_800ed39c(*(int *)(iVar3 + 0xc),0,0xd7);
  }
  else {
    iVar3 = FUN_80097da4();
    bVar6 = FUN_800ed39c(*(int *)(iVar3 + 0xc),0,0x65);
  }
  local_58 = (uint)bVar6;
  (**(code **)(*piVar1 + 0x9c))(piVar1,&local_58,0);
  if ((DAT_804863d8 != (int *)0x0) && (DAT_804863d8 != (int *)0xfffffab4)) {
    DAT_804863d8[0x174] = 0;
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}
