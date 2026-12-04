// ===== 801b24c4 FUN_801b24c4 =====

undefined4 FUN_801b24c4(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)FUN_80097da4();
  uVar3 = FUN_800a3168(*puVar2,0x9f);
  if (uVar3 != 0) {
    puVar2 = (undefined4 *)FUN_80097da4();
    FUN_800a31c0(*puVar2,0x9f,0);
    iVar4 = FUN_80255850((int *)(param_1 + 0x44));
    uVar1 = DAT_803724d0;
    if (iVar4 == 0) {
      *(undefined4 *)(param_1 + 0x38) = DAT_803724cc;
      *(undefined4 *)(param_1 + 0x3c) = uVar1;
      *(undefined **)(param_1 + 0x40) = PTR_FUN_803724d4;
    }
    else {
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x44);
      *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x48);
      *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x4c);
      uVar1 = DAT_8033caa4;
      *(undefined4 *)(param_1 + 0x44) = DAT_8033caa0;
      *(undefined4 *)(param_1 + 0x48) = uVar1;
      *(undefined4 *)(param_1 + 0x4c) = DAT_8033caa8;
    }
    *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) | 0x40000000;
  }
  return 1;
}
