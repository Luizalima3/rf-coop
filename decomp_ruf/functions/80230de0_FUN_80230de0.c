// ===== 80230de0 FUN_80230de0 =====

int FUN_80230de0(void)

{
  int iVar1;
  
  if (DAT_80571530 == 0) {
    iVar1 = 0;
  }
  else if (DAT_80571524 == 0) {
    iVar1 = -6;
  }
  else {
    iVar1 = FUN_8026fea8(DAT_80571528,0x3002,0x804e0ca0,0x20,0x804e0cc0,0x20);
    if (iVar1 == 0) {
      DAT_80571530 = 0;
    }
  }
  return iVar1;
}
