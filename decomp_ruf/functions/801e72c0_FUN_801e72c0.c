// ===== 801e72c0 FUN_801e72c0 =====

void FUN_801e72c0(undefined8 param_1,double param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int *param_9)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_9[0x9c];
  if (iVar1 == 0) {
    FUN_8006c388(DAT_804863d8);
    DAT_805711ac = 1;
    param_9[0x9c] = 1;
    if (param_9[0x33e] != 0) {
      FUN_800523b0((double)FLOAT_80576338,3,6);
      DAT_805710d8 = 0;
      FUN_800c4b50(DAT_804863d8);
      DAT_804863d8[0x27] = DAT_804863d8[0x27] | 0x40000000;
      FUN_801e7cb8((int)param_9);
      param_9[0x27] = param_9[0x27] | 0x2000000;
    }
  }
  else if (iVar1 == 1) {
    if (DAT_805706d0 == 7) {
      FUN_800bce90(-0x7fb79258);
      if ((DAT_8057118c & 0x40) != 0) {
        FUN_800b8754(-0x7fb79258);
      }
      iVar1 = (**(code **)(*param_9 + 0x1a0))(param_9);
      if (iVar1 == -1) {
        param_9[0x9c] = 5;
      }
      else {
        (**(code **)(*param_9 + 0x1c))(param_9,&DAT_804890c8);
        (**(code **)(*param_9 + 0x24))((double)FLOAT_80576328,param_9);
        (**(code **)(*DAT_804863d8 + 0x1c))(DAT_804863d8,param_9 + 0x33a);
        (**(code **)(*DAT_804863d8 + 0x24))((double)(float)param_9[0x33d]);
        uVar2 = (**(code **)(*param_9 + 0x1a0))(param_9);
        FUN_800a94c0((double)FLOAT_80576328,(int)param_9,uVar2,0);
        FUN_801e7884((int)param_9,1);
        param_9[0x9c] = 2;
        FUN_801e8074((int)param_9,1);
        (**(code **)(*param_9 + 0x1b0))(param_9);
      }
      if (param_9[0x33e] != 0) {
        FUN_800523b0((double)FLOAT_80576338,2,6);
        DAT_805710d8 = 0;
        DAT_804863d8[0x27] = DAT_804863d8[0x27] | 0x40000000;
      }
    }
  }
  else if (iVar1 == 2) {
    iVar1 = FUN_801e7900((int)param_9);
    FUN_801e80ec(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,(int)param_9);
    if (iVar1 == 0) {
      FUN_801e7960((int)param_9);
      FUN_801e8514((int)param_9);
      FUN_801e8614((int)param_9);
      FUN_801e7ac8();
      param_9[0x9c] = 3;
      (**(code **)(*param_9 + 0x1b4))(param_9);
    }
  }
  else if (iVar1 == 3) {
    FUN_801cadb0((int *)&DAT_804bc030,-1);
    if (param_9[0x33e] != 0) {
      DAT_804863d8[0x27] = DAT_804863d8[0x27] & 0xbfffffff;
      FUN_801e7e04((int)param_9);
    }
    if ((DAT_8057118c & 0x40) != 0) {
      FUN_800b872c(-0x7fb79258);
    }
    param_9[0x9c] = 4;
  }
  else if ((iVar1 != 4) && (iVar1 == 5)) {
    FUN_801cadb0((int *)&DAT_804bc030,-1);
    if (param_9[0x33e] != 0) {
      DAT_804863d8[0x27] = DAT_804863d8[0x27] & 0xbfffffff;
      FUN_801e7e04((int)param_9);
    }
    if ((DAT_8057118c & 0x40) != 0) {
      FUN_800b872c(-0x7fb79258);
    }
    param_9[0x52] = param_9[0x52] & 0xfbffffff;
  }
  if (3 < (uint)param_9[0x9c]) {
    DAT_805711ac = 0;
  }
  return;
}
