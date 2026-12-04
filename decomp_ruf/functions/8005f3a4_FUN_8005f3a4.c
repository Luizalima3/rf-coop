// ===== 8005f3a4 FUN_8005f3a4 =====

undefined4
FUN_8005f3a4(double param_1,double param_2,double param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,undefined4 param_10
            ,undefined4 *param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  bool bVar4;
  double dVar5;
  undefined8 uVar6;
  double extraout_f1;
  
  if (DAT_805706d0 == 7) {
    uVar1 = FUN_80097c5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc2d608
                         ,0,param_11,param_12,param_13,param_14,param_15,param_16);
    if (uVar1 == 0) {
      bVar4 = false;
      if ((DAT_80571170 != 0) && ((DAT_8057118c & 0x8000) != 0)) {
        bVar4 = true;
      }
      if (bVar4) {
        FUN_80080be0();
        iVar3 = FUN_8008bf24(-0x7fb92738);
        param_1 = extraout_f1;
        if (iVar3 != -1) {
          param_1 = (double)FUN_80097c14(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7
                                         ,param_8,-0x7fc2d608,iVar3,param_11,param_12,param_13,
                                         param_14,param_15,param_16);
        }
      }
      bVar4 = FUN_8005d1f4(param_9);
      if (bVar4) {
        *(undefined4 *)(param_9 + 0xc) = 7;
        dVar5 = (double)FLOAT_805724d0;
        *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) | 0x40000000;
        param_1 = (double)*(float *)(DAT_804863d8 + 0x948);
        *(float *)(DAT_804863d8 + 0x948) = (float)(param_1 + dVar5);
      }
      else {
        iVar3 = FUN_8005df50();
        if (iVar3 == 0) {
          uVar1 = FUN_80097c5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               -0x7fc2d608,0,param_11,param_12,param_13,param_14,param_15,param_16);
          if (uVar1 == 0) {
            if (DAT_803541bc == (undefined4 *)0x0) {
              uVar1 = 0;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
              uVar1 = DAT_80354144;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
              uVar1 = DAT_80354178;
            }
            else {
              uVar1 = 0;
            }
            if (DAT_803541bc == (undefined4 *)0x0) {
              uVar1 = 0;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
              uVar1 = uVar1 & *DAT_80354198;
            }
            else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
              uVar1 = uVar1 & *DAT_803541a8;
            }
            else {
              uVar1 = 0;
            }
            param_11 = DAT_803541bc;
            if (uVar1 != 0) {
              FUN_800523b0((double)FLOAT_80572434,3,0xc);
              DAT_804865d0 = FLOAT_80572510;
              DAT_804865cc = FLOAT_805724c4;
              DAT_804865c8 = FLOAT_80572430;
              param_2 = (double)FLOAT_80572430;
              param_11 = &DAT_804865b8;
              *(undefined4 *)(param_9 + 0x10) = 0;
              *(undefined4 *)(param_9 + 0xc) = 2;
              param_1 = (double)FUN_80141d6c(DAT_803d2a30,1);
            }
          }
        }
        else {
          param_1 = (double)FUN_80060330(param_9);
        }
      }
      FUN_8005df40(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                   0xffffffff,param_11,param_12,param_13,param_14,param_15,param_16);
      FUN_8005df48(param_9,0xffffffff);
    }
    else {
      DAT_80571170 = 0;
      FUN_8005df40(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                   0xffffcfff,param_11,param_12,param_13,param_14,param_15,param_16);
      uVar6 = FUN_8005df48(param_9,0xffffcfff);
      uVar1 = FUN_80097c5c(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,-0x7fc2d608
                           ,0,param_11,param_12,param_13,param_14,param_15,param_16);
      if (uVar1 == 0) {
        *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) | 0x40000000;
        puVar2 = FUN_8007d150(DAT_805706e8);
        DAT_80571170 = (1U - *(int *)(puVar2 + 8) | *(int *)(puVar2 + 8) - 1U) >> 0x1f;
      }
    }
  }
  else {
    uVar6 = FUN_8005df48(param_9,0x8010);
    FUN_8005df40(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x8110,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    DAT_804865c8 = FLOAT_80572430;
    DAT_804865cc = FLOAT_8057250c;
    DAT_804865d0 = FLOAT_80572430;
  }
  return 1;
}
