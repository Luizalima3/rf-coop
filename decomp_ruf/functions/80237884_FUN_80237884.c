// ===== 80237884 FUN_80237884 =====

int * FUN_80237884(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  int *param_9)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined8 extraout_f1;
  undefined8 uVar6;
  
  puVar2 = DAT_80571650;
  if (DAT_80571644 == 0x28) {
    DAT_805715d8 = 0;
    if (DAT_805715d0 == 0) {
      bVar5 = false;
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
      param_9 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      bVar5 = true;
    }
    if (!bVar5) {
      *(undefined4 *)(DAT_80571650 + 0xc) = 1;
      param_9 = (int *)FUN_80237fa8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8)
      ;
    }
  }
  else {
    FUN_8023cdc0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
    FUN_8022c2b0();
    if (4 < DAT_805715c0) {
      DAT_805715c0 = 0;
    }
    uVar1 = DAT_805715c0;
    iVar3 = DAT_805715c0 * 0x14;
    *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 5;
    *(undefined4 *)(&DAT_804e5ea0 + iVar3) = 0;
    *(undefined4 *)(&DAT_804e5ea4 + uVar1 * 0x14) = 0x20;
    uVar4 = FUN_802302b4();
    iVar3 = DAT_805715c0 * 0x14;
    DAT_805715c0 = DAT_805715c0 + 1;
    *(undefined4 *)(&DAT_804e5eac + iVar3) = uVar4;
    uVar6 = extraout_f1;
    FUN_8022c2d8();
    bVar5 = FUN_8023af08(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x804e5c00,
                         FUN_802379fc);
    param_9 = (int *)(uint)bVar5;
  }
  return param_9;
}
