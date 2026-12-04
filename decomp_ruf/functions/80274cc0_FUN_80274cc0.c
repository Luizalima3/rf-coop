// ===== 80274cc0 FUN_80274cc0 =====

void FUN_80274cc0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  code *pcVar1;
  int iVar2;
  undefined8 extraout_f1;
  undefined8 extraout_f1_00;
  undefined8 extraout_f1_01;
  undefined8 extraout_f1_02;
  
  pcVar1 = DAT_80503904;
  switch(DAT_805038d8) {
  case 0:
    if ((param_9 == 0) && (DAT_805038d0 == '\x01')) {
      DAT_805038d8 = 1;
      iVar2 = FUN_802718cc(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (uint *)s__shared2_sys_SYSCONF_8033dde8,-0x7fafc730,FUN_80274cc0,
                           -0x7fafc7ec,&DAT_80503780,param_14,param_15,param_16);
    }
    else {
LAB_80274d58:
      DAT_805038d8 = 2;
      iVar2 = FUN_80271088(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (uint *)s__shared2_sys_SYSCONF_8033dde8,FUN_80274cc0,-0x7fafc7ec,param_12
                           ,&DAT_80503780,param_14,param_15,param_16);
    }
    break;
  case 1:
    if ((param_9 != 0) || (DAT_805038d7 != '?')) goto LAB_80274d58;
  case 5:
    DAT_805038d8 = 6;
    iVar2 = FUN_80271bf4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s__shared2_sys_SYSCONF_8033dde8,&DAT_80503788,2,FUN_80274cc0,-0x7fafc7ec,
                         param_14,param_15,param_16);
    param_1 = extraout_f1_01;
    break;
  case 2:
    DAT_805038d8 = 3;
    iVar2 = FUN_80272ca0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s__shared2_sys_8033ddd8,&DAT_805038d0,FUN_80274cc0,0x80503814,&DAT_80503780
                         ,param_14,param_15,param_16);
    break;
  case 3:
    if ((param_9 == 0) && (DAT_805038d0 == '\x02')) goto switchD_80274cfc_caseD_4;
    DAT_805038d8 = 4;
    iVar2 = FUN_802714e4(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s__shared2_sys_8033ddd8,0x3f,0,FUN_80274cc0,-0x7fafc7ec,param_14,param_15,
                         param_16);
    param_1 = extraout_f1;
    break;
  case 4:
switchD_80274cfc_caseD_4:
    DAT_805038d8 = 5;
    iVar2 = FUN_80270ec8(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         s__shared2_sys_SYSCONF_8033dde8,0x3f,0,FUN_80274cc0,-0x7fafc7ec,param_14,
                         param_15,param_16);
    param_1 = extraout_f1_00;
    break;
  case 6:
    if (param_9 == 0) {
      DAT_805038d9 = '\x01';
      DAT_805038d8 = 7;
      iVar2 = FUN_80271290(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           &DAT_80503788,&DAT_80507920,DAT_8050390c,FUN_80274cc0,-0x7fafc7ec);
      param_1 = extraout_f1_02;
      break;
    }
    goto LAB_80274f48;
  case 7:
    if (param_9 != DAT_8050390c) goto LAB_80274f48;
    DAT_805038d9 = '\0';
    DAT_805038d8 = 8;
    iVar2 = FUN_80271d50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         (undefined4 *)&DAT_80503788,FUN_80274cc0,-0x7fafc7ec);
    break;
  case 8:
    if (param_9 != 0) goto LAB_80274f48;
  case 9:
    if (DAT_80503908 != 0) {
      DAT_80571ac5 = 1;
    }
    if (DAT_80503904 != (code *)0x0) {
      DAT_80503904 = (code *)0x0;
      (*pcVar1)(DAT_80503908);
      if (DAT_80503780 != 0) {
        FUN_802300d0(&DAT_80503780);
      }
    }
    DAT_80571ab0 = (undefined1)DAT_80503908;
  default:
    goto switchD_80274cfc_default;
  }
  if (iVar2 != 0) {
LAB_80274f48:
    DAT_80503908 = 2;
    if (DAT_805038d9 != '\0') {
      DAT_805038d8 = 9;
      iVar2 = FUN_80271d50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           (undefined4 *)&DAT_80503788,FUN_80274cc0,-0x7fafc7ec);
      if (iVar2 == 0) {
        return;
      }
    }
    pcVar1 = DAT_80503904;
    if (DAT_80503908 != 0) {
      DAT_80571ac5 = 1;
    }
    if (DAT_80503904 != (code *)0x0) {
      DAT_80503904 = (code *)0x0;
      (*pcVar1)(DAT_80503908);
      if (DAT_80503780 != 0) {
        FUN_802300d0(&DAT_80503780);
      }
    }
    DAT_80571ab0 = (undefined1)DAT_80503908;
  }
switchD_80274cfc_default:
  return;
}
