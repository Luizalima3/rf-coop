// ===== 800eb4f0 FUN_800eb4f0 =====

int * FUN_800eb4f0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  if ((param_1 < 0x9a) && ((&switchD_800eb514::switchdataD_80357308)[param_1] != (undefined *)0x0))
  {
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch(param_1) {
    case 0:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16a8,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16a8);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16a8,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_8014fb80(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x55,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 1:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16a8,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16a8);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16a8,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_8014fb80(piVar2);
        *piVar2 = (int)&DAT_8035b878;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x56,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 2:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80165c20(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x57,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 3:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80165c20(piVar2);
        *piVar2 = (int)&DAT_8035b680;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x58,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 4:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16a0,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16a0);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16a0,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80165dd4(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x59,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 6:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16a0,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16a0);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16a0,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80165dd4(piVar2);
        *piVar2 = (int)&DAT_8035b280;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x5b,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 7:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1698);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_8016983c(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x5c,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 8:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150144(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x5d,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 9:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150244(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x5e,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 10:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_8018b560(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x5f,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0xb:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16a4,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16a4);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16a4,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_801694ec(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x60,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0xc:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16a4,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16a4);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16a4,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_801694ec(piVar2);
        *piVar2 = (int)&DAT_8035b088;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x61,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0xd:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150340(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x62,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0xe:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150340(piVar2);
        *piVar2 = (int)&DAT_8035ae90;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,99,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0xf:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1698);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150388(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,100,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x10:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1698);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150388(piVar2);
        *piVar2 = (int)&DAT_8035ac98;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x65,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x11:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16a0,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16a0);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16a0,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80169194(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x66,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x12:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1698);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80169034(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x67,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x13:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16bc,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16bc);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16bc,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_801504bc(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x68,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x14:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16bc,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16bc);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16bc,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_801504bc(piVar2);
        *piVar2 = (int)&DAT_8035aaa0;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x69,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x15:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16ac,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16ac);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16ac,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80168aac(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x6a,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x16:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16ac,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16ac);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16ac,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80168aac(piVar2);
        *piVar2 = (int)&DAT_8035a8a0;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x6b,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x17:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16ac,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16ac);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16ac,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150a4c(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x6c,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x18:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16ac,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16ac);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16ac,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150a4c(piVar2);
        *piVar2 = (int)&DAT_8035a6a0;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x6d,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x19:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1698);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150acc(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x6e,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x1a:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1698);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150acc(piVar2);
        *piVar2 = (int)&DAT_8035a4a8;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x6f,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x1b:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80168a60(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x70,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x1c:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80168a60(piVar2);
        *piVar2 = (int)&DAT_8035a2b0;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x71,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x1d:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16a4,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16a4);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16a4,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_801686f8(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x72,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x1e:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16a4,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16a4);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16a4,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_801686f8(piVar2);
        *piVar2 = (int)&DAT_8035a0b8;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x73,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x1f:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150c38(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x74,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x20:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150c38(piVar2);
        *piVar2 = (int)&DAT_80359ec0;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x75,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x21:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150c38(piVar2);
        *piVar2 = (int)&DAT_80359cc8;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x76,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x22:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1698);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150c84(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x77,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x23:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1698);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150c84(piVar2);
        *piVar2 = (int)&DAT_80359ad0;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x78,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x24:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150de4(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x79,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x25:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150de4(piVar2);
        *piVar2 = (int)&DAT_803598dc;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x7a,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x26:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150e2c(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x7b,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x27:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150e2c(piVar2);
        *piVar2 = (int)&DAT_803596e8;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x7c,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x28:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16f4,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16f4);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16f4,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80167a34(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x7d,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x29:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16f4,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16f4);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16f4,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80167a34(piVar2);
        *piVar2 = (int)&DAT_803594f0;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x7e,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x2a:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16b8,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16b8);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16b8,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80166cd0(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x7f,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x2b:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16b8,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16b8);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16b8,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80166cd0(piVar2);
        *piVar2 = (int)&DAT_803592f8;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x80,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x2c:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1698);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80169acc(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x81,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x2d:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1698);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1698,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80169acc(piVar2);
        *piVar2 = (int)&DAT_80359100;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x82,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x2e:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150e74(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x83,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x2f:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80150f70(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x84,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x30:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80151070(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x85,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x31:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16a0,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16a0);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16a0,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80166984(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x86,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x32:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16a0,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16a0);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16a0,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80166984(piVar2);
        *piVar2 = (int)&DAT_80358f08;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x87,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x33:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80151170(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x88,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x34:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80151170(piVar2);
        *piVar2 = (int)&DAT_80358d10;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x89,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x35:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80151170(piVar2);
        *piVar2 = (int)&DAT_80358b18;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x8a,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x36:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x169c,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x169c);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x169c,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_801511b8(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x8b,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x37:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x169c,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x169c);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x169c,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_801511b8(piVar2);
        *piVar2 = (int)&DAT_80358920;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x8c,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x38:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80166928(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x8d,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x39:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80166928(piVar2);
        *piVar2 = (int)&DAT_80358728;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x8e,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x3a:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16b8,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16b8);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16b8,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80151428(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x8f,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x3b:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16b8,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16b8);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16b8,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80151428(piVar2);
        *piVar2 = (int)&DAT_80358530;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x90,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x3c:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1a84,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1a84);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1a84,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80151f70(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x91,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x3d:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_8015348c(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x92,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x3e:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_8015348c(piVar2);
        *piVar2 = (int)&DAT_80358338;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x93,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x3f:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16a8,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16a8);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16a8,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80166518(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x94,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x40:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x16a8,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16a8);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x16a8,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_80166518(piVar2);
        *piVar2 = (int)&DAT_80358140;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x95,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x41:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_801664d0(piVar2);
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x96,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    case 0x42:
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          piVar2 = (int *)FUN_80040cd8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
        }
        else {
          piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x1690);
        }
      }
      else {
        piVar2 = (int *)FUN_80040db8(*piVar2,0x1690,piVar2[3],piVar2 + 6);
      }
      if (piVar2 != (int *)0x0) {
        FUN_801664d0(piVar2);
        *piVar2 = (int)&DAT_80357f48;
      }
      iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x97,param_2,param_3,param_4);
      if (iVar1 == 0) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))(piVar2,1);
        }
        piVar2 = (int *)0x0;
      }
      return piVar2;
    }
    piVar2 = (int *)FUN_800545e4();
    if (piVar2[4] == 0) {
      if (piVar2[8] == 0) {
        piVar2 = (int *)FUN_80040cd8(*piVar2,0x16a4,piVar2[3],piVar2 + 6);
      }
      else {
        piVar2 = (int *)FUN_80094e80((int)(piVar2 + 9),0x20,0x16a4);
      }
    }
    else {
      piVar2 = (int *)FUN_80040db8(*piVar2,0x16a4,piVar2[3],piVar2 + 6);
    }
    if (piVar2 != (int *)0x0) {
      FUN_80166384(piVar2);
    }
    iVar1 = (**(code **)(*piVar2 + 0xc4))(piVar2,param_1,0x5a,param_2,param_3,param_4);
    if (iVar1 == 0) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))(piVar2,1);
      }
      piVar2 = (int *)0x0;
    }
    return piVar2;
  }
  if (((param_1 == 0x43) || (param_1 == 99)) || (param_1 == 0x67)) {
    piVar2 = (int *)FUN_801d2e68(param_1,param_2,param_3,param_4);
    return piVar2;
  }
  piVar2 = (int *)FUN_800a7ecc();
  return piVar2;
}
