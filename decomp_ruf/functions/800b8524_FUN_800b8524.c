// ===== 800b8524 FUN_800b8524 =====

void FUN_800b8524(undefined8 param_1,double param_2,double param_3,double param_4,double param_5,
                 double param_6,double param_7,double param_8,uint *param_9,undefined4 param_10,
                 undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
                 undefined4 param_15,undefined4 param_16)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  undefined4 extraout_r4;
  undefined4 extraout_r4_00;
  undefined4 extraout_r4_01;
  undefined4 extraout_r4_02;
  undefined4 extraout_r4_03;
  undefined4 extraout_r4_04;
  undefined4 extraout_r4_05;
  undefined4 extraout_r4_06;
  undefined4 extraout_r4_07;
  undefined4 uVar4;
  undefined4 extraout_r4_08;
  undefined4 extraout_r4_09;
  undefined4 extraout_r4_10;
  undefined8 uVar5;
  
  FUN_8025326c(0);
  FUN_8025326c(1);
  FUN_8025326c(2);
  uVar5 = FUN_8025326c(3);
  uVar4 = extraout_r4;
  if ((*param_9 & 1) != 0) {
    uVar5 = FUN_800baefc((int)param_9);
    uVar4 = extraout_r4_00;
  }
  if ((*param_9 & 2) != 0) {
    if (DAT_80571140 != 0) {
      if ((*(int *)(DAT_80571140 + 0x1bc) != 0x60) && (*(int *)(DAT_80571140 + 0x1bc) != 0x61)) {
        uVar5 = FUN_800bb0cc((int)param_9);
        uVar4 = extraout_r4_01;
      }
    }
  }
  if ((*param_9 & 4) != 0) {
    uVar5 = FUN_800bac9c(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9,
                         uVar4,param_11,param_12,param_13,param_14,param_15,param_16);
    uVar4 = extraout_r4_02;
  }
  if ((*param_9 & 8) != 0) {
    uVar5 = FUN_800bbc34();
    uVar4 = extraout_r4_03;
  }
  if ((*param_9 & 0x10) != 0) {
    bVar1 = false;
    if ((0x275 < *(int *)(DAT_804863d8 + 0x5c0)) && (*(int *)(DAT_804863d8 + 0x5c0) < 0x27b)) {
      bVar1 = true;
    }
    if (bVar1) {
      uVar5 = FUN_800bc86c((int)param_9);
      uVar4 = extraout_r4_04;
    }
  }
  if ((*param_9 & 0x20) != 0) {
    FUN_800bd47c();
    uVar5 = FUN_800be018((int)param_9);
    uVar4 = extraout_r4_05;
  }
  if ((DAT_8057118c & 0x4000) != 0) {
    uVar5 = FUN_800be544(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9)
    ;
    uVar4 = extraout_r4_06;
  }
  if ((*param_9 & 0x40) != 0) {
    if (param_9[0x548] != 0) {
      if (param_9[4] == 0) {
        uVar5 = FUN_800bccb4((int)param_9);
        uVar4 = extraout_r4_07;
      }
    }
  }
  cVar2 = FUN_80194c94();
  if (cVar2 != '\0') {
    uVar5 = FUN_80194c88();
    uVar4 = extraout_r4_08;
  }
  cVar2 = FUN_801e8a08();
  if (cVar2 != '\0') {
    uVar5 = FUN_801e89fc();
    uVar4 = extraout_r4_09;
  }
  if (DAT_804c093c != '\b') {
    uVar5 = FUN_801733e0(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    uVar4 = extraout_r4_10;
  }
  bVar3 = FUN_80224e8c();
  if (bVar3 != 0) {
    FUN_80224e80(uVar5,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(uint)bVar3,uVar4,
                 param_11,param_12,param_13,param_14,param_15,param_16);
  }
  FUN_801caa7c((int)(param_9 + 0x7cd));
  return;
}
