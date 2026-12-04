// ===== 802a2610 FUN_802a2610 =====

void FUN_802a2610(char param_1,uint param_2,ushort param_3)

{
  uint uVar1;
  char local_18 [2];
  ushort local_16 [5];
  
  if (DAT_80540610 != '\0') {
    DAT_8054053e = 0;
    local_18[0] = param_1;
    local_16[0] = param_3;
    if (param_1 == '\0') {
      uVar1 = (uint)DAT_80540548;
      DAT_8054053a = (undefined1)param_2;
      DAT_8054053c = param_3;
      if (uVar1 == 0xff) {
        if (param_2 == 0) {
          FUN_80004338(0x80540540,0x8054051c,10);
          FUN_802a2438((ushort *)&DAT_8054051c);
          DAT_8054053f = 0;
          DAT_80540514 = FUN_802a2768;
          FUN_8028d220((int *)&DAT_80540504,0x16,0x3c);
        }
      }
      else if ((uVar1 == param_2) &&
              ((uVar1 == 0 || ((DAT_80540542 <= param_3 && (param_3 <= DAT_80540540)))))) {
        DAT_80540548 = 0xff;
      }
      else {
        FUN_802a2438(&DAT_80540540);
      }
      if (DAT_80540594 != (code *)0x0) {
        (*DAT_80540594)(3,param_2,local_16);
      }
    }
    else if (DAT_80540594 != (code *)0x0) {
      (*DAT_80540594)(4,DAT_8054053f,local_18);
    }
  }
  return;
}
