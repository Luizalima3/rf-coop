// ===== 801b20fc FUN_801b20fc =====

undefined4 FUN_801b20fc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) | 0x40000000;
  if (DAT_805706d0 == 7) {
    iVar2 = FUN_80255850((int *)(param_1 + 0x44));
    uVar1 = DAT_803724a0;
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x38) = DAT_8037249c;
      *(undefined4 *)(param_1 + 0x3c) = uVar1;
      *(undefined **)(param_1 + 0x40) = PTR_FUN_803724a4;
    }
    else {
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x44);
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x48);
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x4c);
      uVar1 = DAT_8033caa4;
      *(undefined4 *)(param_1 + 0x44) = DAT_8033caa0;
      *(undefined4 *)(param_1 + 0x48) = uVar1;
      *(undefined4 *)(param_1 + 0x4c) = DAT_8033caa8;
      FUN_802558bc(param_1);
    }
  }
  return 1;
}
