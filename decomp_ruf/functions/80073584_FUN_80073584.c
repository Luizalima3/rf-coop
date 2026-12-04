// ===== 80073584 FUN_80073584 =====

void FUN_80073584(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  FUN_80074e5c();
  FUN_80077bf0();
  FUN_8020b328();
  FUN_80076fa8(1);
  FUN_80090eac((int *)&DAT_80471ed0);
  FUN_80073c0c();
  FUN_8013e69c((int *)&DAT_8046ae40);
  thunk_FUN_8017bd64((undefined4 *)&DAT_80475e24);
  FUN_8008bec8((undefined4 *)&DAT_8046d8c8);
  FUN_800b82c0(-0x7fb79258);
  FUN_800736dc();
  FUN_80074984();
  FUN_8007ae84(&DAT_8046ad4c);
  FUN_8007ae84(&DAT_8046ad24);
  (**(code **)(*DAT_804863d8 + 0x18))();
  FUN_80073c94();
  puVar5 = DAT_8046d874;
  while (puVar5 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*puVar5;
    iVar2 = puVar5[2];
    FUN_8009569c(iVar2);
    FUN_80094f54(iVar2,1);
    puVar5 = puVar4;
  }
  FUN_80074ae0(1);
  FUN_800be948((int *)&DAT_80472f48);
  FUN_8013e788(-0x7fb951c0);
  piVar6 = (int *)&DAT_804863d8;
  uVar3 = 0;
  do {
    piVar1 = (int *)*piVar6;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))(piVar1,1);
    }
    uVar3 = uVar3 + 1;
    *piVar6 = 0;
    piVar6 = piVar6 + 1;
  } while (uVar3 < 0x21);
  FUN_80058c5c((int *)&DAT_8046a200);
  FUN_80058c0c(-0x7fb95e00);
  FUN_80057a9c((int *)&DAT_80469958);
  FUN_8005792c((int *)&DAT_80469958);
  DAT_805706e8 = 0x40;
  return;
}
