// ===== 802f80dc FUN_802f80dc =====

void FUN_802f80dc(undefined4 *param_1)

{
  int *piVar1;
  
  if (param_1[0x3b] != 0) {
    FUN_8030c2e4();
    FUN_8030bf80();
    param_1[0x3b] = 0;
    *(undefined1 *)((int)param_1 + 0x35) = 0;
    *(undefined1 *)((int)param_1 + 0x36) = 0;
    if ((code *)param_1[0x37] != (code *)0x0) {
      (*(code *)param_1[0x37])(param_1,0,param_1[0x38]);
    }
    piVar1 = (int *)param_1[0x39];
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))(piVar1,param_1[0x3a]);
    }
    if (*(char *)((int)param_1 + 0x37) != '\0') {
      *(undefined1 *)((int)param_1 + 0x37) = 0;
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
      FUN_802debd0(&DAT_805483bc,param_1 + 0x3d);
      if (param_1 != (undefined4 *)0x0) {
        FUN_802fad08(&DAT_805483b8,param_1);
      }
    }
  }
  return;
}
