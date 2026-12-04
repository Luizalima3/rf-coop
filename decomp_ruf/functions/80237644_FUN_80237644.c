// ===== 80237644 FUN_80237644 =====

undefined *
FUN_80237644(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint param_9
            )

{
  uint uVar1;
  undefined *puVar2;
  bool bVar6;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 extraout_f1;
  undefined8 uVar7;
  
  FUN_8022c2b0();
  if (DAT_805715c0 == 0) {
    DAT_804e5ef8 = param_9;
  }
  else {
    *(uint *)(&DAT_804e5ea8 + (DAT_805715c0 - 1) * 0x14) = param_9;
  }
  FUN_8022c2d8();
  if (param_9 == 0x10) {
    bVar6 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234568,
                         FUN_80235600);
    pcVar3 = (code *)(uint)bVar6;
  }
  else if (param_9 == 0x20) {
    bVar6 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234569,
                         FUN_80235600);
    pcVar3 = (code *)(uint)bVar6;
  }
  else if ((param_9 & 1) == 0) {
    uVar7 = FUN_80234fd0(0x27,0,0);
    bVar6 = FUN_8023bff4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_802357f4)
    ;
    pcVar3 = (code *)(uint)bVar6;
  }
  else {
    FUN_8022770c(0x804e5c00,0x20);
    puVar2 = DAT_80571650;
    pcVar3 = FUN_80237884;
    DAT_80571654 = FUN_80237884;
    if (DAT_80571644 == 0x28) {
      DAT_805715d8 = 0;
      if (DAT_805715d0 == 0) {
        bVar6 = false;
      }
      else {
        DAT_805715d4 = 0;
        DAT_805715d0 = 0;
        DAT_80571650 = &DAT_804e5b60;
        *(undefined4 *)(puVar2 + 0xc) = 10;
        if (*(code **)(puVar2 + 0x28) != (code *)0x0) {
          param_1 = (**(code **)(puVar2 + 0x28))(0xfffffffd,puVar2);
        }
        if (DAT_80571640 != (code *)0x0) {
          param_1 = (*DAT_80571640)(0,puVar2);
        }
        pcVar3 = (code *)FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                                      param_8);
        bVar6 = true;
      }
      if (!bVar6) {
        *(undefined4 *)(DAT_80571650 + 0xc) = 1;
        pcVar3 = (code *)FUN_80237fa8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                                      param_8);
      }
    }
    else {
      FUN_8023cdc0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
      FUN_8022c2b0();
      if (4 < DAT_805715c0) {
        DAT_805715c0 = 0;
      }
      uVar1 = DAT_805715c0;
      iVar4 = DAT_805715c0 * 0x14;
      *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 5;
      *(undefined4 *)(&DAT_804e5ea0 + iVar4) = 0;
      *(undefined4 *)(&DAT_804e5ea4 + uVar1 * 0x14) = 0x20;
      uVar5 = FUN_802302b4();
      iVar4 = DAT_805715c0 * 0x14;
      DAT_805715c0 = DAT_805715c0 + 1;
      *(undefined4 *)(&DAT_804e5eac + iVar4) = uVar5;
      uVar7 = extraout_f1;
      FUN_8022c2d8();
      bVar6 = FUN_8023af08(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x804e5c00,
                           FUN_802379fc);
      pcVar3 = (code *)(uint)bVar6;
    }
  }
  return pcVar3;
}
