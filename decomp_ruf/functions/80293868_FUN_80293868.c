// ===== 80293868 FUN_80293868 =====

void FUN_80293868(uint param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (((((DAT_8053daa5 == '\0') || (DAT_8053d98c != param_1)) &&
       ((uVar3 = 1, DAT_8053dbc1 == '\0' || (DAT_8053daa8 != param_1)))) &&
      ((uVar3 = 2, DAT_8053dcdd == '\0' || (DAT_8053dbc4 != param_1)))) &&
     ((uVar3 = 3, DAT_8053ddf9 == '\0' || (DAT_8053dce0 != param_1)))) {
    uVar3 = 4;
  }
  if (uVar3 < 4) {
    iVar1 = uVar3 * 0x11c;
    if ((&DAT_8053daa7)[iVar1] == '\x02') {
      if (param_3 == 0) {
        (&DAT_8053daa7)[iVar1] = 3;
      }
      else {
        (&DAT_8053daa7)[iVar1] = 0;
      }
      uVar3 = countLeadingZeros((uint)(byte)(&DAT_8053daa6)[iVar1]);
      bVar2 = FUN_802a0e6c(&DAT_8053d994 + iVar1,(char)(uVar3 >> 5));
      if (!bVar2) {
        (&DAT_8053daa7)[iVar1] = 0;
        if (DAT_8053df84 != (code *)0x0) {
          (*DAT_8053df84)(&DAT_8053df7c);
          DAT_8053df84 = (code *)0x0;
        }
      }
    }
    else if ((&DAT_8053daa7)[iVar1] == '\x04') {
      (&DAT_8053daa7)[iVar1] = 0;
      if (DAT_8053df84 != (code *)0x0) {
        (*DAT_8053df84)(&DAT_8053df7c);
        DAT_8053df84 = (code *)0x0;
      }
    }
  }
  return;
}
