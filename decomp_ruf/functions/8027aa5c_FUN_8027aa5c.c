// ===== 8027aa5c FUN_8027aa5c =====

uint FUN_8027aa5c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined *param_9)

{
  undefined1 uVar1;
  int iVar2;
  char cVar5;
  uint uVar3;
  uint uVar4;
  undefined8 extraout_f1;
  
  cVar5 = FUN_80273734();
  if (cVar5 == '\0') {
    FUN_8022c2b0();
    uVar1 = DAT_80571afa;
    iVar2 = -DAT_80571afc;
    uVar3 = (uint)DAT_80571afc >> 0x18;
    FUN_8022c2d8();
    uVar4 = FUN_80275420(uVar1);
    uVar3 = FUN_80275370((byte)((byte)((uint)iVar2 >> 0x18) | (byte)uVar3) >> 7);
    uVar3 = uVar4 & 1 & uVar3;
    if (uVar3 == 0) {
      if (param_9 != (undefined *)0x0) {
        (*(code *)param_9)(2);
      }
    }
    else {
      FUN_80274aa4(extraout_f1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
