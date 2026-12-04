// ===== 80285c04 FUN_80285c04 =====

void FUN_80285c04(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined1 uVar1;
  undefined4 uVar2;
  char cVar5;
  int iVar3;
  int iVar4;
  undefined8 extraout_f1;
  
  DAT_8050f10c = 0;
  switch(DAT_8050f10d) {
  case 1:
    FUN_8028fecc(0,0);
    DAT_8050f10d = 2;
    break;
  case 2:
    uVar2 = FUN_80285ab8();
    DAT_8050f10d = (undefined1)uVar2;
    break;
  case 3:
    uVar2 = FUN_80285b50(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    DAT_8050f10d = (undefined1)uVar2;
    break;
  case 5:
    cVar5 = FUN_80273734();
    if (cVar5 != '\x01') {
      FUN_8000443c(-0x7faf07b0,0,0x461);
      FUN_8000443c(-0x7faef1a0,0,0x205);
      iVar3 = FUN_80275290(&DAT_8050f850);
      iVar4 = FUN_802752a8(&DAT_80510e60);
      if (iVar3 == 0 && iVar4 == 0) {
        DAT_8050f10d = 8;
      }
      else {
        DAT_8050f10d = 6;
        FUN_80274aa4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                     FUN_80284c8c);
      }
    }
    break;
  case 8:
    FUN_8022c2b0();
    uVar1 = DAT_8050f7ea;
    FUN_8022c2d8();
    FUN_8022c2b0();
    DAT_8050f7eb = 0;
    DAT_8050f7ea = uVar1;
    FUN_8022c2d8();
    FUN_8028fecc(0,uVar1);
    FUN_80226a70((int *)&DAT_8050f810);
    DAT_8050f10d = 0;
    if (DAT_8050f108 != (code *)0x0) {
      (*DAT_8050f108)(1);
    }
    DAT_8050f10d = 0;
  }
  return;
}
