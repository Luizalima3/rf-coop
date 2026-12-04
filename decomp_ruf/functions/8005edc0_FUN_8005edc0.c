// ===== 8005edc0 FUN_8005edc0 =====

bool FUN_8005edc0(undefined8 param_1,double param_2,double param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,int *param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int *piVar5;
  int iVar6;
  undefined *puVar7;
  undefined1 unaff_r31;
  undefined8 extraout_f1;
  
  bVar3 = true;
  iVar6 = FUN_8005d53c(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12,param_13,param_14,param_15,param_16);
  *(int *)(param_9 + 0xc) = iVar6;
  FUN_800cf350();
  if (*(int *)(param_9 + 0xc) != 5) {
    FUN_80077b70(0);
    puVar7 = FUN_8007d150(DAT_805706e8);
    DAT_80571170 = (uint)(*(int *)(puVar7 + 8) != 1);
    return (bool)unaff_r31;
  }
  bVar2 = true;
  *(undefined4 *)(param_9 + 0x18) = 0;
  piVar5 = DAT_805711e8;
  bVar1 = false;
  bVar4 = false;
  iVar6 = FUN_800cf66c();
  if (iVar6 == 2) {
    iVar6 = FUN_800cf5e8();
    if (iVar6 == 0) {
      bVar1 = true;
      *(undefined4 *)(param_9 + 0xc) = 1;
      bVar2 = false;
    }
    goto LAB_8005f028;
  }
  if (iVar6 < 2) {
    if (iVar6 != 0) goto LAB_8005f028;
  }
  else {
    if (iVar6 != 4) {
      if (iVar6 < 4) {
        iVar6 = piVar5[0x12];
        if (iVar6 == 2) {
          iVar6 = FUN_800cf5e8();
          if (iVar6 == 0) {
            param_11 = 1;
            param_1 = FUN_8005d3f8(param_9,2,1);
            bVar2 = false;
            bVar3 = false;
          }
        }
        else {
          if (iVar6 < 2) {
            if (iVar6 == 0) {
              iVar6 = FUN_800cf5e8();
              if (iVar6 == 0) {
                iVar6 = piVar5[0x14];
                if (iVar6 != 0) {
                  *(undefined4 *)(param_9 + 0xc) = 1;
                }
                else {
                  *(undefined4 *)(param_9 + 0xc) = 1;
                }
                bVar1 = iVar6 == 0;
                bVar2 = false;
                bVar3 = false;
              }
              goto LAB_8005f028;
            }
            if (-1 < iVar6) {
              iVar6 = FUN_800cf5e8();
              if (iVar6 == 0) {
                if (DAT_80499524 == 0x3c) {
                  param_11 = 6;
                  param_1 = FUN_8005d3f8(param_9,2,6);
                }
                else {
                  param_11 = 5;
                  param_1 = FUN_8005d3f8(param_9,2,5);
                }
                bVar2 = false;
                bVar3 = false;
              }
              goto LAB_8005f028;
            }
          }
          else {
            if (iVar6 == 8) {
              iVar6 = FUN_800cf5e8();
              if (iVar6 == 0) {
                bVar2 = false;
                *(undefined4 *)(param_9 + 0xc) = 1;
                bVar3 = false;
                bVar1 = true;
              }
              goto LAB_8005f028;
            }
            if ((iVar6 < 8) && (6 < iVar6)) {
              iVar6 = FUN_800cf5e8();
              if (iVar6 == 0) {
                bVar2 = false;
                *(undefined4 *)(param_9 + 0xc) = 1;
                bVar3 = false;
                bVar1 = true;
              }
              goto LAB_8005f028;
            }
          }
          iVar6 = FUN_800cf5e8();
          if (iVar6 == 0) {
            bVar1 = true;
            *(undefined4 *)(param_9 + 0xc) = 1;
            bVar2 = false;
          }
        }
      }
      goto LAB_8005f028;
    }
    bVar4 = true;
  }
  iVar6 = FUN_800cf5e8();
  if (iVar6 == 0) {
    iVar6 = (**(code **)(*piVar5 + 0x38))(piVar5);
    if (iVar6 == 4) {
      *(undefined4 *)(param_9 + 0xc) = 1;
    }
    else {
      DAT_805706e0 = iVar6;
    }
    bVar1 = true;
    bVar2 = false;
    param_1 = extraout_f1;
  }
LAB_8005f028:
  if ((!bVar2) && (bVar3)) {
    if ((DAT_8057118c & 0x40) != 0) {
      FUN_800b872c(-0x7fb79258);
    }
    param_1 = FUN_80052ee0();
  }
  if (bVar4) {
    FUN_8005df40(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x41b3,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_8005df48(param_9,0x1b3);
  }
  else {
    FUN_8005df40(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,0x41f7,
                 param_11,param_12,param_13,param_14,param_15,param_16);
    FUN_8005df48(param_9,0x1f7);
  }
  if (bVar1) {
    *(uint *)(DAT_804863d8 + 0x9c) = *(uint *)(DAT_804863d8 + 0x9c) & 0xbfffffff;
  }
  if (*(int *)(param_9 + 0xc) != 5) {
    FUN_80077b70(0);
    FUN_800cf350();
    puVar7 = FUN_8007d150(DAT_805706e8);
    DAT_80571170 = (uint)(*(int *)(puVar7 + 8) != 1);
  }
  return (bool)unaff_r31;
}
