// ===== 802f8240 FUN_802f8240 =====

void FUN_802f8240(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 unaff_r31;
  
  if (param_2 == 2) {
    unaff_r31 = 1;
  }
  else if (param_2 < 2) {
    if (param_2 == 0) {
      unaff_r31 = 2;
      FUN_8030bf80();
    }
    else if (-1 < param_2) {
      unaff_r31 = 3;
      FUN_8030bf80();
    }
  }
  else if (param_2 < 4) {
    unaff_r31 = 1;
  }
  if ((code *)param_3[0x37] != (code *)0x0) {
    (*(code *)param_3[0x37])(param_3,unaff_r31,param_3[0x38]);
  }
  piVar1 = (int *)param_3[0x39];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xc))(piVar1,param_3[0x3a]);
  }
  param_3[0x3b] = 0;
  *(undefined1 *)((int)param_3 + 0x35) = 0;
  *(undefined1 *)((int)param_3 + 0x36) = 0;
  *(undefined1 *)((int)param_3 + 0x37) = 0;
  if (DAT_80571d90 == '\0') {
    DAT_805483b8 = 0;
    DAT_805483bc = 0;
    DAT_805483c0 = &DAT_805483c0;
    DAT_805483c4 = &DAT_805483c0;
    DAT_805483c8 = 0;
    DAT_805483cc = 0;
    FUN_802551b8(&DAT_805483b8,FUN_802f7568,(undefined4 *)&DAT_805483a8);
    DAT_80571d90 = '\x01';
  }
  FUN_802debd0(&DAT_805483bc,param_3 + 0x3d);
  if (param_3 != (undefined4 *)0x0) {
    FUN_802fad08(&DAT_805483b8,param_3);
  }
  return;
}
