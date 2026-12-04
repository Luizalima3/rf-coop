// ===== 80239e4c FUN_80239e4c =====

void FUN_80239e4c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 int param_9)

{
  int iVar1;
  undefined8 extraout_f1;
  undefined8 uVar2;
  undefined8 extraout_f1_00;
  
  if (param_9 == 0x80) {
    iVar1 = FUN_80271308(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                         &DAT_804e5d20,(DAT_8057165c + 1) * 0x80,0,FUN_80239d84,-0x7fb1a254);
    if (iVar1 != 0) {
      if ((DAT_8057165c + 1) * 0x80 == -1) {
        uVar2 = extraout_f1;
        FUN_80227738(0x804e5e80,0x80);
        iVar1 = FUN_80271290(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                             &DAT_804e5d20,&DAT_804e5e80,0x80,FUN_80239d28,-0x7fb1a254);
        if (((iVar1 != 0) &&
            (iVar1 = FUN_80271d50(extraout_f1_00,param_2,param_3,param_4,param_5,param_6,param_7,
                                  param_8,(undefined4 *)&DAT_804e5d20,&LAB_80239cfc,-0x7fb1a254),
            iVar1 != 0)) && (DAT_80571660 != (code *)0x0)) {
          (*DAT_80571660)(2,0);
        }
      }
      else if (DAT_80571660 != (code *)0x0) {
        (*DAT_80571660)(2,0);
      }
    }
  }
  else if (DAT_80571660 != (code *)0x0) {
    (*DAT_80571660)(2,0);
  }
  return;
}
