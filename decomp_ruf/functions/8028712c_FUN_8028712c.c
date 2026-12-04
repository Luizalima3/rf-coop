// ===== 8028712c FUN_8028712c =====

undefined4
FUN_8028712c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,char param_9
            )

{
  int iVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  uVar5 = 0;
  uVar6 = FUN_80289ba4();
  if ((param_9 < '\0') || ('\r' < param_9)) {
    uVar5 = 0;
  }
  else {
    FUN_8022c2b0();
    cVar2 = DAT_8050f808;
    FUN_8022c2d8();
    if (cVar2 == '\x03') {
      if (param_9 == 0) {
        uVar3 = 0xff;
        uVar4 = 0xff;
      }
      else {
        iVar1 = (param_9 + 1) * 5;
        uVar3 = iVar1 - 0xe;
        uVar4 = iVar1 + 0xe;
        if ((int)uVar3 < 0) {
          uVar3 = 0;
        }
        if (0x4e < (int)uVar4) {
          uVar4 = 0x4e;
        }
      }
      FUN_80295830(uVar6,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar3 & 0xff,
                   uVar4 & 0xff);
      FUN_80289ba4();
      uVar5 = 1;
    }
  }
  return uVar5;
}
