// ===== 8029c6bc FUN_8029c6bc =====

undefined4 FUN_8029c6bc(uint param_1,undefined1 param_2)

{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  bool bVar4;
  
  puVar2 = FUN_802952a8(param_1);
  if (puVar2 == (undefined *)0x0) {
    uVar3 = 5;
  }
  else if ((puVar2[0x81] & 0x40) == 0) {
    cVar1 = puVar2[0x7f];
    if (cVar1 == '\x05') {
      uVar3 = 1;
    }
    else {
      puVar2[0x7f] = 5;
      bVar4 = FUN_8029fdd4(param_1,param_2);
      if (bVar4) {
        uVar3 = 1;
      }
      else {
        puVar2[0x7f] = cVar1;
        uVar3 = 3;
      }
    }
  }
  else {
    uVar3 = 0;
    DAT_8053f2d6 = param_2;
  }
  return uVar3;
}
