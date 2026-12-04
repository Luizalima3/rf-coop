// ===== 80230ae8 FUN_80230ae8 =====

undefined4 FUN_80230ae8(void)

{
  undefined4 uVar1;
  int iVar2;
  
  DAT_80571538 = &DAT_80230e6c;
  DAT_8057153c = &DAT_80230e68;
  DAT_80571520 = 0;
  if (DAT_80571524 == 0) {
    DAT_80571534 = 0;
    DAT_80571528 = FUN_8026f5f8(s__dev_stm_immediate_80386980,0);
    if (DAT_80571528 < 0) {
      DAT_80571524 = 0;
      uVar1 = 0;
    }
    else {
      DAT_8057152c = FUN_8026f5f8(s__dev_stm_eventhook_80386994,0);
      if (DAT_8057152c < 0) {
        DAT_80571524 = 0;
        uVar1 = 0;
      }
      else {
        FUN_8022c2b0();
        iVar2 = FUN_8026fd70(DAT_8057152c,0x1000,0x804e0c60,0x20,0x804e0c80,0x20,-0x7fdcf190,0);
        DAT_80571530 = (uint)(iVar2 == 0);
        FUN_8022c2d8();
        uVar1 = 1;
        DAT_80571524 = 1;
      }
    }
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}
