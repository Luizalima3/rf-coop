// ===== 802357f4 FUN_802357f4 =====

int * FUN_802357f4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  uint param_9)

{
  undefined *puVar1;
  bool bVar6;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar7;
  uint uVar8;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 uVar9;
  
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
    piVar4 = (int *)(uint)bVar6;
  }
  else if (param_9 == 0x20) {
    bVar6 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234569,
                         FUN_80235600);
    piVar4 = (int *)(uint)bVar6;
  }
  else if ((param_9 & 2) == 0) {
    uVar2 = FUN_8023cda4();
    uVar8 = uVar2 & 0xff000000;
    piVar3 = (int *)FUN_8023563c(uVar2);
    puVar1 = DAT_80571650;
    if (piVar3 == (int *)0x1) {
      bVar6 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar2,
                           &LAB_802355ec);
      piVar4 = (int *)(uint)bVar6;
    }
    else {
      if ((int)piVar3 - 2U < 2) {
        uVar7 = 0;
      }
      else if (uVar8 == 0x1000000) {
        uVar7 = 4;
      }
      else if (uVar8 == 0x2000000) {
        uVar7 = 6;
      }
      else if (uVar8 == 0x3000000) {
        uVar7 = 3;
      }
      else if (uVar8 == 0) {
        if (uVar2 == 0x53000) {
          uVar7 = 1;
        }
        else {
          uVar7 = 5;
        }
      }
      else {
        uVar7 = 5;
      }
      if (DAT_805715d0 == 0) {
        bVar6 = false;
        piVar4 = piVar3;
      }
      else {
        DAT_805715d0 = 0;
        DAT_80571650 = &DAT_804e5b60;
        DAT_805715d4 = uVar7;
        *(undefined4 *)(puVar1 + 0xc) = 10;
        if (*(code **)(puVar1 + 0x28) != (code *)0x0) {
          param_1 = (**(code **)(puVar1 + 0x28))(0xfffffffd,puVar1);
        }
        if (DAT_80571640 != (code *)0x0) {
          param_1 = (*DAT_80571640)(0,puVar1);
        }
        piVar4 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        bVar6 = true;
      }
      if (!bVar6) {
        if (piVar3 == (int *)0x2) {
          bVar6 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar2
                               ,FUN_80235730);
          piVar4 = (int *)(uint)bVar6;
        }
        else if (piVar3 == (int *)0x3) {
          if ((uVar2 & 0xffffff) == 0x31100) {
            uVar7 = *(undefined4 *)(DAT_80571650 + 0x10);
            FUN_8022c2b0();
            if (4 < DAT_805715c0) {
              DAT_805715c0 = 0;
            }
            uVar2 = DAT_805715c0;
            iVar5 = DAT_805715c0 * 0x14;
            *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 2;
            *(undefined4 *)(&DAT_804e5ea0 + iVar5) = uVar7;
            *(undefined4 *)(&DAT_804e5ea4 + uVar2 * 0x14) = 0;
            uVar7 = FUN_802302b4();
            iVar5 = DAT_805715c0 * 0x14;
            DAT_805715c0 = DAT_805715c0 + 1;
            *(undefined4 *)(&DAT_804e5eac + iVar5) = uVar7;
            uVar9 = extraout_f1;
            FUN_8022c2d8();
            bVar6 = FUN_8023c93c(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 *(undefined4 *)(DAT_80571650 + 0x10),FUN_80235cf8);
            piVar4 = (int *)(uint)bVar6;
          }
          else {
            piVar4 = (int *)(*DAT_80571654)(DAT_80571650);
          }
        }
        else if (uVar8 == 0x1000000) {
          piVar4 = (int *)0x1;
          *(undefined4 *)(DAT_80571650 + 0xc) = 5;
          DAT_80571630 = 1;
          if ((DAT_805715e4 == 0) && (DAT_805715e8 == 0)) {
            DAT_805715e4 = 1;
            FUN_8022671c((undefined4 *)&DAT_804e5bc0);
            uVar2 = FUN_802302b4();
            piVar4 = (int *)FUN_802269ec(&DAT_804e5bc0,0x10624dd3,0,uVar2,0,
                                         (DAT_800000f8 / 4000) * 100,&LAB_80237c5c);
          }
        }
        else if (uVar8 == 0x2000000) {
          *(undefined4 *)(DAT_80571650 + 0xc) = 3;
          piVar4 = (int *)FUN_80237184(param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                                       param_8);
        }
        else if (uVar8 == 0x3000000) {
          piVar4 = (int *)0x1;
          *(undefined4 *)(DAT_80571650 + 0xc) = 4;
          DAT_80571630 = 1;
          if ((DAT_805715e4 == 0) && (DAT_805715e8 == 0)) {
            DAT_805715e4 = 1;
            FUN_8022671c((undefined4 *)&DAT_804e5bc0);
            uVar2 = FUN_802302b4();
            piVar4 = (int *)FUN_802269ec(&DAT_804e5bc0,0x10624dd3,0,uVar2,0,
                                         (DAT_800000f8 / 4000) * 100,&LAB_80237c5c);
          }
        }
        else if (uVar8 == 0) {
          if (uVar2 == 0x53000) {
            FUN_8022c2b0();
            if (4 < DAT_805715c0) {
              DAT_805715c0 = 0;
            }
            uVar2 = DAT_805715c0;
            iVar5 = DAT_805715c0 * 0x14;
            *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 0x10;
            *(undefined4 *)(&DAT_804e5ea0 + iVar5) = 0;
            *(undefined4 *)(&DAT_804e5ea4 + uVar2 * 0x14) = 0;
            uVar7 = FUN_802302b4();
            iVar5 = DAT_805715c0 * 0x14;
            DAT_805715c0 = DAT_805715c0 + 1;
            *(undefined4 *)(&DAT_804e5eac + iVar5) = uVar7;
            uVar9 = extraout_f1_00;
            FUN_8022c2d8();
            bVar6 = FUN_8023bcf8(uVar9,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0,
                                 FUN_80236e28);
            piVar4 = (int *)(uint)bVar6;
          }
          else {
            bVar6 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                 0x1234567,&LAB_802355ec);
            piVar4 = (int *)(uint)bVar6;
          }
        }
        else {
          bVar6 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               0x1234567,&LAB_802355ec);
          piVar4 = (int *)(uint)bVar6;
        }
      }
    }
  }
  else {
    bVar6 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234567,
                         &LAB_802355ec);
    piVar4 = (int *)(uint)bVar6;
  }
  return piVar4;
}
