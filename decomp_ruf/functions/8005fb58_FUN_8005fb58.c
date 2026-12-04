// ===== 8005fb58 FUN_8005fb58 =====

undefined4
FUN_8005fb58(undefined8 param_1,double param_2,double param_3,double param_4,double param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8,int param_9,undefined4 param_10
            ,undefined4 *param_11,undefined4 *param_12,undefined4 param_13,undefined4 param_14,
            undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  int *piVar2;
  float fVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined *puVar8;
  int iVar9;
  undefined8 uVar10;
  double dVar11;
  undefined4 local_1c;
  float local_18;
  undefined4 local_14;
  
  piVar2 = DAT_804863d8;
  if (*(int *)(param_9 + 0x28) == 0) {
    if (*(int *)(param_9 + 0x2c) == 0) {
      if (*(int *)(param_9 + 0x34) == 0) {
        iVar6 = FUN_80194c48(param_9,param_10,param_11,param_12,param_13,param_14,param_15,param_16)
        ;
        if (iVar6 == 0) {
          FUN_80194c3c();
          *(undefined4 *)(param_9 + 0xc) = 1;
          if (*(int *)(param_9 + 0x38) == 0) {
            DAT_8057118c = DAT_8057118c & 0xffff7fff;
          }
          else {
            DAT_8057118c = DAT_8057118c | 0x8000;
          }
          DAT_804863d8[0x27] = DAT_804863d8[0x27] & 0xbfffffff;
        }
        uVar10 = FUN_8005df48(param_9,0x80);
        FUN_8005df40(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x80,
                     param_11,param_12,param_13,param_14,param_15,param_16);
      }
      else if (*(int *)(param_9 + 0x34) == 1) {
        iVar6 = DAT_804863d8[0x40];
        FUN_8006d88c((int)DAT_804863d8);
        DAT_8057118c = DAT_8057118c & 0xfffffeff;
        if (iVar6 == 0x28) {
          if (piVar2[0x44] != 0) {
            (**(code **)(*piVar2 + 0x54))((double)FLOAT_805724cc,piVar2,0x2a,0,1);
            puVar7 = (undefined4 *)(**(code **)(*piVar2 + 0x28))(piVar2);
            param_13 = *puVar7;
            param_2 = (double)FLOAT_80572514;
            param_11 = &DAT_804b15c0;
            param_12 = &DAT_804890c8;
            local_14 = puVar7[2];
            param_3 = (double)(float)piVar2[0x2d];
            local_18 = (float)(param_2 * param_3 + (double)(float)puVar7[1]);
            local_1c = param_13;
            FUN_800d783c(0x6e,&local_1c,&DAT_804b15c0,(float *)&DAT_804890c8);
          }
        }
        else if (iVar6 == 0x2a) {
          if (piVar2[0x44] == 0) {
            dVar11 = FUN_80064f9c((int)DAT_804863d8);
            fVar3 = FLOAT_805724a0;
            piVar2 = DAT_804863d8;
            param_5 = (double)(float)((double)(float)(dVar11 - (double)*(float *)(DAT_804863d8[0x1c]
                                                                                 + 0x54)) / dVar11);
            dVar11 = (double)FLOAT_80572518;
            if ((double)FLOAT_80572518 < param_5) {
              dVar11 = param_5;
            }
            param_3 = (double)FLOAT_80572518;
            if ((double)FLOAT_80572518 < param_5) {
              param_3 = param_5;
            }
            param_4 = (double)FLOAT_8057251c;
            param_2 = (double)(float)dVar11;
            DAT_804863d8[7] = (int)(float)dVar11;
            piVar2[8] = (int)fVar3;
            piVar2[9] = (int)(float)param_3;
            piVar2 = DAT_804863d8;
            if (param_4 <= param_5) {
              param_4 = param_5;
            }
            DAT_804863d8[0x34] = (int)(float)param_4;
            piVar2[0x33] = 1;
          }
          else {
            DAT_80571160 = 1;
            puVar8 = FUN_8007d150(DAT_805706e8);
            iVar6 = *(int *)(puVar8 + 0xc);
            if (iVar6 == 1) {
              bVar1 = false;
              if (DAT_80492823 == '\0') {
                if (4 < DAT_80492824) {
                  bVar1 = true;
                }
              }
              else if ((DAT_80492823 == '\x01') && (DAT_80492824 < 5)) {
                bVar1 = true;
              }
              if (bVar1) {
                DAT_80571158 = 0x1b;
              }
              else {
                DAT_80571158 = 0x18;
              }
            }
            else if (iVar6 == 2) {
              DAT_80571158 = 0x24;
            }
            else if (iVar6 == 3) {
              DAT_80571158 = 0x28;
            }
            else if (iVar6 == 4) {
              DAT_80571158 = 0x2e;
            }
            else {
              DAT_80571158 = 0;
            }
            *(undefined4 *)(param_9 + 0x20) = 1;
            DAT_80571190 = 1;
          }
        }
        if (DAT_80571160 != 0) {
          bVar4 = DAT_805710c0;
          if (DAT_805710c0 < 0xd) {
            bVar4 = 0xd;
          }
          FUN_800523b0((double)FLOAT_80572434,6,bVar4);
          *(undefined4 *)(param_9 + 0xc) = 8;
          DAT_80571168 = 0;
          *(undefined4 *)(param_9 + 0x28) = 1;
          if (*(int *)(param_9 + 0x38) == 0) {
            DAT_8057118c = DAT_8057118c & 0xffff7fff;
          }
          else {
            DAT_8057118c = DAT_8057118c | 0x8000;
          }
        }
        uVar10 = FUN_8005df48(param_9,0xc1);
        FUN_8005df40(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xc1,
                     param_11,param_12,param_13,param_14,param_15,param_16);
      }
    }
    else {
      uVar5 = FUN_800d595c(*(int *)(param_9 + 0x30));
      if (uVar5 == 0) {
        *(undefined4 *)(param_9 + 0x2c) = 0;
        if (*(int *)(param_9 + 0x34) == -1) {
          *(undefined4 *)(param_9 + 0xc) = 1;
          if (*(int *)(param_9 + 0x38) == 0) {
            DAT_8057118c = DAT_8057118c & 0xffff7fff;
          }
          else {
            DAT_8057118c = DAT_8057118c | 0x8000;
          }
          DAT_804863d8[0x27] = DAT_804863d8[0x27] & 0xbfffffff;
        }
        else if (*(int *)(param_9 + 0x34) == 1) {
          FUN_800bfccc(DAT_804863d8);
        }
      }
      else {
        uVar5 = FUN_800d595c(*(int *)(param_9 + 0x30));
        if (uVar5 == 3) {
          uVar10 = FUN_8005df48(param_9,0x80);
          FUN_8005df40(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x80,
                       param_11,param_12,param_13,param_14,param_15,param_16);
        }
        else {
          iVar6 = FUN_800d50c4(*(int *)(param_9 + 0x30));
          if (iVar6 != 0) {
            iVar9 = *(int *)(param_9 + 0x30);
            iVar6 = FUN_800d57b4(iVar9);
            *(int *)(param_9 + 0x34) = iVar6;
            if (iVar6 == -1) {
              FUN_800d39e0(*(int *)(param_9 + 0x30));
            }
            else if (iVar6 == 1) {
              if ((*(int *)(param_9 + 0x38) == 0) ||
                 (iVar6 = FUN_800c4564(DAT_804863d8), iVar6 == 0)) {
                FUN_800d5440(iVar9);
              }
              else {
                FUN_800d39e0(*(int *)(param_9 + 0x30));
              }
            }
            else if (iVar6 == 0) {
              uVar10 = FUN_800d39e0(*(int *)(param_9 + 0x30));
              FUN_80194c2c(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
            }
          }
          uVar10 = FUN_8005df48(param_9,0x80);
          FUN_8005df40(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x80,
                       param_11,param_12,param_13,param_14,param_15,param_16);
        }
      }
    }
    if (*(int *)(param_9 + 0xc) != 0x11) {
      FUN_800b872c(-0x7fb79258);
    }
    FUN_801e6900();
  }
  else {
    if (DAT_804863d8[0xa4] != 0x17) {
      *(undefined4 *)(param_9 + 0x28) = 0;
      DAT_8057118c = DAT_8057118c | 0x100;
      uVar5 = FUN_80097c5c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           -0x7fc2d608,0,param_11,param_12,param_13,param_14,param_15,param_16);
      if (uVar5 != 0) {
        *(undefined4 *)(param_9 + 0xc) = 4;
        FUN_800c4b50(DAT_804863d8);
        return 1;
      }
      *(undefined4 *)(param_9 + 0xc) = 1;
    }
    uVar10 = FUN_8005df48(param_9,0xc1);
    FUN_8005df40(uVar10,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0xc1,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_801e6900();
  }
  return 1;
}
