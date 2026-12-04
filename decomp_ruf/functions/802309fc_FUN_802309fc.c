// ===== 802309fc FUN_802309fc =====

undefined * FUN_802309fc(int param_1)

{
  int iVar1;
  undefined *puVar2;
  
  FUN_8022c2b0();
  puVar2 = DAT_80571538;
  if (param_1 == 0) {
    DAT_80571538 = &DAT_80230e6c;
  }
  else {
    DAT_80571538 = (undefined *)param_1;
  }
  if (DAT_80571530 == 0) {
    FUN_8022c2b0();
    iVar1 = FUN_8026fd70(DAT_8057152c,0x1000,0x804e0c60,0x20,0x804e0c80,0x20,-0x7fdcf190,0);
    DAT_80571530 = (uint)(iVar1 == 0);
    FUN_8022c2d8();
  }
  FUN_8022c2d8();
  if (puVar2 == &DAT_80230e6c) {
    puVar2 = (undefined *)0x0;
  }
  return puVar2;
}
