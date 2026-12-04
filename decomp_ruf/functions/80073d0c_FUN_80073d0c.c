// ===== 80073d0c FUN_80073d0c =====

void FUN_80073d0c(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  undefined *puVar1;
  int iVar2;
  undefined4 extraout_r4;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined8 uVar8;
  
  puVar1 = FUN_8007d150(param_9);
  iVar6 = *(int *)(puVar1 + 0xc);
  puVar1 = FUN_8007d150(param_10);
  iVar3 = *(int *)(puVar1 + 0xc);
  FUN_8020e0e8();
  FUN_80077bf0();
  FUN_8020b328();
  uVar8 = FUN_80076fa8(0);
  FUN_80097480(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc2d608,extraout_r4
               ,param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_8017cb70((int *)&DAT_80475e24);
  FUN_800d847c();
  FUN_800d851c();
  if (DAT_80571140 != (int *)0x0) {
    (**(code **)(*DAT_80571140 + 0x18))();
  }
  FUN_80090d90(-0x7fb8e130);
  FUN_8006b570(DAT_804863d8);
  FUN_80073c94();
  thunk_FUN_800ceb04();
  FUN_80074e5c();
  FUN_80074984();
  puVar5 = DAT_8046ad24;
  while (puVar5 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*puVar5;
    FUN_8006ff00(puVar5[2]);
    puVar5 = puVar4;
  }
  FUN_80074a90();
  puVar1 = FUN_8007d150(param_9);
  countLeadingZeros(*(int *)(puVar1 + 4) + -1);
  FUN_800736dc();
  FUN_800f5dc8(param_9,param_10);
  while (DAT_8046d8a4 != 0) {
    iVar2 = FUN_8007b09c((int *)&DAT_8046d89c);
    FUN_8007aff0((int *)&DAT_8046d874,*(int **)(iVar2 + 0x108));
    FUN_8009569c(iVar2);
    FUN_80094f54(iVar2,1);
  }
  FUN_8007ae84((undefined4 *)&DAT_8046d89c);
  if ((iVar6 == 0) || (iVar6 != iVar3)) {
    DAT_8057119c = 0;
    puVar5 = DAT_8046d874;
    while (puVar5 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)*puVar5;
      iVar3 = puVar5[2];
      FUN_8009569c(iVar3);
      FUN_80094f54(iVar3,1);
      puVar5 = puVar4;
    }
    FUN_8007ae84(&DAT_8046d874);
    puVar5 = DAT_8046adec;
    while (puVar5 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)*puVar5;
      piVar7 = (int *)puVar5[2];
      (**(code **)(*piVar7 + 0x6c))(piVar7);
      (**(code **)(*piVar7 + 0x18))(piVar7);
      puVar5 = puVar4;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 8))(piVar7,1);
      }
    }
    FUN_8007ae84(&DAT_8046adec);
    thunk_FUN_8013e788(-0x7fb951c0);
  }
  else {
    puVar5 = DAT_8046d874;
    while (puVar5 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)*puVar5;
      iVar3 = puVar5[2];
      *(uint *)(iVar3 + 0xd4) = *(uint *)(iVar3 + 0xd4) & 0x7fffffff;
      thunk_FUN_8009561c(iVar3);
      puVar5 = puVar4;
    }
    puVar5 = DAT_8046adec;
    while (puVar5 != (undefined4 *)0x0) {
      puVar4 = (undefined4 *)*puVar5;
      piVar7 = (int *)puVar5[2];
      piVar7[0x1d] = piVar7[0x1d] & 0x7fffffff;
      (**(code **)(*piVar7 + 0x88))(piVar7,0);
      (**(code **)(*piVar7 + 0x6c))(piVar7);
      puVar5 = puVar4;
    }
  }
  FUN_80074ae0(0);
  FUN_8007ae84((undefined4 *)&DAT_8046ae14);
  FUN_8007ae84(&DAT_8046ad4c);
  FUN_8007ae84(&DAT_8046ad24);
  FUN_8007ae84(&DAT_8046ad9c);
  FUN_8007ae84(&DAT_8046ad74);
  FUN_8007ae84(&DAT_8046b7e4);
  return;
}
