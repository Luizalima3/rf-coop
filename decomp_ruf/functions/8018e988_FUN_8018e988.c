// ===== 8018e988 FUN_8018e988 =====

undefined4 FUN_8018e988(int *param_1)

{
  int iVar1;
  int iVar2;
  
  *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) | 0x40000000;
  FUN_801a0d9c(param_1);
  FUN_801902e8(param_1);
  FUN_8018fd04((int)param_1);
  iVar2 = param_1[0x24];
  param_1[0x24] = iVar2 + 1;
  iVar1 = DAT_8036ff9c;
  if (-1 < iVar2 + 1) {
    param_1[0xe] = DAT_8036ff98;
    param_1[0xf] = iVar1;
    param_1[0x10] = (int)PTR_FUN_8036ffa0;
    FUN_8018fe40((int)param_1);
    FUN_8018f404((int)param_1);
  }
  return 1;
}
