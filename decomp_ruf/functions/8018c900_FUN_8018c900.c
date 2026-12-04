// ===== 8018c900 FUN_8018c900 =====

undefined4 FUN_8018c900(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)FUN_80097da4();
  uVar3 = FUN_800a3168(*puVar2,0x9f);
  if (uVar3 != 0) {
    puVar2 = (undefined4 *)FUN_80097da4();
    FUN_800a31c0(*puVar2,0x9f,0);
    iVar4 = FUN_80255850(param_1 + 0x11);
    iVar1 = DAT_8036fea0;
    if (iVar4 == 0) {
      param_1[0xe] = DAT_8036fe9c;
      param_1[0xf] = iVar1;
      param_1[0x10] = (int)PTR_FUN_8036fea4;
    }
    else {
      param_1[0xe] = param_1[0x11];
      param_1[0xf] = param_1[0x12];
      param_1[0x10] = param_1[0x13];
      iVar1 = DAT_8033caa4;
      param_1[0x11] = DAT_8033caa0;
      param_1[0x12] = iVar1;
      param_1[0x13] = DAT_8033caa8;
    }
    *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) | 0x40000000;
    (**(code **)(*param_1 + 0x40))(param_1,0);
  }
  return 1;
}
