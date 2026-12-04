// ===== 8023a858 FUN_8023a858 =====

undefined4
FUN_8023a858(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [2];
  undefined1 uStack_18;
  byte local_17;
  
  uVar6 = 0x460a0000;
  iVar1 = FUN_8022cd2c();
  if (iVar1 == 0x8000000) {
    return 1;
  }
  uVar7 = FUN_802253dc(&uStack_18);
  if ((local_17 < 0x1e) || (0xfd < local_17)) {
    return 1;
  }
  if (DAT_8000319c == -0x7f) {
    uVar6 = 0x7ed40000;
  }
  DAT_80570ae8 = 0;
  puVar5 = &LAB_8023a848;
  FUN_8023bb64(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x804e5f80,0x20,uVar6,
               &LAB_8023a848);
  do {
  } while (DAT_80570ae8 == 0);
  if (DAT_80571670 == 2) {
    DAT_80570ae8 = 0;
    FUN_8023bff4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&LAB_8023a848);
    do {
    } while (DAT_80570ae8 == 0);
    FUN_8023cda4();
    if (DAT_80571670 != 1) goto LAB_8023aac0;
    uVar2 = FUN_8023cda4();
    if ((uVar2 & 0xff000000) != 0) {
      return 0;
    }
    uVar2 = FUN_8023cda4();
    if ((uVar2 & 0xffffff) != 0x52100) goto LAB_8023aa28;
    DAT_80570ae8 = 0;
    puVar5 = &LAB_8023a848;
    FUN_8023c478(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x804e5f80,0x40000,0,
                 &LAB_8023a848);
    do {
    } while (DAT_80570ae8 == 0);
    if (DAT_80571670 == 2) {
      DAT_80570ae8 = 0;
      FUN_8023bff4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&LAB_8023a848);
      do {
      } while (DAT_80570ae8 == 0);
      FUN_8023cda4();
      if (DAT_80571670 != 1) goto LAB_8023aac0;
      uVar2 = FUN_8023cda4();
      if ((uVar2 & 0xff000000) != 0) {
        return 0;
      }
      uVar2 = FUN_8023cda4();
      uVar2 = uVar2 & 0xffffff;
      if ((uVar2 == 0x53100) || ((uVar2 < 0x53100 && (uVar2 == 0x52000)))) {
        return 1;
      }
      goto LAB_8023aa28;
    }
  }
  if ((DAT_80571670 < 2) && (0 < DAT_80571670)) {
LAB_8023aa28:
    local_28 = CONCAT31(CONCAT21(CONCAT11(DAT_80570aec,DAT_80570aed),DAT_80570aee),DAT_80570aef);
    bVar3 = FUN_802750cc();
    if (bVar3 == 0) {
      FUN_8022b25c(1);
    }
    else {
      FUN_8022b25c(0);
    }
    bVar3 = FUN_802750cc();
    if (bVar3 < 7) {
      bVar3 = FUN_802750cc();
      puVar4 = (&PTR_DAT_8033ca80)[bVar3];
    }
    else {
      puVar4 = PTR_s_Error__001__unauthorized_device_h_8033ca84;
    }
    local_20[0] = 0;
    local_24 = local_28;
    FUN_8022a718(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&local_24,local_20,
                 puVar4,puVar5,in_r7,in_r8,in_r9,in_r10);
    return 0;
  }
LAB_8023aac0:
  FUN_8023a6f0(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  return 0;
}
