// ===== 8005df7c FUN_8005df7c =====

/* WARNING: Removing unreachable block (ram,0x8005e320) */
/* WARNING: Removing unreachable block (ram,0x8005e318) */
/* WARNING: Removing unreachable block (ram,0x8005df94) */
/* WARNING: Removing unreachable block (ram,0x8005df8c) */

void FUN_8005df7c(undefined8 param_1,double param_2,double param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,float *param_11,int *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  float fVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  bool bVar8;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 uVar9;
  undefined4 extraout_r4;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  double extraout_f1;
  double dVar13;
  double extraout_f1_00;
  double extraout_f1_01;
  double in_f30;
  double dVar14;
  double in_f31;
  double dVar15;
  double in_ps30_1;
  double in_ps31_1;
  float local_48;
  float local_44;
  float local_40;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  iVar3 = FUN_80255a0c();
  if (DAT_805706d0 == 7) {
    uVar9 = 0;
    dVar13 = extraout_f1;
    uVar4 = FUN_80097c5c(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         -0x7fc2d608,0,param_11,param_12,param_13,param_14,param_15,param_16);
    if (uVar4 == 0) {
      bVar8 = FUN_8005d1f4(iVar3);
      if (bVar8) {
        FUN_80072f78();
        *(undefined4 *)(iVar3 + 0xc) = 7;
        fVar1 = FLOAT_805724d0;
        DAT_804863d8[0x27] = DAT_804863d8[0x27] | 0x40000000;
        DAT_804863d8[0x252] = (int)((float)DAT_804863d8[0x252] + fVar1);
        FUN_800c4394((int)DAT_804863d8);
      }
      else {
        iVar5 = FUN_8005df50();
        if (iVar5 == 0) {
          if (DAT_80571168 == 0) {
            if (DAT_80571160 == 0) {
              FUN_80076f00();
              if (*(int *)(iVar3 + 0x18) == 0) {
                bVar8 = false;
                if ((DAT_80571170 != 0) && ((DAT_8057118c & 0x8000) != 0)) {
                  bVar8 = true;
                }
                if ((bVar8) && (DAT_805711ac == 0)) {
                  dVar13 = (double)FUN_80080be0();
                  uVar9 = extraout_r4;
                }
              }
              iVar5 = FUN_8005d53c(dVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                   iVar3,uVar9,param_11,param_12,param_13,param_14,param_15,param_16
                                  );
              *(int *)(iVar3 + 0xc) = iVar5;
              if ((*(int *)(iVar3 + 0x18) == 0) && (iVar5 != 4)) {
                dVar14 = (double)FLOAT_80572430;
                dVar15 = (double)FLOAT_805724d4;
                puVar12 = DAT_8046ad74;
                while (puVar12 != (undefined4 *)0x0) {
                  puVar11 = (undefined4 *)*puVar12;
                  piVar10 = (int *)puVar12[2];
                  puVar12 = puVar11;
                  if ((((piVar10[0x27] < 0) && (-1 < piVar10[0x52])) &&
                      (iVar5 = (**(code **)(*piVar10 + 0x140))(piVar10), dVar13 = extraout_f1_00,
                      iVar5 == 0)) && (-1 < (int)(piVar10[0x52] << 9 | (uint)piVar10[0x52] >> 0x17))
                     ) {
                    pfVar6 = (float *)(**(code **)(*DAT_804863d8 + 0x28))();
                    pfVar7 = (float *)(**(code **)(*piVar10 + 0x28))(piVar10);
                    local_48 = *pfVar7;
                    local_44 = pfVar7[1];
                    local_40 = pfVar7[2];
                    param_11 = &local_48;
                    FUN_802343a4(param_11,pfVar6,param_11);
                    local_44 = (float)dVar14;
                    dVar13 = FUN_80234428(&local_48);
                    if ((dVar15 <= dVar13) &&
                       (iVar5 = (**(code **)(*piVar10 + 0x70))(piVar10), dVar13 = extraout_f1_01,
                       iVar5 == 0)) {
                      dVar13 = (double)(**(code **)(*piVar10 + 0x174))(piVar10,1);
                    }
                  }
                }
                if (*(int *)(iVar3 + 0xc) != 1) {
                  DAT_804863d8[0x592] = 1;
                }
                FUN_8005df40(dVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,
                             0xffffffff,param_11,param_12,param_13,param_14,param_15,param_16);
                FUN_8005df48(iVar3,0xffffffff);
                DAT_804863d8[0x592] = 0;
              }
              else {
                FUN_8005df40(dVar13,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,
                             0x4000,param_11,param_12,param_13,param_14,param_15,param_16);
                FUN_8005df48(iVar3,0x4000);
              }
            }
            else {
              FUN_8006c388(DAT_804863d8);
              FUN_80072f78();
              bVar2 = 0xd;
              if (0xc < DAT_805710c0) {
                bVar2 = DAT_805710c0;
              }
              FUN_800523b0((double)FLOAT_80572434,6,bVar2);
              DAT_804863d8[0x27] = DAT_804863d8[0x27] | 0x40000000;
              *(undefined4 *)(iVar3 + 0xc) = 8;
              DAT_80571168 = 0;
            }
          }
          else {
            FUN_8006c388(DAT_804863d8);
            FUN_800523b0((double)FLOAT_80572434,1,0xc);
            DAT_804863d8[0x27] = DAT_804863d8[0x27] | 0x40000000;
            DAT_80571160 = 0;
            *(undefined4 *)(iVar3 + 0xc) = 0xb;
          }
        }
        else {
          FUN_80072f78();
          FUN_8006c388(DAT_804863d8);
          FUN_800c4394((int)DAT_804863d8);
          FUN_80060330(iVar3);
        }
      }
    }
    else {
      *(undefined4 *)(iVar3 + 0xc) = 4;
    }
  }
  else {
    FUN_8005df40(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar3,0x117,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_8005df48(iVar3,0x17);
  }
  FUN_80255a58();
  return;
}
