// ===== 8013d43c FUN_8013d43c =====

undefined4 FUN_8013d43c(undefined4 param_1,int param_2,uint *param_3)

{
  float fVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 auStack_18 [3];
  
  iVar6 = 0;
  FUN_8017a220(auStack_18,0);
  if (param_2 != 0x102) {
    if (param_2 < 0x102) {
      if (param_2 < 0xe6) {
        if (0xe1 < param_2) goto LAB_8013d4ac;
      }
      else if (0x100 < param_2) {
LAB_8013d4ac:
        if (6 < (int)*param_3) {
          return 0;
        }
        FUN_8017a250(auStack_18,*param_3);
        param_3 = param_3 + 1;
      }
    }
    else if ((param_2 == 0x13f) || ((param_2 < 0x13f && (param_2 < 0x104)))) goto LAB_8013d4ac;
  }
  iVar3 = DAT_804863d8;
  if (param_2 == 0xf2) {
    iVar6 = 1;
LAB_8013d7d4:
    FUN_8013ceb8(*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],iVar6);
    return 0;
  }
  if (0xf1 < param_2) {
    if (0x13f < param_2) {
      if (param_2 == 0x179) {
        if (DAT_804863d8 == 0) {
          return 0;
        }
        iVar6 = *(int *)(DAT_804863d8 + 0xa48);
        if (iVar6 == 0) {
          return 0;
        }
        if ((0 < (int)param_3[1]) && (param_3[1] != (uint)*(byte *)(iVar6 + 0x78))) {
          return 0;
        }
        iVar3 = (uint)*(byte *)(iVar6 + 0x79) - *param_3;
        if (iVar3 < 1) {
          FUN_8013cd18(0x75);
          return 0;
        }
        *(char *)(iVar6 + 0x79) = (char)iVar3;
        return 0;
      }
      if (0x178 < param_2) {
        if (param_2 != 0x216) {
          if (0x215 < param_2) {
            return 2;
          }
          if (param_2 == 0x186) {
            FUN_8013d38c(*param_3,param_3[3]);
            FUN_8013d404(auStack_18,(ushort)*param_3,(byte)param_3[1],(char)param_3[2]);
            return 0;
          }
          return 2;
        }
        if (DAT_804863d8 == 0) {
          return 0;
        }
        *(uint *)(DAT_804863d8 + 0xa60) = *param_3;
        if (*(int *)(iVar3 + 0xa48) == 0) {
          return 0;
        }
        *(uint *)(*(int *)(iVar3 + 0xa48) + 0x7c) = *param_3;
        return 0;
      }
      if (param_2 == 0x16d) {
        FUN_8013d38c(*param_3,0x447);
        FUN_8013d404(auStack_18,(ushort)*param_3,(byte)param_3[1],(char)param_3[2]);
        return 0;
      }
      if (0x16c < param_2) {
        return 2;
      }
      if (param_2 != 0x14a) {
        return 2;
      }
      if (DAT_804863d8 == 0) {
        return 0;
      }
      if (DAT_804863d8 == -0x54c) {
        return 0;
      }
      *(uint *)(DAT_804863d8 + 0x5d0) = *param_3;
      return 0;
    }
    if (param_2 == 0x130) {
      iVar6 = FUN_800a4500(*param_3);
      if (iVar6 == 0) {
        return 0;
      }
      piVar7 = (int *)FUN_8006bb94();
      if (piVar7[4] == 0) {
        if (piVar7[8] == 0) {
          piVar7 = (int *)FUN_80040cd8(*piVar7,0xb8,piVar7[3],piVar7 + 6);
        }
        else {
          piVar7 = (int *)FUN_80094e80((int)(piVar7 + 9),0x20,0xb8);
        }
      }
      else {
        piVar7 = (int *)FUN_80040db8(*piVar7,0xb8,piVar7[3],piVar7 + 6);
      }
      if (piVar7 != (int *)0x0) {
        FUN_800d5c2c(piVar7);
      }
      (**(code **)(*piVar7 + 0x48))(piVar7,param_3[1],&DAT_804890c8,&DAT_804890c8,1,1);
      piVar7[0x1f] = 1;
      FUN_800d612c((int)piVar7,iVar6,0x15);
      piVar7[0x20] = iVar6;
      fVar1 = FLOAT_80574410;
      piVar7[7] = (int)FLOAT_80574410;
      piVar7[8] = (int)fVar1;
      piVar7[9] = (int)fVar1;
      return 0;
    }
    if (0x12f < param_2) {
      if (param_2 == 0x13c) {
        FUN_8013d290(*param_3);
        return 0;
      }
      if (0x13b < param_2) {
        if (param_2 < 0x13e) {
          return 2;
        }
        iVar6 = FUN_8017ad14(auStack_18);
        iVar3 = FUN_8017aa2c(auStack_18);
        FUN_800a796c(iVar6 - iVar3,0);
        return 0;
      }
      if (0x131 < param_2) {
        return 2;
      }
      iVar6 = FUN_800a4500(*param_3);
      if (iVar6 == 0) {
        return 0;
      }
      puVar5 = DAT_8046adc4;
      while (puVar5 != (undefined4 *)0x0) {
        puVar4 = (undefined4 *)*puVar5;
        piVar7 = (int *)puVar5[2];
        puVar5 = puVar4;
        if ((iVar6 == piVar7[0x20]) && ((**(code **)(*piVar7 + 0x18))(piVar7), piVar7 != (int *)0x0)
           ) {
          (**(code **)(*piVar7 + 8))(piVar7,1);
        }
      }
      return 0;
    }
    if (param_2 == 0x104) {
      iVar6 = FUN_8013d2cc(*param_3,param_3[1]);
      FUN_800a796c(iVar6,0);
      return 0;
    }
    if (0x103 < param_2) {
      return 2;
    }
    if (0x101 < param_2) {
      iVar6 = FUN_8017af64(auStack_18,*param_3 & 0xffff,param_3[1] & 0xff);
      FUN_800a796c(iVar6,0);
      return 0;
    }
    if (param_2 < 0x100) {
      return 2;
    }
    uVar2 = FUN_8017ac40(auStack_18,*param_3 & 0xffff,param_3[1] & 0xff,param_3[2] & 0xff);
    FUN_800a796c(uVar2,0);
    return 0;
  }
  if (param_2 == 0x76) {
    *(uint *)(DAT_804863d8 + 0x88c) = *param_3;
    return 0;
  }
  if (param_2 < 0x76) {
    if (param_2 == 0x56) {
LAB_8013d760:
      iVar6 = FUN_8017aa2c(auStack_18);
      FUN_800a796c(iVar6,0);
      return 0;
    }
    if (0x55 < param_2) {
      if (param_2 == 0x72) {
        return 2;
      }
      if ((param_2 < 0x72) && (param_2 < 0x6e)) {
        return 2;
      }
      FUN_8013cd18(param_2);
      return 0;
    }
    if (param_2 == 0x53) {
LAB_8013d68c:
      FUN_8017aaac(auStack_18,*param_3 & 0xffff,param_3[1] & 0xff,param_3[2] & 0xff);
      return 0;
    }
    if (param_2 < 0x53) {
      if (param_2 < 0x52) {
        return 2;
      }
LAB_8013d668:
      FUN_8013d404(auStack_18,(ushort)*param_3,(byte)param_3[1],(char)param_3[2]);
      return 0;
    }
    if (0x54 < param_2) {
      uVar2 = FUN_8013cc8c(*param_3);
      FUN_800a796c(uVar2,0);
      return 0;
    }
  }
  else if (param_2 != 0xe3) {
    if (param_2 < 0xe3) {
      if (param_2 != 0xc6) {
        if (param_2 < 0xc6) {
          if (0x77 < param_2) {
            return 2;
          }
          goto LAB_8013d7d4;
        }
        if (param_2 < 0xe2) {
          return 2;
        }
        goto LAB_8013d760;
      }
    }
    else {
      if (param_2 == 0xe5) goto LAB_8013d68c;
      if (param_2 < 0xe5) goto LAB_8013d668;
      if (param_2 < 0xf1) {
        return 2;
      }
      iVar6 = 1;
    }
    iVar6 = FUN_8013ceb8(*param_3,param_3[1],param_3[2],param_3[3],param_3[4],param_3[5],iVar6);
    if (iVar6 == 0) {
      return 0;
    }
    *(uint *)(iVar6 + 0x80) = param_3[6];
    return 0;
  }
  uVar2 = FUN_8017ae64(auStack_18,*param_3 & 0xffff,param_3[1] & 0xff,param_3[2] & 0xff);
  FUN_800a796c(uVar2,0);
  return 0;
}
