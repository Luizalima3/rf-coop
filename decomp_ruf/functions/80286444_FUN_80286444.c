// ===== 80286444 FUN_80286444 =====

uint FUN_80286444(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 uint param_9)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  longlong lVar4;
  
  if (DAT_8050f110 != 3) {
    if (DAT_8050f110 < 3) {
      if (DAT_8050f110 == 1) {
        bVar3 = 1;
        lVar4 = FUN_802302bc();
        param_9 = (int)lVar4 - DAT_8057148c;
        if ((int)(500 - param_9 / (DAT_800000f8 / 4000)) < 0) {
          cVar1 = FUN_80273734();
          param_9 = 1;
          if (cVar1 != '\x01') {
            param_9 = FUN_8028662c();
            bVar3 = 2;
          }
        }
        DAT_8050f110 = bVar3;
      }
      else if (DAT_8050f110 != 0) {
        param_9 = FUN_80286088(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      }
    }
    else if (DAT_8050f110 < 5) {
      FUN_80226a70((int *)&DAT_8050f810);
      DAT_8050f808 = 1;
      bVar2 = FUN_8028fd70(-0x7fd77aec);
      param_9 = (uint)bVar2;
      DAT_8050f110 = 5;
    }
  }
  return param_9;
}
