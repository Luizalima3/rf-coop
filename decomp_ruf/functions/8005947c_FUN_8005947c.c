// ===== 8005947c FUN_8005947c =====

int FUN_8005947c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 extraout_r4;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar7;
  
  uVar6 = 0xffffff;
  iVar4 = 0;
  piVar5 = (int *)0x0;
  FUN_80044e78(0,0,0,0,0xffffff);
  if (DAT_8057110c == (int *)0x0) {
    switch(DAT_805706e0) {
    case 0:
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          piVar5 = piVar1 + 6;
          iVar4 = piVar1[3];
          piVar1 = (int *)FUN_80040cd8(*piVar1,0xc,iVar4,piVar5);
        }
        else {
          iVar4 = 0xc;
          piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0xc);
        }
      }
      else {
        piVar5 = piVar1 + 6;
        iVar4 = piVar1[3];
        piVar1 = (int *)FUN_80040db8(*piVar1,0xc,iVar4,piVar5);
      }
      if (piVar1 != (int *)0x0) {
        FUN_80060a54(piVar1);
      }
      DAT_8057110c = piVar1;
      break;
    case 1:
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          piVar5 = piVar1 + 6;
          iVar4 = piVar1[3];
          piVar1 = (int *)FUN_80040cd8(*piVar1,0x180,iVar4,piVar5);
        }
        else {
          iVar4 = 0x180;
          piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x180);
        }
      }
      else {
        piVar5 = piVar1 + 6;
        iVar4 = piVar1[3];
        piVar1 = (int *)FUN_80040db8(*piVar1,0x180,iVar4,piVar5);
      }
      if (piVar1 != (int *)0x0) {
        FUN_80060cc0(piVar1);
      }
      DAT_8057110c = piVar1;
      break;
    case 2:
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          piVar5 = piVar1 + 6;
          iVar4 = piVar1[3];
          piVar1 = (int *)FUN_80040cd8(*piVar1,0x18,iVar4,piVar5);
        }
        else {
          iVar4 = 0x18;
          piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x18);
        }
      }
      else {
        piVar5 = piVar1 + 6;
        iVar4 = piVar1[3];
        piVar1 = (int *)FUN_80040db8(*piVar1,0x18,iVar4,piVar5);
      }
      if (piVar1 != (int *)0x0) {
        FUN_8006142c(piVar1);
      }
      DAT_8057110c = piVar1;
      break;
    case 4:
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          piVar5 = piVar1 + 6;
          iVar4 = piVar1[3];
          piVar1 = (int *)FUN_80040cd8(*piVar1,0x3c,iVar4,piVar5);
        }
        else {
          iVar4 = 0x3c;
          piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x3c);
        }
      }
      else {
        piVar5 = piVar1 + 6;
        iVar4 = piVar1[3];
        piVar1 = (int *)FUN_80040db8(*piVar1,0x3c,iVar4,piVar5);
      }
      if (piVar1 != (int *)0x0) {
        FUN_8005c558(piVar1);
      }
      DAT_8057110c = piVar1;
      break;
    case 5:
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          piVar5 = piVar1 + 6;
          iVar4 = piVar1[3];
          piVar1 = (int *)FUN_80040cd8(*piVar1,0xc,iVar4,piVar5);
        }
        else {
          iVar4 = 0xc;
          piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0xc);
        }
      }
      else {
        piVar5 = piVar1 + 6;
        iVar4 = piVar1[3];
        piVar1 = (int *)FUN_80040db8(*piVar1,0xc,iVar4,piVar5);
      }
      if (piVar1 != (int *)0x0) {
        FUN_80060894(piVar1);
      }
      DAT_8057110c = piVar1;
      break;
    case 6:
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          piVar5 = piVar1 + 6;
          iVar4 = piVar1[3];
          piVar1 = (int *)FUN_80040cd8(*piVar1,0xc,iVar4,piVar5);
        }
        else {
          iVar4 = 0xc;
          piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0xc);
        }
      }
      else {
        piVar5 = piVar1 + 6;
        iVar4 = piVar1[3];
        piVar1 = (int *)FUN_80040db8(*piVar1,0xc,iVar4,piVar5);
      }
      if (piVar1 != (int *)0x0) {
        FUN_80060be0(piVar1);
      }
      DAT_8057110c = piVar1;
      break;
    case 7:
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          piVar5 = piVar1 + 6;
          iVar4 = piVar1[3];
          piVar1 = (int *)FUN_80040cd8(*piVar1,0xc,iVar4,piVar5);
        }
        else {
          iVar4 = 0xc;
          piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0xc);
        }
      }
      else {
        piVar5 = piVar1 + 6;
        iVar4 = piVar1[3];
        piVar1 = (int *)FUN_80040db8(*piVar1,0xc,iVar4,piVar5);
      }
      if (piVar1 != (int *)0x0) {
        FUN_80060974(piVar1);
      }
      DAT_8057110c = piVar1;
      break;
    case 8:
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          piVar5 = piVar1 + 6;
          iVar4 = piVar1[3];
          piVar1 = (int *)FUN_80040cd8(*piVar1,0x14,iVar4,piVar5);
        }
        else {
          iVar4 = 0x14;
          piVar1 = (int *)FUN_80094e80((int)(piVar1 + 9),0x20,0x14);
        }
      }
      else {
        piVar5 = piVar1 + 6;
        iVar4 = piVar1[3];
        piVar1 = (int *)FUN_80040db8(*piVar1,0x14,iVar4,piVar5);
      }
      if (piVar1 != (int *)0x0) {
        FUN_800f73a4(piVar1);
      }
      DAT_8057110c = piVar1;
    }
    iVar2 = (**(code **)(*DAT_8057110c + 0xc))();
    if (iVar2 == 0) {
      return 0;
    }
  }
  uVar3 = FUN_80059ea8();
  if (uVar3 == 0) {
    if (DAT_80571128 != 0) {
      DAT_804dfa70 = 0xf;
    }
    DAT_80571128 = 0;
  }
  else {
    DAT_80571128 = 1;
  }
  RefreshPlayerInputPointers();
  thunk_FUN_80211c9c();
  iVar2 = (**(code **)(*DAT_8057110c + 0x1c))();
  if (iVar2 == 0) {
    thunk_FUN_80212560();
    FUN_8022c2b0();
    FUN_8023e1c8();
    FUN_8023e1c8();
    FUN_8022c2d8();
    FUN_8010b258(-0x7fb46260);
    FUN_80051aec();
    piVar5 = (int *)DAT_8057110c[2];
    if (piVar5 == (int *)0x0) {
      iVar4 = (**(code **)(*DAT_8057110c + 0x14))();
      piVar5 = (int *)DAT_8057110c[1];
      if (DAT_8057110c != (int *)0x0) {
        (**(code **)(*DAT_8057110c + 8))(DAT_8057110c,1);
      }
      DAT_8057110c = piVar5;
      if (piVar5 != (int *)0x0) {
        piVar5[2] = 0;
        (**(code **)(*DAT_8057110c + 0x10))();
        if (iVar4 == 0) {
          (**(code **)(*DAT_8057110c + 0x14))();
        }
      }
    }
    else {
      iVar4 = (**(code **)(*DAT_8057110c + 0x18))();
      if (iVar4 == 0) {
        DAT_8057110c[2] = 0;
        (**(code **)(*DAT_8057110c + 0x10))();
        (**(code **)(*DAT_8057110c + 0x14))();
      }
      else {
        DAT_8057110c = piVar5;
        (**(code **)(*piVar5 + 0xc))(piVar5);
      }
    }
  }
  else {
    uVar7 = FUN_80051fdc(0xffffffff);
    FUN_80051b20(uVar7,param_2,param_3,param_4,param_5,param_6,param_7,param_8,0xffffffff,
                 extraout_r4,iVar4,piVar5,uVar6,in_r8,in_r9,in_r10);
    uVar3 = FUN_80059ea8();
    if ((uVar3 == 0) && (iVar4 = FUN_80059e38(), iVar4 != 0)) {
      FUN_8010b258(-0x7fb46260);
    }
    thunk_FUN_80212014();
    thunk_FUN_80212560();
    iVar4 = 1;
  }
  return iVar4;
}
