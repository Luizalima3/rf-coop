// ===== 802f1098 FUN_802f1098 =====

void FUN_802f1098(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  FUN_80255a04();
  if (DAT_80571d70 == '\0') {
    FUN_802f03ac(&DAT_80548270);
    FUN_802551b8(&DAT_80548270,FUN_802f0930,(undefined4 *)&DAT_80548260);
    DAT_80571d70 = '\x01';
  }
  puVar2 = DAT_8054827c;
  while( true ) {
    if (DAT_80571d70 == '\0') {
      FUN_802f03ac(&DAT_80548270);
      FUN_802551b8(&DAT_80548270,FUN_802f0930,(undefined4 *)&DAT_80548260);
      DAT_80571d70 = '\x01';
    }
    if ((undefined4 **)puVar2 == &DAT_8054827c) break;
    puVar1 = (undefined4 *)*puVar2;
    (*(code *)puVar2[2])();
    puVar2 = puVar1;
  }
  if (DAT_80571d70 == '\0') {
    FUN_802f03ac(&DAT_80548270);
    FUN_802551b8(&DAT_80548270,FUN_802f0930,(undefined4 *)&DAT_80548260);
    DAT_80571d70 = '\x01';
  }
  if (DAT_80548284 != (code *)0x0) {
    if (DAT_80571d70 == '\0') {
      FUN_802f03ac(&DAT_80548270);
      FUN_802551b8(&DAT_80548270,FUN_802f0930,(undefined4 *)&DAT_80548260);
      DAT_80571d70 = '\x01';
    }
    (*DAT_80548284)();
  }
  FUN_80255a50();
  return;
}
