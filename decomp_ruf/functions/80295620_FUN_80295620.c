// ===== 80295620 FUN_80295620 =====

void FUN_80295620(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined1 local_8 [8];
  
  local_8[0] = 0xc;
  uVar2 = FUN_80297df0();
  FUN_80296f80(uVar2,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  pcVar1 = DAT_8053df00;
  if (DAT_8053df00 != (code *)0x0) {
    DAT_8053df00 = (code *)0x0;
    (*pcVar1)(0);
  }
  pcVar1 = DAT_8053df1c;
  if (DAT_8053df1c != (code *)0x0) {
    DAT_8053df1c = (code *)0x0;
    (*pcVar1)(local_8);
  }
  pcVar1 = DAT_8053df38;
  if (DAT_8053df38 != (code *)0x0) {
    DAT_8053df38 = (code *)0x0;
    (*pcVar1)(local_8);
  }
  return;
}
