// ===== 80286548 FUN_80286548 =====

void FUN_80286548(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  uint uVar1;
  char cVar4;
  uint uVar2;
  uint uVar3;
  undefined8 extraout_f1;
  
  uVar1 = DAT_80571b30;
  if (DAT_8050f111 != 2) {
    if (DAT_8050f111 < 2) {
      if ((DAT_8050f111 != 0) && (cVar4 = FUN_80273734(), cVar4 != '\x01')) {
        uVar2 = FUN_80275290(&DAT_8050f850);
        uVar3 = FUN_802752a8(&DAT_80510e60);
        if ((uVar1 & uVar2 & uVar3) == 0) {
          DAT_8050f111 = 3;
        }
        else {
          DAT_8050f111 = 2;
          FUN_80274aa4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                       FUN_80284ce4);
        }
      }
    }
    else if (DAT_8050f111 < 4) {
      FUN_80226a70((int *)&DAT_8050f810);
      FUN_8028fdf8();
    }
  }
  return;
}
