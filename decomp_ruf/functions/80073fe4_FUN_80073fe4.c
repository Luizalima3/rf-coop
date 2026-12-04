// ===== 80073fe4 FUN_80073fe4 =====

/* WARNING: Removing unreachable block (ram,0x80074130) */
/* WARNING: Removing unreachable block (ram,0x80074154) */
/* WARNING: Removing unreachable block (ram,0x800741cc) */
/* WARNING: Removing unreachable block (ram,0x800741f0) */

void FUN_80073fe4(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,int param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  float *pfVar5;
  float *pfVar6;
  undefined *puVar7;
  int *piVar8;
  uint uVar9;
  double dVar10;
  undefined8 extraout_f1;
  double dVar11;
  undefined8 uVar12;
  float local_98;
  int local_94;
  int local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  float local_7c;
  undefined4 local_78;
  undefined4 local_74;
  float local_70;
  undefined4 local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  
  uVar12 = FUN_80255a08();
  uVar4 = (uint)((ulonglong)uVar12 >> 0x20);
  uVar9 = (uint)uVar12;
  iVar3 = param_11;
  FUN_80035ba0(0);
  FUN_8010b3f8(-0x7fb46260);
  FUN_80043a3c(0);
  uVar12 = FUN_8006d804((int)DAT_804863d8);
  uVar12 = FUN_80073d0c(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar4,
                        DAT_805706e8,iVar3,param_12,param_13,param_14,param_15,param_16);
  dVar10 = (double)FUN_8008c0e0(uVar12,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                -0x7fb92738,uVar4,uVar9,param_12,param_13,param_14,param_15,param_16
                               );
  iVar3 = DAT_805706e8;
  local_24 = FLOAT_8057272c;
  local_28 = FLOAT_8057272c;
  local_2c = FLOAT_8057272c;
  DAT_805706e8 = uVar4;
  pfVar5 = (float *)FUN_80088bc4((int)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150),iVar3,uVar9);
  if (param_11 == 0) {
    if (pfVar5 == (float *)0x0) {
      local_54 = FLOAT_8057272c;
      local_58 = FLOAT_8057272c;
      local_5c = FLOAT_8057272c;
      iVar3 = FUN_8008ca14(-0x7fb92738,&local_5c);
      if (iVar3 != 0) {
        param_2 = (double)local_5c;
        dVar10 = (double)local_58;
        local_2c = local_5c;
        local_28 = local_58;
        local_24 = local_54;
      }
    }
    else {
      local_2c = pfVar5[1];
      local_24 = pfVar5[2];
      param_2 = (double)local_24;
      dVar10 = (double)FUN_80089fc8((double)local_2c,param_2,&DAT_8046d8c8 + DAT_80471a18 * 0x4150,0
                                    ,0);
      local_28 = (float)((double)FLOAT_8057274c + dVar10);
      dVar10 = (double)(**(code **)(*DAT_804863d8 + 0x24))((double)*pfVar5);
    }
  }
  else if ((((uVar4 == 0) || (uVar4 == 0x18)) || (uVar4 == 0x24)) ||
          ((uVar4 == 0x28 || (uVar4 == 0x2e)))) {
    iVar3 = uVar9 * 0xc;
    local_2c = *(float *)(&DAT_803366a0 + iVar3);
    param_2 = (double)local_2c;
    local_28 = *(float *)(&DAT_803366a4 + iVar3);
    dVar10 = (double)local_28;
    local_24 = *(float *)(&DAT_803366a8 + iVar3);
  }
  else if (pfVar5 == (float *)0x0) {
    local_30 = FLOAT_8057272c;
    local_34 = FLOAT_8057272c;
    local_38 = FLOAT_8057272c;
    iVar3 = FUN_8008ca14(-0x7fb92738,&local_38);
    if (iVar3 != 0) {
      param_2 = (double)local_38;
      dVar10 = (double)local_34;
      local_2c = local_38;
      local_28 = local_34;
      local_24 = local_30;
    }
  }
  else {
    local_2c = pfVar5[1];
    local_24 = pfVar5[2];
    param_2 = (double)local_24;
    dVar10 = (double)FUN_80089fc8((double)local_2c,param_2,&DAT_8046d8c8 + DAT_80471a18 * 0x4150,0,0
                                 );
    local_28 = (float)((double)FLOAT_8057274c + dVar10);
    dVar10 = (double)(**(code **)(*DAT_804863d8 + 0x24))((double)*pfVar5);
  }
  FUN_80074640(dVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,DAT_805706e8);
  FUN_8008c0b0();
  iVar3 = FUN_8009218c(&DAT_80471ed0,DAT_805706e8);
  FUN_80090e5c(-0x7fb8e130,iVar3);
  pfVar6 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
  piVar1 = DAT_804863d8;
  local_68 = *pfVar6;
  local_64 = pfVar6[1];
  local_60 = pfVar6[2];
  DAT_804863d8[0x21] = (int)local_2c;
  piVar1[0x22] = (int)local_28;
  piVar1[0x23] = (int)local_24;
  piVar1[1] = (int)local_2c;
  piVar1[2] = (int)local_28;
  piVar1[3] = (int)local_24;
  (**(code **)(*DAT_804863d8 + 0x10))();
  FUN_802343a4(&local_68,&local_2c,&local_68);
  FUN_800bf1d4((double)FLOAT_8057272c,DAT_804863d8,1,1);
  if (DAT_805710e0 != 0) {
    DAT_805710e4 = DAT_805710e0;
  }
  DAT_805710e0 = 0;
  puVar7 = FUN_8007d150(DAT_805706e8);
  if (*(int *)(puVar7 + 4) == 0) {
    FUN_800564f8((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0),0);
  }
  else {
    puVar7 = FUN_8007d150(DAT_805706e8);
    if (*(int *)(puVar7 + 4) == 1) {
      FUN_800564f8((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0),2);
    }
    else {
      FUN_800564f8((int)(&DAT_803d18c8 + DAT_805710e0 * 0x6d0),3);
    }
  }
  uVar2 = DAT_805706d8;
  iVar3 = DAT_805710e0 * 0x6d0;
  DAT_805706d8 = 0;
  puVar7 = &DAT_803d18c8 + iVar3;
  local_74 = *(undefined4 *)(&DAT_803d19fc + iVar3);
  local_6c = *(undefined4 *)(&DAT_803d1a04 + iVar3);
  local_80 = *(undefined4 *)(&DAT_803d1a08 + iVar3);
  local_70 = *(float *)(&DAT_803d1a00 + iVar3) - local_64;
  dVar11 = (double)local_70;
  local_78 = *(undefined4 *)(&DAT_803d1a10 + iVar3);
  *(undefined4 *)(&DAT_803d19fc + iVar3) = local_74;
  *(float *)(&DAT_803d1a00 + iVar3) = local_70;
  local_7c = *(float *)(&DAT_803d1a0c + iVar3) - local_64;
  dVar10 = (double)local_7c;
  *(undefined4 *)(&DAT_803d1a04 + iVar3) = local_6c;
  *(undefined4 *)(&DAT_803d1a08 + iVar3) = local_80;
  *(float *)(&DAT_803d1a0c + iVar3) = local_7c;
  *(undefined4 *)(&DAT_803d1a10 + iVar3) = local_78;
  FUN_80053ff4();
  DAT_805706d8 = uVar2;
  if ((int *)DAT_804863d8[0x292] != (int *)0x0) {
    FUN_800d626c((int *)DAT_804863d8[0x292]);
    FUN_800cf688(*(int *)(DAT_804863d8[0x292] + 0xa4));
    *(undefined4 *)(*(int *)(DAT_804863d8[0x292] + 0xa4) + 0xc) = 0;
  }
  piVar1 = DAT_804863d8;
  pfVar6 = (float *)(**(code **)(*DAT_804863d8 + 0x28))(DAT_804863d8);
  local_8c = *pfVar6;
  local_88 = pfVar6[1];
  local_84 = pfVar6[2];
  local_98 = (float)piVar1[0x1e];
  local_94 = piVar1[0x1f];
  local_90 = piVar1[0x20];
  FUN_802343c8((double)FLOAT_80572750,&local_98,&local_98);
  pfVar6 = &local_8c;
  uVar12 = FUN_80234380(pfVar6,&local_98,pfVar6);
  piVar8 = (int *)FUN_80075094(uVar12,dVar10,dVar11,param_4,param_5,param_6,param_7,param_8);
  uVar12 = extraout_f1;
  if (piVar8 != (int *)0x0) {
    if (DAT_804863d8[0xa5] == 0x19) {
      iVar3 = FUN_80031be0(piVar8[0x1c],s_RIDE_POSITION_803369b0);
      pfVar6 = (float *)&DAT_804890c8;
      FUN_800c5518(DAT_804863d8,(uint)*(ushort *)(*(int *)(iVar3 + 0x3c) + 0x5e),&DAT_804890c8);
    }
    if (pfVar5 == (float *)0x0) {
      (**(code **)(*piVar1 + 0x2c))(piVar1);
      uVar12 = (**(code **)(*piVar8 + 0x24))(piVar8);
    }
    else {
      uVar12 = (**(code **)(*piVar8 + 0x24))((double)*pfVar5,piVar8);
    }
  }
  FUN_80074fd4(uVar12,dVar10,dVar11,param_4,param_5,param_6,param_7,param_8,DAT_805706e8,uVar9,
               pfVar6,puVar7,param_13,param_14,param_15,param_16);
  puVar7 = FUN_8007d150(DAT_805706e8);
  if ((*(int *)(puVar7 + 4) == 0) || (DAT_805706e8 == 0x3f)) {
    FUN_80077020();
  }
  FUN_801e66d0((undefined4 *)(&DAT_8046d8c8 + DAT_80471a18 * 0x4150));
  FUN_800510b0();
  FUN_80035ba0(1);
  FUN_80255a54();
  return;
}
