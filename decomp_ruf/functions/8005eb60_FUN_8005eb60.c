// ===== 8005eb60 FUN_8005eb60 =====

undefined4
FUN_8005eb60(undefined8 param_1,double param_2,double param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,undefined4 param_10
            ,undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  undefined *puVar6;
  double dVar7;
  undefined8 uVar8;
  double dVar9;
  double dVar10;
  float local_48;
  undefined1 local_44;
  undefined1 local_43;
  undefined1 local_42;
  undefined1 local_41;
  float local_40;
  float local_3c;
  undefined4 local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  FUN_8005df40(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x110,
               param_11,param_12,param_13,param_14,param_15,param_16);
  FUN_8005df48(param_9,0x110);
  if (DAT_805706d0 == 7) {
    local_44 = DAT_805724f8;
    local_43 = DAT_805724f9;
    local_42 = DAT_805724fa;
    local_41 = DAT_805724fb;
    FUN_80051e9c((double)FLOAT_80572434,&local_44);
    FUN_8008c0d0();
    local_14 = FLOAT_80572430;
    local_18 = FLOAT_80572430;
    local_1c = FLOAT_80572430;
    FUN_80088dc8((int)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150),DAT_80571164,&local_1c,&local_48);
    dVar7 = (double)FUN_80089fc8((double)local_1c,(double)local_14,
                                 &DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0);
    local_18 = (float)((double)FLOAT_805724fc + dVar7);
    (**(code **)(*DAT_804863d8 + 0x24))((double)local_48);
    pfVar3 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
    local_28 = local_1c;
    local_24 = local_18;
    local_20 = local_14;
    FUN_802343a4(&local_28,pfVar3,&local_28);
    piVar1 = DAT_804863d8;
    DAT_804863d8[0x21] = (int)local_1c;
    piVar1[0x22] = (int)local_18;
    piVar1[0x23] = (int)local_14;
    piVar1[1] = (int)local_1c;
    piVar1[2] = (int)local_18;
    piVar1[3] = (int)local_14;
    FUN_800c4b50(DAT_804863d8);
    DAT_80571168 = 0;
    FUN_800523b0((double)FLOAT_80572434,0,0xc);
    iVar2 = DAT_805710e0 * 0x6d0;
    local_34 = *(float *)(&DAT_803d19fc + iVar2);
    local_30 = *(float *)(&DAT_803d1a00 + iVar2);
    local_2c = *(float *)(&DAT_803d1a04 + iVar2);
    FUN_80234380(&local_34,&local_28,&local_34);
    pfVar3 = &local_40;
    iVar2 = DAT_805710e0 * 0x6d0;
    puVar6 = &DAT_803d18c8 + iVar2;
    fVar5 = *(float *)(&DAT_803d1a08 + iVar2);
    fVar4 = *(float *)(&DAT_803d1a0c + iVar2);
    local_38 = *(undefined4 *)(&DAT_803d1a10 + iVar2);
    local_40 = fVar5;
    local_3c = fVar4;
    FUN_80234380(pfVar3,&local_28,pfVar3);
    iVar2 = DAT_805710e0 * 0x6d0;
    dVar10 = (double)local_30;
    dVar9 = (double)local_2c;
    dVar7 = (double)local_40;
    *(float *)(&DAT_803d19fc + iVar2) = local_34;
    *(float *)(&DAT_803d1a00 + iVar2) = local_30;
    *(float *)(&DAT_803d1a04 + iVar2) = local_2c;
    *(float *)(&DAT_803d1a08 + iVar2) = local_40;
    *(float *)(&DAT_803d1a0c + iVar2) = local_3c;
    *(undefined4 *)(&DAT_803d1a10 + iVar2) = local_38;
    uVar8 = FUN_80097480((double)local_3c,dVar7,dVar9,dVar10,param_5,param_6,param_7,param_8,
                         -0x7fc2d608,&DAT_803d18c8 + iVar2,pfVar3,fVar4,fVar5,puVar6,param_15,
                         param_16);
    FUN_80074fd4(uVar8,dVar7,dVar9,dVar10,param_5,param_6,param_7,param_8,DAT_805706e8,DAT_80571164,
                 pfVar3,fVar4,fVar5,puVar6,param_15,param_16);
    *(undefined4 *)(param_9 + 0xc) = 0;
  }
  return 1;
}
