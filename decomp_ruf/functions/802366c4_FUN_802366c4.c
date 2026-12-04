// ===== 802366c4 FUN_802366c4 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint * FUN_802366c4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                   uint param_9)

{
  undefined *puVar1;
  bool bVar5;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  short sVar6;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined4 uVar7;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar8;
  
  FUN_8022c2b0();
  if (DAT_805715c0 == 0) {
    DAT_804e5ef8 = param_9;
  }
  else {
    *(uint *)(&DAT_804e5ea8 + (DAT_805715c0 - 1) * 0x14) = param_9;
  }
  FUN_8022c2d8();
  puVar1 = DAT_80571650;
  if (param_9 == 0x10) {
    bVar5 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234568,
                         FUN_80235600);
    puVar3 = (uint *)(uint)bVar5;
  }
  else if (param_9 == 0x20) {
    bVar5 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234569,
                         FUN_80235600);
    puVar3 = (uint *)(uint)bVar5;
  }
  else if ((param_9 & 1) == 0) {
    uVar8 = FUN_80234fd0(0x27,0,0);
    bVar5 = FUN_8023bff4(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,FUN_802357f4)
    ;
    puVar3 = (uint *)(uint)bVar5;
  }
  else {
    DAT_805715d8 = 0;
    DAT_8057160c = &DAT_804e5c40;
    DAT_80571608 = (undefined4 *)0x0;
    if (_DAT_80003198 == 0) {
      for (sVar6 = 0; puVar3 = DAT_80571610, (uint)(int)sVar6 < *DAT_80571610; sVar6 = sVar6 + 1) {
        if (DAT_8057160c[1] == _DAT_80003194) {
          DAT_80571608 = DAT_8057160c;
        }
        DAT_8057160c = DAT_8057160c + 2;
      }
    }
    else {
      DAT_80571608 = &DAT_804e5c40;
      DAT_804e5c44 = _DAT_80003194;
      DAT_804e5c40 = _DAT_80003198;
      puVar3 = (uint *)&DAT_804e5c40;
    }
    if (DAT_80571608 == (undefined4 *)0x0) {
      if (DAT_805715d0 == 0) {
        bVar5 = false;
      }
      else {
        DAT_805715d4 = 1;
        DAT_805715d0 = 0;
        DAT_80571650 = &DAT_804e5b60;
        *(undefined4 *)(puVar1 + 0xc) = 10;
        if (*(code **)(puVar1 + 0x28) != (code *)0x0) {
          param_1 = (**(code **)(puVar1 + 0x28))(0xfffffffd,puVar1);
        }
        if (DAT_80571640 != (code *)0x0) {
          param_1 = (*DAT_80571640)(0,puVar1);
        }
        puVar3 = (uint *)FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                                      param_8);
        bVar5 = true;
      }
      if (!bVar5) {
        puVar3 = (uint *)0x1;
        *(undefined4 *)(DAT_80571650 + 0xc) = 6;
        DAT_80571630 = 1;
        if ((DAT_805715e4 == 0) && (DAT_805715e8 == 0)) {
          DAT_805715e4 = 1;
          FUN_8022671c((undefined4 *)&DAT_804e5bc0);
          uVar4 = FUN_802302b4();
          puVar3 = (uint *)FUN_802269ec(&DAT_804e5bc0,0x10624dd3,0,uVar4,0,
                                        (DAT_800000f8 / 4000) * 100,&LAB_80237c5c);
        }
      }
    }
    else if (DAT_80571644 == 3) {
      DAT_805715d8 = 0;
      FUN_8023cdc0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
      uVar7 = *DAT_80571608;
      FUN_8022c2b0();
      if (4 < DAT_805715c0) {
        DAT_805715c0 = 0;
      }
      uVar4 = DAT_805715c0;
      iVar2 = DAT_805715c0 * 0x14;
      *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 0x22;
      *(undefined4 *)(&DAT_804e5ea0 + iVar2) = uVar7;
      *(undefined4 *)(&DAT_804e5ea4 + uVar4 * 0x14) = 0;
      uVar7 = FUN_802302b4();
      iVar2 = DAT_805715c0 * 0x14;
      DAT_805715c0 = DAT_805715c0 + 1;
      *(undefined4 *)(&DAT_804e5eac + iVar2) = uVar7;
      uVar8 = extraout_f1;
      FUN_8022c2d8();
      if (DAT_80003187 == -0x80) {
        puVar3 = (uint *)FUN_8023b2f8(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                      *DAT_80571608,&DAT_804e1040,DAT_80571620,0x804e1140,0,0,
                                      FUN_80236b3c);
      }
      else {
        puVar3 = (uint *)FUN_8023b090(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                      *DAT_80571608,0,0,0,0x804e1140,FUN_80236b3c,in_r9,in_r10);
      }
    }
    else {
      DAT_805715d8 = 0;
      FUN_8023cdc0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0);
      uVar7 = *DAT_80571608;
      FUN_8022c2b0();
      if (4 < DAT_805715c0) {
        DAT_805715c0 = 0;
      }
      uVar4 = DAT_805715c0;
      iVar2 = DAT_805715c0 * 0x14;
      *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 0x22;
      *(undefined4 *)(&DAT_804e5ea0 + iVar2) = uVar7;
      *(undefined4 *)(&DAT_804e5ea4 + uVar4 * 0x14) = 0;
      uVar7 = FUN_802302b4();
      iVar2 = DAT_805715c0 * 0x14;
      DAT_805715c0 = DAT_805715c0 + 1;
      *(undefined4 *)(&DAT_804e5eac + iVar2) = uVar7;
      uVar8 = extraout_f1_00;
      FUN_8022c2d8();
      if (DAT_80003187 == -0x80) {
        puVar3 = (uint *)FUN_8023b2f8(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                      *DAT_80571608,&DAT_804e1040,DAT_80571620,0x804e1140,0,0,
                                      FUN_80236cc4);
      }
      else {
        puVar3 = (uint *)FUN_8023b090(uVar8,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                      *DAT_80571608,0,0,0,0x804e1140,FUN_80236cc4,in_r9,in_r10);
      }
    }
  }
  return puVar3;
}
