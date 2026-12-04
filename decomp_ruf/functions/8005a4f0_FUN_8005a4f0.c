// ===== 8005a4f0 FUN_8005a4f0 =====

void FUN_8005a4f0(undefined8 param_1,double param_2,double param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,uint param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined *puVar1;
  int iVar2;
  undefined4 extraout_r4;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  
  FUN_80074e5c();
  uVar6 = FUN_8005a414();
  if ((param_10 & 0x10) != 0) {
    uVar6 = FUN_8008bfc0(-0x7fb92738);
  }
  if ((param_10 & 0x20) != 0) {
    puVar5 = DAT_8046adec;
    while( true ) {
      if (puVar5 == (undefined4 *)0x0) break;
      puVar4 = (undefined4 *)*puVar5;
      piVar3 = puVar5 + 2;
      puVar5 = puVar4;
      if (((int *)*piVar3)[0x1d] < 0) {
        uVar6 = (**(code **)(*(int *)*piVar3 + 0xc))();
      }
    }
  }
  if ((param_10 & 0x1000) != 0) {
    puVar5 = DAT_8046ad24;
    while (puVar5 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)*puVar5;
      (**(code **)(*(int *)puVar5[2] + 0x14))();
      puVar5 = puVar4;
    }
    uVar6 = FUN_8020b384();
  }
  if ((param_10 & 1) != 0) {
    uVar6 = (**(code **)(*DAT_804863d8 + 0xc))();
  }
  if ((param_10 & 0x2000) != 0) {
    puVar5 = DAT_8046d874;
    while( true ) {
      if (puVar5 == (undefined4 *)0x0) break;
      puVar4 = (undefined4 *)*puVar5;
      piVar3 = puVar5 + 2;
      puVar5 = puVar4;
      if (*(int *)(*piVar3 + 0xd4) < 0) {
        uVar6 = FUN_800956e8(*piVar3);
      }
    }
  }
  if ((param_10 & 2) != 0) {
    puVar5 = DAT_8046b7e4;
    while( true ) {
      if (puVar5 == (undefined4 *)0x0) break;
      puVar4 = (undefined4 *)*puVar5;
      piVar3 = puVar5 + 2;
      puVar5 = puVar4;
      if (((int *)*piVar3)[0x27] < 0) {
        (**(code **)(*(int *)*piVar3 + 0xc))();
      }
    }
    uVar6 = FUN_8020e46c();
    if ((DAT_80571140 != (int *)0x0) && (DAT_80571140[0x27] < 0)) {
      uVar6 = (**(code **)(*DAT_80571140 + 0xc))();
    }
  }
  if ((param_10 & 4) != 0) {
    FUN_800b5bf0();
    puVar5 = DAT_8046ad74;
    while( true ) {
      if (puVar5 == (undefined4 *)0x0) break;
      puVar4 = (undefined4 *)*puVar5;
      piVar3 = (int *)puVar5[2];
      puVar5 = puVar4;
      if ((piVar3[0x27] < 0) && (iVar2 = (**(code **)(*piVar3 + 0x140))(piVar3), iVar2 == 0)) {
        (**(code **)(*piVar3 + 0xc))(piVar3);
      }
    }
    uVar6 = FUN_800b5e20();
  }
  if ((param_10 & 1) != 0) {
    uVar6 = FUN_8008c04c(-0x7fb92738);
  }
  if ((param_10 & 0x10) != 0) {
    puVar5 = DAT_8046adc4;
    while (puVar5 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)*puVar5;
      piVar3 = puVar5 + 2;
      puVar5 = puVar4;
      if (((int *)*piVar3)[0x1f] != 0) {
        (**(code **)(*(int *)*piVar3 + 0xc))();
      }
    }
    uVar6 = FUN_80077c40();
  }
  if ((param_10 & 0x8000) != 0) {
    FUN_800cf30c();
  }
  if ((param_10 & 0x100) != 0) {
    uVar6 = FUN_80056604((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0));
  }
  if (*(int *)(param_9 + 0xbc) != 0) {
    puVar1 = FUN_8007d150(*(undefined4 *)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
    if (puVar1 == (undefined *)0x0) {
      iVar2 = 3;
    }
    else {
      iVar2 = *(int *)(puVar1 + 4);
    }
    uVar6 = FUN_8005c0e4(param_9,iVar2);
  }
  if ((param_10 & 0x80) != 0) {
    uVar6 = FUN_800b86c8(-0x7fb79258);
  }
  uVar6 = FUN_800cf25c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  if ((param_10 & 0x4000) != 0) {
    FUN_80096e6c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc2d608,
                 extraout_r4,param_11,param_12,param_13,param_14,param_15,param_16);
  }
  if ((param_10 & 0x40) != 0) {
    FUN_80069f38();
    FUN_800773a8();
    FUN_8017bf30((undefined4 *)&DAT_80475e24);
    FUN_800d85dc();
  }
  return;
}
