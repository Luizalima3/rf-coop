// ===== 80235354 FUN_80235354 =====

int * FUN_80235354(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  uint param_9)

{
  uint uVar1;
  undefined *puVar2;
  bool bVar6;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar7;
  undefined8 uVar8;
  undefined8 extraout_f1;
  
  FUN_8022c2b0();
  if (DAT_805715c0 == 0) {
    DAT_804e5ef8 = param_9;
  }
  else {
    *(uint *)(&DAT_804e5e94 + DAT_805715c0 * 0x14) = param_9;
  }
  FUN_8022c2d8();
  if (param_9 == 0x10) {
    bVar6 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234568,
                         FUN_80235600);
    piVar3 = (int *)(uint)bVar6;
  }
  else if (param_9 == 0x20) {
    bVar6 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234569,
                         FUN_80235600);
    piVar3 = (int *)(uint)bVar6;
  }
  else if ((param_9 & 1) == 0) {
    FUN_8022c2b0();
    if (4 < DAT_805715c0) {
      DAT_805715c0 = 0;
    }
    uVar1 = DAT_805715c0;
    iVar4 = DAT_805715c0 * 0x14;
    *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 0x27;
    *(undefined4 *)(&DAT_804e5ea0 + iVar4) = 0;
    *(undefined4 *)(&DAT_804e5ea4 + uVar1 * 0x14) = 0;
    uVar5 = FUN_802302b4();
    iVar4 = DAT_805715c0 * 0x14;
    DAT_805715c0 = DAT_805715c0 + 1;
    *(undefined4 *)(&DAT_804e5eac + iVar4) = uVar5;
    uVar8 = extraout_f1;
    FUN_8022c2d8();
    bVar6 = FUN_8023bff4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_802357f4)
    ;
    piVar3 = (int *)(uint)bVar6;
  }
  else {
    DAT_805715d8 = 0;
    uVar8 = FUN_8023453c();
    puVar2 = DAT_80571650;
    DAT_80571650 = &DAT_804e5b60;
    *(undefined4 *)(puVar2 + 0xc) = 0;
    pcVar7 = *(code **)(puVar2 + 0x28);
    if (pcVar7 != (code *)0x0) {
      uVar8 = (*pcVar7)(0);
    }
    piVar3 = FUN_80237c80(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  return piVar3;
}
