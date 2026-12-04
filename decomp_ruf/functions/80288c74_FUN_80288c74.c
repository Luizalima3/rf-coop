// ===== 80288c74 FUN_80288c74 =====

void FUN_80288c74(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,byte *param_10,undefined4 param_11,undefined4 param_12,
                 undefined4 param_13,undefined4 param_14,undefined4 param_15,undefined4 param_16)

{
  byte bVar1;
  bool bVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  undefined4 in_stack_ffffffe8;
  
  bVar1 = *param_10;
  if (bVar1 == 10) {
    FUN_80289ba4();
    DAT_8050f809 = param_10[1];
  }
  else if (bVar1 < 10) {
    if (bVar1 == 8) {
      FUN_80289ba4();
      FUN_80289ba4();
      FUN_8022c2b0();
      if ((((DAT_8050f10c == '\0') && (DAT_8050f10d == '\0')) && (DAT_8050f10f == '\x04')) &&
         (DAT_8050f110 == '\x05')) {
        FUN_8022c2d8();
        bVar2 = false;
      }
      else {
        FUN_8022c2d8();
        bVar2 = true;
      }
      if (!bVar2) {
        FUN_8022c2b0();
        pcVar3 = DAT_8050f100;
        FUN_8022c2d8();
        if (pcVar3 == (code *)0x0) {
          FUN_80289ba4();
          FUN_80286e68(0,3,0,0);
        }
        else {
          (*pcVar3)(0,0);
        }
      }
    }
    else if (7 < bVar1) {
      FUN_80289ba4();
      FUN_80289ba4();
      FUN_8022c2b0();
      pcVar3 = DAT_8050f108;
      FUN_8022c2b0();
      if (((DAT_8050f10c == '\0') && (DAT_8050f10d == '\0')) &&
         ((DAT_8050f10f == '\x04' && (DAT_8050f110 == '\x05')))) {
        FUN_8022c2d8();
        iVar5 = 0;
      }
      else {
        FUN_8022c2d8();
        iVar5 = 1;
      }
      FUN_8022c2d8();
      if (pcVar3 == (code *)0x0) {
        FUN_80289ba4();
        FUN_8022c2b0();
        cVar4 = DAT_8050f808;
        FUN_8022c2d8();
        if (cVar4 == '\x03') {
          FUN_8022c2b0();
          if (((DAT_8050f10c == '\0') && (DAT_8050f10d == '\0')) &&
             ((DAT_8050f10f == '\x04' && (DAT_8050f110 == '\x05')))) {
            FUN_8022c2d8();
            bVar2 = false;
          }
          else {
            FUN_8022c2d8();
            bVar2 = true;
          }
          if (!bVar2) {
            FUN_8022c2b0();
            DAT_8050f10d = '\x01';
            FUN_8022671c((undefined4 *)&DAT_8050f810);
            uVar6 = FUN_8023029c();
            FUN_802269ec(&DAT_8050f810,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20),(int)uVar6,0,
                         (DAT_800000f8 / 4000) * 0x14,&LAB_80285d60);
            FUN_8022c2d8();
          }
        }
      }
      else {
        (*pcVar3)(-iVar5 >> 0x1f);
      }
    }
  }
  else if (bVar1 == 0x10) {
    uVar6 = FUN_80289ba4();
    FUN_802285e4(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,&DAT_80570dc8,0x10fa,
                 s_MODULE_FATAL_ERROR_803921fc,param_12,param_13,param_14,param_15,param_16,
                 in_stack_ffffffe8);
  }
  return;
}
