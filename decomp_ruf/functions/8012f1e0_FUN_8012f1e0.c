// ===== 8012f1e0 FUN_8012f1e0 =====

undefined4
FUN_8012f1e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,
            int param_10,int param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  wchar_t *pwVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined *puVar5;
  undefined8 uVar6;
  
  puVar5 = (undefined *)0x0;
  if (param_10 == 1) {
    FUN_80130b08(param_9 + 0x44,0);
    puVar5 = &DAT_80499110;
    if (DAT_8049912e == '\x1e') {
      iVar2 = 1;
    }
    else if (DAT_8049912e == '\x1f') {
      iVar2 = 2;
    }
    else {
      iVar2 = 0;
    }
    if (iVar2 == 1) {
      iVar2 = 0x26;
    }
    else {
      iVar2 = 0x27;
    }
    pwVar1 = FUN_801412f8(0xd,iVar2 + 0x32,(int *)0x0);
    iVar2 = FUN_8025e7a4((int)pwVar1);
    FUN_8000443c(-0x7fb66ef0,0,0xc);
    param_11 = iVar2 << 1;
    FUN_80004338(0x80499110,(uint)pwVar1,param_11);
  }
  else {
    if (param_10 < 1) {
      if (-1 < param_10) {
        FUN_80130b08(param_9 + 0x44,0);
        puVar5 = &DAT_804990cc;
        pwVar1 = FUN_801412f8(0xd,0x56,(int *)0x0);
        iVar2 = FUN_8025e7a4((int)pwVar1);
        FUN_8000443c(-0x7fb66f34,0,0xc);
        param_11 = iVar2 << 1;
        FUN_80004338(0x804990cc,(uint)pwVar1,param_11);
        goto LAB_8012f398;
      }
    }
    else if (param_10 < 3) {
      FUN_80130b08(param_9 + 0x44,1);
      puVar5 = &DAT_804990e6;
      pwVar1 = FUN_801412f8(0xd,0x57,(int *)0x0);
      iVar2 = FUN_8025e7a4((int)pwVar1);
      FUN_8000443c(-0x7fb66f1a,0,0x14);
      param_11 = iVar2 << 1;
      FUN_80004338(0x804990e6,(uint)pwVar1,param_11);
      goto LAB_8012f398;
    }
    if (param_10 < 0x49) {
      FUN_80130b08(param_9 + 0x44,0);
      puVar5 = (undefined *)FUN_800c8cc4(-0x7fb63b00,param_10 + -3);
    }
  }
LAB_8012f398:
  uVar6 = FUN_80130f70(param_9 + 0x44,puVar5);
  uVar6 = FUN_80100188(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       (int *)&DAT_804b9d30,extraout_r4,param_11,param_12,param_13,param_14,param_15
                       ,param_16);
  FUN_80119d6c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (undefined4 *)(param_9 + 0x900),extraout_r4_00,param_11,param_12,param_13,param_14,
               param_15,param_16);
  FUN_8011a004(param_9 + 0x900,0);
  uVar6 = (**(code **)(*(int *)(param_9 + 0x6c) + 0x14))(param_9 + 0x44);
  FUN_80119edc(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (int *)(param_9 + 0x900),0,param_11,param_12,param_13,param_14,param_15,param_16);
  uVar3 = FUN_801894d8((int *)(param_9 + 0x44),0);
  FUN_80119ffc(param_9 + 0x900,uVar3);
  puVar4 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_800f8170(puVar4,(uint *)0x0);
    puVar4[7] = param_9;
    *puVar4 = &DAT_80363770;
  }
  FUN_800f8658(param_9 + 0xd08,(int)puVar4);
  puVar4 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_800f8170(puVar4,(uint *)0x0);
    puVar4[7] = param_9;
    *puVar4 = &DAT_8036374c;
  }
  FUN_800f8658(param_9 + 0xd08,(int)puVar4);
  puVar4 = (undefined4 *)FUN_800f80f8(0x20);
  if (puVar4 != (undefined4 *)0x0) {
    FUN_800f8170(puVar4,(uint *)0x0);
    puVar4[7] = param_9;
    *puVar4 = &DAT_80363728;
  }
  FUN_800f8658(param_9 + 0xd08,(int)puVar4);
  FUN_800f8348((undefined4 *)(param_9 + 0xd08),0);
  return 1;
}
