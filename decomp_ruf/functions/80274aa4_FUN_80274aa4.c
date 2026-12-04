// ===== 80274aa4 FUN_80274aa4 =====

void FUN_80274aa4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined *param_9)

{
  code *pcVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 in_r7;
  undefined4 in_r8;
  undefined4 in_r9;
  undefined4 in_r10;
  undefined8 uVar4;
  ulonglong uVar5;
  
  uVar5 = FUN_8022c2b0();
  if (DAT_80571ab0 == '\0') {
    DAT_80571ab0 = '\x01';
    if (param_9 == (undefined *)0x0) {
      param_9 = FUN_80274a98;
    }
    DAT_80503908 = 0;
    DAT_805038d9 = '\0';
    DAT_8050390c = 0x4000;
    DAT_80503904 = (code *)param_9;
    if (DAT_80571ac5 == '\0') {
      FUN_8022c2d8();
      pcVar1 = DAT_80503904;
      if (DAT_80503908 != 0) {
        DAT_80571ac5 = '\x01';
      }
      if (DAT_80503904 != (code *)0x0) {
        DAT_80503904 = (code *)0x0;
        (*pcVar1)(DAT_80503908);
        if (DAT_80503780 != 0) {
          FUN_802300d0(&DAT_80503780);
        }
      }
      DAT_80571ab0 = (char)DAT_80503908;
    }
    else {
      DAT_80571ac5 = '\0';
      uVar4 = FUN_80004338(0x80507920,0x80503920,0x4000);
      FUN_8022c2d8();
      DAT_805038d8 = 0;
      iVar3 = FUN_80272ca0(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           s__shared2_sys_SYSCONF_8033dde8,&DAT_805038d0,FUN_80274cc0,0x80503814,
                           in_r7,in_r8,in_r9,in_r10);
      if (iVar3 != 0) {
        DAT_80503908 = 2;
        if (DAT_805038d9 != '\0') {
          DAT_805038d8 = 9;
          iVar3 = FUN_80271d50(uVar4,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                               (undefined4 *)&DAT_80503788,FUN_80274cc0,-0x7fafc7ec);
          if (iVar3 == 0) {
            return;
          }
        }
        pcVar1 = DAT_80503904;
        if (DAT_80503908 != 0) {
          DAT_80571ac5 = '\x01';
        }
        if (DAT_80503904 != (code *)0x0) {
          DAT_80503904 = (code *)0x0;
          (*pcVar1)(DAT_80503908);
          if (DAT_80503780 != 0) {
            FUN_802300d0(&DAT_80503780);
          }
        }
        DAT_80571ab0 = (char)DAT_80503908;
      }
    }
  }
  else {
    if (param_9 != (undefined *)0x0) {
      if (DAT_80571ab0 == '\x01') {
        uVar2 = 1;
      }
      else {
        uVar2 = 2;
      }
      (*(code *)param_9)(uVar2,(int)uVar5);
    }
    FUN_8022c2d8();
  }
  return;
}
