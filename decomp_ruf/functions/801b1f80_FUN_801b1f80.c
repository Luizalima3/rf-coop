// ===== 801b1f80 FUN_801b1f80 =====

undefined4 FUN_801b1f80(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = DAT_8037247c;
  *(undefined4 *)(param_1 + 0x38) = DAT_80372478;
  *(undefined4 *)(param_1 + 0x3c) = uVar1;
  *(undefined **)(param_1 + 0x40) = PTR_FUN_80372480;
  FUN_8010a74c(-0x7fb46260,0x1115);
  FUN_800c42fc(DAT_804863d8);
  iVar2 = FUN_801b0c80();
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x16c) = 1;
  }
  return 1;
}
