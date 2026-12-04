// ===== 8023a2b0 FUN_8023a2b0 =====

void FUN_8023a2b0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined8 extraout_f1;
  
  if (param_9 == 0) {
    if (DAT_80571658 == 0) {
      DAT_8057165c = 0;
      DAT_804e5e98 = 1;
      iVar1 = FUN_80271290(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           &DAT_804e5d20,&DAT_804e5f00,0x80,FUN_80239e4c,-0x7fb1a254);
      if ((iVar1 != 0) && (DAT_80571660 != (code *)0x0)) {
        (*DAT_80571660)(2,0);
      }
    }
    else {
      iVar1 = FUN_80271308(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                           &DAT_804e5d20,0x80,0,FUN_8023a1b0,-0x7fb1a254);
      if (((iVar1 != 0) &&
          (iVar1 = FUN_80271308(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                &DAT_804e5d20,0,0,FUN_8023a110,-0x7fb1a254), iVar1 != 0)) &&
         (DAT_80571660 != (code *)0x0)) {
        (*DAT_80571660)(2,0);
      }
    }
  }
  else if (DAT_80571660 != (code *)0x0) {
    (*DAT_80571660)(2,0);
  }
  return;
}
