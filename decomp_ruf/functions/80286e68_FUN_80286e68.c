// ===== 80286e68 FUN_80286e68 =====

void FUN_80286e68(undefined4 param_1,undefined4 param_2,undefined1 param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 extraout_r4;
  undefined8 uVar4;
  
  uVar3 = FUN_80255a04();
  FUN_8022c2b0();
  cVar2 = DAT_8050f808;
  FUN_8022c2d8();
  if (cVar2 == '\x03') {
    FUN_8022c2b0();
    if ((((DAT_8050f10c == '\0') && (DAT_8050f10d == '\0')) && (DAT_8050f10f == '\x04')) &&
       (DAT_8050f110 == '\x05')) {
      FUN_8022c2d8();
      bVar1 = false;
    }
    else {
      FUN_8022c2d8();
      bVar1 = true;
    }
    if (!bVar1) {
      FUN_8022c2b0();
      DAT_8050f7e7 = (byte)((byte)((uint)-param_4 >> 0x18) | (byte)((uint)param_4 >> 0x18)) >> 7;
      DAT_8050f10c = '\x01';
      DAT_8050f7e6 = 0;
      DAT_8050f848 = 0x32;
      DAT_8050f84a = 200;
      DAT_8050f7e8 = extraout_r4;
      DAT_8050f7e9 = uVar3;
      DAT_80571b48 = param_3;
      FUN_8022671c((undefined4 *)&DAT_8050f810);
      uVar4 = FUN_8023029c();
      FUN_802269ec(&DAT_8050f810,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4,0,
                   (DAT_800000f8 / 4000) * 0x14,&LAB_80285a98);
      FUN_8022c2d8();
    }
  }
  FUN_80255a50();
  return;
}
