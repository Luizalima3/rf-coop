// ===== 80074640 FUN_80074640 =====

undefined4
FUN_80074640(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            )

{
  uint uVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  
  FUN_8010a90c(-0x7fb46260);
  FUN_8010a6ec(-0x7fb46260);
  FUN_8008c408(-0x7fb92738);
  FUN_8008b6b4((int *)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
  uVar8 = FUN_8008b708((int)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
  FUN_800f4a7c(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar1 = FUN_8007dae8(0);
  FUN_8007dd4c(uVar1);
  piVar6 = DAT_804863d8;
  iVar7 = DAT_804863d8[0x223];
  iVar5 = DAT_804863d8[0x298];
  uVar1 = FUN_8007dae8(0);
  uVar8 = (**(code **)(*piVar6 + 0x8c))(piVar6,uVar1,1);
  DAT_804863d8[0x223] = iVar7;
  DAT_804863d8[0x298] = iVar5;
  puVar4 = DAT_8046d874;
  while (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    iVar5 = puVar4[2];
    puVar4 = puVar3;
    if (param_9 == *(byte *)(iVar5 + 4)) {
      *(uint *)(iVar5 + 0xd4) = *(uint *)(iVar5 + 0xd4) | 0x80000000;
      if (*(int **)(iVar5 + 0x10c) != (int *)0x0) {
        uVar8 = FUN_8014ed14(*(int **)(iVar5 + 0x10c));
      }
    }
  }
  puVar4 = DAT_8046adec;
  while (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    piVar6 = (int *)puVar4[2];
    puVar4 = puVar3;
    if (param_9 == piVar6[0x1f]) {
      piVar6[0x1d] = piVar6[0x1d] | 0x80000000;
      (**(code **)(*piVar6 + 0x88))(piVar6,1);
      (**(code **)(*piVar6 + 0x54))(piVar6);
      iVar5 = (**(code **)(*piVar6 + 0x84))(piVar6);
      uVar8 = extraout_f1;
      if ((iVar5 != 0) &&
         (iVar5 = (**(code **)(*piVar6 + 0x74))(piVar6), uVar8 = extraout_f1_00, iVar5 != 0)) {
        *(undefined4 *)(iVar5 + 0x18) = 1;
        FUN_800cb55c(iVar5);
      }
    }
  }
  if (((param_9 == 7) || (param_9 == 4)) || (param_9 == 8)) {
    uVar8 = FUN_801b10dc(0);
  }
  FUN_8017c304(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar8 = FUN_800cec60();
  puVar4 = *(undefined4 **)(&DAT_8046d8d0 + DAT_80471a18 * 0x4150);
  while (puVar4 != (undefined4 *)0x0) {
    puVar3 = (undefined4 *)*puVar4;
    piVar6 = puVar4 + 2;
    puVar4 = puVar3;
    if ((*(uint *)(*piVar6 + 0x90) & 0x200000) != 0) {
      uVar8 = FUN_8019dec0();
    }
  }
  uVar8 = FUN_80054098(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  FUN_8010b398(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fb46260,param_9);
  thunk_FUN_800b5d90();
  puVar2 = FUN_8007d150(param_9);
  DAT_80571170 = (uint)(*(int *)(puVar2 + 8) == 0);
  DAT_805711a0 = 0;
  return 1;
}
