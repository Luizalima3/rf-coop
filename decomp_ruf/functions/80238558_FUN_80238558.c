// ===== 80238558 FUN_80238558 =====

int * FUN_80238558(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  uint param_9)

{
  int *piVar1;
  bool bVar5;
  uint uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar6;
  undefined8 uVar7;
  undefined8 extraout_f1;
  longlong lVar8;
  
  FUN_8022c2b0();
  if (DAT_805715c0 == 0) {
    DAT_804e5ef8 = param_9;
  }
  else {
    *(uint *)(&DAT_804e5ea8 + (DAT_805715c0 - 1) * 0x14) = param_9;
  }
  piVar1 = (int *)FUN_8022c2d8();
  piVar3 = DAT_80571650;
  if (param_9 == 0x10) {
    bVar5 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234568,
                         FUN_80235600);
    piVar1 = (int *)(uint)bVar5;
  }
  else if (param_9 == 0x20) {
    bVar5 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234569,
                         FUN_80235600);
    piVar1 = (int *)(uint)bVar5;
  }
  else {
    if ((DAT_80571644 != 3) && (DAT_80571644 != 0xf)) {
      if ((DAT_80571644 == 1) ||
         ((((DAT_80571644 == 4 || (DAT_80571644 == 5)) || (DAT_80571644 == 0x21)) ||
          (DAT_80571644 == 0xe)))) {
        bVar5 = true;
      }
      else if (DAT_80571644 == DAT_80570ae4) {
        bVar5 = true;
      }
      else {
        bVar5 = false;
      }
      if (bVar5) {
        if ((param_9 & 9) == 0) {
          iVar6 = 0;
        }
        else {
          iVar6 = DAT_80571650[7];
        }
        DAT_80571650[8] = DAT_80571650[8] + iVar6;
        piVar1 = piVar3;
      }
      piVar3 = DAT_80571650;
      if (DAT_805715e0 != 0) {
        DAT_805715e0 = 0;
        DAT_805715d0 = 0;
        DAT_80571650 = (int *)&DAT_804e5b60;
        piVar3[3] = 10;
        if ((code *)piVar3[10] != (code *)0x0) {
          param_1 = (*(code *)piVar3[10])(0xfffffffd,piVar3);
        }
        if (DAT_80571640 != (code *)0x0) {
          param_1 = (*DAT_80571640)(0,piVar3);
        }
        piVar3 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        return piVar3;
      }
      if ((param_9 & 1) == 0) {
        if (DAT_80571644 == 0xe) {
          bVar5 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               0x1234567,&LAB_802355ec);
          return (int *)(uint)bVar5;
        }
        if ((((DAT_80571644 != 1) && (DAT_80571644 != 4)) &&
            ((DAT_80571644 != 5 && ((DAT_80571644 != 0x21 && (DAT_80571644 != 0xe)))))) ||
           (piVar1 = (int *)DAT_80571650[8], piVar1 != (int *)DAT_80571650[5])) {
          uVar7 = FUN_80234fd0(0x27,0,0);
          bVar5 = FUN_8023bff4(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               FUN_802357f4);
          return (int *)(uint)bVar5;
        }
        if (DAT_805715d0 == 0) {
          bVar5 = false;
        }
        else {
          DAT_805715d4 = 0;
          DAT_805715d0 = 0;
          DAT_80571650 = (int *)&DAT_804e5b60;
          piVar3[3] = 10;
          if ((code *)piVar3[10] != (code *)0x0) {
            param_1 = (*(code *)piVar3[10])(0xfffffffd,piVar3);
          }
          if (DAT_80571640 != (code *)0x0) {
            param_1 = (*DAT_80571640)(0,piVar3);
          }
          piVar1 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
          bVar5 = true;
        }
        piVar3 = DAT_80571650;
        if (bVar5) {
          return piVar1;
        }
        DAT_80571650 = (int *)&DAT_804e5b60;
        piVar3[3] = 0;
        if ((code *)piVar3[10] != (code *)0x0) {
          param_1 = (*(code *)piVar3[10])(piVar3[8],piVar3);
        }
        piVar3 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        return piVar3;
      }
      DAT_805715d8 = 0;
      if (DAT_80571644 == 0x10) {
        if (DAT_80571650[4] == 0) {
          DAT_80571630 = 1;
        }
        else {
          DAT_80571630 = 2;
        }
        DAT_80571650 = (int *)&DAT_804e5b60;
        piVar3[3] = 0;
        if ((code *)piVar3[10] != (code *)0x0) {
          param_1 = (*(code *)piVar3[10])(0,piVar3);
        }
        piVar3 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        return piVar3;
      }
      if (DAT_80571644 == 0x20) {
        lVar8 = FUN_802302bc();
        piVar3 = DAT_80571650;
        DAT_80571628 = (int)((ulonglong)lVar8 >> 0x20);
        DAT_8057162c = (uint)lVar8;
        DAT_80571634 = 0;
        DAT_805715d4 = 0;
        DAT_80571650 = (int *)&DAT_804e5b60;
        piVar3[3] = 0;
        if ((code *)piVar3[10] != (code *)0x0) {
          param_1 = (*(code *)piVar3[10])(0,piVar3);
        }
        piVar3 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        return piVar3;
      }
      if (DAT_805715d0 == 0) {
        bVar5 = false;
      }
      else {
        DAT_805715d4 = 0;
        DAT_805715d0 = 0;
        DAT_80571650 = (int *)&DAT_804e5b60;
        piVar3[3] = 10;
        if ((code *)piVar3[10] != (code *)0x0) {
          param_1 = (*(code *)piVar3[10])(0xfffffffd,piVar3);
        }
        if (DAT_80571640 != (code *)0x0) {
          param_1 = (*DAT_80571640)(0,piVar3);
        }
        piVar1 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        bVar5 = true;
      }
      piVar3 = DAT_80571650;
      if (bVar5) {
        return piVar1;
      }
      if (DAT_80571644 == 0x26) {
        uVar2 = FUN_8023cab8();
        lVar8 = FUN_802302bc();
        piVar3 = DAT_80571650;
        if (((int)((ulonglong)lVar8 >> 0x20) - ((uint)((uint)lVar8 < DAT_8057162c) + DAT_80571628) ^
            0x80000000) < ((uint)lVar8 - DAT_8057162c < (DAT_800000f8 / 4000) * 100) + 0x80000000) {
          iVar6 = 0;
        }
        else if ((uVar2 & 1) == 0) {
          iVar6 = 2;
        }
        else {
          iVar6 = 1;
        }
        DAT_80571650 = (int *)&DAT_804e5b60;
        piVar3[3] = 0;
        piVar3[4] = iVar6;
        if ((code *)piVar3[10] != (code *)0x0) {
          param_1 = (*(code *)piVar3[10])(iVar6,piVar3);
        }
        piVar3 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        return piVar3;
      }
      if (DAT_80571644 == 0x24) {
        uVar2 = FUN_8023cab8();
        piVar3 = DAT_80571650;
        if (((uVar2 >> 2 & 1) == 0) && ((uVar2 & 1) == 0)) {
          if (DAT_805715d4 == 0) {
            iVar6 = 1;
          }
          else {
            iVar6 = 0;
          }
        }
        else {
          iVar6 = 0;
        }
        DAT_80571650 = (int *)&DAT_804e5b60;
        piVar3[3] = 0;
        piVar3[4] = iVar6;
        if ((code *)piVar3[10] != (code *)0x0) {
          param_1 = (*(code *)piVar3[10])(iVar6,piVar3);
        }
        piVar3 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        return piVar3;
      }
      if (DAT_80571644 == 0x28) {
        iVar6 = FUN_8023a600(&DAT_804e5c00,(char *)DAT_80571650[9]);
        if (iVar6 == 0) {
          FUN_8022c2b0();
          if (4 < DAT_805715c0) {
            DAT_805715c0 = 0;
          }
          uVar2 = DAT_805715c0;
          iVar6 = DAT_805715c0 * 0x14;
          *(undefined4 *)(&DAT_804e5e9c + DAT_805715c0 * 0x14) = 0x10;
          *(undefined4 *)(&DAT_804e5ea0 + iVar6) = 0;
          *(undefined4 *)(&DAT_804e5ea4 + uVar2 * 0x14) = 0;
          uVar4 = FUN_802302b4();
          iVar6 = DAT_805715c0 * 0x14;
          DAT_805715c0 = DAT_805715c0 + 1;
          *(undefined4 *)(&DAT_804e5eac + iVar6) = uVar4;
          uVar7 = extraout_f1;
          FUN_8022c2d8();
          bVar5 = FUN_8023bcf8(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0,0,
                               FUN_80236e28);
          return (int *)(uint)bVar5;
        }
        uVar7 = FUN_80004338(DAT_8057164c,0x804e5c00,0x20);
        piVar3 = DAT_80571650;
        DAT_80571650 = (int *)&DAT_804e5b60;
        piVar3[3] = 0;
        piVar3[4] = 1;
        if ((code *)piVar3[10] != (code *)0x0) {
          uVar7 = (*(code *)piVar3[10])(1,piVar3);
        }
        DAT_805715d8 = 0;
        piVar3 = FUN_80237c80(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        return piVar3;
      }
      if (DAT_80571644 == 0x29) {
        if (*(int *)(DAT_80571650[6] + 0x5de0) == 0) {
          piVar3 = (int *)FUN_80237fa8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                                       param_8);
          return piVar3;
        }
        DAT_80571650 = (int *)&DAT_804e5b60;
        piVar3[3] = 0;
        if ((code *)piVar3[10] != (code *)0x0) {
          param_1 = (*(code *)piVar3[10])(0,piVar3);
        }
        piVar3 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        return piVar3;
      }
      if ((((DAT_80571644 == 1) || (DAT_80571644 == 4)) || (DAT_80571644 == 5)) ||
         ((DAT_80571644 == 0x21 || (DAT_80571644 == 0xe)))) {
        bVar5 = true;
      }
      else if (DAT_80571644 == DAT_80570ae4) {
        bVar5 = true;
      }
      else {
        bVar5 = false;
      }
      if (bVar5) {
        if (DAT_80571650[8] != DAT_80571650[5]) {
          piVar3 = (int *)FUN_80237fa8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                                       param_8);
          return piVar3;
        }
        DAT_80571650 = (int *)&DAT_804e5b60;
        piVar3[3] = 0;
        if ((code *)piVar3[10] != (code *)0x0) {
          param_1 = (*(code *)piVar3[10])(piVar3[8],piVar3);
        }
        piVar3 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        return piVar3;
      }
      if (((DAT_80571644 == 9) || (DAT_80571644 == 10)) ||
         ((DAT_80571644 == 0xb || (DAT_80571644 == 0xc)))) {
        bVar5 = true;
      }
      else if (DAT_80571644 == DAT_80387258) {
        bVar5 = true;
      }
      else if (DAT_80571644 == DAT_8038725c) {
        bVar5 = true;
      }
      else if (DAT_80571644 == DAT_80387260) {
        bVar5 = true;
      }
      else {
        bVar5 = false;
      }
      if (bVar5) {
        if ((DAT_80571644 == 0xb) || (DAT_80571644 == 10)) {
          iVar6 = FUN_8023cda4();
          iVar6 = iVar6 << 2;
        }
        else {
          iVar6 = FUN_8023cda4();
        }
        piVar3 = DAT_80571650;
        DAT_80571650 = (int *)&DAT_804e5b60;
        piVar3[3] = 0;
        if ((code *)piVar3[10] != (code *)0x0) {
          param_1 = (*(code *)piVar3[10])(iVar6,piVar3);
        }
        piVar3 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        return piVar3;
      }
      DAT_80571650 = (int *)&DAT_804e5b60;
      piVar3[3] = 0;
      if ((code *)piVar3[10] != (code *)0x0) {
        param_1 = (*(code *)piVar3[10])(0,piVar3);
      }
      piVar3 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      return piVar3;
    }
    if ((param_9 & 2) == 0) {
      DAT_805715d8 = 0;
      if (DAT_80571644 == 0xf) {
        DAT_80571634 = 1;
      }
      if (DAT_805715d0 == 0) {
        bVar5 = false;
      }
      else {
        DAT_805715d4 = 7;
        DAT_805715d0 = 0;
        DAT_80571650 = (int *)&DAT_804e5b60;
        piVar3[3] = 10;
        if ((code *)piVar3[10] != (code *)0x0) {
          param_1 = (*(code *)piVar3[10])(0xfffffffd,piVar3);
        }
        if (DAT_80571640 != (code *)0x0) {
          param_1 = (*DAT_80571640)(0,piVar3);
        }
        piVar1 = FUN_80237c80(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
        bVar5 = true;
      }
      if ((!bVar5) && (DAT_80571630 != 2)) {
        piVar1 = (int *)0x1;
        DAT_80571650[3] = 7;
        DAT_80571630 = 1;
        if ((DAT_805715e4 == 0) && (DAT_805715e8 == 0)) {
          DAT_805715e4 = 1;
          FUN_8022671c((undefined4 *)&DAT_804e5bc0);
          uVar2 = FUN_802302b4();
          piVar1 = (int *)FUN_802269ec(&DAT_804e5bc0,0x10624dd3,0,uVar2,0,
                                       (DAT_800000f8 / 4000) * 100,&LAB_80237c5c);
        }
      }
    }
    else {
      bVar5 = FUN_8023a598(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0x1234567
                           ,&LAB_802355ec);
      piVar1 = (int *)(uint)bVar5;
    }
  }
  return piVar1;
}
